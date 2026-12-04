import sys
from elftools.elf.elffile import ELFFile

for path in sys.argv[1:]:
    with open(path, 'rb') as f:
        e = ELFFile(f)
        print("="*70)
        print(path)
        print(f"  class={e.elfclass} machine={e.header.e_machine} type={e.header.e_type} entry={hex(e.header.e_entry)}")
        for sec in e.iter_sections():
            if sec.name in ('.text', '.rodata', '.data', '.data.rel.ro', '.bss'):
                print(f"  {sec.name}: addr={hex(sec['sh_addr'])} size={sec['sh_size']}")
        syms = []
        for secname in ('.dynsym', '.symtab'):
            s = e.get_section_by_name(secname)
            if s:
                for sym in s.iter_symbols():
                    if sym.name and sym['st_size'] > 0:
                        syms.append((sym.name, sym['st_value'], sym['st_size'], secname))
        print(f"  symbols with size: {len(syms)}")
        # imports
        dyn = e.get_section_by_name('.dynsym')
        imports = set()
        if dyn:
            for sym in dyn.iter_symbols():
                if sym['st_shndx'] == 'SHN_UNDEF' and sym.name:
                    imports.add(sym.name)
        print(f"  imports: {len(imports)}")
        for n in sorted(imports)[:40]:
            print("     ", n)
