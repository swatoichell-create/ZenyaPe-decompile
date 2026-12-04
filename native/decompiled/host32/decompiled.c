
/* ===== sub_138E0 @ 0x138e0 size=24 ===== */
int sub_138E0()
{
  return _cxa_finalize(&off_45060);
}


/* ===== sub_138FC @ 0x138fc size=12 ===== */
void sub_138FC()
{
  ;
}


/* ===== sub_13908 @ 0x13908 size=16 ===== */
void sub_13908()
{
  sub_138FC();
}


/* ===== sub_13918 @ 0x13918 size=24 ===== */
int (*__fastcall sub_13918(int (*result)(void)))(void)
{
  if ( result )
    return (int (*)(void))result();
  return result;
}


/* ===== sub_13930 @ 0x13930 size=36 ===== */
int __fastcall sub_13930(void *obj)
{
  return _cxa_atexit((void (*)(void *))sub_13918, obj, &off_45060);
}


/* ===== sub_1395C @ 0x1395c size=24 ===== */
int __fastcall sub_1395C(int a1, int a2, int a3)
{
  return _register_atfork(a1, a2, a3, &off_45060);
}


/* ===== sub_13980 @ 0x13980 size=320 ===== */
int sub_13980()
{
  __dmb(0xBu);
  dword_72938 = 0;
  __dmb(0xBu);
  dword_72950 = 0;
  __dmb(0xBu);
  off_72968 = 0;
  __dmb(0xBu);
  dword_72980 = 0;
  __dmb(0xBu);
  off_72998 = 0;
  __dmb(0xBu);
  dword_729B0 = 0;
  __dmb(0xBu);
  off_729C8 = 0;
  __dmb(0xBu);
  off_729E0 = 0;
  sub_13B0C();
  dword_497B0 = 0;
  dword_497B4 = 0;
  dword_49774 = 0;
  dword_49770 = 0;
  dword_49778 = 0;
  dword_4977C = 0;
  dword_49780 = 0;
  dword_49784 = 0;
  dword_49788 = 0;
  dword_4978C = 0;
  dword_496C0 = -1;
  dword_496C4 = -1;
  byte_497A4 = 0;
  dword_496C8 = -1;
  dword_496CC = -1;
  dword_496D0 = -1;
  dword_496D4 = -1;
  byte_497A8 = 0;
  __dmb(0xBu);
  dword_497B8 = 0;
  return -1;
}


/* ===== sub_13B0C @ 0x13b0c size=68 ===== */
int sub_13B0C()
{
  sub_40484((int)&dword_497C0, 0xC0u);
  qword_49880 = 0;
  *(_QWORD *)&dword_49888 = 0;
  qword_49890 = 0;
  *(_QWORD *)&dword_49898 = 0;
  __dmb(0xBu);
  dword_498A0 = 0;
  return 0;
}


/* ===== sub_13B5C @ 0x13b5c size=760 ===== */
int __fastcall sub_13B5C(int result, float a2, float a3, int a4)
{
  int v4; // r4
  float v5; // s4
  int *v6; // r4
  float v7; // s6
  float v8; // s10
  float v9; // s8
  float v10; // s16
  float v11; // s18
  int *v12; // r4

  if ( dword_497C0[0] == result )
  {
    v4 = 0;
  }
  else if ( dword_497D8 == result )
  {
    v4 = 1;
  }
  else if ( dword_497F0 == result )
  {
    v4 = 2;
  }
  else if ( dword_49808 == result )
  {
    v4 = 3;
  }
  else if ( dword_49820 == result )
  {
    v4 = 4;
  }
  else if ( dword_49838 == result )
  {
    v4 = 5;
  }
  else if ( dword_49850 == result )
  {
    v4 = 6;
  }
  else
  {
    if ( dword_49868 != result )
    {
      if ( !a4 )
        return result;
      v4 = 0;
      if ( dword_497D4 )
      {
        if ( dword_497EC )
        {
          if ( dword_49804 )
          {
            if ( dword_4981C )
            {
              if ( dword_49834 )
              {
                if ( dword_4984C )
                {
                  if ( dword_49864 )
                  {
                    if ( dword_4987C )
                      v4 = dword_498A4++ & 7;
                    else
                      v4 = 7;
                  }
                  else
                  {
                    v4 = 6;
                  }
                }
                else
                {
                  v4 = 5;
                }
              }
              else
              {
                v4 = 4;
              }
            }
            else
            {
              v4 = 3;
            }
          }
          else
          {
            v4 = 2;
          }
        }
        else
        {
          v4 = 1;
        }
      }
      dword_497C0[6 * v4] = result;
      dword_497C0[6 * v4 + 5] = 0;
      goto LABEL_28;
    }
    v4 = 7;
  }
  if ( a4 )
  {
LABEL_28:
    v5 = *(float *)(result + 16);
    v6 = &dword_497C0[6 * v4];
    if ( v6[5]
      && fabsf(v5 - *((float *)v6 + 3)) <= 0.05
      && (v7 = *(float *)(result + 20), fabsf(v7 - *((float *)v6 + 4)) <= 0.05) )
    {
      v8 = *((float *)v6 + 1);
      v9 = *((float *)v6 + 2);
    }
    else
    {
      *((float *)v6 + 1) = v5;
      v8 = v5;
      v7 = *(float *)(result + 20);
      v6[5] = 1;
      v9 = v7;
      *((float *)v6 + 2) = v7;
    }
    v10 = a2 + v8;
    v11 = a3 + v9;
    if ( fabsf(v5 - (float)(a2 + v8)) > 0.01 || fabsf(v7 - v11) > 0.01 )
    {
      *(float *)(result + 16) = v10;
      *(float *)(result + 20) = v11;
      if ( off_498A8 )
        result = off_498A8();
    }
    *((float *)v6 + 3) = v10;
    *((float *)v6 + 4) = v11;
    return result;
  }
  v12 = &dword_497C0[6 * v4];
  if ( v12[5] )
  {
    if ( fabsf(*(float *)(result + 16) - *((float *)v12 + 3)) < 0.05
      && fabsf(*(float *)(result + 20) - *((float *)v12 + 4)) < 0.05 )
    {
      *(_DWORD *)(result + 16) = v12[1];
      *(_DWORD *)(result + 20) = v12[2];
      if ( off_498A8 )
        off_498A8();
    }
    v12[5] = 0;
    return 0;
  }
  return result;
}


/* ===== sub_13E74 @ 0x13e74 size=16 ===== */
int sub_13E74()
{
  return sub_13E84();
}


/* ===== sub_13E84 @ 0x13e84 size=1580 ===== */
int __fastcall sub_13E84(int a1, char *a2, int a3, _DWORD *a4)
{
  int v8; // r4
  int v9; // r0
  unsigned int v10; // r2
  bool v11; // zf
  int result; // r0
  unsigned int v13; // r4
  int v14; // r5
  int v15; // r8
  bool v16; // zf
  int v17; // r1
  int *v18; // r2
  int v19; // r0
  int v20; // r3
  unsigned int v21; // r1
  int v22; // r2
  unsigned int v23; // r10
  int v24; // r0
  int v25; // r7
  int *v26; // r6
  unsigned int v27; // r0
  int v28; // r0
  int v29; // r5
  signed int v30; // r0
  _DWORD *v31; // r9
  int v32; // r0
  int v33; // r0
  int v34; // r6
  int *v35; // r5
  unsigned int v36; // r0
  int v37; // r0
  int v38; // r5
  signed int v39; // r0
  int v40; // r0
  bool v41; // zf
  int v42; // r1
  __int16 *v43; // r0
  unsigned int v44; // r6
  __int16 *v45; // r6
  unsigned int v46; // r6
  unsigned int v47; // r6
  unsigned int v48; // r0
  _DWORD *v49; // r6
  unsigned int v50; // r0
  int v51; // r0
  int v52; // r7
  signed int v53; // r0
  int v54; // r0
  int v55; // [sp+4h] [bp-34h]
  _DWORD *v56; // [sp+8h] [bp-30h]
  _DWORD *v57; // [sp+8h] [bp-30h]
  int v58; // [sp+Ch] [bp-2Ch]
  char *s2; // [sp+10h] [bp-28h]
  unsigned int v60; // [sp+14h] [bp-24h]
  int v61; // [sp+18h] [bp-20h]

  v8 = sub_31AB0(a1, "_ZN16MoveInputHandler4tickER11LocalPlayer");
  s2 = a2;
  v9 = sub_31AB0(a1, a2);
  v11 = v8 == 0;
  if ( v8 )
  {
    v10 = v9;
    v11 = v9 == 0;
  }
  if ( v11 )
    return 0;
  v13 = (v8 & 0xFFFFFFFE) - 13626012;
  v14 = dword_72A08;
  v60 = v10;
  if ( dword_72A08 != v13 )
    goto LABEL_13;
  v61 = dword_729F8;
  if ( !dword_729F8 )
    goto LABEL_13;
  v15 = dword_729FC;
  v16 = dword_729FC == 0;
  if ( dword_729FC )
  {
    v58 = dword_72A00;
    v16 = dword_72A00 == 0;
  }
  if ( v16 || (v23 = dword_72A04) == 0 )
  {
LABEL_13:
    if ( !memcmp((const void *)v13, &unk_A9E1, 6u) )
    {
      v17 = *(unsigned __int16 *)(v13 + 44);
      if ( *(_WORD *)(v13 + 44) )
      {
        v18 = (int *)(*(_DWORD *)(v13 + 28) + v13 + 8);
        v19 = 0;
        do
        {
          v20 = *(v18 - 2);
          if ( v20 == 2 )
            v19 = *v18;
          v18 += 8;
          if ( v20 == 2 )
            v19 += v13;
          --v17;
        }
        while ( v17 );
        if ( v19 )
        {
          v21 = 0;
          v15 = 0;
          v22 = 0;
          v61 = 0;
          v58 = 0;
          while ( 2 )
          {
            switch ( *(_DWORD *)(v19 + 8 * v22) )
            {
              case 0:
                goto LABEL_53;
              case 2:
                v21 = *(_DWORD *)(v19 + 8 * v22 + 4);
                goto LABEL_23;
              case 5:
                v58 = *(_DWORD *)(v19 + 8 * v22 + 4) + v13;
                goto LABEL_23;
              case 6:
                v15 = *(_DWORD *)(v19 + 8 * v22 + 4) + v13;
                goto LABEL_23;
              case 0x17:
                v61 = *(_DWORD *)(v19 + 8 * v22 + 4) + v13;
                goto LABEL_23;
              default:
LABEL_23:
                if ( ++v22 != 0x2000 )
                  continue;
LABEL_53:
                result = 0;
                if ( !v61 )
                  return result;
                v41 = v15 == 0;
                if ( v15 )
                  v41 = v58 == 0;
                if ( v41 || v21 > 0x100000 )
                  return result;
                v23 = v21 >> 3;
                if ( v21 - 8 > 0x7FFF7 )
                {
                  v48 = v14;
                }
                else
                {
                  v57 = a4;
                  sub_40484((int)word_72A10, 0x2002u);
                  v42 = 0;
                  v43 = (__int16 *)word_74A12;
                  do
                  {
                    v46 = *(_DWORD *)(v61 + 8 * v42 + 4);
                    if ( (unsigned __int8)v46 == 22 )
                    {
                      v47 = v15 + ((v46 >> 4) & 0xFFFFFFF0);
                      if ( *(_WORD *)(v47 + 14) )
                        v44 = ((unsigned int)(-1640531535 * (*(_DWORD *)(v47 + 4) >> 1)) >> 20) + 1;
                      else
                        v44 = 0;
                      v45 = (__int16 *)&word_72A10[v44];
                      *v43 = *v45;
                      *v45 = v42 + 1;
                    }
                    ++v42;
                    ++v43;
                  }
                  while ( v23 != v42 );
                  dword_729F8 = v61;
                  a4 = v57;
                  dword_72A00 = v58;
                  v48 = v13;
                  dword_72A08 = v13;
                  dword_729FC = v15;
                  dword_72A04 = v23;
                }
                v10 = v60;
                if ( v48 != v13 )
                  goto LABEL_71;
                goto LABEL_29;
            }
          }
        }
      }
    }
    return 0;
  }
LABEL_29:
  if ( v23 < 0x10000 )
  {
    v56 = a4;
    v55 = a3;
    if ( v13 <= v10 )
    {
      v24 = word_72A10[((-1640531535 * ((v10 - v13) >> 1)) >> 20) + 1];
      if ( word_72A10[((-1640531535 * ((v10 - v13) >> 1)) >> 20) + 1] )
      {
        do
        {
          v25 = v24 - 1;
          v26 = (int *)(v61 + 8 * (v24 - 1));
          v27 = v15 + (((unsigned int)v26[1] >> 4) & 0xFFFFFFF0);
          if ( *(_WORD *)(v27 + 14) )
          {
            if ( *(_DWORD *)(v27 + 4) + v13 != v10 )
              goto LABEL_33;
          }
          else if ( *(_DWORD *)(*v26 + v13) != v10 )
          {
            goto LABEL_33;
          }
          v28 = strcmp((const char *)(v58 + *(_DWORD *)v27), s2);
          v10 = v60;
          if ( !v28 )
          {
            v29 = *v26;
            v30 = sysconf(39);
            v10 = v60;
            if ( v30 >= 1 )
            {
              v31 = (_DWORD *)(v29 + v13);
              v32 = mprotect((void *)((v29 + v13) & -v30), v30, 3);
              v10 = v60;
              if ( !v32 )
                goto LABEL_82;
            }
          }
LABEL_33:
          v24 = word_74A12[v25];
        }
        while ( word_74A12[v25] );
      }
    }
    v33 = word_72A10[0];
    if ( word_72A10[0] )
    {
      do
      {
        v34 = v33 - 1;
        v35 = (int *)(v61 + 8 * (v33 - 1));
        v36 = v15 + (((unsigned int)v35[1] >> 4) & 0xFFFFFFF0);
        if ( *(_WORD *)(v36 + 14) )
        {
          if ( *(_DWORD *)(v36 + 4) + v13 != v10 )
            goto LABEL_44;
        }
        else if ( *(_DWORD *)(*v35 + v13) != v10 )
        {
          goto LABEL_44;
        }
        v37 = strcmp((const char *)(v58 + *(_DWORD *)v36), s2);
        v10 = v60;
        if ( !v37 )
        {
          v38 = *v35;
          v39 = sysconf(39);
          v10 = v60;
          if ( v39 >= 1 )
          {
            v31 = (_DWORD *)(v38 + v13);
            v40 = mprotect((void *)((v38 + v13) & -v39), v39, 3);
            v10 = v60;
            if ( !v40 )
              goto LABEL_82;
          }
        }
LABEL_44:
        v33 = word_74A12[v34];
      }
      while ( word_74A12[v34] );
    }
    return 0;
  }
LABEL_71:
  if ( !v23 )
    return 0;
  v56 = a4;
  v49 = (_DWORD *)(v61 + 4);
  v55 = a3;
  while ( 1 )
  {
    if ( (unsigned __int8)*v49 != 22 )
      goto LABEL_73;
    v50 = v15 + ((*v49 >> 4) & 0xFFFFFFF0);
    if ( !*(_WORD *)(v50 + 14) )
      break;
    if ( *(_DWORD *)(v50 + 4) + v13 == v10 )
      goto LABEL_79;
LABEL_73:
    v49 += 2;
    if ( !--v23 )
      return 0;
  }
  if ( *(_DWORD *)(*(v49 - 1) + v13) != v10 )
    goto LABEL_73;
LABEL_79:
  v51 = strcmp((const char *)(v58 + *(_DWORD *)v50), s2);
  v10 = v60;
  if ( v51 )
    goto LABEL_73;
  v52 = *(v49 - 1);
  v53 = sysconf(39);
  v10 = v60;
  if ( v53 < 1 )
    goto LABEL_73;
  v31 = (_DWORD *)(v52 + v13);
  v54 = mprotect((void *)((v52 + v13) & -v53), v53, 3);
  v10 = v60;
  if ( v54 )
    goto LABEL_73;
LABEL_82:
  *v56 = *v31;
  __dmb(0xBu);
  *v31 = v55;
  return 1;
}


/* ===== sub_14500 @ 0x14500 size=20420 ===== */
int __fastcall sub_14500(int a1)
{
  int v2; // r5
  int v3; // r0
  bool v4; // zf
  int v5; // r10
  unsigned int v7; // r7
  int v8; // r6
  int v9; // r5
  int v10; // r0
  bool v11; // zf
  int v12; // r6
  int v13; // r7
  bool v14; // zf
  bool v15; // zf
  int v16; // r0
  bool v17; // zf
  int v18; // r8
  _DWORD *v19; // r6
  int v20; // r0
  int v21; // r9
  int v22; // r7
  _DWORD *v23; // r5
  int v24; // r0
  bool v25; // zf
  int v26; // r9
  _DWORD *v27; // r5
  int v28; // r0
  bool v29; // zf
  int v30; // r7
  int v31; // r5
  int v32; // r0
  bool v33; // zf
  int v34; // r0
  unsigned int v35; // r5
  int v36; // r5
  unsigned int v37; // r9
  int v38; // r5
  void *v39; // r0
  unsigned int v40; // r8
  void *v41; // r8
  int v42; // r7
  int v43; // r10
  void *v44; // r10
  int v45; // r6
  void *v46; // r10
  int v47; // r6
  int32x4_t v48; // q11
  int32x4_t v49; // q8
  int32x4_t v50; // q9
  int32x4_t v51; // q10
  int32x4_t v52; // q12
  int32x4_t v53; // q13
  int32x4_t v54; // q14
  int v55; // r6
  _DWORD *v56; // r5
  int v57; // r0
  bool v58; // zf
  int v59; // r5
  int v60; // r0
  bool v61; // zf
  int v62; // r5
  int v63; // r0
  bool v64; // zf
  int v65; // r5
  int v66; // r6
  int v67; // r5
  int v68; // r0
  int v69; // r0
  int v70; // r7
  int v71; // r7
  int v72; // r7
  void *v73; // r9
  int v74; // r8
  signed int v75; // r0
  signed int v76; // r0
  bool v77; // zf
  bool v78; // zf
  bool v79; // zf
  bool v80; // zf
  int (*v81)(); // r6
  int v82; // r0
  int v83; // r0
  bool v84; // zf
  bool v85; // zf
  bool v86; // zf
  int v87; // r0
  bool v88; // zf
  int v89; // r0
  bool v90; // zf
  int (__fastcall *v91)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r5
  void *v92; // r0
  int v93; // r5
  int v94; // r0
  bool v95; // zf
  int v96; // r5
  int v97; // r0
  bool v98; // zf
  int v99; // r5
  int v100; // r0
  bool v101; // zf
  int v102; // r5
  int v103; // r0
  bool v104; // zf
  int v105; // r5
  int v106; // r0
  bool v107; // zf
  void *v108; // r5
  void *v109; // r0
  int v110; // r0
  int v111; // r0
  bool v112; // zf
  bool v113; // zf
  _DWORD *v114; // r5
  int v115; // r0
  bool v116; // zf
  int v117; // r5
  int v118; // r0
  bool v119; // zf
  void *v120; // r6
  int v121; // r7
  int v122; // r5
  int v123; // r0
  bool v124; // zf
  int v125; // r8
  int v126; // r6
  int v127; // r5
  void *v128; // r0
  bool v129; // zf
  _DWORD *v130; // r5
  int v131; // r0
  bool v132; // zf
  void *v133; // r0
  bool v134; // zf
  bool v135; // zf
  _UNKNOWN **v136; // r7
  _DWORD *v137; // r5
  int v138; // r0
  bool v139; // zf
  bool v140; // zf
  int v141; // r5
  int v142; // r0
  bool v143; // zf
  _DWORD *v144; // r6
  int v145; // r0
  bool v146; // zf
  int v147; // r6
  int v148; // r0
  bool v149; // zf
  int v150; // r5
  int v151; // r0
  bool v152; // zf
  int v153; // r6
  int v154; // r0
  bool v155; // zf
  int v156; // r5
  int v157; // r0
  bool v158; // zf
  int v159; // r5
  int v160; // r0
  bool v161; // zf
  void *v162; // r0
  bool v163; // zf
  bool v164; // zf
  bool v165; // zf
  bool v166; // zf
  int v167; // r7
  int v168; // r7
  int v169; // r7
  void *v170; // r8
  int v171; // r6
  int v172; // r8
  int v173; // r6
  void *v174; // r0
  bool v175; // zf
  int v176; // r6
  int v177; // r6
  int v178; // r6
  int v179; // r7
  int v180; // r7
  int v181; // r7
  int v182; // r7
  int v183; // r7
  int v184; // r7
  int v185; // r7
  int v186; // r7
  signed int v187; // r0
  signed int v188; // r0
  signed int v189; // r0
  signed int v190; // r0
  void *v191; // r8
  signed int v192; // r0
  signed int v193; // r0
  signed int v194; // r0
  signed int v195; // r0
  signed int v196; // r0
  signed int v197; // r0
  int v198; // r5
  _DWORD *v199; // r7
  int v200; // r0
  bool v201; // zf
  int v202; // r5
  int v203; // r0
  bool v204; // zf
  int v205; // r5
  int v206; // r0
  bool v207; // zf
  int v208; // r5
  int v209; // r0
  bool v210; // zf
  int v211; // r5
  int v212; // r0
  bool v213; // zf
  _DWORD *v214; // r7
  int v215; // r0
  bool v216; // zf
  void *v217; // r5
  int v218; // r7
  int v219; // r7
  int v220; // r7
  int v221; // r7
  signed int v222; // r0
  signed int v223; // r0
  signed int v224; // r0
  signed int v225; // r0
  signed int v226; // r0
  signed int v227; // r0
  signed int v228; // r0
  unsigned int v229; // r6
  signed int v230; // r0
  unsigned int v231; // r5
  signed int v232; // r0
  unsigned int v233; // r5
  signed int v234; // r0
  signed int v235; // r0
  signed int v236; // r0
  signed int v237; // r0
  unsigned int v238; // r5
  signed int v239; // r0
  unsigned int v240; // r6
  signed int v241; // r0
  unsigned int v242; // r5
  signed int v243; // r0
  unsigned int v244; // r5
  bool v245; // zf
  int v246; // r5
  int v247; // r0
  signed int v248; // r0
  signed int v249; // r0
  signed int v250; // r0
  unsigned int v251; // r7
  int v252; // [sp+Ch] [bp-24h]
  int v253; // [sp+Ch] [bp-24h]
  unsigned int v254; // [sp+10h] [bp-20h]

  off_498AC = (_UNKNOWN *)sub_31AB0(a1, "_ZNK6Player15getSelectedItemEv");
  off_498B0 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK12ItemInstance5getIdEv");
  off_498B4 = (_UNKNOWN *)sub_31AB0(a1, "_ZN6Entity8getLevelEv");
  off_498B8 = (_UNKNOWN *)sub_31AB0(a1, "_ZN5Level12getHitResultEv");
  off_498BC = (_UNKNOWN *)sub_31AB0(a1, "_ZN15InputEventQueue28enqueueButtonPressAndReleaseEs11FocusImpact");
  v2 = sub_31AB0(a1, "_ZN16MoveInputHandler4tickER11LocalPlayer");
  v3 = sub_31AB0(a1, "_ZN24TouchTurnInteractControl4tickER15InputEventQueueR17TouchPointResultsi");
  v4 = v2 == 0;
  v5 = 0;
  if ( v2 )
    v4 = v3 == 0;
  if ( !v4 )
  {
    v7 = v2 & 0xFFFFFFFE;
    v8 = v3;
    if ( !memcmp((const void *)(v2 & 0xFFFFFFFE), &unk_21E2, 6u)
      && !memcmp((const void *)(v8 & 0xFFFFFFFE), &unk_B0CA, 8u) )
    {
      v9 = sub_31AB0(a1, "_ZTV16MoveInputHandler");
      v10 = sub_31AB0(a1, "_ZN16MoveInputHandler4tickER11LocalPlayer");
      v11 = v9 == 0;
      v12 = 0;
      if ( v9 )
        v11 = v10 == 0;
      v254 = v7;
      if ( !v11 )
      {
        if ( *(_DWORD *)(v9 + 8) == v10 )
        {
          v41 = (void *)v10;
          v42 = 2;
        }
        else if ( *(_DWORD *)(v9 + 12) == v10 )
        {
          v41 = (void *)v10;
          v42 = 3;
        }
        else if ( *(_DWORD *)(v9 + 16) == v10 )
        {
          v41 = (void *)v10;
          v42 = 4;
        }
        else if ( *(_DWORD *)(v9 + 20) == v10 )
        {
          v41 = (void *)v10;
          v42 = 5;
        }
        else if ( *(_DWORD *)(v9 + 24) == v10 )
        {
          v41 = (void *)v10;
          v42 = 6;
        }
        else if ( *(_DWORD *)(v9 + 28) == v10 )
        {
          v41 = (void *)v10;
          v42 = 7;
        }
        else if ( *(_DWORD *)(v9 + 32) == v10 )
        {
          v41 = (void *)v10;
          v42 = 8;
        }
        else if ( *(_DWORD *)(v9 + 36) == v10 )
        {
          v41 = (void *)v10;
          v42 = 9;
        }
        else
        {
          if ( *(_DWORD *)(v9 + 40) != v10 )
            goto LABEL_12;
          v41 = (void *)v10;
          v42 = 10;
        }
        v227 = sysconf(39);
        if ( v227 >= 1 )
        {
          v9 += 4 * v42;
          if ( !mprotect((void *)(-v227 & v9), v227, 3) )
          {
            off_498C0 = v41;
            __dmb(0xBu);
            *(_DWORD *)v9 = sub_197A0;
            v12 = sub_13E84(
                    a1,
                    "_ZN16MoveInputHandler28_registerButtonStateTrackingERKSsPb",
                    (int)sub_19818,
                    &off_498C4) != 0;
          }
        }
      }
LABEL_12:
      v13 = sub_13E84(a1, "_ZN14ClientInstance14getLocalPlayerEv", (int)sub_198A8, &off_498C8);
      if ( v13 )
      {
        v14 = off_498AC == 0;
        if ( off_498AC )
          v14 = off_498B0 == 0;
        if ( !v14 )
        {
          v15 = off_498B4 == 0;
          if ( off_498B4 )
            v15 = off_498B8 == 0;
          if ( !v15 )
          {
            v9 = sub_31AB0(a1, "_ZTV24TouchTurnInteractControl");
            v16 = sub_31AB0(a1, "_ZN24TouchTurnInteractControl4tickER15InputEventQueueR17TouchPointResultsi");
            v17 = v9 == 0;
            if ( v9 )
              v17 = v16 == 0;
            if ( !v17 )
            {
              if ( *(_DWORD *)(v9 + 8) == v16 )
              {
                v73 = (void *)v16;
                v74 = 2;
              }
              else if ( *(_DWORD *)(v9 + 12) == v16 )
              {
                v73 = (void *)v16;
                v74 = 3;
              }
              else if ( *(_DWORD *)(v9 + 16) == v16 )
              {
                v73 = (void *)v16;
                v74 = 4;
              }
              else if ( *(_DWORD *)(v9 + 20) == v16 )
              {
                v73 = (void *)v16;
                v74 = 5;
              }
              else
              {
                if ( *(_DWORD *)(v9 + 24) != v16 )
                  goto LABEL_23;
                v73 = (void *)v16;
                v74 = 6;
              }
              v226 = sysconf(39);
              if ( v226 >= 1 )
              {
                v9 += 4 * v74;
                if ( !mprotect((void *)(-v226 & v9), v226, 3) )
                {
                  v12 |= 2u;
                  off_498CC = v73;
                  __dmb(0xBu);
                  *(_DWORD *)v9 = sub_19AC8;
                }
              }
            }
          }
        }
      }
LABEL_23:
      v252 = v13;
      if ( (v12 & 2) != 0 && off_498BC )
      {
        off_498D0 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK14ClientInstance15getGameRendererEv");
        v18 = v12 | 8;
        off_498D4 = (_UNKNOWN *)sub_31AB0(a1, "_ZN16InGamePlayScreen5_pickEf");
      }
      else
      {
        v18 = v12;
      }
      v19 = (_DWORD *)sub_31AB0(a1, "_ZTV13SmokeParticle");
      v20 = sub_31AB0(a1, "_ZN13SmokeParticle6renderER11Tessellatorf");
      v21 = 0;
      if ( v19 )
        v9 = v20;
      v22 = 0;
      if ( v19 && v20 )
      {
        if ( v19[2] == v9 )
        {
          v43 = 2;
        }
        else if ( v19[3] == v9 )
        {
          v43 = 3;
        }
        else if ( v19[4] == v9 )
        {
          v43 = 4;
        }
        else if ( v19[5] == v9 )
        {
          v43 = 5;
        }
        else if ( v19[6] == v9 )
        {
          v43 = 6;
        }
        else if ( v19[7] == v9 )
        {
          v43 = 7;
        }
        else if ( v19[8] == v9 )
        {
          v43 = 8;
        }
        else if ( v19[9] == v9 )
        {
          v43 = 9;
        }
        else
        {
          if ( v19[10] != v9 )
            goto LABEL_31;
          v43 = 10;
        }
        v228 = sysconf(39);
        if ( v228 >= 1 )
        {
          v229 = (unsigned int)&v19[v43];
          if ( !mprotect((void *)(-v228 & v229), v228, 3) )
          {
            v22 = 1;
            off_498D8 = (_UNKNOWN *)v9;
            __dmb(0xBu);
            *(_DWORD *)v229 = sub_1B294;
          }
        }
      }
LABEL_31:
      v23 = (_DWORD *)sub_31AB0(a1, "_ZTV15RedDustParticle");
      v24 = sub_31AB0(a1, "_ZN15RedDustParticle6renderER11Tessellatorf");
      v25 = v23 == 0;
      if ( v23 )
        v25 = v24 == 0;
      if ( !v25 )
      {
        if ( v23[2] == v24 )
        {
          v44 = (void *)v24;
          v45 = 2;
        }
        else if ( v23[3] == v24 )
        {
          v44 = (void *)v24;
          v45 = 3;
        }
        else if ( v23[4] == v24 )
        {
          v44 = (void *)v24;
          v45 = 4;
        }
        else if ( v23[5] == v24 )
        {
          v44 = (void *)v24;
          v45 = 5;
        }
        else if ( v23[6] == v24 )
        {
          v44 = (void *)v24;
          v45 = 6;
        }
        else if ( v23[7] == v24 )
        {
          v44 = (void *)v24;
          v45 = 7;
        }
        else if ( v23[8] == v24 )
        {
          v44 = (void *)v24;
          v45 = 8;
        }
        else if ( v23[9] == v24 )
        {
          v44 = (void *)v24;
          v45 = 9;
        }
        else
        {
          if ( v23[10] != v24 )
            goto LABEL_35;
          v44 = (void *)v24;
          v45 = 10;
        }
        v230 = sysconf(39);
        if ( v230 >= 1 )
        {
          v231 = (unsigned int)&v23[v45];
          if ( !mprotect((void *)(-v230 & v231), v230, 3) )
          {
            v21 = 1;
            off_498DC = v44;
            __dmb(0xBu);
            *(_DWORD *)v231 = sub_1B334;
          }
        }
      }
LABEL_35:
      v26 = v21 + v22;
      v27 = (_DWORD *)sub_31AB0(a1, "_ZTV14PortalParticle");
      v28 = sub_31AB0(a1, "_ZN14PortalParticle6renderER11Tessellatorf");
      v29 = v27 == 0;
      v30 = 0;
      if ( v27 )
        v29 = v28 == 0;
      if ( !v29 )
      {
        if ( v27[2] == v28 )
        {
          v46 = (void *)v28;
          v47 = 2;
        }
        else if ( v27[3] == v28 )
        {
          v46 = (void *)v28;
          v47 = 3;
        }
        else if ( v27[4] == v28 )
        {
          v46 = (void *)v28;
          v47 = 4;
        }
        else if ( v27[5] == v28 )
        {
          v46 = (void *)v28;
          v47 = 5;
        }
        else if ( v27[6] == v28 )
        {
          v46 = (void *)v28;
          v47 = 6;
        }
        else if ( v27[7] == v28 )
        {
          v46 = (void *)v28;
          v47 = 7;
        }
        else if ( v27[8] == v28 )
        {
          v46 = (void *)v28;
          v47 = 8;
        }
        else if ( v27[9] == v28 )
        {
          v46 = (void *)v28;
          v47 = 9;
        }
        else
        {
          if ( v27[10] != v28 )
            goto LABEL_39;
          v46 = (void *)v28;
          v47 = 10;
        }
        v232 = sysconf(39);
        if ( v232 >= 1 )
        {
          v233 = (unsigned int)&v27[v47];
          if ( !mprotect((void *)(-v232 & v233), v232, 3) )
          {
            v30 = -1;
            off_498E0 = v46;
            __dmb(0xBu);
            *(_DWORD *)v233 = sub_1B3D4;
          }
        }
      }
LABEL_39:
      v5 = v18;
      if ( v26 != v30 )
        v5 = v18 | 4;
      v31 = sub_31AB0(a1, "_ZN16MoveInputHandler4tickER11LocalPlayer");
      v32 = sub_31AB0(a1, "_ZN19LevelRendererPlayer11setupCameraERN3mce6CameraEf");
      v33 = v31 == 0;
      if ( v31 )
        v33 = v32 == 0;
      if ( !v33 && (v32 & 0xFFFFFFFE) - ((v31 & 0xFFFFFFFE) - 13626012) == 15216292 )
      {
        dword_498E4 = (v31 & 0xFFFFFFFE) - 13626012;
        sub_13E84(a1, "_ZNK14ClientInstance14getScreenWidthEv", (int)sub_1B474, &off_498E8);
      }
      v34 = sub_31AB0(a1, "_ZN19LevelRendererPlayer6getFovEfb");
      if ( v34 )
      {
        v35 = v34 & 0xFFFFFFFE;
        if ( !memcmp((const void *)(v34 & 0xFFFFFFFE), &unk_B0D2, 8u)
          && !memcmp((const void *)(v35 + 116), &unk_B0DA, 8u)
          && sub_13E84(a1, "_ZN19LevelRendererPlayer6getFovEfb", (int)sub_1B560, &off_498EC) )
        {
          v5 |= 0x10u;
        }
      }
      sub_13E84(a1, "_ZN18ExternalServerFile10editServerEiRKSsS1_i", (int)sub_1B5C4, &off_498F0);
      sub_13E84(a1, "_ZN18ExternalServerFile12removeServerEi", (int)sub_1B61C, &off_498F4);
      v36 = 0;
      v37 = v254 - 13626012;
      do
      {
        if ( memcmp((const void *)(*(_DWORD *)((char *)&unk_21E8 + v36) + v37), (char *)&unk_21E8 + v36 + 4, 0xCu) )
          return v5;
        v36 += 16;
      }
      while ( v36 != 560 );
      v38 = sub_13E84(a1, "_ZN19LevelRendererPlayer7bobHurtER6Matrixf", (int)sub_1B658, &off_498F8);
      v39 = (void *)sub_31AB0(a1, "_ZN11LocalPlayer15localPlayerTurnERK4Vec2");
      if ( v38 )
        v5 |= 0x20u;
      off_498FC = v39;
      if ( v252 )
      {
        v40 = v254;
        if ( v39
          && sub_13E84(a1, "_ZN16InGamePlayScreen20_applyInput_StandardERK9InputModefff", (int)sub_1B690, &off_49900) )
        {
          v5 |= 0x200u;
        }
      }
      else
      {
        v40 = v254;
      }
      v48 = vdupq_n_s32(v37);
      v49.n128_u64[0] = 0xCD325B00CD320DLL;
      v49.n128_u64[1] = 0xCD32F700CD32A9LL;
      v50.n128_u64[0] = 0xCD2FEB00CD2F9FLL;
      v50.n128_u64[1] = 0xCD308700CD3039LL;
      v51.n128_u64[0] = 0xCD34CB00CD347DLL;
      v51.n128_u64[1] = 0xCD356700CD3519LL;
      v52.n128_u64[0] = 0xCD339300CD3345LL;
      v52.n128_u64[1] = 0xCD342F00CD33E1LL;
      v53.n128_u64[0] = 0xCD312300CD30D5LL;
      v53.n128_u64[1] = 0xCD31BF00CD3171LL;
      v54.n128_u64[0] = 0xCD2EBB00CD2E6FLL;
      v54.n128_u64[1] = 0xCD2F5300CD2F07LL;
      v55 = v40 - 177305;
      dword_49974 = v40 - 177305;
      dword_49978 = v40 - 177227;
      xmmword_49910 = (__int128)vaddq_s32(v48, v54);
      xmmword_49920 = (__int128)vaddq_s32(v48, v50);
      xmmword_49930 = (__int128)vaddq_s32(v48, v53);
      xmmword_49940 = (__int128)vaddq_s32(v48, v49);
      xmmword_49950 = (__int128)vaddq_s32(v48, v52);
      xmmword_49960 = (__int128)vaddq_s32(v48, v51);
      dword_49970 = v40 - 177383;
      v56 = (_DWORD *)sub_31AB0(a1, "_ZTV23MinecraftBindingFactory");
      v57 = sub_31AB0(a1, "_ZNK23MinecraftBindingFactory14getAreaBindingERKSs");
      v58 = v56 == 0;
      if ( v56 )
        v58 = v57 == 0;
      if ( v58 )
        goto LABEL_111;
      if ( v56[2] == v57 )
      {
        v55 = v57;
        v70 = 2;
      }
      else if ( v56[3] == v57 )
      {
        v55 = v57;
        v70 = 3;
      }
      else if ( v56[4] == v57 )
      {
        v55 = v57;
        v70 = 4;
      }
      else if ( v56[5] == v57 )
      {
        v55 = v57;
        v70 = 5;
      }
      else if ( v56[6] == v57 )
      {
        v55 = v57;
        v70 = 6;
      }
      else
      {
        if ( v56[7] != v57 )
          goto LABEL_111;
        v55 = v57;
        v70 = 7;
      }
      v197 = sysconf(39);
      if ( v197 < 1 || (v198 = (int)&v56[v70], mprotect((void *)(-v197 & v198), v197, 3)) )
      {
LABEL_111:
        if ( sub_13E84(a1, "_ZNK14ClientInstance10getUIWidthEv", (int)sub_1CB6C, &off_4999C)
          && sub_13E84(a1, "_ZNK14ClientInstance11getUIHeightEv", (int)sub_1CC0C, &off_499A0)
          && sub_13E84(a1, "_ZN7GuiData11setGuiScaleEf", (int)sub_1CCA8, &off_499A4) )
        {
          dword_499A8 = sub_31AB0(a1, "_ZN13MinecraftGame17calculateGuiScaleEi") & 0xFFFFFFFE;
        }
        off_499AC = (_UNKNOWN *)sub_31AB0(a1, "_ZNK10ScreenView13getScreenNameEv");
        off_499B0 = (_UNKNOWN *)(v40 + 2782392);
        off_499B4 = (_UNKNOWN *)(v40 + 18858649);
        if ( off_499AC )
        {
          v59 = sub_31AB0(a1, "_ZTV10ScreenView");
          v60 = sub_31AB0(a1, "_ZN10ScreenView13onFocusGainedEv");
          v61 = v59 == 0;
          if ( v59 )
          {
            v55 = v60;
            v61 = v60 == 0;
          }
          if ( !v61 )
          {
            v71 = 8;
            while ( *(_DWORD *)(v59 + v71) != v55 )
            {
              v71 += 4;
              if ( v71 == 256 )
                goto LABEL_120;
            }
            v75 = sysconf(39);
            if ( v75 >= 1 && !mprotect((void *)(-v75 & (v59 + v71)), v75, 3) )
            {
              off_499B8 = (_UNKNOWN *)v55;
              __dmb(0xBu);
              *(_DWORD *)(v59 + v71) = sub_1CD34;
            }
          }
LABEL_120:
          v62 = sub_31AB0(a1, "_ZTV10ScreenView");
          v63 = sub_31AB0(a1, "_ZN10ScreenView11onFocusLostEv");
          v64 = v62 == 0;
          if ( v62 )
          {
            v55 = v63;
            v64 = v63 == 0;
          }
          if ( !v64 )
          {
            v72 = 8;
            while ( *(_DWORD *)(v62 + v72) != v55 )
            {
              v72 += 4;
              if ( v72 == 256 )
                goto LABEL_124;
            }
            v76 = sysconf(39);
            if ( v76 >= 1 && !mprotect((void *)(-v76 & (v62 + v72)), v76, 3) )
            {
              off_499BC = (_UNKNOWN *)v55;
              __dmb(0xBu);
              *(_DWORD *)(v62 + v72) = sub_1D02C;
            }
          }
LABEL_124:
          if ( sub_13E84(
                 a1,
                 "_ZN10ScreenView14_renderBatchesER15UIRenderContextR17ScreenRenderBatchR13RectangleAreaf",
                 (int)sub_1D124,
                 &off_499C0)
            && sub_196D0(
                 a1,
                 "_ZTV24MinecraftUIRenderContext",
                 "_ZN24MinecraftUIRenderContext17enableScissorTestERK13RectangleArea",
                 sub_1D348,
                 &off_499C4,
                 512)
            && sub_196D0(
                 a1,
                 "_ZTV10ScreenView",
                 "_ZN10ScreenView21handlePointerLocationERKN3glm6detail5tvec2IfEEb11FocusImpact",
                 sub_1D430,
                 &off_499C8,
                 384) )
          {
            v65 = sub_196D0(
                    a1,
                    "_ZTV10ScreenView",
                    "_ZN10ScreenView14setupAndRenderER15UIScreenContext",
                    sub_1D4F0,
                    &off_499CC,
                    384);
            v66 = sub_13E84(a1, "_ZN10ScreenView14setupAndRenderER15UIScreenContext", (int)sub_1D4F0, &off_499CC);
            off_499D0 = (_UNKNOWN *)sub_31AB0(a1, "_ZN11TouchMapperC2Ev");
            off_499D4 = (_UNKNOWN *)sub_31AB0(a1, "_ZN11TouchMapperD2Ev");
            off_499D8 = (_UNKNOWN *)sub_31AB0(
                                      a1,
                                      "_ZN11TouchMapper10setMappingER15InputEventQueueRK14BindingFactoryR12NameRegistryRK12InputMapping");
            off_499DC = (_UNKNOWN *)sub_31AB0(a1, "_ZN11TouchMapper13setWindowSizeEii");
            off_499E0 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK11TouchMapper6renderER18InputRenderContext");
            v67 = v66 | v65;
            off_499E4 = (_UNKNOWN *)sub_31AB0(a1, "_ZN28MinecraftInputMappingFactory10getMappingERKSs");
            v68 = sub_31AB0(a1, "_ZTV11TouchMapper");
            if ( v68 )
            {
              dword_499E8 = v68 + 8;
              v69 = 1;
            }
            else
            {
              v69 = dword_499E8;
              if ( dword_499E8 )
                v69 = 1;
            }
            if ( v67 )
            {
              v77 = off_49984 == 0;
              if ( off_49984 )
                v77 = off_499D0 == 0;
              if ( !v77 )
              {
                v78 = off_499D4 == 0;
                if ( off_499D4 )
                  v78 = off_499D8 == 0;
                if ( !v78 )
                {
                  v79 = off_499DC == 0;
                  if ( off_499DC )
                    v79 = off_499E0 == 0;
                  if ( !v79 )
                  {
                    v80 = off_499E4 == 0;
                    if ( off_499E4 )
                      v80 = v69 == 0;
                    if ( !v80
                      && sub_13E84(a1, "_ZNK12InputHandler6renderER18InputRenderContext", (int)sub_1D570, &off_499EC)
                      && sub_196D0(
                           a1,
                           "_ZTV10ScreenView",
                           "_ZNK10ScreenView11ignoreAsTopEv",
                           sub_1D98C,
                           &off_499F0,
                           384)
                      && sub_13E84(a1, "_ZNK14ClientInstance13isShowingMenuEv", (int)sub_1D9F0, &off_499F4)
                      && sub_13E84(a1, "_ZN12GameRenderer6renderEf", (int)sub_1DA24, &off_499F8)
                      && sub_196D0(
                           a1,
                           "_ZTV27MinecraftInputRenderContext",
                           "_ZNK27MinecraftInputRenderContext8drawRectERK13RectangleAreaiiii",
                           sub_1DB9C,
                           &off_499FC,
                           96) )
                    {
                      byte_49A00 = 1;
                    }
                  }
                }
              }
            }
          }
        }
        off_49A04 = (_UNKNOWN *)sub_31AB0(a1, "_ZN19HudProgressRenderer20_buildFeedbackCircleER14ClientInstance");
        if ( off_49A04
          && sub_13E84(
               a1,
               "_ZN19HudProgressRenderer25_buildOuterFeedbackCircleER14ClientInstanceiff",
               (int)sub_1DD00,
               &off_49A08)
          && sub_13E84(
               a1,
               "_ZN19HudProgressRenderer25_buildInnerFeedbackCircleER14ClientInstanceif",
               (int)sub_1DD8C,
               &off_49A0C)
          && sub_13E84(
               a1,
               "_ZN19HudProgressRenderer24_renderProgressIndicatorER14ClientInstanceiif",
               (int)sub_1DE0C,
               &off_49A10) )
        {
          v5 |= 0x80u;
        }
        v81 = 0;
        do
        {
          v82 = memcmp(
                  (const void *)(*(_DWORD *)((char *)&unk_2444 + (_DWORD)v81) + v37),
                  (char *)&unk_2444 + (_DWORD)v81 + 4,
                  0xCu);
          if ( v82 )
            break;
          v4 = v81 == (int (*)())&dword_180;
          v81 = (int (*)())((char *)v81 + 16);
        }
        while ( !v4 );
        if ( v82 )
          goto LABEL_368;
        off_49A14 = (_UNKNOWN *)sub_31AB0(a1, "_ZN14ClientInstance10getGuiDataEv");
        off_49A18 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK14ClientInstance10getUIWidthEv");
        off_49A1C = (_UNKNOWN *)sub_31AB0(a1, "_ZNK14ClientInstance11getUIHeightEv");
        off_49A20 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK6Player11getSuppliesEv");
        off_49A24 = (_UNKNOWN *)sub_31AB0(a1, "_ZN20PlayerInventoryProxy10selectSlotEi11ContainerID");
        off_49A28 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK20PlayerInventoryProxy15getSelectedSlotEv");
        v83 = sub_31AB0(a1, "_ZN7GuiData11InvGuiScaleE");
        dword_49A2C = v83;
        v84 = off_49A14 == 0;
        if ( off_49A14 )
          v84 = off_49A18 == 0;
        if ( !v84 )
        {
          v85 = off_49A20 == 0;
          if ( off_49A20 )
            v85 = off_49A24 == 0;
          if ( !v85 )
          {
            v86 = v83 == 0;
            if ( v83 )
              v86 = (v5 & 2) == 0;
            if ( !v86 )
            {
              byte_49A30 = 1;
              sub_13E84(a1, "_ZN7GuiData11handleClickEv", (int)sub_1DF00, &off_49A34);
              sub_13E84(a1, "_ZN19HudScreenController20_handleSlotSelectionEi11ContainerID", (int)sub_1E348, &off_49A38);
              v81 = sub_1E45C;
              sub_196D0(a1, "_ZTV19HudScreenController", "_ZN19HudScreenController4tickEv", sub_1E45C, &off_49A3C, 256);
              sub_13E84(a1, "_ZN19HudScreenController4tickEv", (int)sub_1E45C, &off_49A3C);
              v5 |= 0x1000u;
            }
          }
        }
        off_49A40 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK5Level16getRuntimePlayerE15EntityRuntimeID");
        v87 = sub_31AB0(a1, "_ZTV11LocalPlayer");
        v88 = v87 == 0;
        if ( v87 )
          v87 += 8;
        dword_49A44 = v87;
        if ( v88 )
        {
          v89 = 0;
        }
        else
        {
          sub_196D0(a1, "_ZTV11LocalPlayer", "_ZN11LocalPlayerD2Ev", sub_1E64C, &off_49A48, 64);
          v81 = (int (*)())&off_49A4C;
          sub_196D0(a1, "_ZTV11LocalPlayer", "_ZN11LocalPlayerD0Ev", sub_1E68C, &off_49A4C, 64);
          sub_13E84(a1, "_ZN11LocalPlayerD2Ev", (int)sub_1E64C, &off_49A48);
          sub_13E84(a1, "_ZN11LocalPlayerD0Ev", (int)sub_1E68C, &off_49A4C);
          off_49A50 = (_UNKNOWN *)sub_31AB0(a1, "_ZN6Entity8getLevelEv");
          off_49A54 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK6Entity11isInvisibleEv");
          if ( off_49A50 )
            sub_13E84(a1, "_ZNK5Level21getPrimaryLocalPlayerEv", (int)sub_1E7B8, &off_49A58);
          off_49A5C = (_UNKNOWN *)sub_31AB0(a1, "_ZN14ClientInstance8getLevelEv");
          sub_13E84(a1, "_ZN14ClientInstance11onLevelExitEv", (int)sub_1E8A4, &off_49A60);
          sub_13E84(a1, "_ZN5LevelD2Ev", (int)sub_1E8CC, &off_49A64);
          sub_13E84(a1, "_ZN16MultiPlayerLevelD2Ev", (int)sub_1E8F4, &off_49A68);
          sub_13E84(a1, "_ZNK14ClientInstance15getCameraEntityEv", (int)sub_1E91C, &off_49A6C);
          v89 = dword_49A44;
          if ( dword_49A44 )
            v89 = 1;
        }
        v90 = off_49A40 == 0;
        if ( off_49A40 )
          v90 = v89 == 0;
        if ( !v90
          && sub_196D0(
               a1,
               "_ZTV26LegacyClientNetworkHandler",
               "_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK16MovePlayerPacket",
               sub_1E994,
               &off_49A70,
               544) )
        {
          v5 |= 0x800u;
        }
        v91 = 0;
        v92 = dlopen("liblog.so", 0);
        if ( v92 )
          v91 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_31AB0(
                                                                                      (int)v92,
                                                                                      "__android_log_print");
        off_49A74 = v91;
        v93 = sub_31AB0(a1, "_ZTV26LegacyClientNetworkHandler");
        v94 = sub_31AB0(a1, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK14TransferPacket");
        v95 = v93 == 0;
        if ( v93 )
        {
          v81 = (int (*)())v94;
          v95 = v94 == 0;
        }
        if ( !v95 )
        {
          v167 = 8;
          while ( *(int (**)())(v93 + v167) != v81 )
          {
            v167 += 4;
            if ( v167 == 1536 )
              goto LABEL_224;
          }
          v187 = sysconf(39);
          if ( v187 >= 1 && !mprotect((void *)(-v187 & (v93 + v167)), v187, 3) )
          {
            off_49A78 = v81;
            __dmb(0xBu);
            *(_DWORD *)(v93 + v167) = sub_1EB18;
          }
        }
LABEL_224:
        if ( off_49A74 )
        {
          v96 = sub_31AB0(a1, "_ZTV26LegacyClientNetworkHandler");
          v97 = sub_31AB0(a1, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK16PlayStatusPacket");
          v98 = v96 == 0;
          if ( v96 )
          {
            v81 = (int (*)())v97;
            v98 = v97 == 0;
          }
          if ( !v98 )
          {
            v185 = 8;
            while ( *(int (**)())(v96 + v185) != v81 )
            {
              v185 += 4;
              if ( v185 == 1536 )
                goto LABEL_229;
            }
            v195 = sysconf(39);
            if ( v195 >= 1 && !mprotect((void *)(-v195 & (v96 + v185)), v195, 3) )
            {
              off_49A7C = v81;
              __dmb(0xBu);
              *(_DWORD *)(v96 + v185) = sub_1EC38;
            }
          }
        }
LABEL_229:
        v99 = sub_31AB0(a1, "_ZTV20ClientNetworkHandler");
        v100 = sub_31AB0(a1, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK14TransferPacket");
        v101 = v99 == 0;
        if ( v99 )
        {
          v81 = (int (*)())v100;
          v101 = v100 == 0;
        }
        if ( !v101 )
        {
          v168 = 8;
          while ( *(int (**)())(v99 + v168) != v81 )
          {
            v168 += 4;
            if ( v168 == 1536 )
              goto LABEL_233;
          }
          v188 = sysconf(39);
          if ( v188 >= 1 && !mprotect((void *)(-v188 & (v99 + v168)), v188, 3) )
          {
            off_49A78 = v81;
            __dmb(0xBu);
            *(_DWORD *)(v99 + v168) = sub_1EB18;
          }
        }
LABEL_233:
        if ( off_49A74 )
        {
          v102 = sub_31AB0(a1, "_ZTV20ClientNetworkHandler");
          v103 = sub_31AB0(a1, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK16PlayStatusPacket");
          v104 = v102 == 0;
          if ( v102 )
          {
            v81 = (int (*)())v103;
            v104 = v103 == 0;
          }
          if ( !v104 )
          {
            v186 = 8;
            while ( *(int (**)())(v102 + v186) != v81 )
            {
              v186 += 4;
              if ( v186 == 1536 )
                goto LABEL_238;
            }
            v196 = sysconf(39);
            if ( v196 >= 1 && !mprotect((void *)(-v196 & (v102 + v186)), v196, 3) )
            {
              off_49A7C = v81;
              __dmb(0xBu);
              *(_DWORD *)(v102 + v186) = sub_1EC38;
            }
          }
        }
LABEL_238:
        v105 = sub_31AB0(a1, "_ZTV26LegacyClientNetworkHandler");
        v106 = sub_31AB0(a1, "_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK16DisconnectPacket");
        v107 = v105 == 0;
        if ( v105 )
        {
          v81 = (int (*)())v106;
          v107 = v106 == 0;
        }
        if ( !v107 )
        {
          v169 = 8;
          while ( *(int (**)())(v105 + v169) != v81 )
          {
            v169 += 4;
            if ( v169 == 544 )
              goto LABEL_242;
          }
          v189 = sysconf(39);
          if ( v189 >= 1 && !mprotect((void *)(-v189 & (v105 + v169)), v189, 3) )
          {
            off_49A80 = v81;
            __dmb(0xBu);
            *(_DWORD *)(v105 + v169) = sub_1ED2C;
          }
        }
LABEL_242:
        if ( off_49A74 )
        {
          v108 = off_49A80;
          if ( off_49A80 )
            v108 = &dword_0 + 1;
          v109 = off_49A7C;
          if ( off_49A7C )
            v109 = &dword_0 + 1;
          off_49A74(
            4,
            "ZhenyaNet",
            "network log: transfer %d, play status %d, disconnect %d",
            off_49A78 != 0,
            v109,
            v108);
        }
        v4 = (v5 & 4) == 0;
        v5 |= 2 * (v5 & 0x200);
        if ( !v4 )
        {
          sub_13E84(a1, "_ZN19LevelRendererCamera12renderCloudsEf", (int)sub_1ED9C, &off_49A84);
          off_49A88 = (_UNKNOWN *)sub_31AB0(a1, "_ZN22EntityRenderDispatcher12getCameraPosEv");
          off_49A8C = (_UNKNOWN *)sub_31AB0(a1, "_ZNK6Entity6getPosEv");
          v110 = sub_31AB0(a1, "_ZTV12RemotePlayer");
          if ( v110 )
            v110 += 8;
          dword_49A90 = v110;
          v111 = sub_31AB0(a1, "_ZTV6Player");
          if ( v111 )
            v111 += 8;
          dword_49A94 = v111;
          v112 = off_49A88 == 0;
          if ( off_49A88 )
            v112 = off_49A8C == 0;
          if ( !v112 )
          {
            v113 = dword_49A44 == 0;
            if ( dword_49A44 )
              v113 = dword_49A90 == 0;
            if ( !v113 )
            {
              sub_13E84(a1, "_ZN14EntityRenderer10renderTextER6EntityRKSsff", (int)sub_1EF08, &off_49A98);
              sub_13E84(a1, "_ZNK4Font13getLineLengthERKSsfb", (int)sub_1F538, &off_49A9C);
              sub_13E84(a1, "_ZN4Font10drawCachedERKSsffRK5ColorbbPN3mce11MaterialPtrEib", (int)sub_1F5B4, &off_49AA0);
              if ( sub_13E84(a1, "_ZN22EntityRenderDispatcher6renderER6EntityRK4Vec3ff", (int)sub_1F708, &off_49AA4) )
                v5 |= 0x80000u;
              if ( (v5 & 0x80000) != 0
                && sub_13E84(a1, "_ZN13HumanoidModel9setupAnimEffffff", (int)sub_1FCB4, &off_49AA8) )
              {
                sub_196D0(a1, "_ZTV13HumanoidModel", "_ZN13HumanoidModel9setupAnimEffffff", sub_1FCB4, &off_49AA8, 128);
              }
            }
          }
          sub_13E84(a1, "_ZN19LevelRendererCamera13renderShadowsEf", (int)sub_1FD30, &off_49AAC);
          sub_13E84(a1, "_ZN19LevelRendererCamera11renderStarsEff", (int)sub_1FDC0, &off_49AB0);
          sub_13E84(a1, "_ZN19HudVignetteRenderer15_renderVignetteER14ClientInstancefii", (int)sub_1FE50, &off_49AB4);
          sub_13E84(a1, "_ZN5Level11addParticleE12ParticleTypeRK4Vec3S3_i", (int)sub_1FEE8, &off_49AB8);
          sub_13E84(a1, "_ZN5Level18addTerrainParticleERK4Vec3S2_iRK8BlockPos", (int)sub_1FFC4, &off_49ABC);
          off_49AC0 = (_UNKNOWN *)sub_31AB0(a1, "_ZN14ParticleEngine5clearEv");
          off_49AC4 = (_UNKNOWN *)sub_31AB0(a1, "_ZN19LevelRendererCamera19onViewRadiusChangedEb");
          sub_13E84(a1, "_ZN14ParticleEngine8instanceE12ParticleTypeRK4Vec3S3_i", (int)sub_20060, &off_49AC8);
          sub_13E84(a1, "_ZN14ParticleEngine21createTrackingEmitterER6Entity12ParticleType", (int)sub_201C8, &off_49ACC);
          sub_13E84(
            a1,
            "_ZN14ParticleEngine17addCustomParticleESt10unique_ptrI14CustomParticleSt14default_deleteIS1_EE",
            (int)sub_20320,
            &off_49AD0);
          sub_13E84(a1, "_ZN14ParticleEngineD1Ev", (int)sub_203C0, &off_49AD4);
          sub_13E84(a1, "_ZN14ParticleEngine5crackERK9FullBlockRK8BlockPosa", (int)sub_20404, &off_49AD8);
          sub_13E84(a1, "_ZN14ParticleEngine6renderERK4Vec3S2_ff", (int)sub_204A4, &off_49ADC);
          sub_13E84(a1, "_ZN14ParticleEngine13renderBlendedERK4Vec3S2_ff", (int)sub_204D8, &off_49AE0);
          sub_13E84(a1, "_ZNK7Options21getViewDistanceChunksEv", (int)sub_2050C, &off_49AE4);
          sub_13E84(a1, "_ZNK7Options16getFancyGraphicsEv", (int)sub_205F4, &off_49AE8);
          sub_13E84(a1, "_ZNK7Options17getSmoothLightingEv", (int)sub_20688, &off_49AEC);
          sub_13E84(a1, "_ZNK7Options20getTransparentLeavesEv", (int)sub_2071C, &off_49AF0);
          sub_13E84(a1, "_ZNK7Options13getFancySkiesEv", (int)sub_207B0, &off_49AF4);
          sub_13E84(
            a1,
            "_ZN19LevelRendererCamera15preRenderUpdateER18RenderGraphContextR36LevelRenderPreRenderUpdateParameters",
            (int)sub_20844,
            &off_49AF8);
          sub_196D0(
            a1,
            "_ZTV19LevelRendererCamera",
            "_ZN19LevelRendererCamera15preRenderUpdateER18RenderGraphContextR36LevelRenderPreRenderUpdateParameters",
            sub_20844,
            &off_49AF8,
            512);
          sub_196D0(
            a1,
            "_ZTV19LevelRendererPlayer",
            "_ZN19LevelRendererCamera15preRenderUpdateER18RenderGraphContextR36LevelRenderPreRenderUpdateParameters",
            sub_20844,
            &off_49AF8,
            512);
          sub_13E84(a1, "_ZN3mce12TextureGroup4tickEv", (int)sub_2096C, &off_49AFC);
          sub_13E84(a1, "_ZN19TickingTextureStage6renderER18RenderGraphContext", (int)sub_209FC, &off_49B00);
          sub_196D0(
            a1,
            "_ZTV19TickingTextureStage",
            "_ZN19TickingTextureStage6renderER18RenderGraphContext",
            sub_209FC,
            &off_49B00,
            96);
        }
        v114 = (_DWORD *)sub_31AB0(a1, "_ZTV19HudProgressRenderer");
        v115 = sub_31AB0(a1, "_ZN19HudProgressRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea");
        v116 = v114 == 0;
        if ( v114 )
          v116 = v115 == 0;
        if ( !v116 )
        {
          if ( v114[2] == v115 )
          {
            v170 = (void *)v115;
            v171 = 2;
          }
          else if ( v114[3] == v115 )
          {
            v170 = (void *)v115;
            v171 = 3;
          }
          else if ( v114[4] == v115 )
          {
            v170 = (void *)v115;
            v171 = 4;
          }
          else if ( v114[5] == v115 )
          {
            v170 = (void *)v115;
            v171 = 5;
          }
          else if ( v114[6] == v115 )
          {
            v170 = (void *)v115;
            v171 = 6;
          }
          else if ( v114[7] == v115 )
          {
            v170 = (void *)v115;
            v171 = 7;
          }
          else if ( v114[8] == v115 )
          {
            v170 = (void *)v115;
            v171 = 8;
          }
          else if ( v114[9] == v115 )
          {
            v170 = (void *)v115;
            v171 = 9;
          }
          else if ( v114[10] == v115 )
          {
            v170 = (void *)v115;
            v171 = 10;
          }
          else if ( v114[11] == v115 )
          {
            v170 = (void *)v115;
            v171 = 11;
          }
          else
          {
            v170 = (void *)v115;
            if ( v114[12] == v115 )
            {
              v171 = 12;
            }
            else
            {
              if ( v114[13] != v115 )
                goto LABEL_265;
              v171 = 13;
            }
          }
          v241 = sysconf(39);
          if ( v241 >= 1 )
          {
            v242 = (unsigned int)&v114[v171];
            if ( !mprotect((void *)(-v241 & v242), v241, 3) )
            {
              v5 |= 0x8000u;
              off_49B04 = v170;
              __dmb(0xBu);
              *(_DWORD *)v242 = sub_20B14;
            }
          }
        }
LABEL_265:
        v117 = sub_31AB0(a1, "_ZTV15NormalDimension");
        v118 = sub_31AB0(a1, "_ZNK9Dimension12getTimeOfDayEif");
        v119 = v117 == 0;
        v120 = (void *)v118;
        v121 = 0;
        if ( v117 )
          v119 = v118 == 0;
        v253 = 0;
        if ( !v119 )
        {
          v172 = 8;
          while ( *(_DWORD *)(v117 + v172) != v118 )
          {
            v172 += 4;
            if ( v172 == 244 )
            {
              v121 = 0;
              goto LABEL_269;
            }
          }
          v190 = sysconf(39);
          v121 = 0;
          if ( v190 >= 1 && !mprotect((void *)(-v190 & (v117 + v172)), v190, 3) )
          {
            v121 = 1;
            off_49B08 = v120;
            __dmb(0xBu);
            *(_DWORD *)(v117 + v172) = sub_20B54;
          }
        }
LABEL_269:
        v122 = sub_31AB0(a1, "_ZTV9Dimension");
        v123 = sub_31AB0(a1, "_ZNK9Dimension12getTimeOfDayEif");
        v124 = v122 == 0;
        if ( v122 )
          v124 = v123 == 0;
        if ( !v124 )
        {
          v173 = 8;
          while ( *(_DWORD *)(v122 + v173) != v123 )
          {
            v173 += 4;
            if ( v173 == 244 )
              goto LABEL_273;
          }
          v191 = (void *)v123;
          v192 = sysconf(39);
          if ( v192 >= 1 && !mprotect((void *)(-v192 & (v122 + v173)), v192, 3) )
          {
            off_49B08 = v191;
            __dmb(0xBu);
            *(_DWORD *)(v122 + v173) = sub_20B54;
            v253 = 1;
          }
        }
LABEL_273:
        v125 = sub_13E84(a1, "_ZNK9Dimension12getTimeOfDayEif", (int)sub_20B54, &off_49B08);
        v126 = sub_13E84(a1, "_ZNK7Weather12getRainLevelEf", (int)sub_20C00, &off_49B0C);
        v127 = sub_13E84(a1, "_ZNK7Weather17getLightningLevelEf", (int)sub_20C48, &off_49B10);
        off_49B14 = (_UNKNOWN *)sub_31AB0(a1, "_ZN13MinecraftGame10getGuiDataEv");
        v128 = (void *)sub_31AB0(a1, "_ZNK7GuiData10isMuteChatEv");
        off_49B18 = v128;
        if ( v253 | v121 | v125 | v126 | v127 )
          v5 |= 0x2000u;
        v129 = off_49B14 == 0;
        if ( off_49B14 )
          v129 = v128 == 0;
        if ( !v129 && sub_13E84(a1, "_ZN19HudScreenController19_pushNewChatMessageERKSs", (int)sub_20C90, &off_49B1C) )
        {
          off_49B20 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK7Options11getUsernameEv");
          v174 = (void *)sub_31AB0(a1, "_ZNK10GuiMessage9getStringEv");
          v5 |= 0x10000u;
          off_49B24 = v174;
          v175 = off_49B20 == 0;
          if ( off_49B20 )
            v175 = v174 == 0;
          if ( !v175 )
            sub_13E84(a1, "_ZNK10GuiMessage14isForceVisibleEv", (int)sub_20D6C, &off_49B28);
        }
        if ( sub_2F450(a1, v37, sub_13E84) )
          v5 |= 0x4000u;
        v130 = (_DWORD *)sub_31AB0(a1, "_ZTV16HudHeartRenderer");
        v131 = sub_31AB0(a1, "_ZN16HudHeartRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea");
        v132 = v130 == 0;
        if ( v130 )
          v132 = v131 == 0;
        if ( !v132 )
        {
          if ( v130[2] == v131 )
          {
            v125 = v131;
            v176 = 2;
          }
          else if ( v130[3] == v131 )
          {
            v125 = v131;
            v176 = 3;
          }
          else if ( v130[4] == v131 )
          {
            v125 = v131;
            v176 = 4;
          }
          else if ( v130[5] == v131 )
          {
            v125 = v131;
            v176 = 5;
          }
          else if ( v130[6] == v131 )
          {
            v125 = v131;
            v176 = 6;
          }
          else if ( v130[7] == v131 )
          {
            v125 = v131;
            v176 = 7;
          }
          else if ( v130[8] == v131 )
          {
            v125 = v131;
            v176 = 8;
          }
          else if ( v130[9] == v131 )
          {
            v125 = v131;
            v176 = 9;
          }
          else if ( v130[10] == v131 )
          {
            v125 = v131;
            v176 = 10;
          }
          else if ( v130[11] == v131 )
          {
            v125 = v131;
            v176 = 11;
          }
          else
          {
            v125 = v131;
            if ( v130[12] == v131 )
            {
              v176 = 12;
            }
            else if ( v130[13] == v131 )
            {
              v176 = 13;
            }
            else if ( v130[14] == v131 )
            {
              v176 = 14;
            }
            else
            {
              if ( v130[15] != v131 )
                goto LABEL_285;
              v176 = 15;
            }
          }
          v243 = sysconf(39);
          if ( v243 >= 1 )
          {
            v244 = (unsigned int)&v130[v176];
            if ( !mprotect((void *)(-v243 & v244), v243, 3) )
            {
              dword_49B2C = v125;
              __dmb(0xBu);
              *(_DWORD *)v244 = sub_20DC4;
              if ( sub_196D0(
                     a1,
                     "_ZTV17HudHungerRenderer",
                     "_ZN17HudHungerRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea",
                     sub_20E08,
                     &dword_49B30,
                     64) )
              {
                sub_196D0(
                  a1,
                  "_ZTV16HudArmorRenderer",
                  "_ZN16HudArmorRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea",
                  sub_20E4C,
                  &dword_49B34,
                  64);
                off_498A8 = (int (*)(void))sub_31AB0(a1, "_ZN9UIControl16_setPositionDiryEv");
                off_49B38 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK14ClientInstance16getLevelRendererEv");
                off_49B3C = (_UNKNOWN *)sub_31AB0(a1, "_ZN13LevelRenderer16onOptionsChangedEv");
                off_49B40 = (_UNKNOWN *)sub_31AB0(a1, "_ZN11UIComponent8getOwnerEv");
                off_49B44 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK9UIControl11getPositionEv");
                off_49B48 = (_UNKNOWN *)sub_31AB0(a1, "_ZN24MinecraftUIRenderContext22removePersistentMeshesEv");
                v245 = off_49B40 == 0;
                if ( off_49B40 )
                  v245 = off_49B44 == 0;
                if ( !v245
                  && sub_13E84(a1, "_ZN15SpriteComponent6renderER15UIRenderContext", (int)sub_20E90, &off_49B4C)
                  && sub_196D0(
                       a1,
                       "_ZTV13TextComponent",
                       "_ZN13TextComponent6renderER15UIRenderContext",
                       sub_210E8,
                       &off_49B50,
                       1024)
                  && sub_13E84(
                       a1,
                       "_ZN21CustomRenderComponent6renderER15UIRenderContextiR13RectangleArea",
                       (int)sub_21150,
                       &off_49B54)
                  && sub_196D0(
                       a1,
                       "_ZTV24MinecraftUIRenderContext",
                       "_ZN24MinecraftUIRenderContext9drawImageERKN3mce10TexturePtrEN3glm6detail5tvec2IfEES7_S7_S7_",
                       sub_21248,
                       &off_49B58,
                       512)
                  && sub_196D0(
                       a1,
                       "_ZTV24MinecraftUIRenderContext",
                       "_ZN24MinecraftUIRenderContext13drawNinesliceERKN3mce10TexturePtrER13NinesliceInfo",
                       sub_21468,
                       &off_49B5C,
                       512) )
                {
                  sub_13E84(a1, "_ZN17TouchPointResults10addPointerEi10TouchStateffbb", (int)sub_21A94, &off_49B60);
                  v246 = sub_13E84(
                           a1,
                           "_ZN17ScreenRenderBatch17_addToRenderBatchEiP15SpriteComponentRK18BatchClippingStateRK16BatchVisualState",
                           (int)sub_21E10,
                           &off_49B64);
                  sub_13E84(
                    a1,
                    "_ZN21CustomRenderComponent12renderCustomER14ClientInstanceiR13RectangleArea",
                    (int)sub_2224C,
                    &off_49B68);
                  sub_196D0(
                    a1,
                    "_ZTV21InventoryItemRenderer",
                    "_ZN21InventoryItemRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea",
                    sub_2233C,
                    &off_49B6C,
                    96);
                  sub_196D0(
                    a1,
                    "_ZTV24MinecraftUIRenderContext",
                    "_ZN24MinecraftUIRenderContext8drawTextERK13RectangleAreaRKSsRK5ColorfbbiN2ui13TextAlignmentEfR4Font",
                    sub_22500,
                    &off_49B70,
                    512);
                  v247 = 272629760;
                  if ( !v246 )
                    v247 = 0x400000;
                  v5 |= v247;
                  if ( sub_13E84(a1, "_ZN20ComponentRenderBatch5beginER15UIRenderContext", (int)sub_2263C, &off_49B74) )
                    sub_13E84(a1, "_ZN20ComponentRenderBatch3endER15UIRenderContext", (int)sub_22A88, &off_49B78);
                }
                v5 |= 0x200000u;
              }
            }
          }
        }
LABEL_285:
        off_49B7C = (_UNKNOWN *)sub_31AB0(a1, "_ZN16MobFlameParticle9getEntityEv");
        if ( off_49B7C
          && sub_196D0(
               a1,
               "_ZTV16MobFlameParticle",
               "_ZN16MobFlameParticle6renderER11Tessellatorf",
               sub_22B60,
               &off_49B80,
               128)
          && sub_13E84(a1, "_ZN11Tessellator8vertexUVEfffff", (int)sub_22C6C, &off_49B84)
          && sub_13E84(a1, "_ZN16BlockTessellator21tessellateFireInWorldERK5Block8BlockPos", (int)sub_22F20, &off_49B88) )
        {
          v5 |= 0x100000u;
        }
        off_49B8C = (_UNKNOWN *)sub_31AB0(a1, "_ZNK6Entity8isOnFireEv");
        if ( (v5 & 0x100000) != 0 )
          sub_13E84(
            a1,
            "_ZN24FullScreenEffectRenderer6renderER13LevelRendererRK11LocalPlayerf",
            (int)sub_23398,
            &off_49B90);
        if ( sub_13E84(a1, "_ZNK7Options8getGammaEv", (int)sub_2345C, &off_49B94) )
          v5 |= 0x800000u;
        if ( sub_13E84(a1, "_ZNK6Entity12getHurtColorEv", (int)sub_234A0, &off_49B98) )
        {
          off_49B9C = (_UNKNOWN *)sub_31AB0(a1, "_ZNK6Entity11hasCategoryE14EntityCategory");
          if ( off_49B9C )
          {
            v125 = (int)&off_49BA0;
            sub_23570(a1, v37, "_ZNK19EntityShaderManager16_getOverlayColorER6Entityf", (int)sub_23800, (int)&off_49BA0);
            sub_13E84(a1, "_ZNK19EntityShaderManager16_getOverlayColorER6Entityf", (int)sub_23800, &off_49BA0);
          }
          v5 |= 0x1000000u;
        }
        off_49BA4 = (_UNKNOWN *)sub_31AB0(a1, "_ZN5Mouse4feedEccssss");
        off_49BA8 = (_UNKNOWN *)sub_31AB0(a1, "_ZN15InputEventQueue16enqueueDirectionE11DirectionIdff11FocusImpacti");
        if ( off_49BA4
          && sub_196D0(a1, "_ZTV11MouseMapper", "_ZN11MouseMapper4tickER15InputEventQueue", sub_23948, &off_49BAC, 64) )
        {
          v5 |= 0x2000000u;
        }
        sub_13E84(a1, "_ZN15InputEventQueue28enqueueButtonPressAndReleaseEs11FocusImpact", (int)sub_23CF8, &off_49BB0);
        sub_13E84(a1, "_ZN15InputEventQueue13enqueueButtonEs11ButtonStateb11FocusImpacti", (int)sub_23E3C, &off_49BB4);
        v133 = (void *)sub_31AB0(a1, "_ZN15EntityClassTree12isInstanceOfERK6Entity10EntityType");
        v134 = (v5 & 0x40) == 0;
        off_49BB8 = v133;
        if ( (v5 & 0x40) != 0 )
          v134 = off_49BB0 == 0;
        if ( !v134 )
        {
          v135 = off_49BB4 == 0;
          if ( off_49BB4 )
            v135 = v133 == 0;
          if ( !v135
            && sub_23570(a1, v37, "_ZN8GameMode6attackER6PlayerR6Entity", (int)sub_23FC0, (int)&off_49BBC)
            && sub_196D0(
                 a1,
                 "_ZTV11LocalPlayer",
                 "_ZN11LocalPlayer17handleEntityEventE11EntityEventi",
                 sub_24124,
                 &off_49BC0,
                 424)
            && sub_23570(
                 a1,
                 v37,
                 "_ZN23TouchGlyphButtonControl4tickER15InputEventQueueR17TouchPointResultsi",
                 (int)sub_241E0,
                 (int)&off_49BC4) )
          {
            v5 |= 0x20000000u;
          }
        }
        off_49BC8 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK21MinecraftInputHandler24useFreeformPickDirectionEv");
        sub_13E84(
          a1,
          "_ZN20ClientInputCallbacks17handleBuildActionER14ClientInstanceR20BuildActionIntention",
          (int)sub_2433C,
          &off_49BCC);
        sub_13E84(a1, "_ZNK14ClientInstance14useTouchscreenEv", (int)sub_243BC, &off_49BD0);
        v136 = &off_49BD4;
        off_49BD4 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK12ItemInstance7getIconEib");
        sub_13E84(
          a1,
          "_ZN18ItemInHandRenderer21tessellateTextureItemER18TextureTessellatorP3MobRK12ItemInstanceiRtS7_",
          (int)sub_243F4,
          &off_49BD8);
        v137 = (_DWORD *)sub_31AB0(a1, "_ZTV18ClientSkinInfoData");
        v138 = sub_31AB0(a1, "_ZN18ClientSkinInfoData10updateSkinERKSsRKSt6vectorIhSaIhEE");
        v139 = v137 == 0;
        if ( v137 )
        {
          v125 = v138;
          v139 = v138 == 0;
        }
        if ( !v139 )
        {
          if ( v137[2] == v125 )
          {
            v177 = 2;
          }
          else if ( v137[3] == v125 )
          {
            v177 = 3;
          }
          else if ( v137[4] == v125 )
          {
            v177 = 4;
          }
          else if ( v137[5] == v125 )
          {
            v177 = 5;
          }
          else if ( v137[6] == v125 )
          {
            v177 = 6;
          }
          else if ( v137[7] == v125 )
          {
            v177 = 7;
          }
          else if ( v137[8] == v125 )
          {
            v177 = 8;
          }
          else if ( v137[9] == v125 )
          {
            v177 = 9;
          }
          else if ( v137[10] == v125 )
          {
            v177 = 10;
          }
          else
          {
            if ( v137[11] != v125 )
              goto LABEL_312;
            v177 = 11;
          }
          v237 = sysconf(39);
          if ( v237 >= 1 )
          {
            v238 = (unsigned int)&v137[v177];
            if ( !mprotect((void *)(-v237 & v238), v237, 3) )
            {
              off_49BDC = (_UNKNOWN *)v125;
              __dmb(0xBu);
              *(_DWORD *)v238 = sub_24648;
            }
          }
        }
LABEL_312:
        sub_13E84(a1, "_ZN18ClientSkinInfoData10updateSkinERKSsRKSt6vectorIhSaIhEE", (int)sub_24648, &off_49BDC);
        v140 = v254 == -25219588;
        dword_49BE0 = v254 + 25219588;
        if ( v254 != -25219588 )
          v140 = off_499B0 == 0;
        if ( !v140 )
        {
          sub_13E84(a1, "_ZN19ResourcePackManager4loadERK16ResourceLocationRSs", (int)sub_24864, &off_49BE4);
          sub_13E84(
            a1,
            "_ZN19ResourcePackManager4loadERK16ResourceLocationRSsRKSt6vectorISsSaISsEE",
            (int)sub_248C0,
            &off_49BE8);
          sub_13E84(a1, "_ZNK12ResourcePack11getResourceERKSsRSs", (int)sub_24924, &off_49BEC);
        }
        sub_13E84(a1, "_ZNK12ResourcePack11hasResourceERKSs", (int)sub_24994, &off_49BF0);
        sub_13E84(a1, "_ZNK17ResourcePackStack17loadAllVersionsOfERK16ResourceLocation", (int)sub_24A5C, &off_49BF4);
        v141 = sub_31AB0(a1, "_ZTV17ResourcePackStack");
        v142 = sub_31AB0(a1, "_ZNK17ResourcePackStack17loadAllVersionsOfERK16ResourceLocation");
        v143 = v141 == 0;
        if ( v141 )
        {
          v136 = (_UNKNOWN **)v142;
          v143 = v142 == 0;
        }
        if ( !v143 )
        {
          if ( *(_UNKNOWN ***)(v141 + 8) == v136 )
          {
            v178 = 2;
          }
          else if ( *(_UNKNOWN ***)(v141 + 12) == v136 )
          {
            v178 = 3;
          }
          else if ( *(_UNKNOWN ***)(v141 + 16) == v136 )
          {
            v178 = 4;
          }
          else if ( *(_UNKNOWN ***)(v141 + 20) == v136 )
          {
            v178 = 5;
          }
          else if ( *(_UNKNOWN ***)(v141 + 24) == v136 )
          {
            v178 = 6;
          }
          else if ( *(_UNKNOWN ***)(v141 + 28) == v136 )
          {
            v178 = 7;
          }
          else if ( *(_UNKNOWN ***)(v141 + 32) == v136 )
          {
            v178 = 8;
          }
          else if ( *(_UNKNOWN ***)(v141 + 36) == v136 )
          {
            v178 = 9;
          }
          else if ( *(_UNKNOWN ***)(v141 + 40) == v136 )
          {
            v178 = 10;
          }
          else if ( *(_UNKNOWN ***)(v141 + 44) == v136 )
          {
            v178 = 11;
          }
          else if ( *(_UNKNOWN ***)(v141 + 48) == v136 )
          {
            v178 = 12;
          }
          else if ( *(_UNKNOWN ***)(v141 + 52) == v136 )
          {
            v178 = 13;
          }
          else if ( *(_UNKNOWN ***)(v141 + 56) == v136 )
          {
            v178 = 14;
          }
          else
          {
            if ( *(_UNKNOWN ***)(v141 + 60) != v136 )
              goto LABEL_320;
            v178 = 15;
          }
          v248 = sysconf(39);
          if ( v248 >= 1 )
          {
            v141 += 4 * v178;
            if ( !mprotect((void *)(-v248 & v141), v248, 3) )
            {
              off_49BF4 = v136;
              __dmb(0xBu);
              *(_DWORD *)v141 = sub_24A5C;
            }
          }
        }
LABEL_320:
        if ( sub_13E84(a1, "_ZN19LevelRendererPlayer8setupFogER18RenderGraphContextf", (int)sub_24C0C, &off_49BF8) )
        {
          sub_196D0(
            a1,
            "_ZTV19LevelRendererPlayer",
            "_ZN19LevelRendererPlayer8setupFogER18RenderGraphContextf",
            sub_24C0C,
            &off_49BF8,
            256);
          v141 = (int)sub_250B0;
          sub_13E84(a1, "_ZNK19LevelRendererPlayer11getForceFogERK6Entity", (int)sub_250B0, &off_49BFC);
          sub_196D0(
            a1,
            "_ZTV19LevelRendererPlayer",
            "_ZNK19LevelRendererPlayer11getForceFogERK6Entity",
            sub_250B0,
            &off_49BFC,
            256);
          sub_13E84(a1, "_ZN9Dimension11getSkyColorER11BlockSourceRK8BlockPosf", (int)sub_25114, &off_49C00);
          sub_13E84(a1, "_ZN9Dimension13getCloudColorEf", (int)sub_25270, &off_49C04);
          if ( !off_49A84 )
            sub_13E84(a1, "_ZN19LevelRendererCamera12renderCloudsEf", (int)sub_1ED9C, &off_49A84);
          v5 |= 0x8000000u;
        }
        dword_49C08 = v254 - 13626012;
        dword_49C0C = sub_31AB0(a1, "_ZN3mce10ShaderBase19builtinAttributeMapE");
        sub_13E84(a1, "_ZN3mce9ShaderOGL21reflectShaderUniformsEv", (int)sub_253BC, &off_49C10);
        sub_13E84(a1, "_ZN3mce9ShaderOGL24refelectShaderAttributesEv", (int)sub_253F8, &off_49C14);
        sub_13E84(a1, "_ZNK3mce16RenderDeviceBase16getAttributeListEj", (int)sub_25434, &off_49C18);
        if ( dword_49C0C )
          sub_13E84(a1, "_ZN3mce10ShaderBase19getAttributeForNameERKSsj", (int)sub_254A4, &dword_49C1C);
        sub_13E84(a1, "_ZN29CraftingContainerManagerModel19closeCraftingScreenEv", (int)sub_25804, &off_49C20);
        sub_13E84(a1, "_ZN34CraftingContainerManagerController19closeCraftingScreenEv", (int)sub_25870, &off_49C24);
        sub_13E84(a1, "_ZN20MinecraftScreenModel22deleteContainerManagerEv", (int)sub_258BC, &off_49C28);
        sub_13E84(a1, "_ZN14GameController13_setConnectedEb", (int)sub_2597C, &off_49C2C);
        sub_13E84(
          a1,
          "_ZN23BlockTextureTessellator10generateUVERK16ResourceLocationRKN3mce11ImageBufferE",
          (int)sub_259D0,
          &off_49C30);
        sub_13E84(a1, "_ZN19RakNetServerLocator8activateEv", (int)sub_25B30, &off_49C34);
        v144 = (_DWORD *)sub_31AB0(a1, "_ZTV19RakNetServerLocator");
        v145 = sub_31AB0(a1, "_ZN19RakNetServerLocator11findServersEii");
        v146 = v144 == 0;
        if ( v144 )
        {
          v141 = v145;
          v146 = v145 == 0;
        }
        if ( !v146 )
        {
          if ( v144[2] == v141 )
          {
            v179 = 2;
          }
          else if ( v144[3] == v141 )
          {
            v179 = 3;
          }
          else if ( v144[4] == v141 )
          {
            v179 = 4;
          }
          else if ( v144[5] == v141 )
          {
            v179 = 5;
          }
          else if ( v144[6] == v141 )
          {
            v179 = 6;
          }
          else if ( v144[7] == v141 )
          {
            v179 = 7;
          }
          else if ( v144[8] == v141 )
          {
            v179 = 8;
          }
          else if ( v144[9] == v141 )
          {
            v179 = 9;
          }
          else if ( v144[10] == v141 )
          {
            v179 = 10;
          }
          else if ( v144[11] == v141 )
          {
            v179 = 11;
          }
          else
          {
            if ( v144[12] != v141 )
              goto LABEL_330;
            v179 = 12;
          }
          v239 = sysconf(39);
          if ( v239 >= 1 )
          {
            v240 = (unsigned int)&v144[v179];
            if ( !mprotect((void *)(-v239 & v240), v239, 3) )
            {
              off_49C38 = (_UNKNOWN *)v141;
              __dmb(0xBu);
              *(_DWORD *)v240 = sub_25BD4;
            }
          }
        }
LABEL_330:
        sub_13E84(a1, "_ZN19RakNetServerLocator11findServersEii", (int)sub_25BD4, &off_49C38);
        sub_13E84(a1, "_ZNK3mce15SamplerStateOGL16bindSamplerStateERNS_13RenderContextEb", (int)sub_25D20, &off_49C3C);
        v147 = sub_31AB0(a1, "_ZTVN6Social6Events13HttpTelemetryE");
        v148 = sub_31AB0(a1, "_ZN6Social6Events13HttpTelemetry11recordEventENS0_5EventEb");
        v149 = v147 == 0;
        if ( v147 )
        {
          v141 = v148;
          v149 = v148 == 0;
        }
        if ( !v149 )
        {
          if ( *(_DWORD *)(v147 + 8) == v141 )
          {
            v180 = 2;
          }
          else if ( *(_DWORD *)(v147 + 12) == v141 )
          {
            v180 = 3;
          }
          else if ( *(_DWORD *)(v147 + 16) == v141 )
          {
            v180 = 4;
          }
          else if ( *(_DWORD *)(v147 + 20) == v141 )
          {
            v180 = 5;
          }
          else if ( *(_DWORD *)(v147 + 24) == v141 )
          {
            v180 = 6;
          }
          else
          {
            if ( *(_DWORD *)(v147 + 28) != v141 )
              goto LABEL_334;
            v180 = 7;
          }
          v234 = sysconf(39);
          if ( v234 >= 1 )
          {
            v147 += 4 * v180;
            if ( !mprotect((void *)(-v234 & v147), v234, 3) )
            {
              dword_49C40 = v141;
              __dmb(0xBu);
              *(_DWORD *)v147 = sub_25D6C;
            }
          }
        }
LABEL_334:
        sub_13E84(a1, "_ZN6Social6Events13HttpTelemetry11recordEventENS0_5EventEb", (int)sub_25D6C, &dword_49C40);
        v150 = sub_31AB0(a1, "_ZTVN6Social6Events13HttpTelemetryE");
        v151 = sub_31AB0(a1, "_ZN6Social6Events13HttpTelemetry9sendEventERKNS0_5EventE");
        v152 = v150 == 0;
        if ( v150 )
        {
          v147 = v151;
          v152 = v151 == 0;
        }
        if ( !v152 )
        {
          if ( *(_DWORD *)(v150 + 8) == v147 )
          {
            v181 = 2;
          }
          else if ( *(_DWORD *)(v150 + 12) == v147 )
          {
            v181 = 3;
          }
          else if ( *(_DWORD *)(v150 + 16) == v147 )
          {
            v181 = 4;
          }
          else if ( *(_DWORD *)(v150 + 20) == v147 )
          {
            v181 = 5;
          }
          else if ( *(_DWORD *)(v150 + 24) == v147 )
          {
            v181 = 6;
          }
          else
          {
            if ( *(_DWORD *)(v150 + 28) != v147 )
              goto LABEL_338;
            v181 = 7;
          }
          v235 = sysconf(39);
          if ( v235 >= 1 )
          {
            v150 += 4 * v181;
            if ( !mprotect((void *)(-v235 & v150), v235, 3) )
            {
              dword_49C40 = v147;
              __dmb(0xBu);
              *(_DWORD *)v150 = sub_25D78;
            }
          }
        }
LABEL_338:
        sub_13E84(a1, "_ZN6Social6Events13HttpTelemetry9sendEventERKNS0_5EventE", (int)sub_25D78, &dword_49C40);
        sub_13E84(a1, "_ZN6Social6Events13HttpTelemetry9sendEventERKSs", (int)sub_25D78, &dword_49C40);
        v153 = sub_31AB0(a1, "_ZTVN6Social6Events17XboxLiveTelemetryE");
        v154 = sub_31AB0(a1, "_ZN6Social6Events17XboxLiveTelemetry9sendEventERKNS0_5EventE");
        v155 = v153 == 0;
        if ( v153 )
        {
          v150 = v154;
          v155 = v154 == 0;
        }
        if ( v155 )
          goto LABEL_342;
        if ( *(_DWORD *)(v153 + 8) == v150 )
        {
          v182 = 2;
        }
        else if ( *(_DWORD *)(v153 + 12) == v150 )
        {
          v182 = 3;
        }
        else if ( *(_DWORD *)(v153 + 16) == v150 )
        {
          v182 = 4;
        }
        else if ( *(_DWORD *)(v153 + 20) == v150 )
        {
          v182 = 5;
        }
        else if ( *(_DWORD *)(v153 + 24) == v150 )
        {
          v182 = 6;
        }
        else
        {
          if ( *(_DWORD *)(v153 + 28) != v150 )
          {
LABEL_342:
            sub_13E84(a1, "_ZN6Social6Events17XboxLiveTelemetry9sendEventERKNS0_5EventE", (int)sub_25D78, &dword_49C40);
            sub_13E84(a1, "_ZN6Social6Events12EventManager10sendEventsEb", (int)sub_25D84, &dword_49C40);
            sub_13E84(
              a1,
              "_ZNK3mce29ConstantBufferMetaDataManager19findUniformMetaDataERKSs",
              (int)sub_25D90,
              &off_49C44);
            sub_13E84(
              a1,
              "_ZN3mce27GlobalConstantBufferManager27findConstantBufferContainerERKSs",
              (int)sub_25DF4,
              &off_49C48);
            sub_13E84(
              a1,
              "_ZN3mce23ConstantBufferContainer32registerReflectedShaderParameterERKNS_15UniformMetaDataE",
              (int)sub_25EB0,
              &off_49C4C);
            sub_13E84(a1, "_ZNK3mce16ShaderUniformOGL4bindEb", (int)sub_25EF0, &off_49C50);
            sub_13E84(a1, "_ZNK3mce16TextureContainer21getTextureDescriptionEv", (int)sub_25F1C, &off_49C54);
            sub_13E84(
              a1,
              "_ZNSt10_HashtableIiSt4pairIKiN20GameControllerMapper19DirectionAttributesEESaIS4_ENSt8__detail10_Select1st"
              "ESt8equal_toIiESt4hashIiENS6_18_Mod_range_hashingENS6_20_Default_ranged_hashENS6_20_Prime_rehash_policyENS"
              "6_17_Hashtable_traitsILb0ELb0ELb0EEEE13_M_rehash_auxEjSt17integral_constantIbLb0EE",
              (int)sub_25FA8,
              &off_49C58);
            sub_13E84(a1, "_ZN12InputHandler22clearInputDeviceQueuesEv", (int)sub_26100, &off_49C5C);
            if ( !off_49B38 )
              off_49B38 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK14ClientInstance16getLevelRendererEv");
            v156 = sub_31AB0(a1, "_ZTV26LegacyClientNetworkHandler");
            v157 = sub_31AB0(a1, "_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK13AnimatePacket");
            v158 = v156 == 0;
            if ( v156 )
            {
              v153 = v157;
              v158 = v157 == 0;
            }
            if ( !v158 )
            {
              v183 = 8;
              while ( *(_DWORD *)(v156 + v183) != v153 )
              {
                v183 += 4;
                if ( v183 == 544 )
                  goto LABEL_348;
              }
              v193 = sysconf(39);
              if ( v193 >= 1 && !mprotect((void *)(-v193 & (v156 + v183)), v193, 3) )
              {
                off_49C60 = (_UNKNOWN *)v153;
                __dmb(0xBu);
                *(_DWORD *)(v156 + v183) = sub_26230;
              }
            }
LABEL_348:
            sub_13E84(
              a1,
              "_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK13AnimatePacket",
              (int)sub_26230,
              &off_49C60);
            v159 = sub_31AB0(a1, "_ZTVN6RakNet7RakPeerE");
            v160 = sub_31AB0(a1, "_ZN6RakNet7RakPeer14RunUpdateCycleERNS_9BitStreamE");
            v161 = v159 == 0;
            if ( v159 )
            {
              v153 = v160;
              v161 = v160 == 0;
            }
            if ( !v161 )
            {
              v184 = 8;
              while ( *(_DWORD *)(v159 + v184) != v153 )
              {
                v184 += 4;
                if ( v184 == 416 )
                  goto LABEL_352;
              }
              v194 = sysconf(39);
              if ( v194 >= 1 && !mprotect((void *)(-v194 & (v159 + v184)), v194, 3) )
              {
                off_49C64 = (_UNKNOWN *)v153;
                __dmb(0xBu);
                *(_DWORD *)(v159 + v184) = sub_262B0;
              }
            }
LABEL_352:
            sub_13E84(a1, "_ZN6RakNet7RakPeer14RunUpdateCycleERNS_9BitStreamE", (int)sub_262B0, &off_49C64);
            sub_13E84(a1, "_ZN6RakNet13SystemAddressaSERKS0_", (int)sub_264CC, &off_49C68);
            sub_13E84(
              a1,
              "_ZN14LayoutVariable11_invalidateESt8functionIFvRK11VariableRefEEb",
              (int)sub_26640,
              &off_49C6C);
            off_49C70 = (_UNKNOWN *)sub_31AB0(a1, "_ZN25MinecraftScreenController10_getNameIdERKSs");
            off_49C74 = (_UNKNOWN *)sub_31AB0(a1, "_ZN11AppPlatform9singletonEv");
            off_49C78 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK19AppPlatform_android12setClipboardERKSs");
            v162 = (void *)sub_31AB0(
                             a1,
                             "_ZN16ScreenController26registerButtonClickHandlerEsSt8functionIFN2ui11ViewRequestEP13UIPropertyBagEE");
            off_49C7C = v162;
            v163 = off_49C70 == 0;
            if ( off_49C70 )
              v163 = off_49C74 == 0;
            if ( !v163 )
            {
              v164 = off_49C78 == 0;
              if ( off_49C78 )
                v164 = v162 == 0;
              if ( !v164 )
                sub_13E84(a1, "_ZN20ChatScreenController22_registerEventHandlersEv", (int)sub_26AF4, &off_49C80);
            }
            off_49C84 = (_UNKNOWN *)sub_31AB0(a1, "_ZN4FMOD6System17getSoftwareFormatEPiP16FMOD_SPEAKERMODES1_");
            off_49C88 = (_UNKNOWN *)sub_31AB0(a1, "_ZN4FMOD6System21getMasterChannelGroupEPPNS_12ChannelGroupE");
            off_49C8C = (_UNKNOWN *)sub_31AB0(a1, "_ZN4FMOD6System9createDSPEPK20FMOD_DSP_DESCRIPTIONPPNS_3DSPE");
            off_49C90 = (_UNKNOWN *)sub_31AB0(a1, "_ZN4FMOD14ChannelControl6addDSPEiPNS_3DSPE");
            off_49C94 = (_UNKNOWN *)sub_31AB0(a1, "_ZN4FMOD14ChannelControl9removeDSPEPNS_3DSPE");
            off_49C98 = (_UNKNOWN *)sub_31AB0(a1, "_ZN4FMOD3DSP7releaseEv");
            off_49C9C = (_UNKNOWN *)sub_31AB0(a1, "_ZN4FMOD3DSP9setActiveEb");
            if ( off_49C8C )
            {
              v165 = off_49C88 == 0;
              if ( off_49C88 )
                v165 = off_49C90 == 0;
              if ( !v165 )
              {
                v166 = off_49C94 == 0;
                if ( off_49C94 )
                  v166 = off_49C98 == 0;
                if ( !v166 )
                {
                  sub_13E84(a1, "_ZN4FMOD6System6updateEv", (int)sub_26B90, &off_49CA0);
                  sub_13E84(a1, "_ZN4FMOD6System5closeEv", (int)sub_2702C, &off_49CA4);
                  sub_13E84(a1, "_ZN4FMOD6System7releaseEv", (int)sub_27154, &off_49CA8);
                }
              }
            }
            off_49CAC = (_UNKNOWN *)sub_31AB0(a1, "_ZN14ClientInstance10getOptionsEv");
            off_49CB0 = (_UNKNOWN *)sub_31AB0(a1, "_ZNK14ClientInstance8getInputEv");
            off_49CB4 = (_UNKNOWN *)sub_31AB0(a1, "_ZN21MinecraftInputHandler15getNameRegistryEv");
            off_49CB8 = (_UNKNOWN *)sub_31AB0(a1, "_ZN12NameRegistry9getNameIdERKSs");
LABEL_368:
            sub_31940(a1, sub_13E84);
            sub_3194C(a1, sub_196D0, sub_13E84);
            return v5;
          }
          v182 = 7;
        }
        v236 = sysconf(39);
        if ( v236 >= 1 )
        {
          v153 += 4 * v182;
          if ( !mprotect((void *)(-v236 & v153), v236, 3) )
          {
            dword_49C40 = v150;
            __dmb(0xBu);
            *(_DWORD *)v153 = sub_25D78;
          }
        }
        goto LABEL_342;
      }
      off_4997C = (_UNKNOWN *)v55;
      __dmb(0xBu);
      *(_DWORD *)v198 = sub_1C318;
      v199 = (_DWORD *)sub_31AB0(a1, "_ZTV27MinecraftInputRenderContext");
      v200 = sub_31AB0(a1, "_ZN27MinecraftInputRenderContext8setColorERK5Color");
      v201 = v199 == 0;
      if ( v199 )
      {
        v198 = v200;
        v201 = v200 == 0;
      }
      if ( !v201 )
      {
        if ( v199[2] == v198 )
        {
          v55 = 2;
        }
        else if ( v199[3] == v198 )
        {
          v55 = 3;
        }
        else if ( v199[4] == v198 )
        {
          v55 = 4;
        }
        else if ( v199[5] == v198 )
        {
          v55 = 5;
        }
        else if ( v199[6] == v198 )
        {
          v55 = 6;
        }
        else if ( v199[7] == v198 )
        {
          v55 = 7;
        }
        else if ( v199[8] == v198 )
        {
          v55 = 8;
        }
        else if ( v199[9] == v198 )
        {
          v55 = 9;
        }
        else if ( v199[10] == v198 )
        {
          v55 = 10;
        }
        else if ( v199[11] == v198 )
        {
          v55 = 11;
        }
        else if ( v199[12] == v198 )
        {
          v55 = 12;
        }
        else if ( v199[13] == v198 )
        {
          v55 = 13;
        }
        else if ( v199[14] == v198 )
        {
          v55 = 14;
        }
        else if ( v199[15] == v198 )
        {
          v55 = 15;
        }
        else if ( v199[16] == v198 )
        {
          v55 = 16;
        }
        else if ( v199[17] == v198 )
        {
          v55 = 17;
        }
        else if ( v199[18] == v198 )
        {
          v55 = 18;
        }
        else if ( v199[19] == v198 )
        {
          v55 = 19;
        }
        else if ( v199[20] == v198 )
        {
          v55 = 20;
        }
        else if ( v199[21] == v198 )
        {
          v55 = 21;
        }
        else if ( v199[22] == v198 )
        {
          v55 = 22;
        }
        else
        {
          if ( v199[23] != v198 )
            goto LABEL_560;
          v55 = 23;
        }
        v250 = sysconf(39);
        if ( v250 >= 1 )
        {
          v251 = (unsigned int)&v199[v55];
          if ( !mprotect((void *)(-v250 & v251), v250, 3) )
          {
            off_49980 = (_UNKNOWN *)v198;
            v55 = (int)sub_1C524;
            __dmb(0xBu);
            *(_DWORD *)v251 = sub_1C524;
            if ( !sub_196D0(
                    a1,
                    "_ZTV23TouchGlyphButtonControl",
                    "_ZNK23TouchGlyphButtonControl6renderER18InputRenderContext",
                    sub_1C5A0,
                    &off_49984,
                    64) )
              sub_196D0(
                a1,
                "_ZTV27MinecraftInputRenderContext",
                "_ZN27MinecraftInputRenderContext8setColorERK5Color",
                off_49980,
                &off_49980,
                96);
          }
        }
      }
LABEL_560:
      v202 = sub_31AB0(a1, "_ZTV19AppPlatform_android");
      v203 = sub_31AB0(a1, "_ZN19AppPlatform_android14getScreenWidthEv");
      v204 = v202 == 0;
      if ( v202 )
      {
        v55 = v203;
        v204 = v203 == 0;
      }
      if ( !v204 )
      {
        v218 = 8;
        while ( *(_DWORD *)(v202 + v218) != v55 )
        {
          v218 += 4;
          if ( v218 == 1536 )
            goto LABEL_564;
        }
        v222 = sysconf(39);
        if ( v222 >= 1 && !mprotect((void *)(-v222 & (v202 + v218)), v222, 3) )
        {
          off_49988 = (_UNKNOWN *)v55;
          __dmb(0xBu);
          *(_DWORD *)(v202 + v218) = sub_1C684;
          sub_196D0(
            a1,
            "_ZTV19AppPlatform_android",
            "_ZN19AppPlatform_android15getScreenHeightEv",
            sub_1C718,
            &off_4998C,
            1536);
        }
      }
LABEL_564:
      v205 = sub_31AB0(a1, "_ZTV19AppPlatform_android");
      v206 = sub_31AB0(a1, "_ZNK19AppPlatform_android17getKeyboardHeightEv");
      v207 = v205 == 0;
      if ( v205 )
      {
        v55 = v206;
        v207 = v206 == 0;
      }
      if ( !v207 )
      {
        v219 = 8;
        while ( *(_DWORD *)(v205 + v219) != v55 )
        {
          v219 += 4;
          if ( v219 == 1536 )
            goto LABEL_568;
        }
        v223 = sysconf(39);
        if ( v223 >= 1 && !mprotect((void *)(-v223 & (v205 + v219)), v223, 3) )
        {
          off_49990 = (_UNKNOWN *)v55;
          __dmb(0xBu);
          *(_DWORD *)(v205 + v219) = sub_1C7AC;
        }
      }
LABEL_568:
      v208 = sub_31AB0(a1, "_ZTV21AppPlatform_android23");
      v209 = sub_31AB0(a1, "_ZNK19AppPlatform_android17getKeyboardHeightEv");
      v40 = v254;
      v210 = v208 == 0;
      if ( v208 )
      {
        v55 = v209;
        v210 = v209 == 0;
      }
      if ( !v210 )
      {
        v220 = 8;
        while ( *(_DWORD *)(v208 + v220) != v55 )
        {
          v220 += 4;
          if ( v220 == 1536 )
            goto LABEL_572;
        }
        v224 = sysconf(39);
        if ( v224 >= 1 && !mprotect((void *)(-v224 & (v208 + v220)), v224, 3) )
        {
          off_49990 = (_UNKNOWN *)v55;
          __dmb(0xBu);
          *(_DWORD *)(v208 + v220) = sub_1C7AC;
        }
      }
LABEL_572:
      v211 = sub_31AB0(a1, "_ZTV19AppPlatform_android");
      v212 = sub_31AB0(a1, "_ZN19AppPlatform_android22getPixelsPerMillimeterEv");
      v213 = v211 == 0;
      if ( v211 )
      {
        v55 = v212;
        v213 = v212 == 0;
      }
      if ( !v213 )
      {
        v221 = 8;
        while ( *(_DWORD *)(v211 + v221) != v55 )
        {
          v221 += 4;
          if ( v221 == 1536 )
            goto LABEL_576;
        }
        v225 = sysconf(39);
        if ( v225 >= 1 && !mprotect((void *)(-v225 & (v211 + v221)), v225, 3) )
        {
          off_49994 = (_UNKNOWN *)v55;
          __dmb(0xBu);
          *(_DWORD *)(v211 + v221) = sub_1C8E0;
          sub_196D0(
            a1,
            "_ZTV21AppPlatform_android23",
            "_ZN19AppPlatform_android22getPixelsPerMillimeterEv",
            sub_1C8E0,
            &off_49994,
            1536);
        }
      }
LABEL_576:
      v5 |= 0x40u;
      v214 = (_DWORD *)sub_31AB0(a1, "_ZTV21HudMobEffectsRenderer");
      v215 = sub_31AB0(a1, "_ZN21HudMobEffectsRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea");
      v216 = v214 == 0;
      if ( v214 )
        v216 = v215 == 0;
      if ( !v216 )
      {
        if ( v214[2] == v215 )
        {
          v217 = (void *)v215;
          v55 = 2;
        }
        else if ( v214[3] == v215 )
        {
          v217 = (void *)v215;
          v55 = 3;
        }
        else if ( v214[4] == v215 )
        {
          v217 = (void *)v215;
          v55 = 4;
        }
        else if ( v214[5] == v215 )
        {
          v217 = (void *)v215;
          v55 = 5;
        }
        else if ( v214[6] == v215 )
        {
          v217 = (void *)v215;
          v55 = 6;
        }
        else if ( v214[7] == v215 )
        {
          v217 = (void *)v215;
          v55 = 7;
        }
        else if ( v214[8] == v215 )
        {
          v217 = (void *)v215;
          v55 = 8;
        }
        else
        {
          v217 = (void *)v215;
          if ( v214[9] == v215 )
          {
            v55 = 9;
          }
          else if ( v214[10] == v215 )
          {
            v55 = 10;
          }
          else if ( v214[11] == v215 )
          {
            v55 = 11;
          }
          else if ( v214[12] == v215 )
          {
            v55 = 12;
          }
          else if ( v214[13] == v215 )
          {
            v55 = 13;
          }
          else if ( v214[14] == v215 )
          {
            v55 = 14;
          }
          else
          {
            if ( v214[15] != v215 )
            {
              v40 = v254;
              goto LABEL_111;
            }
            v55 = 15;
          }
          v40 = v254;
        }
        v249 = sysconf(39);
        if ( v249 >= 1 )
        {
          v55 = (int)&v214[v55];
          if ( !mprotect((void *)(-v249 & v55), v249, 3) )
          {
            off_49998 = v217;
            __dmb(0xBu);
            *(_DWORD *)v55 = sub_1C9D0;
          }
        }
      }
      goto LABEL_111;
    }
  }
  return v5;
}


/* ===== sub_196D0 @ 0x196d0 size=208 ===== */
int __fastcall sub_196D0(int a1, char *a2, char *a3, int a4, int *a5, unsigned int a6)
{
  int v9; // r5
  int v10; // r0
  bool v11; // zf
  int v12; // r1
  int result; // r0
  int v14; // r7
  int v15; // r2
  _DWORD *i; // r5
  int v17; // r6
  signed int v18; // r0

  v9 = sub_31AB0(a1, a2);
  v10 = sub_31AB0(a1, a3);
  v11 = v9 == 0;
  v12 = v10;
  result = 0;
  if ( v9 )
    v11 = v12 == 0;
  if ( !v11 && a6 >= 0xC )
  {
    v14 = v9 + 8;
    v15 = (a6 >> 2) - 2;
    for ( i = (_DWORD *)(v9 + 8); *i != v12; ++i )
    {
      v14 += 4;
      if ( !--v15 )
        return result;
    }
    v17 = v12;
    v18 = sysconf(39);
    if ( v18 < 1 )
    {
      return 0;
    }
    else
    {
      v11 = mprotect((void *)(-v18 & v14), v18, 3) == 0;
      result = 0;
      if ( v11 )
      {
        *a5 = v17;
        __dmb(0xBu);
        *i = a4;
        return 1;
      }
    }
  }
  return result;
}


/* ===== sub_197A0 @ 0x197a0 size=104 ===== */
int __fastcall sub_197A0(int a1)
{
  int v1; // r5
  char v2; // r2
  bool v3; // zf
  char v4; // r6
  int result; // r0

  v1 = dword_94A10;
  __dmb(0xBu);
  v2 = dword_49CBC;
  __dmb(0xBu);
  v3 = (v2 & 1) == 0;
  if ( (v2 & 1) != 0 )
    v3 = v1 == 0;
  if ( v3 )
    return off_498C0();
  v4 = *(_BYTE *)(a1 + v1);
  *(_BYTE *)(a1 + v1) = 1;
  result = off_498C0();
  *(_BYTE *)(a1 + v1) = v4;
  return result;
}


/* ===== sub_19818 @ 0x19818 size=132 ===== */
int __fastcall sub_19818(int a1, const char **a2, int a3, int a4, int a5)
{
  int v5; // r4
  int v6; // r5
  int v7; // r6
  int v8; // r7
  int v9; // r11
  int v10; // r4
  int v11; // r5
  const char **v12; // r6
  int v13; // r7
  int v14; // r3

  if ( a2 )
  {
    *(&a5 - 6) = v5;
    *(&a5 - 5) = v6;
    *(&a5 - 4) = v7;
    *(&a5 - 3) = v8;
    *(&a5 - 2) = v9;
    v10 = a3 - a1;
    if ( (unsigned int)(a3 - a1 - 1) <= 0xFE )
    {
      if ( *a2 )
      {
        v11 = a1;
        v12 = a2;
        v13 = a3;
        v14 = strcmp(*a2, "button.sprint");
        a2 = v12;
        a3 = v13;
        a1 = v11;
        if ( !v14 )
        {
          __dmb(0xBu);
          dword_94A10 = v10;
        }
      }
    }
  }
  return off_498C4(a1, a2, a3);
}


/* ===== sub_198A8 @ 0x198a8 size=516 ===== */
_DWORD *__fastcall sub_198A8(_DWORD *a1)
{
  int v2; // r8
  int v3; // r6
  int *v4; // r9
  int v5; // r10
  int (__fastcall *v6)(_DWORD *); // r1
  bool v7; // zf
  int v8; // r0
  int v9; // r1
  bool v10; // zf
  bool v11; // cf
  __int64 v12; // r2
  unsigned int v13; // r0
  _DWORD *result; // r0
  bool v15; // zf
  unsigned int v16; // r1
  __int64 v17; // [sp+4h] [bp-2Ch]
  int v18; // [sp+Ch] [bp-24h] BYREF
  int v19; // [sp+10h] [bp-20h]

  __dmb(0xBu);
  v2 = 0;
  dword_94A14 = (int)a1;
  v17 = 0;
  do
  {
    v3 = dword_72938[6 * v2];
    __dmb(0xBu);
    if ( v3 )
    {
      v4 = &dword_72938[6 * v2];
      v5 = v4[4];
      if ( v5 == pthread_self() )
      {
        v7 = a1 == 0;
        if ( a1 )
        {
          v6 = (int (__fastcall *)(_DWORD *))off_49A5C;
          v7 = off_49A5C == 0;
        }
        if ( v7 || (v8 = v6(a1)) == 0 || v8 != v4[5] )
        {
          __dmb(0xBu);
          *v4 = 0;
          goto LABEL_3;
        }
        if ( !v17 )
        {
          clock_gettime(1, (struct timespec *)&v18);
          LODWORD(v17) = (unsigned __int64)(1000LL * v18 + v19 / 1000000) >> 32;
          HIDWORD(v17) = 1000 * v18 + v19 / 1000000;
        }
        if ( !*((_QWORD *)v4 + 1) )
        {
          v11 = __CFADD__(HIDWORD(v17), 3000);
          LODWORD(v12) = HIDWORD(v17) + 3000;
          goto LABEL_21;
        }
        if ( __PAIR64__(v17, HIDWORD(v17)) < *((_QWORD *)v4 + 1) )
          goto LABEL_3;
        v9 = a1[12];
        v10 = v9 == v3;
        if ( v9 != v3 )
          v10 = a1[10] == v3;
        if ( v10 || a1[11] == v3 )
        {
          v11 = __CFADD__(HIDWORD(v17), 1000);
          LODWORD(v12) = HIDWORD(v17) + 1000;
LABEL_21:
          HIDWORD(v12) = v11 + (_DWORD)v17;
          *((_QWORD *)v4 + 1) = v12;
          goto LABEL_3;
        }
        __dmb(0xBu);
        do
          v13 = __ldrex((unsigned int *)v4);
        while ( __strex(0, (unsigned int *)v4) );
        __dmb(0xBu);
        if ( v13 == v3 && off_49A4C )
          off_49A4C(v3);
      }
    }
LABEL_3:
    ++v2;
  }
  while ( v2 != 8 );
  result = (_DWORD *)off_498C8(a1);
  if ( result )
  {
    v15 = dword_49A44 == 0;
    if ( dword_49A44 )
      v15 = *result == dword_49A44;
    if ( !v15 )
    {
      do
        v16 = __ldrex((unsigned int *)&dword_51DCC);
      while ( __strex(v16 + 1, (unsigned int *)&dword_51DCC) );
      return 0;
    }
  }
  return result;
}


/* ===== sub_19AC8 @ 0x19ac8 size=5852 ===== */
unsigned int __fastcall sub_19AC8(int a1, int a2, unsigned int *a3, int a4)
{
  int *v8; // r9
  bool v9; // zf
  char v10; // r1
  int v11; // r10
  __int16 v12; // r0
  int v13; // r0
  unsigned int result; // r0
  int v15; // r10
  __int64 v16; // r4
  unsigned int v17; // r6
  int v18; // r0
  int v19; // r1
  float v20; // s22
  float v21; // s18
  int v22; // r0
  float v23; // s2
  float v24; // r0
  float v25; // s0
  float v26; // s20
  float v27; // s24
  float v28; // s26
  int v29; // r7
  int v30; // r4
  int v31; // r1
  float v32; // r2
  float v33; // s2
  float v34; // r1
  float v35; // r0
  float v36; // s2
  _BOOL4 v37; // r4
  float v38; // s18
  unsigned int *v39; // r6
  unsigned int v40; // r0
  unsigned int v41; // r1
  bool v42; // zf
  float v43; // s2
  bool v44; // zf
  _BOOL4 v45; // r12
  _BOOL4 v46; // r10
  int v47; // r4
  int v48; // r0
  int v49; // r12
  float v50; // r0
  float v51; // s1
  float v52; // s0
  float v53; // s2
  float v54; // s0
  unsigned int v55; // r5
  unsigned int v56; // r3
  unsigned int v57; // r0
  int v58; // r1
  int v59; // r7
  int v60; // lr
  unsigned int v61; // r0
  __int64 *v62; // r4
  int v63; // r10
  unsigned int v64; // r1
  int v65; // r6
  int v66; // r0
  int v67; // r2
  int v68; // r0
  int v69; // r0
  unsigned int v70; // r2
  unsigned int v71; // r1
  int v72; // r3
  bool v73; // zf
  int v74; // r3
  int v75; // r12
  float v76; // s0
  float v77; // s0
  unsigned int v78; // r1
  __int64 v79; // d17
  __int64 v80; // d18
  float v81; // s2
  float *v82; // r0
  float v83; // s14
  float v84; // s23
  float v85; // s6
  int v86; // r0
  unsigned int v87; // r2
  int v88; // r0
  char v89; // r0
  int *v90; // r0
  unsigned int v91; // r0
  unsigned int v92; // r2
  unsigned int v93; // r1
  float v94; // s0
  float v95; // s0
  int v96; // r0
  unsigned int v97; // r1
  float v98; // s0
  bool v99; // zf
  int v100; // r2
  float v101; // s4
  int v102; // r3
  unsigned int v103; // r4
  int v104; // r3
  int v105; // r4
  unsigned int v106; // r1
  int v107; // r7
  int v108; // r3
  __int16 v109; // r5
  unsigned int v110; // r6
  unsigned int v111; // r3
  unsigned int v112; // r0
  bool v113; // cc
  unsigned int v114; // r0
  int v115; // r7
  int v116; // r2
  unsigned int v117; // r2
  bool v118; // cf
  int v119; // r7
  int v120; // r3
  bool v121; // zf
  int v122; // r3
  _BOOL4 v123; // r2
  int v124; // r0
  float *v125; // r12
  unsigned int *v126; // r2
  int *v127; // r7
  bool v128; // zf
  char v129; // r1
  int v130; // r5
  int v131; // r0
  unsigned int v132; // r5
  char v133; // r1
  __int16 v134; // r1
  int v135; // r1
  bool v136; // zf
  int v137; // r3
  unsigned int v138; // r7
  int v139; // r5
  bool v140; // zf
  unsigned int v141; // r4
  unsigned int v142; // r1
  int i; // r3
  _DWORD *v144; // r7
  int v145; // r6
  float *v146; // r6
  bool v147; // zf
  double v148; // d9
  double v149; // d10
  int v150; // r0
  double v151; // d9
  int *v152; // r2
  int v153; // r9
  float *v154; // r12
  int *v155; // r10
  int v156; // r6
  int v157; // r0
  float *v158; // r7
  bool v159; // zf
  float *v160; // r0
  int v161; // r0
  int v162; // r1
  float v163; // s0
  float v164; // s0
  float v165; // s0
  int v166; // r1
  float v167; // s2
  int v168; // r6
  bool v169; // zf
  int v170; // r10
  bool v171; // zf
  bool v172; // zf
  int v173; // r0
  int v174; // r0
  int v175; // r6
  int v176; // s0
  int v177; // r0
  int v178; // r0
  int v179; // r0
  int v180; // r0
  int v181; // r0
  int v182; // [sp+4h] [bp-174h]
  _BOOL4 v183; // [sp+10h] [bp-168h]
  unsigned int v184; // [sp+14h] [bp-164h]
  int v185; // [sp+18h] [bp-160h]
  int v186; // [sp+18h] [bp-160h]
  bool v187; // [sp+1Ch] [bp-15Ch]
  int v188; // [sp+20h] [bp-158h]
  float *v189; // [sp+20h] [bp-158h]
  int v190; // [sp+24h] [bp-154h]
  int v191; // [sp+28h] [bp-150h]
  int *v192; // [sp+28h] [bp-150h]
  unsigned int *v193; // [sp+2Ch] [bp-14Ch]
  unsigned int v194; // [sp+2Ch] [bp-14Ch]
  __int64 v195; // [sp+30h] [bp-148h] BYREF
  __int64 v196; // [sp+38h] [bp-140h]
  __int64 v197; // [sp+40h] [bp-138h]
  float v198; // [sp+48h] [bp-130h] BYREF
  float v199; // [sp+4Ch] [bp-12Ch]
  float v200; // [sp+50h] [bp-128h]
  float v201; // [sp+54h] [bp-124h]
  _BYTE v202[128]; // [sp+58h] [bp-120h] BYREF
  _BYTE v203[32]; // [sp+D8h] [bp-A0h] BYREF
  float v204[4]; // [sp+FCh] [bp-7Ch] BYREF
  int v205; // [sp+10Ch] [bp-6Ch] BYREF
  int v206; // [sp+110h] [bp-68h]

  if ( dword_94D40[0] == a1 )
  {
    v8 = dword_94D40;
  }
  else
  {
    v8 = &dword_95150;
    if ( dword_95150 != a1 )
    {
      v8 = &dword_95560;
      v9 = dword_95560 == a1;
      if ( dword_95560 != a1 )
      {
        v8 = &dword_95970;
        v9 = dword_95970 == a1;
      }
      if ( !v9 )
      {
        v8 = &dword_95D80;
        if ( dword_95D80 != a1 )
        {
          v8 = &dword_96190;
          if ( dword_96190 != a1 )
          {
            v8 = &dword_965A0;
            if ( dword_965A0 != a1 )
            {
              v8 = &dword_969B0;
              if ( dword_969B0 != a1 )
              {
                v10 = dword_96DC0++;
                v11 = 65 * (v10 & 7);
                v8 = &dword_94D40[260 * (v10 & 7)];
                sub_40484((int)(v8 + 2), 0x408u);
                dword_94D40[4 * v11] = a1;
                v8[1] = -1;
              }
            }
          }
        }
      }
    }
  }
  v12 = dword_49CBC;
  __dmb(0xBu);
  if ( (v12 & 0x100) != 0 || (v13 = dword_49580, __dmb(0xBu), v13) )
  {
    dword_496C4 = -1;
    dword_496C0 = -1;
    dword_49774 = 0;
    sub_40484((int)(v8 + 2), 0x408u);
    *v8 = a1;
    v8[1] = -1;
    return off_498CC(a1, a2, a3, a4);
  }
  v188 = a4;
  v190 = a2;
  v15 = dword_94A14;
  __dmb(0xBu);
  v193 = a3;
  sub_2727C(v15, a3);
  v16 = *(_QWORD *)(a1 + 48);
  v17 = v16 - 1;
  if ( v8[2] && v17 <= 2 && HIDWORD(v16) == v8[1] )
  {
    v18 = v8[3];
    v19 = 0;
    if ( HIDWORD(v16) <= 0x1F )
    {
      v19 = *((_DWORD *)&dword_51DEC + HIDWORD(v16));
      __dmb(0xBu);
    }
    if ( v18 != v19 )
      *(_DWORD *)(a1 + 52) = -1;
  }
  v20 = 0.0;
  v21 = 0.0;
  v22 = dword_49640;
  __dmb(0xBu);
  v23 = *(float *)&v22;
  v24 = *(float *)&dword_4967C;
  __dmb(0xBu);
  v25 = 0.0;
  v26 = v24;
  if ( v23 <= 0.08 )
    v25 = v23;
  if ( v23 > 0.001 )
    v21 = v25;
  if ( v15 )
  {
    if ( v24 >= 0.5 || (v27 = 0.0, v28 = 0.0, v21 > 0.0) )
    {
      v29 = 0;
      v30 = 0;
      if ( off_49A18 )
        v30 = off_49A18(v15);
      if ( off_49A1C )
        v29 = off_49A1C(v15);
      v28 = 0.0;
      v31 = dword_728F4;
      __dmb(0xBu);
      v32 = *(float *)&dword_728F8;
      __dmb(0xBu);
      v33 = *(float *)&v31;
      v34 = *(float *)&dword_728FC;
      __dmb(0xBu);
      v35 = *(float *)&dword_72900;
      __dmb(0xBu);
      v20 = v32 - v33;
      if ( v30 > 64 )
        v20 = (float)(unsigned int)v30;
      v27 = v35 - v34;
      if ( v29 > 64 )
        v27 = (float)(unsigned int)v29;
      v36 = 0.0;
      if ( v20 > 200.0 )
        v36 = v21 * v20;
      if ( v21 > 0.0 )
        v28 = v36;
    }
  }
  else
  {
    v27 = 0.0;
    v28 = 0.0;
  }
  v37 = 0;
  v38 = *(float *)(a1 + 64);
  if ( v193 && v17 <= 2 )
  {
    v39 = v193;
    if ( *(int *)(a1 + 52) >= 0 )
    {
      v40 = *v193;
      if ( *v193 )
      {
        v41 = v193[1];
        if ( v41 - v40 <= 0x300 && !((v41 - v40) % 0x18) && v40 < v41 )
        {
          do
          {
            v42 = *(_DWORD *)v40 == HIDWORD(v16);
            if ( *(_DWORD *)v40 == HIDWORD(v16) )
              v42 = *(_DWORD *)(v40 + 20) == 2;
            if ( v42 )
            {
              v43 = fabsf(*(float *)(a1 + 40))
                  * sqrtf(
                      (float)((float)(*(float *)(v40 + 12) - *(float *)(a1 + 76))
                            * (float)(*(float *)(v40 + 12) - *(float *)(a1 + 76)))
                    + (float)((float)(*(float *)(v40 + 8) - *(float *)(a1 + 72))
                            * (float)(*(float *)(v40 + 8) - *(float *)(a1 + 72))));
              v37 = (LODWORD(v43) & 0x7FFFFFFFu) < 0x7F800000
                 && (LODWORD(v38) & 0x7FFFFFFFu) < 0x7F800000
                 && v43 > 200.0;
            }
            v40 += 24;
          }
          while ( v40 < v41 );
          LOBYTE(v37) = v37;
        }
      }
    }
  }
  else
  {
    v39 = v193;
  }
  v187 = v37;
  memset(v203, 0, sizeof(v203));
  memset(v202, 0, sizeof(v202));
  if ( !v15 )
    goto LABEL_64;
  v44 = v39 == 0;
  if ( v39 )
    v44 = byte_49A30 == 0;
  if ( v44 )
  {
LABEL_64:
    v45 = 0;
    if ( !v39 )
    {
      v46 = 1;
      v47 = 0;
      goto LABEL_197;
    }
  }
  else
  {
    v48 = sub_28A54(v15, &v198);
    v49 = v48;
    if ( v48 )
    {
      v50 = *(float *)&dword_49604;
      __dmb(0xBu);
      v51 = v198 + v199;
      v52 = 1.0;
      if ( v50 <= 2.0 )
        v52 = v50;
      v53 = 1.0;
      if ( v50 >= 0.5 )
        v53 = v52;
      v54 = (float)(v200 + v201) * 0.5;
      v198 = (float)(v51 * 0.5) + (float)((float)(v198 - (float)(v51 * 0.5)) * v53);
      v199 = (float)(v51 * 0.5) + (float)((float)(v199 - (float)(v51 * 0.5)) * v53);
      if ( v53 > 1.0 )
        v54 = v201;
      v201 = v54 + (float)((float)(v201 - v54) * v53);
      v200 = v54 + (float)((float)(v200 - v54) * v53);
    }
    v45 = v49 != 0;
  }
  v55 = *v39;
  v46 = 1;
  v47 = 0;
  if ( *v39 )
  {
    v56 = v39[1];
    v57 = v56 - v55;
    if ( v56 >= v55 && v57 <= 0x300 && !(v57 % 0x18) )
    {
      v58 = -1;
      if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 2 )
        v58 = *(_DWORD *)(a1 + 52);
      if ( v55 < v56 )
      {
        v191 = v58;
        v59 = 0;
        v60 = 0;
        v182 = 0;
        v183 = v45;
        v184 = v39[1];
        while ( 1 )
        {
          v62 = (__int64 *)(v55 + v59);
          v61 = *(_DWORD *)(v55 + v59);
          if ( v61 <= 0x1F )
          {
            v63 = *((_DWORD *)&dword_51DEC + v61);
            __dmb(0xBu);
            if ( v63 )
              break;
          }
LABEL_86:
          v59 += 24;
          if ( v55 + v59 >= v56 )
          {
            v47 = v182;
            v46 = v60 == 0;
            goto LABEL_197;
          }
        }
        v64 = *(_DWORD *)v62;
        v65 = 0;
        v66 = 0;
        if ( *(_DWORD *)v62 <= 0x1Fu
          && (v67 = *((_DWORD *)&dword_94B98 + v64), v66 = 0, v67)
          && (v68 = *((_DWORD *)&dword_51DEC + v64), __dmb(0xBu), v9 = v67 == v68, v66 = 0, v9)
          && (v66 = *((unsigned __int8 *)&byte_94C18 + v64), v66 == 2) )
        {
          v69 = 1;
          if ( *(_DWORD *)(v55 + v59 + 20) )
            goto LABEL_169;
        }
        else if ( v45 )
        {
          v70 = *(_DWORD *)v62;
          if ( *((_DWORD *)&dword_94A18 + *(_DWORD *)v62) != v63 )
          {
            v71 = v55 + v59;
            v72 = *(_DWORD *)(v55 + v59 + 16);
            v73 = v72 == 0;
            if ( !v72 )
              v73 = *(_DWORD *)(v71 + 20) == 0;
            if ( !v73 )
            {
              *((_DWORD *)&dword_94A98 + v70) = 0;
              *((_DWORD *)&dword_94A18 + v70) = v63;
              if ( v70 != v191 )
              {
                if ( v70 <= 0x1F
                  && (v74 = *((_DWORD *)&dword_94B98 + v70)) != 0
                  && (v75 = *((_DWORD *)&dword_51DEC + v70), __dmb(0xBu), v9 = v74 == v75, v45 = v183, v9)
                  && (unsigned int)*((unsigned __int8 *)&byte_94C18 + v70) - 3 > 0xFFFFFFFD
                  || (v76 = *(float *)(v71 + 8), v76 >= v198)
                  && v76 <= v199
                  && (v77 = *(float *)(v71 + 12), v77 >= v200)
                  && v77 <= v201 )
                {
                  *((_DWORD *)&dword_94B18 + *(_DWORD *)v62) = v63;
                }
              }
            }
          }
          v78 = *(_DWORD *)v62;
          v185 = v60;
          if ( *((_DWORD *)&dword_94B18 + *(_DWORD *)v62) == v63 && v78 != v191 )
          {
            v79 = v62[1];
            v80 = v62[2];
            v195 = *v62;
            v196 = v79;
            v197 = v80;
            v81 = (float)(v201 - v200) * 0.15;
            if ( v81 < 5.0 )
              v81 = 5.0;
            if ( v66 == 1 )
            {
              v82 = (float *)((char *)&unk_96F08 + 12 * v78);
              v83 = v82[2];
              v84 = *v82 + (float)((float)(*(float *)(v55 + v59 + 8) - *v82) / v83);
              v85 = v82[1] + (float)((float)(*(float *)(v55 + v59 + 12) - v82[1]) / v83);
              *(float *)&v196 = v84;
              *((float *)&v196 + 1) = v85;
            }
            else
            {
              v84 = *(float *)&v196;
            }
            if ( (LODWORD(v84) & 0x7FFFFFFFu) <= 0x7F7FFFFF
              && (HIDWORD(v196) & 0x7FFFFFFFu) <= 0x7F7FFFFF
              && v84 >= (float)(v198 - v81)
              && v84 <= (float)(v81 + v199)
              && *((float *)&v196 + 1) >= (float)(v200 - v81)
              && *((float *)&v196 + 1) <= (float)(v201 + v81)
              || sub_27C00(&v195) )
            {
              if ( *(_DWORD *)(v55 + v59 + 20) )
              {
                v69 = 1;
                v65 = 0;
                v45 = v183;
                v56 = v184;
                v60 = v185;
                goto LABEL_169;
              }
              v78 = *(_DWORD *)v62;
            }
            else
            {
              v78 = *(_DWORD *)v62;
              v86 = *((_DWORD *)&dword_94B98 + *(_DWORD *)v62);
              *((_DWORD *)&dword_94A98 + *(_DWORD *)v62) = v63;
              *((_DWORD *)&dword_94B18 + v78) = 0;
              if ( v86 == v63 )
                *((_BYTE *)&byte_94C18 + v78) = 0;
              v87 = v55 + v59;
              v88 = HIDWORD(v196);
              *(float *)(v87 + 8) = v84;
              *(_DWORD *)(v87 + 12) = v88;
            }
            v45 = v183;
          }
          v56 = v184;
          v65 = 0;
          if ( *((_DWORD *)&dword_94A98 + v78) == v63 )
          {
            v60 = v185;
            if ( v191 < 0 || v191 == v78 )
              v65 = *(_DWORD *)(v55 + v59 + 20) == 1;
          }
          else
          {
            v60 = v185;
          }
        }
        v89 = dword_49CBC;
        __dmb(0xBu);
        if ( (v89 & 8) != 0 && *(_DWORD *)v62 != v191 && (v90 = &v8[8 * *(_DWORD *)v62 + 4], v90[1]) && *v90 == v63 )
        {
          v69 = *(_DWORD *)(v55 + v59 + 20);
          if ( v69 )
          {
            v69 = 1;
            goto LABEL_169;
          }
        }
        else
        {
          v69 = 0;
        }
        if ( v28 <= 0.0 )
        {
LABEL_169:
          if ( v26 < 0.5 )
            goto LABEL_191;
          v97 = v55 + v59;
          if ( v65 | (*(_DWORD *)(v55 + v59 + 20) == 2) )
          {
            if ( v20 <= 64.0 || v27 <= 64.0 )
              goto LABEL_191;
          }
          else if ( !*(_DWORD *)(v97 + 16) || v20 <= 64.0 || v27 <= 64.0 )
          {
LABEL_191:
            if ( (v65 | v69) == 1 )
            {
              if ( (unsigned int)(-1431655765 * (v59 >> 3)) <= 0x1F )
              {
                v60 = 1;
                v203[-1431655765 * (v59 >> 3)] = 1;
                v106 = v55 + v59;
                if ( v65 )
                  v65 = 2;
                *(_DWORD *)&v202[-1431655764 * (v59 >> 3)] = *(_DWORD *)(v106 + 20);
                v56 = v184;
                *(_DWORD *)(v106 + 20) = v65;
              }
            }
            else if ( v60 )
            {
              v60 = 1;
              if ( (unsigned int)(-1431655765 * (v59 >> 3)) <= 0x1F )
                v203[-1431655765 * (v59 >> 3)] = 0;
            }
            else
            {
              v60 = 0;
            }
            goto LABEL_86;
          }
          v98 = *(float *)(v97 + 8);
          if ( (LODWORD(v98) & 0x7FFFFFFFu) <= 0x7F7FFFFF && (*(_DWORD *)(v97 + 12) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
          {
            v99 = *(_DWORD *)v62 == v191;
            if ( *(_DWORD *)v62 != v191 )
              v99 = v182 == 0;
            if ( v99 )
            {
              v100 = 10000;
              v101 = (float)((float)(*(float *)(v97 + 12) / v27) * 10000.0) + 0.5;
              v102 = (int)(float)((float)((float)(v98 / v20) * 10000.0) + 0.5);
              if ( (int)v101 < 10000 )
                v100 = (int)v101;
              if ( (int)(float)((float)((float)(v98 / v20) * 10000.0) + 0.5) >= 10000 )
                v102 = 10000;
              v103 = 0x80000000;
              v104 = v102 & ~(v102 >> 31);
              if ( v69 )
                v103 = -1073741824;
              v105 = v104 | v103;
              v56 = v184;
              if ( (int)v101 >= 0 )
                v105 |= v100 << 15;
              v182 = v105;
            }
          }
          goto LABEL_191;
        }
        v91 = *(_DWORD *)v62;
        if ( *((_DWORD *)&dword_94C38 + *(_DWORD *)v62) == v63
          || (v93 = v55 + v59, !*(_DWORD *)(v55 + v59 + 16)) && *(_DWORD *)(v93 + 20) != 2 )
        {
          v92 = *(_DWORD *)v62;
          goto LABEL_167;
        }
        *((_DWORD *)&dword_94C38 + v91) = v63;
        v92 = v191;
        if ( v91 != v191 )
        {
          v94 = *(float *)(v93 + 8);
          v186 = v60;
          if ( (LODWORD(v94) & 0x7FFFFFFFu) > 0x7F7FFFFF || v94 >= v28 && v94 <= (float)(v20 - v28) )
          {
            v92 = v91;
LABEL_166:
            v60 = v186;
            goto LABEL_167;
          }
          if ( !v45 || v94 < v198 || v94 > v199 || (v95 = *(float *)(v93 + 12), v95 < v200) || (v92 = v91, v95 > v201) )
          {
            v96 = sub_27C00(v55 + v59);
            v92 = *(_DWORD *)v62;
            if ( !v96 )
              *((_DWORD *)&dword_94CB8 + v92) = v63;
            v45 = v183;
            v56 = v184;
            goto LABEL_166;
          }
        }
LABEL_167:
        v69 = 0;
        if ( *((_DWORD *)&dword_94CB8 + v92) == v63 )
          v69 = *(_DWORD *)(v55 + v59 + 20) != 0;
        goto LABEL_169;
      }
    }
  }
LABEL_197:
  if ( v26 >= 0.5 )
    dword_49CC4 = v47;
  v107 = *(__int16 *)(a1 + 36);
  v108 = *(_DWORD *)(a1 + 48);
  v109 = *(_WORD *)(a1 + 34);
  dword_496D8 = v109;
  dword_496DC = v107;
  if ( v108 == 1 && ((int (*)(void))sub_27EAC)() )
    *(_WORD *)(a1 + 34) = v107;
  byte_94D38 = 1;
  v110 = (unsigned int)v193;
  off_498CC(a1, v190, v193, v188);
  *(_WORD *)(a1 + 34) = v109;
  byte_94D38 = 0;
  if ( v193 != 0 && !v46 )
  {
    v112 = *v193;
    v113 = *v193 != 0;
    if ( *v193 )
    {
      v110 = v193[1];
      v111 = v110 - v112;
      v113 = v110 > v112;
    }
    if ( v113 && v111 <= 0x300 && !(v111 % 0x18) )
    {
      v137 = 0;
      do
      {
        v138 = -1431655765 * (v137 >> 3);
        if ( v138 > 0x1F )
          break;
        v139 = (unsigned __int8)v203[-1431655765 * (v137 >> 3)];
        v140 = v139 == 0;
        if ( v203[-1431655765 * (v137 >> 3)] )
        {
          v139 = v112 + v137;
          v138 = *(_DWORD *)&v202[-1431655764 * (v137 >> 3)];
        }
        v137 += 24;
        if ( !v140 )
          *(_DWORD *)(v139 + 20) = v138;
      }
      while ( v112 + v137 < v110 );
    }
  }
  v114 = *(_DWORD *)(a1 + 52);
  v115 = *(_DWORD *)(a1 + 48);
  if ( v114 <= 0x1F && v115 == 1 )
  {
    v115 = 1;
    v116 = *((_DWORD *)&dword_51DEC + v114);
    __dmb(0xBu);
    if ( v116 )
    {
      if ( *((_DWORD *)&dword_94A98 + v114) == v116 )
      {
        v115 = 3;
        *(_DWORD *)(a1 + 48) = 3;
      }
    }
  }
  v117 = v115 - 1;
  v118 = (unsigned int)(v115 - 1) >= 3;
  v119 = 0;
  v120 = v187 && !v118;
  v121 = v120 == 1;
  if ( v120 == 1 )
    v121 = v114 == v8[1];
  v122 = 0;
  if ( v121 )
    *(float *)(a1 + 64) = v38 + 200.0;
  v8[1] = v114;
  v123 = v117 < 3;
  if ( v114 < 0x20 )
    v122 = 1;
  v8[2] = v122 & v123;
  if ( v114 <= 0x1F )
  {
    v119 = *((_DWORD *)&dword_51DEC + v114);
    __dmb(0xBu);
  }
  v8[3] = v119;
  v124 = dword_94A14;
  __dmb(0xBu);
  sub_27FF8(v124);
  result = (unsigned int)off_498BC;
  if ( off_498BC )
  {
    if ( dword_94D40[0] == a1 )
    {
      v126 = v193;
      v127 = dword_94D40;
    }
    else
    {
      v126 = v193;
      v127 = &dword_95150;
      if ( dword_95150 != a1 )
      {
        v127 = &dword_95560;
        v128 = dword_95560 == a1;
        if ( dword_95560 != a1 )
        {
          v127 = &dword_95970;
          v128 = dword_95970 == a1;
        }
        if ( !v128 )
        {
          v127 = &dword_95D80;
          if ( dword_95D80 != a1 )
          {
            v127 = &dword_96190;
            if ( dword_96190 != a1 )
            {
              v127 = &dword_965A0;
              if ( dword_965A0 != a1 )
              {
                v127 = &dword_969B0;
                if ( dword_969B0 != a1 )
                {
                  v129 = dword_96DC0++;
                  v130 = 65 * (v129 & 7);
                  v127 = &dword_94D40[260 * (v129 & 7)];
                  sub_40484((int)(v127 + 2), 0x408u);
                  v126 = v193;
                  dword_94D40[4 * v130] = a1;
                  v127[1] = -1;
                }
              }
            }
          }
        }
      }
    }
    v131 = *(_DWORD *)(a1 + 48);
    v132 = *(_DWORD *)(a1 + 52);
    v133 = dword_49CBC;
    __dmb(0xBu);
    if ( (v133 & 8) == 0 )
      return sub_40484((int)(v127 + 4), 0x400u);
    v134 = dword_49CBC;
    __dmb(0xBu);
    if ( (v134 & 0x100) != 0 )
      return sub_40484((int)(v127 + 4), 0x400u);
    v135 = dword_49580;
    __dmb(0xBu);
    if ( v135 )
      return sub_40484((int)(v127 + 4), 0x400u);
    v136 = v126 == 0;
    if ( v126 )
    {
      v125 = (float *)*v126;
      v136 = *v126 == 0;
    }
    if ( v136 )
      return sub_40484((int)(v127 + 4), 0x400u);
    v141 = v126[1];
    v142 = v141 - (_DWORD)v125;
    if ( v141 < (unsigned int)v125 || v142 > 0x300 || v142 % 0x18 || !*(_DWORD *)(a1 + 12) )
      return sub_40484((int)(v127 + 4), 0x400u);
    if ( (unsigned int)(v131 - 4) >= 0xFFFFFFFD && v132 < 0x20 )
    {
      v189 = v125;
      (*(void (__fastcall **)(__int64 *, int))(a1 + 16))(&v195, a1 + 4);
      result = clock_gettime(1, (struct timespec *)&v205);
      if ( result )
        return result;
      v148 = (double)v206 / 1000000000.0;
      v149 = (double)v205;
      result = 0;
      v194 = 0;
      if ( byte_49A30 == 1 )
      {
        v150 = dword_94A14;
        __dmb(0xBu);
        result = sub_27B3C(v150, v204) != 0;
        v194 = result;
      }
      v151 = v148 + v149;
      v152 = v127 + 4;
      v153 = 0;
      v154 = v189;
      v192 = v127 + 4;
      while ( 1 )
      {
        v155 = &v152[8 * v153];
        if ( v153 == v132 )
          goto LABEL_276;
        v156 = *((_DWORD *)&dword_51DEC + v153);
        __dmb(0xBu);
        v157 = v155[1];
        v158 = 0;
        v159 = v157 == 0;
        if ( v157 )
          v159 = *v155 == v156;
        if ( !v159 )
          v155[1] = 0;
        if ( (unsigned int)v154 < v141 )
        {
          v160 = v154;
          while ( *(_DWORD *)v160 != v153 )
          {
            v160 += 6;
            if ( (unsigned int)v160 >= v141 )
              goto LABEL_289;
          }
          v158 = v160;
        }
LABEL_289:
        if ( v156 )
        {
          result = *((_DWORD *)&dword_94CB8 + v153);
          if ( result == v156 )
            goto LABEL_276;
        }
        v161 = (int)v158;
        if ( v158 )
          v161 = 1;
        result = v161 & v194;
        if ( result == 1 )
        {
          result = *((_DWORD *)&dword_94B98 + v153);
          if ( result
            && (v162 = *((_DWORD *)&dword_51DEC + v153), __dmb(0xBu), result == v162)
            && (result = *((unsigned __int8 *)&byte_94C18 + v153) - 3, result > 0xFFFFFFFD)
            || (v163 = v158[2], v163 >= v204[0])
            && v163 <= v204[1]
            && (v164 = v158[3], v164 >= v204[2])
            && v164 <= v204[3] )
          {
LABEL_275:
            v152 = v192;
LABEL_276:
            v155[1] = 0;
            goto LABEL_277;
          }
        }
        else if ( !v158 )
        {
          goto LABEL_275;
        }
        result = sub_27C00(v158);
        if ( result )
        {
          v155[1] = 0;
        }
        else
        {
          v154 = v189;
          v152 = v192;
          if ( !v156
            || (result = *((_DWORD *)v158 + 5), result != 2)
            || (v165 = v158[2],
                v166 = 2139095039,
                result = LODWORD(v165) & 0x7FFFFFFF,
                (LODWORD(v165) & 0x7FFFFFFFu) > 0x7F7FFFFF)
            || (v167 = v158[3], result = LODWORD(v167) & 0x7FFFFFFF, (LODWORD(v167) & 0x7FFFFFFFu) > 0x7F7FFFFF)
            || v165 < *(float *)&v195
            || v165 > *((float *)&v195 + 1)
            || v167 < *(float *)&v196
            || v167 > *((float *)&v196 + 1) )
          {
            v155[1] = 0;
            goto LABEL_277;
          }
          result = v155[1];
          if ( result )
          {
            *((float *)v155 + 2) = v165;
            *((float *)v155 + 3) = v167;
          }
          else
          {
            *((double *)v155 + 3) = v151;
            v155[4] = 0;
            v155[5] = 0;
            *v155 = v156;
            *((float *)v155 + 2) = v165;
            *((float *)v155 + 3) = v167;
            v155[1] = 1;
            v168 = dword_94A14;
            __dmb(0xBu);
            v169 = v168 == 0;
            if ( v168 )
            {
              v166 = (int)off_498D0;
              v169 = off_498D0 == 0;
            }
            if ( v169 )
              goto LABEL_328;
            v170 = ((int (__fastcall *)(int))v166)(v168);
            v171 = off_49BC8 == 0;
            if ( off_49BC8 )
              v171 = v170 == 0;
            if ( v171 || !sub_28F24(v170, 100) )
              goto LABEL_328;
            v172 = dword_49774 == 0;
            if ( dword_49774 )
              v172 = off_498D4 == 0;
            if ( v172 || !sub_28F24(dword_49774, 288) || off_49CB0 && off_49CB0(v168) && !off_49BC8() )
            {
LABEL_328:
              v9 = ((int (*)(void))sub_27EAC)() == 0;
              v173 = 36;
              if ( v9 )
                v173 = 34;
              v174 = off_498BC(v190, *(__int16 *)(a1 + v173), 2);
              result = sub_290F0(v174);
            }
            else
            {
              v175 = *(_DWORD *)(v170 + 92);
              v176 = (int)(float)(v158[2] + 0.5);
              v177 = (int)(float)(v158[3] + 0.5);
              if ( v177 >= 0x7FFF )
                v177 = 0x7FFF;
              if ( v177 <= -32767 )
                LOWORD(v177) = -32767;
              *(_WORD *)(v170 + 94) = v177;
              v178 = v176;
              if ( v176 >= 0x7FFF )
                v178 = 0x7FFF;
              if ( v178 <= -32767 )
                LOWORD(v178) = -32767;
              *(_WORD *)(v170 + 92) = v178;
              v179 = off_498D4(dword_49774, 0);
              v9 = sub_27EAC(v179) == 0;
              v180 = 36;
              if ( v9 )
                v180 = 34;
              v181 = off_498BC(v190, *(__int16 *)(a1 + v180), 2);
              result = sub_290F0(v181);
              *(_DWORD *)(v170 + 92) = v175;
            }
          }
          v158[5] = 0.0;
        }
        v154 = v189;
        v152 = v192;
LABEL_277:
        if ( ++v153 == 32 )
          return result;
      }
    }
    result = (unsigned int)(v127 + 4);
    for ( i = 0; i != 32; ++i )
    {
      v144 = (_DWORD *)(result + 32 * i);
      if ( v144[1] )
      {
        v145 = *((_DWORD *)&dword_51DEC + i);
        __dmb(0xBu);
        if ( v145 && *v144 == v145 && (unsigned int)v125 < v141 )
        {
          v146 = v125;
          while ( 1 )
          {
            v147 = *(_DWORD *)v146 == i;
            if ( *(_DWORD *)v146 == i )
              v147 = *((_DWORD *)v146 + 5) == 2;
            if ( v147 )
              break;
            v146 += 6;
            if ( (unsigned int)v146 >= v141 )
              goto LABEL_259;
          }
          v146[5] = 0.0;
        }
        else
        {
LABEL_259:
          v144[1] = 0;
        }
      }
    }
  }
  return result;
}


/* ===== sub_1B294 @ 0x1b294 size=144 ===== */
unsigned int __fastcall sub_1B294(unsigned int result)
{
  char v1; // r3
  float v2; // r3
  float v3; // s0
  unsigned int v4; // r3
  float v5; // s2
  bool v6; // zf

  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_498D8();
  v2 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x1000) == 0;
    if ( v6 )
      return off_498D8();
  }
  if ( (((result >> 4) ^ (result >> 9) ^ (result >> 15)) & 3) == 0 )
    return off_498D8();
  return result;
}


/* ===== sub_1B334 @ 0x1b334 size=144 ===== */
unsigned int __fastcall sub_1B334(unsigned int result)
{
  char v1; // r3
  float v2; // r3
  float v3; // s0
  unsigned int v4; // r3
  float v5; // s2
  bool v6; // zf

  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_498DC();
  v2 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x1000) == 0;
    if ( v6 )
      return off_498DC();
  }
  if ( (((result >> 4) ^ (result >> 9) ^ (result >> 15)) & 3) == 0 )
    return off_498DC();
  return result;
}


/* ===== sub_1B3D4 @ 0x1b3d4 size=144 ===== */
unsigned int __fastcall sub_1B3D4(unsigned int result)
{
  char v1; // r3
  float v2; // r3
  float v3; // s0
  unsigned int v4; // r3
  float v5; // s2
  bool v6; // zf

  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_498E0();
  v2 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x1000) == 0;
    if ( v6 )
      return off_498E0();
  }
  if ( (((result >> 4) ^ (result >> 9) ^ (result >> 15)) & 3) == 0 )
    return off_498E0();
  return result;
}


/* ===== sub_1B474 @ 0x1b474 size=216 ===== */
int sub_1B474()
{
  int result; // r0
  unsigned int v1; // r2
  int v2; // lr
  bool v3; // cc
  float v4; // r1
  int v5; // r1

  result = off_498E8();
  v3 = dword_498E4 != 0;
  if ( dword_498E4 )
  {
    v1 = v2 & 0xFFFFFFFE;
    v3 = (v2 & 0xFFFFFFFE) > dword_498E4;
  }
  if ( v3 && v1 - dword_498E4 - 15216293 <= 0x37A && result >= 1 )
  {
    v4 = *(float *)&dword_495B4;
    __dmb(0xBu);
    if ( v4 >= 0.5 && v4 <= 1.5 && (v4 < 0.995 || v4 > 1.005) )
    {
      v5 = (int)(float)((float)((float)(unsigned int)result * v4) + 0.5);
      if ( v5 <= 0 )
        return result;
      return v5;
    }
  }
  return result;
}


/* ===== sub_1B560 @ 0x1b560 size=88 ===== */
int __fastcall sub_1B560(int a1)
{
  char v1; // r3
  int result; // r0
  _QWORD *v3; // r4
  __int64 v4; // r6

  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 0x10) == 0 )
    return off_498EC();
  v3 = (_QWORD *)(a1 + 3624);
  v4 = *(_QWORD *)(a1 + 3624);
  *(_DWORD *)(a1 + 3624) = 1065353216;
  *(_DWORD *)(a1 + 3628) = 1065353216;
  result = off_498EC();
  *v3 = v4;
  return result;
}


/* ===== sub_1B5C4 @ 0x1b5c4 size=84 ===== */
int __fastcall sub_1B5C4(int a1, int a2, int a3, int a4)
{
  if ( sub_29188() )
    return a1;
  else
    return off_498F0(a1, a2, a3, a4);
}


/* ===== sub_1B61C @ 0x1b61c size=56 ===== */
int __fastcall sub_1B61C(int a1, int a2)
{
  if ( sub_29188() )
    return a1;
  else
    return off_498F4(a1, a2);
}


/* ===== sub_1B658 @ 0x1b658 size=48 ===== */
int sub_1B658()
{
  char v0; // r3
  int result; // r0

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 0x20) == 0 )
    return off_498F8();
  return result;
}


/* ===== sub_1B690 @ 0x1b690 size=2972 ===== */
int __fastcall sub_1B690(int a1, _DWORD *a2, float a3, float a4, float a5)
{
  __int16 v5; // r7
  int v6; // r7
  int v7; // r7
  float v8; // s16
  float v9; // s8
  float v10; // s14
  int v11; // r7
  float v12; // r6
  float v13; // s2
  int v14; // r7
  bool v15; // fnf
  float v16; // s2
  float v17; // s14
  float v18; // s4
  __int16 v19; // r6
  __int16 v20; // r6
  int v21; // r6
  float v22; // r7
  __int16 v23; // r7
  int v24; // r7
  float v25; // s18
  float v26; // s20
  float v27; // s8
  float v28; // s12
  float v29; // s14
  float v30; // s6
  float v31; // s8
  float v32; // s10
  float v33; // r12
  float v34; // s12
  float v35; // s1
  float v36; // s1
  float v37; // s12
  int v38; // r5
  int v39; // r4
  void (__fastcall *v40)(int); // r7
  int result; // r0
  int v42; // r1
  bool v43; // zf
  float v44; // s2
  float v45; // s4
  float v46; // r7
  float v47; // s8
  float v48; // s12
  float v49; // s12
  float v50; // s8
  int v51; // r5
  int v52; // r4
  int (__fastcall *v53)(int, _DWORD *, _DWORD, _DWORD); // r7
  float v54; // s10
  void (__fastcall *v55)(int, _DWORD *, _DWORD, _DWORD); // r7
  int v56; // r4
  float v57; // s18
  float v58; // s20
  _BOOL4 v59; // r6
  bool v60; // zf
  int v61; // r1
  bool v62; // zf
  unsigned int v63; // r1
  int v64; // r1
  float v65; // r7
  float v66; // s22
  float v67; // s20
  float v68; // s18
  float v69; // r7
  int v70; // r6
  float v71; // r4
  _DWORD *v72; // r10
  unsigned int v73; // r7
  bool v74; // zf
  bool v75; // zf
  unsigned __int64 v76; // r0
  bool v77; // zf
  int v78; // r9
  unsigned __int64 v79; // r6
  float v80; // s2
  float v81; // s4
  float v82; // r0
  float v83; // s12
  float v84; // s0
  float v85; // s10
  float v86; // s6
  float v87; // s4
  float v88; // s1
  float v89; // s4
  unsigned int v90; // r1
  float v91; // r0
  unsigned int v92; // r1
  float v93; // r1
  float v94; // s0
  float v95; // s4
  float v96; // s4
  float v97; // s0
  int v98; // r3
  float v99; // [sp+8h] [bp-48h] BYREF
  float v100; // [sp+Ch] [bp-44h]

  v5 = dword_49CBC;
  __dmb(0xBu);
  if ( (v5 & 0x100) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v6 = dword_49580;
    __dmb(0xBu);
    v43 = v6 == 0;
    v7 = a1;
    if ( !v43 )
      v7 = 0;
  }
  v8 = 1.0;
  v9 = a4;
  dword_49774 = v7;
  v10 = 1.0;
  v11 = dword_4960C;
  __dmb(0xBu);
  v12 = *(float *)&dword_49610;
  __dmb(0xBu);
  v13 = *(float *)&v11;
  v14 = 0;
  v15 = v13 < 0.25;
  if ( v13 <= 3.0 )
    v10 = v13;
  v16 = 1.0;
  if ( !v15 )
    v16 = v10;
  v17 = 1.0;
  v18 = 1.0;
  if ( v12 <= 3.0 )
    v17 = v12;
  if ( v12 >= 0.25 )
    v18 = v17;
  if ( a2 )
  {
    if ( *a2 == 2 )
    {
      v19 = dword_49CBC;
      v14 = 1;
      __dmb(0xBu);
      if ( (v19 & 0x400) != 0 )
      {
        v20 = dword_49CBC;
        __dmb(0xBu);
        if ( (v20 & 0x100) == 0 )
        {
          v21 = dword_49580;
          __dmb(0xBu);
          if ( !v21 )
          {
            v64 = *(_DWORD *)(a1 + 24);
            v65 = *(float *)&dword_49598;
            __dmb(0xBu);
            v66 = v65;
            v67 = v18 * (float)(a4 * v65);
            v68 = v16 * (float)(a3 * v65);
            v100 = v67;
            v99 = v68;
            if ( v64 )
            {
              v69 = a3;
              v70 = a1;
              v71 = a4;
              v72 = (_DWORD *)off_498C8(v64);
              if ( v72 )
              {
                a4 = v71;
                a3 = v69;
                if ( dword_49A44 )
                {
                  a1 = v70;
                  if ( *v72 == dword_49A44 )
                    goto LABEL_98;
                  do
                    v73 = __ldrex((unsigned int *)&dword_51DCC);
                  while ( __strex(v73 + 1, (unsigned int *)&dword_51DCC) );
                  goto LABEL_95;
                }
                a1 = v70;
              }
              else
              {
                a1 = v70;
                a4 = v71;
                a3 = v69;
              }
LABEL_98:
              v74 = a1 == dword_970C0;
              if ( a1 == dword_970C0 )
                v74 = v72 == (_DWORD *)dword_970C4;
              if ( !v74 )
              {
                qword_970D0 = 0;
                dword_970C8 = 0;
                dword_970CC = 0;
                dword_970C0 = a1;
                dword_970C4 = (int)v72;
              }
              result = (LODWORD(v67) & 0x7FFFFFFFu) > 0x7F7FFFFF;
              if ( (LODWORD(a4) & 0x7FFFFFFFu) > 0x7F7FFFFF
                || (LODWORD(a3) & 0x7FFFFFFFu) > 0x7F7FFFFF
                || !v72
                || v66 < 0.01
                || v66 > 1.0 )
              {
                return result;
              }
              v75 = (LODWORD(v68) & 0x7FFFFFFFu) <= 0x7F7FFFFF;
              if ( (LODWORD(v68) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                v75 = (LODWORD(v67) & 0x7FFFFFFFu) <= 0x7F7FFFFF;
              if ( !v75 || (float)((float)(v67 * v67) + (float)(v68 * v68)) > 129600.0 )
                return result;
              v76 = sub_295AC(result);
              v78 = v76 | HIDWORD(v76);
              v77 = v76 == 0;
              v79 = v76;
              v80 = 16.667;
              if ( v76 )
              {
                v76 = qword_970D0;
                v77 = qword_970D0 == 0;
              }
              if ( !v77 && v76 < v79 )
              {
                v91 = sub_40368(v79 - v76, (v79 - v76) >> 32, (v76 - v79) >> 32);
                v80 = 1.0;
                if ( (float)(v91 * 0.000001) >= 1.0 )
                {
                  v80 = v91 * 0.000001;
                  if ( (float)(v91 * 0.000001) > 50.0 )
                    v80 = 50.0;
                }
              }
              v81 = 0.0;
              if ( v78 )
                qword_970D0 = v79;
              v82 = *(float *)&dword_49638;
              v83 = 0.0;
              __dmb(0xBu);
              v84 = v99;
              v85 = fabsf(v99);
              v86 = fabsf(v100);
              if ( v82 <= 1.0 )
                v83 = v82;
              if ( v82 >= 0.0 )
                v81 = v83;
              if ( v85 > v86 )
                v86 = v85;
              if ( v81 <= 0.005 || v86 >= 9.5 )
              {
                result = (int)&dword_970C8;
                v89 = *(float *)&dword_970CC;
                v84 = v99 + *(float *)&dword_970C8;
                dword_970CC = 0;
                v88 = v100 + v89;
                dword_970C8 = 0;
              }
              else
              {
                if ( v86 == 0.0 )
                {
                  result = (int)&dword_970CC;
                  if ( (float)(fabsf(*(float *)&dword_970C8) + fabsf(*(float *)&dword_970CC)) <= 0.002 )
                  {
                    dword_970C8 = 0;
                    dword_970CC = 0;
LABEL_135:
                    if ( v84 != 0.0 )
                    {
                      sub_29600();
                      off_498FC(v72, &v99);
                      result = (int)&dword_51DE8;
                      do
                        v90 = __ldrex((unsigned int *)&dword_51DE8);
                      while ( __strex(v90 + 1, (unsigned int *)&dword_51DE8) );
                    }
                    return result;
                  }
                }
                if ( v86 > 3.5 )
                  v81 = (float)(v81 * (float)(9.5 - v86)) / 6.0;
                v87 = v81 * 24.0;
                if ( v87 > 0.1 )
                  v8 = 1.0
                     - (float)(1.0
                             / (float)((float)((float)((float)(v80 / v87) + 1.0)
                                             + (float)((float)((float)(v80 / v87) * 0.5) * (float)(v80 / v87)))
                                     + (float)((float)((float)(v80 / v87)
                                                     * (float)((float)(v80 / v87) * (float)(v80 / v87)))
                                             * 0.16667)));
                result = (int)&dword_970C8;
                v84 = v8 * (float)(*(float *)&dword_970C8 + v99);
                v88 = v8 * (float)(*(float *)&dword_970CC + v100);
                *(float *)&dword_970C8 = (float)(*(float *)&dword_970C8 + v99) - v84;
                *(float *)&dword_970CC = (float)(*(float *)&dword_970CC + v100) - v88;
              }
              v99 = v84;
              v100 = v88;
              goto LABEL_135;
            }
LABEL_95:
            v72 = 0;
            goto LABEL_98;
          }
        }
      }
    }
  }
  if ( dword_970C0 )
  {
    qword_970D0 = 0;
    dword_970C0 = 0;
    dword_970C4 = 0;
    dword_970CC = 0;
    dword_970C8 = 0;
  }
  if ( v14 )
  {
    v22 = *(float *)&dword_49678;
    __dmb(0xBu);
    if ( v22 < 0.5 || (v23 = dword_49CBC, __dmb(0xBu), (v23 & 0x100) != 0) || (v24 = dword_49580, __dmb(0xBu), v24) )
    {
      v25 = *(float *)(a1 + 384);
      v26 = *(float *)(a1 + 380);
      if ( (LODWORD(v26) & 0x7FFFFFFFu) > 0x7F7FFFFF || (*(_DWORD *)(a1 + 384) & 0x7FFFFFFFu) > 0x7F7FFFFF )
      {
        *(_DWORD *)(a1 + 380) = 0;
        *(_DWORD *)(a1 + 384) = 0;
        return ((int (__fastcall *)(int))off_49900)(a1);
      }
      v27 = (float)(a5 + (float)*(int *)(a1 + 392)) - *(float *)(a1 + 388);
      if ( v27 > 3.0 )
        v27 = 3.0;
      v28 = (float)(v25 * 0.15) * v27;
      v29 = (float)(v26 * 0.15) * v27;
      v100 = v28;
      v30 = v16 * v29;
      v99 = v29;
      v31 = v18 * v28;
      v32 = (float)(v28 * v28) + (float)(v29 * v29);
      if ( (float)(v16 * v29) != 0.0 )
      {
        v33 = *(float *)&dword_4967C;
        __dmb(0xBu);
        if ( COERCE_INT(fabs(v18 * v28)) <= 2139095039 && COERCE_INT(fabs(v16 * v29)) <= 2139095039 && v33 >= 0.5 )
        {
          v34 = -0.5;
          v35 = -0.5;
          if ( v31 >= 0.0 )
            v35 = 0.5;
          v36 = v35 + (float)(v31 * 10.0);
          if ( v30 >= 0.0 )
            v34 = 0.5;
          v37 = v34 + (float)(v30 * 10.0);
          if ( (int)v37 | (int)v36 )
          {
            v38 = -32000;
            if ( (int)v37 > -32000 )
              v38 = (int)v37;
            if ( v38 >= 32000 )
              LOWORD(v38) = 32000;
            dword_49CC0 = (unsigned __int16)v38;
          }
        }
      }
      if ( (LODWORD(v32) & 0x7FFFFFFFu) <= 0x7F7FFFFF && v32 >= 900.0
        || COERCE_INT(fabs((float)(v31 * v31) + (float)(v30 * v30))) <= 2139095039
        && (float)((float)(v31 * v31) + (float)(v30 * v30)) >= 900.0 )
      {
        v39 = a1;
        v40 = (void (__fastcall *)(int))off_49900;
        *(_DWORD *)(a1 + 380) = 0;
        *(_DWORD *)(a1 + 384) = 0;
        v100 = v31;
        v99 = v16 * v29;
        v40(a1);
        result = *(_DWORD *)(v39 + 24);
        *(float *)(v39 + 380) = v26;
        *(float *)(v39 + 384) = v25;
        if ( !result )
          return result;
        result = off_498C8(result);
        v43 = result == 0;
        if ( result )
        {
          v42 = dword_49A44;
          v43 = dword_49A44 == 0;
        }
        if ( v43 )
        {
          if ( !result )
            return result;
        }
        else if ( *(_DWORD *)result != v42 )
        {
          result = (int)&dword_51DCC;
          do
            v63 = __ldrex((unsigned int *)&dword_51DCC);
          while ( __strex(v63 + 1, (unsigned int *)&dword_51DCC) );
          return result;
        }
        off_498FC(result, &v99);
        return (*(int (__fastcall **)(int, float))(*(_DWORD *)v39 + 432))(v39, COERCE_FLOAT(LODWORD(v100)));
      }
      if ( v16 == 1.0 )
      {
        return off_49900(a1, a2, LODWORD(a3), LODWORD(a4));
      }
      else
      {
        v52 = a1;
        v53 = (int (__fastcall *)(int, _DWORD *, _DWORD, _DWORD))off_49900;
        *(float *)(a1 + 384) = v18 * v25;
        *(float *)(a1 + 380) = v16 * v26;
        result = v53(a1, a2, LODWORD(a3), LODWORD(a4));
        *(float *)(v52 + 380) = v26;
        *(float *)(v52 + 384) = v25;
      }
    }
    else
    {
      v54 = a3 * 0.14;
      v55 = (void (__fastcall *)(int, _DWORD *, _DWORD, _DWORD))off_49900;
      v56 = a1;
      *(_QWORD *)(a1 + 372) = 0;
      *(_QWORD *)(a1 + 380) = 0;
      v57 = (float)(a3 * 0.14) * v16;
      v58 = (float)(a4 * 0.14) * v18;
      v99 = v57;
      v100 = v58;
      v55(a1, a2, 0, 0);
      result = v58 == 0.0;
      v59 = COERCE_INT(fabs((float)(v9 * 0.14) * v18)) > 2139095039;
      if ( COERCE_INT(fabs(v54 * v16)) <= 2139095039 )
      {
        result = (v57 == 0.0) & (unsigned __int8)result;
        v60 = result == 0;
        if ( !result )
          v60 = !v59;
        if ( v60 && (float)((float)(v58 * v58) + (float)(v57 * v57)) <= 129600.0 )
        {
          result = *(_DWORD *)(v56 + 24);
          if ( result )
          {
            result = off_498C8(result);
            v62 = result == 0;
            if ( result )
            {
              v61 = dword_49A44;
              v62 = dword_49A44 == 0;
            }
            if ( v62 )
            {
              if ( !result )
                return result;
            }
            else if ( *(_DWORD *)result != v61 )
            {
              result = (int)&dword_51DCC;
              do
                v92 = __ldrex((unsigned int *)&dword_51DCC);
              while ( __strex(v92 + 1, (unsigned int *)&dword_51DCC) );
              return result;
            }
            v93 = *(float *)&dword_4967C;
            __dmb(0xBu);
            if ( v93 >= 0.5 )
            {
              v94 = -0.5;
              v95 = -0.5;
              if ( v58 >= 0.0 )
                v95 = 0.5;
              v96 = v95 + (float)(v58 * 10.0);
              if ( v57 >= 0.0 )
                v94 = 0.5;
              v97 = v94 + (float)(v57 * 10.0);
              if ( (int)v97 | (int)v96 )
              {
                v98 = -32000;
                if ( (int)v97 > -32000 )
                  v98 = (int)v97;
                if ( v98 >= 32000 )
                  LOWORD(v98) = 32000;
                dword_49CC0 = (unsigned __int16)v98;
              }
            }
            return off_498FC(result, &v99);
          }
        }
      }
    }
  }
  else
  {
    v44 = a3 * v16;
    v45 = a4 * v18;
    v46 = *(float *)&dword_4967C;
    __dmb(0xBu);
    if ( (LODWORD(v45) & 0x7FFFFFFFu) <= 0x7F7FFFFF && (LODWORD(v44) & 0x7FFFFFFFu) <= 0x7F7FFFFF && v46 >= 0.5 )
    {
      v47 = -0.5;
      v48 = -0.5;
      if ( v45 >= 0.0 )
        v48 = 0.5;
      v49 = v48 + (float)(v45 * 10.0);
      if ( v44 >= 0.0 )
        v47 = 0.5;
      v50 = v47 + (float)(v44 * 10.0);
      if ( (int)v50 | (int)v49 )
      {
        v51 = -32000;
        if ( (int)v50 > -32000 )
          v51 = (int)v50;
        if ( v51 >= 32000 )
          LOWORD(v51) = 32000;
        dword_49CC0 = (unsigned __int16)v51;
      }
    }
    return ((int (__fastcall *)(int))off_49900)(a1);
  }
  return result;
}


/* ===== sub_1C318 @ 0x1c318 size=504 ===== */
void *__fastcall sub_1C318(int a1)
{
  void *result; // r0
  int v3; // r2
  int (*v4)(); // r1

  off_4997C();
  result = *(void **)(a1 + 12);
  v3 = 0;
  if ( (void *)xmmword_49910 == result )
    goto LABEL_28;
  v3 = 1;
  if ( (void *)DWORD1(xmmword_49910) == result )
    goto LABEL_28;
  v3 = 2;
  if ( (void *)DWORD2(xmmword_49910) == result )
    goto LABEL_28;
  v3 = 3;
  if ( (void *)HIDWORD(xmmword_49910) == result )
    goto LABEL_28;
  v3 = 4;
  if ( (void *)xmmword_49920 == result )
    goto LABEL_28;
  v3 = 5;
  if ( (void *)DWORD1(xmmword_49920) == result )
    goto LABEL_28;
  v3 = 6;
  if ( (void *)DWORD2(xmmword_49920) == result )
    goto LABEL_28;
  v3 = 7;
  if ( (void *)HIDWORD(xmmword_49920) == result )
    goto LABEL_28;
  v3 = 8;
  if ( (void *)xmmword_49930 == result )
    goto LABEL_28;
  v3 = 9;
  if ( (void *)DWORD1(xmmword_49930) == result )
    goto LABEL_28;
  v3 = 10;
  if ( (void *)DWORD2(xmmword_49930) == result )
    goto LABEL_28;
  v3 = 11;
  if ( (void *)HIDWORD(xmmword_49930) == result )
    goto LABEL_28;
  v3 = 12;
  if ( (void *)xmmword_49940 == result )
    goto LABEL_28;
  v3 = 13;
  if ( (void *)DWORD1(xmmword_49940) == result )
    goto LABEL_28;
  v3 = 14;
  if ( (void *)DWORD2(xmmword_49940) == result )
    goto LABEL_28;
  v3 = 15;
  if ( (void *)HIDWORD(xmmword_49940) == result )
    goto LABEL_28;
  v3 = 16;
  if ( (void *)xmmword_49950 == result )
    goto LABEL_28;
  v3 = 17;
  if ( (void *)DWORD1(xmmword_49950) == result )
    goto LABEL_28;
  v3 = 18;
  if ( (void *)DWORD2(xmmword_49950) == result )
    goto LABEL_28;
  v3 = 19;
  if ( (void *)HIDWORD(xmmword_49950) == result
    || (v3 = 20, (void *)xmmword_49960 == result)
    || (v3 = 21, (void *)DWORD1(xmmword_49960) == result)
    || (v3 = 22, (void *)DWORD2(xmmword_49960) == result)
    || (v3 = 23, (void *)HIDWORD(xmmword_49960) == result)
    || (v3 = 24, (void *)dword_49970 == result)
    || (v3 = 25, (void *)dword_49974 == result)
    || (v3 = 26, (void *)dword_49978 == result) )
  {
LABEL_28:
    v4 = off_45064[v3];
    *(&off_970D8 + v3) = result;
    *(_DWORD *)(a1 + 12) = v4;
  }
  return result;
}


/* ===== sub_1C524 @ 0x1c524 size=112 ===== */
int __fastcall sub_1C524(int a1, float *a2, int a3, int a4, float a5, int a6, int a7, float a8)
{
  int v8; // r11
  float v9; // s0
  float v10; // r2
  int v11; // r3
  float v12; // s0

  if ( a2 )
  {
    v9 = flt_49720;
    if ( flt_49720 < 1.0 )
    {
      *((_DWORD *)&a5 - 2) = v8;
      v10 = *a2;
      v11 = *((_DWORD *)a2 + 1);
      v12 = v9 * a2[3];
      a7 = *((_DWORD *)a2 + 2);
      a5 = v10;
      a6 = v11;
      a8 = v12;
      off_49980(a1, &a5);
      __asm { POP             {R11,PC} }
    }
  }
  return ((int (*)(void))off_49980)();
}


/* ===== sub_1C5A0 @ 0x1c5a0 size=200 ===== */
int __fastcall sub_1C5A0(int a1, int a2)
{
  int v4; // r0
  float v5; // s0
  float v6; // s2
  unsigned int v7; // r0
  int v8; // r0
  float v9; // s4

  v4 = sub_2A9E4();
  v5 = 1.0;
  v6 = 1.0;
  if ( v4 >= 0 )
  {
    v6 = 1.0;
    v7 = (unsigned __int8)byte_49700[v4];
    if ( v7 <= 2 )
    {
      v8 = dword_49584[v7 + 13];
      __dmb(0xBu);
      v6 = *(float *)&v8;
    }
  }
  v9 = 1.0;
  dword_97144 = dword_97148;
  if ( v6 < 1.0 )
    v9 = v6;
  if ( v6 >= 0.0 )
    v5 = v9;
  flt_49720 = v5;
  off_49984(a1, a2);
  dword_4971C = -1;
  dword_97144 = 0;
  flt_49720 = 1.0;
  return 1065353216;
}


/* ===== sub_1C684 @ 0x1c684 size=132 ===== */
int sub_1C684()
{
  int result; // r0
  float v1; // r1

  result = off_49988();
  v1 = *(float *)&dword_496A0;
  __dmb(0xBu);
  if ( v1 >= 0.25 && v1 <= 2.0 && (v1 < 0.999 || v1 > 1.001) )
    return (int)(float)((float)((float)result * v1) + 0.5);
  return result;
}


/* ===== sub_1C718 @ 0x1c718 size=132 ===== */
int sub_1C718()
{
  int result; // r0
  float v1; // r1

  result = off_4998C();
  v1 = *(float *)&dword_496A4;
  __dmb(0xBu);
  if ( v1 >= 0.25 && v1 <= 2.0 && (v1 < 0.999 || v1 > 1.001) )
    return (int)(float)((float)((float)result * v1) + 0.5);
  return result;
}


/* ===== sub_1C7AC @ 0x1c7ac size=284 ===== */
int __fastcall sub_1C7AC(int a1)
{
  float v2; // r0
  float v3; // s16
  float v4; // r1
  int v5; // r0
  float v6; // r1

  v2 = COERCE_FLOAT(off_49990());
  v3 = v2;
  v4 = *(float *)&dword_496A4;
  __dmb(0xBu);
  if ( v4 >= 0.25 && v4 <= 2.0 )
  {
    if ( v4 > 1.001 )
      v3 = v2 * v4;
    if ( v4 < 0.999 )
      v3 = v2 * v4;
  }
  if ( off_4998C )
  {
    v5 = off_4998C(a1);
    v6 = *(float *)&dword_496A4;
    __dmb(0xBu);
    if ( v6 >= 0.25 && v6 <= 2.0 && (v6 < 0.999 || v6 > 1.001) )
      v5 = (int)(float)((float)((float)v5 * v6) + 0.5);
    if ( v5 >= 1 && v3 > (float)((float)(unsigned int)v5 * 0.8) )
      v3 = (float)(unsigned int)v5 * 0.8;
  }
  return LODWORD(v3);
}


/* ===== sub_1C8E0 @ 0x1c8e0 size=212 ===== */
int __fastcall sub_1C8E0(int a1)
{
  int v1; // lr
  unsigned int v2; // r1
  float v4; // r0
  float v5; // s0
  float v6; // r1
  float v7; // s8

  v2 = v1 & 0xFFFFFFFE;
  if ( dword_499A8 && v2 == dword_499A8 + 218
    || ((unsigned int)off_49A04 & 0xFFFFFFFE) != 0 && v2 == ((unsigned int)off_49A04 & 0xFFFFFFFE) + 22 )
  {
    return off_49994(a1);
  }
  v4 = COERCE_FLOAT(off_49994(a1));
  v5 = v4;
  v6 = *(float *)&dword_496A4;
  __dmb(0xBu);
  if ( v6 >= 0.25 && v6 <= 2.0 )
  {
    v7 = v4;
    if ( v4 > 0.0 )
      v7 = v4 * v6;
    if ( v6 > 1.001 )
      v5 = v7;
    if ( v6 < 0.999 )
      v5 = v7;
  }
  return LODWORD(v5);
}


/* ===== sub_1C9D0 @ 0x1c9d0 size=396 ===== */
int __fastcall sub_1C9D0(int a1, int a2, int a3, int a4, float *a5, int a6, int a7, int a8, int a9, int a10)
{
  int v12; // r2
  int v13; // r3
  float v15; // s16
  float v16; // s18
  int v20; // r0
  float v21; // s4
  float v22; // s6
  float v23; // s2
  float v24; // s8
  float v25; // s10
  float v26; // s0
  float v27[4]; // [sp+8h] [bp-38h] BYREF

  v12 = dword_495C4;
  __dmb(0xBu);
  v13 = dword_495C8;
  __dmb(0xBu);
  if ( !a5 )
    return off_49998(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  v15 = *(float *)&v12;
  if ( fabsf(*(float *)&v12) > 1.0 )
    return off_49998(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  v16 = *(float *)&v13;
  if ( *(float *)&v12 == 0.0 )
    return off_49998(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( sub_2DEA4(COERCE_INT((float)(*a5 + a5[1]) * 0.5), COERCE_INT((float)(a5[2] + a5[3]) * 0.5), v12, v13, 1.0) )
  {
    v20 = ((int (__fastcall *)(int, int, int, int, float *))off_49998)(a1, a2, a3, a4, a5);
    return sub_2F40C(v20);
  }
  else
  {
    v21 = a5[2];
    v22 = a5[3];
    v23 = a5[1];
    v24 = v16 * (float)((float)(v22 - v21) / 0.75);
    v25 = v15 * (float)(v23 - *a5);
    v26 = v25 + *a5;
    v27[3] = v24 + v22;
    v27[2] = v24 + v21;
    v27[1] = v25 + v23;
    v27[0] = v26;
    return ((int (__fastcall *)(int, int, int, int, float *))off_49998)(a1, a2, a3, a4, v27);
  }
}


/* ===== sub_1CB6C @ 0x1cb6c size=148 ===== */
int sub_1CB6C()
{
  int result; // r0
  int v1; // lr
  float v2; // s0
  float v3; // r1
  float v4; // s2

  result = off_4999C();
  if ( dword_499A8 && (v1 & 0xFFFFFFFE) == dword_499A8 + 270 )
  {
    v2 = 1.0;
    v3 = *(float *)&dword_496A0;
    __dmb(0xBu);
    v4 = 1.0;
    if ( v3 <= 1.0 )
      v4 = v3;
    if ( v3 >= 0.25 )
      v2 = v4;
    return (int)(float)((float)((float)result / v2) + 0.5);
  }
  return result;
}


/* ===== sub_1CC0C @ 0x1cc0c size=144 ===== */
int sub_1CC0C()
{
  int result; // r0
  int v1; // lr
  float v2; // s0
  float v3; // r1
  float v4; // s2

  result = off_499A0();
  if ( dword_499A8 && (v1 & 0xFFFFFFFE) == dword_499A8 + 230 )
  {
    v2 = 1.0;
    v3 = *(float *)&dword_496A4;
    __dmb(0xBu);
    v4 = 1.0;
    if ( v3 <= 1.0 )
      v4 = v3;
    if ( v3 >= 0.25 )
      v2 = v4;
    return (int)(float)((float)((float)result / v2) + 0.5);
  }
  return result;
}


/* ===== sub_1CCA8 @ 0x1cca8 size=128 ===== */
int __fastcall sub_1CCA8(float a1)
{
  int v1; // lr
  float v3; // s2
  float v4; // r0
  float v5; // s6

  if ( dword_499A8 && (v1 & 0xFFFFFFFE) == dword_499A8 + 566 )
  {
    v3 = 1.0;
    v4 = *(float *)&dword_496A4;
    __dmb(0xBu);
    v5 = 1.0;
    if ( v4 <= 1.0 )
      v5 = v4;
    if ( v4 >= 0.25 )
      v3 = v5;
    a1 = a1 * v3;
  }
  return off_499A4(LODWORD(a1));
}


/* ===== sub_1CD34 @ 0x1cd34 size=656 ===== */
int __fastcall sub_1CD34(int a1)
{
  _BOOL4 v2; // r4
  char *v3; // r7
  unsigned int v4; // r8
  unsigned int v5; // r5
  char *v6; // r4
  char *v7; // r0
  char v8; // r6
  unsigned int v9; // r0
  unsigned int v10; // r6
  float v11; // s0
  int result; // r0
  unsigned int v13; // r1
  bool v14; // zf
  char *v15; // r0
  unsigned int *v16; // r1
  char v17; // [sp+7h] [bp-21h] BYREF
  char *haystack; // [sp+8h] [bp-20h] BYREF

  off_499B8();
  v2 = 0;
  haystack = 0;
  off_499AC(&haystack, a1);
  v3 = haystack;
  v4 = 0;
  if ( !haystack || (v4 = *((_DWORD *)haystack - 3), v4 >> 9) )
  {
    v10 = 1;
    v5 = 0;
    dword_97150 = 0;
    dword_9714C = a1;
    __dmb(0xBu);
    dword_51EF0 = 0;
    dword_49724 = 1065353216;
    dword_97154 = 0;
  }
  else
  {
    v5 = 1;
    if ( !strstr(haystack, "start_screen") )
      v5 = strstr(v3, "pause_screen") != 0;
    v6 = strstr(v3, "hud_screen");
    dword_9714C = a1;
    v7 = strstr(v3, "pause_screen");
    if ( v7 )
      v7 = (char *)a1;
    v8 = byte_49A00;
    dword_97150 = (int)v7;
    __dmb(0xBu);
    dword_51EF0 = (v7 != 0) & (unsigned __int8)v8;
    dword_49724 = 1065353216;
    dword_97154 = 0;
    v9 = __clz((unsigned int)v6);
    v2 = v6 != 0;
    v10 = v9 >> 5;
    if ( strstr(v3, "survival_inventory_screen") )
    {
      v11 = 166.0;
    }
    else
    {
      if ( !strstr(v3, "creative_inventory_screen") )
      {
        flt_97158 = 0.0;
        goto LABEL_13;
      }
      v11 = 211.0;
    }
    dword_97154 = a1;
    flt_97158 = v11;
  }
LABEL_13:
  __dmb(0xBu);
  do
    result = __ldrex((unsigned int *)&dword_49580);
  while ( __strex(v10, (unsigned int *)&dword_49580) );
  __dmb(0xBu);
  do
    v13 = __ldrex((unsigned int *)&dword_51EEC);
  while ( __strex(v5, (unsigned int *)&dword_51EEC) );
  v14 = result == v10;
  __dmb(0xBu);
  if ( result == v10 )
    v14 = v13 == v5;
  if ( !v14 )
    result = sub_31968(v5, v2, &dword_51EEC);
  if ( v4 )
  {
    v15 = haystack;
    __dmb(0xBu);
    v16 = (unsigned int *)(v15 - 4);
    do
      result = __ldrex(v16);
    while ( __strex(result - 1, v16) );
    __dmb(0xBu);
    if ( result <= 0 )
    {
      v17 = 0;
      return off_499B0(haystack - 12, &v17);
    }
  }
  return result;
}


/* ===== sub_1D02C @ 0x1d02c size=212 ===== */
int __fastcall sub_1D02C(int a1)
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  bool v3; // zf
  int v4; // r4

  if ( dword_9714C == a1 )
  {
    dword_97150 = 0;
    dword_97154 = 0;
    dword_9714C = 0;
    dword_49724 = 1065353216;
    __dmb(0xBu);
    dword_51EF0 = 0;
    __dmb(0xBu);
    do
      v1 = __ldrex((unsigned int *)&dword_49580);
    while ( __strex(1u, (unsigned int *)&dword_49580) );
    __dmb(0xBu);
    do
      v2 = __ldrex((unsigned int *)&dword_51EEC);
    while ( __strex(0, (unsigned int *)&dword_51EEC) );
    v3 = v1 == 1;
    __dmb(0xBu);
    if ( v1 == 1 )
      v3 = v2 == 0;
    if ( !v3 )
    {
      v4 = a1;
      sub_31968(0, 0, v2);
      a1 = v4;
    }
  }
  return off_499BC(a1);
}


/* ===== sub_1D124 @ 0x1d124 size=500 ===== */
int __fastcall sub_1D124(int a1, int a2, int a3, int a4, float a5)
{
  int v5; // r10
  int v6; // r6
  int v7; // r8
  int v8; // r7
  int v9; // r5
  float v11; // r5
  float v12; // s6
  float v13; // s0
  float v14; // s4
  float v15; // s6
  int v16; // r0
  int v17; // r6
  bool v18; // zf

  if ( a1 != dword_9715C )
    return off_499C0(a1, a2, a3, a4, LODWORD(a5));
  v5 = a1;
  v6 = a2;
  v7 = a4;
  v8 = a3;
  v9 = sub_2EA20(&flt_97160, &flt_97164);
  a2 = v6;
  a3 = v8;
  a4 = v7;
  a1 = v5;
  if ( !v9 || flt_97160 <= 0.0 )
    return off_499C0(a1, a2, a3, a4, LODWORD(a5));
  v11 = *(float *)&dword_49688;
  __dmb(0xBu);
  v12 = 1.0;
  v13 = 1.0;
  if ( v11 <= 1.4 )
    v12 = v11;
  if ( v11 >= 0.6 )
    v13 = v12;
  if ( v13 > 1.0 )
  {
    v14 = (float)(flt_97164 + -4.0) / flt_97158;
    v15 = 1.0;
    if ( v14 > 1.0 )
      v15 = (float)(flt_97164 + -4.0) / flt_97158;
    if ( v13 > v14 )
      v13 = v15;
  }
  dword_49724 = LODWORD(v13);
  if ( v13 == 1.0 )
  {
    dword_97168 = 0;
  }
  else
  {
    v16 = sub_2E3F8(COERCE_INT(flt_97160 * 0.5), COERCE_INT(flt_97164 * 0.5), 0, 0, v13);
    a2 = v6;
    v17 = v16;
    v18 = v16 == 0;
    a3 = v8;
    if ( v16 )
      v17 = 1;
    a4 = v7;
    a1 = v5;
    dword_97168 = v17;
    if ( !v18 )
      goto LABEL_22;
  }
  dword_49724 = 1065353216;
LABEL_22:
  off_499C0(a1, a2, a3, a4, LODWORD(a5));
  if ( dword_97168 )
    sub_2E918();
  dword_97168 = 0;
  return 0;
}


/* ===== sub_1D348 @ 0x1d348 size=204 ===== */
int __fastcall sub_1D348(int a1, float *a2)
{
  float v2; // s10
  float v3; // s12
  float v4; // s14
  float v5; // s4
  float v6; // s14
  float v7; // s2
  float v9[6]; // [sp+0h] [bp-18h] BYREF

  if ( !dword_97168 || byte_9716C )
    return ((int (*)(void))off_499C4)();
  v2 = a2[2];
  v3 = a2[3];
  v4 = (float)(1.0 - *(float *)&dword_49724) * (float)(flt_97160 * 0.5);
  v5 = v4 + (float)(a2[1] * *(float *)&dword_49724);
  v6 = v4 + (float)(*a2 * *(float *)&dword_49724);
  v7 = (float)(1.0 - *(float *)&dword_49724) * (float)(flt_97164 * 0.5);
  v9[1] = v5;
  v9[0] = v6;
  v9[3] = v7 + (float)(v3 * *(float *)&dword_49724);
  v9[2] = v7 + (float)(v2 * *(float *)&dword_49724);
  return off_499C4(a1, v9);
}


/* ===== sub_1D430 @ 0x1d430 size=168 ===== */
int __fastcall sub_1D430(int a1, float *a2)
{
  float v2; // s10
  float v4[4]; // [sp+0h] [bp-10h] BYREF

  if ( a1 != dword_97154 || *(float *)&dword_49724 == 1.0 )
    return ((int (*)(void))off_499C8)();
  v2 = a2[1];
  v4[0] = (float)(flt_97160 * 0.5) + (float)((float)(*a2 - (float)(flt_97160 * 0.5)) / *(float *)&dword_49724);
  v4[1] = (float)(flt_97164 * 0.5) + (float)((float)(v2 - (float)(flt_97164 * 0.5)) / *(float *)&dword_49724);
  return off_499C8(a1, v4);
}


/* ===== sub_1D4F0 @ 0x1d4f0 size=104 ===== */
int __fastcall sub_1D4F0(int result)
{
  int v1; // r2
  int v2; // r5

  if ( !dword_97148 || result != dword_97150 )
  {
    v1 = result;
    if ( result != dword_97154 )
      v1 = 0;
    v2 = dword_9715C;
    dword_9715C = v1;
    result = off_499CC();
    dword_9715C = v2;
  }
  return result;
}


/* ===== sub_1D570 @ 0x1d570 size=904 ===== */
int __fastcall sub_1D570(_DWORD *a1)
{
  __int64 v1; // r2
  int v2; // r6
  int v4; // r5
  bool v5; // cc
  _DWORD *v6; // r8
  int v7; // r4
  int v8; // r9
  int v9; // r0
  unsigned int *v10; // r0
  int v11; // r1
  int v12; // r4
  int v13; // r10
  int v14; // r0
  unsigned int *v15; // r0
  int v16; // r1
  _DWORD *v17; // r0
  bool v18; // zf
  _DWORD *v19; // r4
  int v20; // r0
  int v21; // r2
  bool v22; // zf
  char v23; // [sp+Fh] [bp-29h] BYREF
  int v24; // [sp+10h] [bp-28h] BYREF
  char v25; // [sp+17h] [bp-21h] BYREF
  int v26; // [sp+18h] [bp-20h] BYREF

  if ( !dword_97148 )
    return off_499EC();
  v1 = *(_QWORD *)(a1 + 45);
  if ( (_DWORD)v1 == HIDWORD(v1) )
    return off_499EC();
  while ( 1 )
  {
    v2 = *(_DWORD *)v1;
    if ( **(_DWORD **)v1 == dword_499E8 )
      break;
    LODWORD(v1) = v1 + 4;
    if ( (_DWORD)v1 == HIDWORD(v1) )
      return off_499EC();
  }
  v4 = *(_DWORD *)(v2 + 4);
  v5 = v4 < 1;
  if ( v4 >= 1 )
  {
    v2 = *(_DWORD *)(v2 + 8);
    v5 = v2 < 1;
  }
  if ( v5 )
    return off_499EC();
  if ( (_DWORD *)dword_97170 == a1 )
  {
    v20 = dword_971D4;
    v21 = dword_971D8;
    goto LABEL_28;
  }
  v6 = a1;
  if ( dword_97170 )
  {
    off_499D4(&unk_97174);
    off_499D4(&unk_971A4);
    a1 = v6;
    dword_97170 = 0;
  }
  v7 = a1[48];
  v24 = 0;
  v23 = 0;
  off_499B4(&v24, "gamePlayNormal", &v23);
  v8 = off_499E4(v7, &v24);
  v9 = v24;
  __dmb(0xBu);
  v10 = (unsigned int *)(v9 - 4);
  do
    v11 = __ldrex(v10);
  while ( __strex(v11 - 1, v10) );
  __dmb(0xBu);
  if ( v11 <= 0 )
    off_499B0(v24 - 12, &v23);
  v12 = v6[48];
  v26 = 0;
  v25 = 0;
  off_499B4(&v26, "gamePlayFlying", &v25);
  v13 = off_499E4(v12, &v26);
  v14 = v26;
  __dmb(0xBu);
  v15 = (unsigned int *)(v14 - 4);
  do
    v16 = __ldrex(v15);
  while ( __strex(v16 - 1, v15) );
  __dmb(0xBu);
  v17 = v6;
  if ( v16 <= 0 )
  {
    off_499B0(v26 - 12, &v25);
    v17 = v6;
  }
  v18 = v8 == 0;
  if ( v8 )
    v18 = v13 == 0;
  if ( v18 )
    return off_499EC();
  v19 = v17;
  off_499D0(&unk_97174);
  off_499D8(&unk_97174, v19[43], *v19, v19[42], v8);
  off_499D0(&unk_971A4);
  off_499D8(&unk_971A4, v19[43], *v19, v19[42], v13);
  v20 = 0;
  dword_971D4 = 0;
  dword_971D8 = 0;
  dword_97170 = (int)v19;
  v21 = 0;
LABEL_28:
  v22 = v21 == v4;
  if ( v21 == v4 )
    v22 = v20 == v2;
  if ( !v22 )
  {
    off_499DC(&unk_97174, v4, v2);
    off_499DC(&unk_971A4, v4, v2);
    dword_971D4 = v2;
    dword_971D8 = v4;
  }
  off_499E0(&unk_97174);
  byte_971DC = 1;
  off_499E0(&unk_971A4);
  byte_971DC = 0;
  return 0;
}


/* ===== sub_1D98C @ 0x1d98c size=88 ===== */
bool __fastcall sub_1D98C(int a1)
{
  return dword_97148 && a1 == dword_97150 || off_499F0() != 0;
}


/* ===== sub_1D9F0 @ 0x1d9f0 size=44 ===== */
int sub_1D9F0()
{
  if ( dword_97148 )
    return 0;
  else
    return off_499F4();
}


/* ===== sub_1DA24 @ 0x1da24 size=320 ===== */
int __fastcall sub_1DA24(int a1, int a2)
{
  float v2; // r2
  int v3; // r6
  int v4; // r4
  int v5; // r6
  int v6; // r7
  int i; // r0
  int v8; // r3

  if ( byte_49A00 == 1 && dword_97150 )
  {
    v2 = *(float *)&dword_49698;
    __dmb(0xBu);
    dword_97148 = v2 >= 0.5;
    if ( v2 >= 0.5 )
    {
      v3 = a2;
      v4 = a1;
      sub_40484((int)&unk_971E0, 0x21Cu);
      a1 = v4;
      a2 = v3;
      goto LABEL_8;
    }
  }
  else
  {
    dword_97148 = 0;
  }
  if ( dword_97170 )
  {
    v5 = a1;
    v6 = a2;
    off_499D4(&unk_97174);
    off_499D4(&unk_971A4);
    a1 = v5;
    a2 = v6;
    dword_97170 = 0;
  }
LABEL_8:
  off_499F8(a1, a2);
  if ( dword_97148 )
  {
    for ( i = 0; i != -135; --i )
    {
      v8 = *((_DWORD *)&unk_971E0 - i);
      __dmb(0xBu);
      *((_DWORD *)&unk_51EF4 - i) = v8;
    }
  }
  dword_97148 = 0;
  return 0;
}


/* ===== sub_1DB9C @ 0x1db9c size=328 ===== */
int __fastcall sub_1DB9C(int result, float *a2)
{
  int v2; // r5
  float v3; // r7
  float v4; // s0
  float v5; // r5
  float v6; // r6
  float v7; // s2
  float v8; // s4
  float v9; // s10
  float v10; // s12
  float v11; // s14
  float v12; // s6
  float v13; // s0
  float v14; // s2
  float *v15; // r4

  if ( byte_971DC != 1 || (unsigned int)(dword_4971C - 13) >= 0xFFFFFFFE )
  {
    if ( dword_4971C >= 0 && (unsigned __int8)byte_49700[dword_4971C] <= 2u )
    {
      v2 = dword_728F4;
      __dmb(0xBu);
      v3 = *(float *)&dword_728F8;
      __dmb(0xBu);
      v4 = *(float *)&v2;
      v5 = *(float *)&dword_728FC;
      __dmb(0xBu);
      v6 = *(float *)&dword_72900;
      __dmb(0xBu);
      v7 = v3 - v4;
      if ( (float)(v3 - v4) > 0.0 )
      {
        v8 = v6 - v5;
        v9 = a2[1];
        if ( v9 > *a2 )
        {
          v10 = a2[2];
          v11 = a2[3];
          if ( v11 > v10 )
          {
            v12 = (float)(v9 - v4) / v7;
            v13 = (float)(*a2 - v4) / v7;
            v14 = (float)((unsigned int)(unsigned __int8)byte_49700[dword_4971C] + 1);
            v15 = (float *)((char *)&unk_971E0 + 20 * dword_4971C);
            *v15 = v13;
            v15[1] = v12;
            v15[2] = (float)(v10 - v5) / v8;
            v15[3] = (float)(v11 - v5) / v8;
            v15[4] = v14;
          }
        }
      }
    }
    return off_499FC(result, a2);
  }
  return result;
}


/* ===== sub_1DD00 @ 0x1dd00 size=128 ===== */
int __fastcall sub_1DD00(int a1, int a2, int a3, float a4, float a5)
{
  float v5; // s0
  float v6; // r12
  float v7; // s4

  v5 = 1.0;
  v6 = *(float *)dword_49584;
  __dmb(0xBu);
  v7 = 1.0;
  if ( *(float *)&dword_496A4 <= 1.0 )
    v7 = *(float *)&dword_496A4;
  if ( *(float *)&dword_496A4 >= 0.25 )
    v5 = v7;
  __dmb(0xBu);
  return off_49A08(a1, a2, a3, a4 * (float)(v5 * v6), a5 * (float)(v5 * v6));
}


/* ===== sub_1DD8C @ 0x1dd8c size=116 ===== */
int __fastcall sub_1DD8C(int a1, int a2, int a3, float a4)
{
  float v4; // s0
  int (__fastcall *v5)(int, int, int, _DWORD); // r12
  float v6; // lr
  float v7; // r4
  float v8; // s4

  v4 = 1.0;
  v5 = (int (__fastcall *)(int, int, int, _DWORD))off_49A0C;
  v6 = *(float *)dword_49584;
  __dmb(0xBu);
  v7 = *(float *)&dword_496A4;
  __dmb(0xBu);
  v8 = 1.0;
  if ( v7 <= 1.0 )
    v8 = v7;
  if ( v7 >= 0.25 )
    v4 = v8;
  return v5(a1, a2, a3, a4 * (float)(v4 * v6));
}


/* ===== sub_1DE0C @ 0x1de0c size=216 ===== */
int __fastcall sub_1DE0C(int a1, int a2, int a3, int a4, float a5)
{
  float v5; // s0
  int v6; // r7
  float v7; // r6
  float v8; // s4
  float v9; // s2
  int v10; // r4
  int v11; // r5
  int v12; // r7
  int v13; // r6

  v5 = 1.0;
  v6 = dword_49584[0];
  __dmb(0xBu);
  v7 = *(float *)&dword_496A4;
  __dmb(0xBu);
  v8 = 1.0;
  if ( v7 <= 1.0 )
    v8 = v7;
  v9 = *(float *)&v6;
  if ( v7 >= 0.25 )
    v5 = v8;
  if ( dword_973FC != a1 )
  {
    v10 = a1;
    v11 = a2;
    v12 = a4;
    v13 = a3;
    off_49A04();
    a4 = v12;
    a1 = v10;
    a2 = v11;
    a3 = v13;
    flt_97400 = v5 * v9;
    dword_973FC = v10;
  }
  return off_49A10(a1, a2, a3, a4, LODWORD(a5));
}


/* ===== sub_1DF00 @ 0x1df00 size=1048 ===== */
int __fastcall sub_1DF00(int a1, int a2, int a3)
{
  bool v4; // zf
  int result; // r0
  int v6; // r2
  int v7; // r0
  float v8; // s2
  int v9; // r0
  int v10; // r3
  float v11; // s4
  float v12; // s0
  float v13; // s6
  float v14; // s0
  bool v15; // r3
  int v16; // r7
  bool v17; // r2
  __int16 v18; // r5
  bool v19; // zf
  int v20; // r4
  int v21; // r8
  int v22; // r6
  float v23; // r0
  float v24; // s3
  float v25; // s6
  float v26; // s18
  bool v27; // fcf
  bool v28; // fzf
  float v29; // s4
  bool v30; // fnf
  float v31; // s6
  float v32; // s10
  float v33; // s16
  int v34; // r0
  int v35; // r1
  signed int v36; // r2
  int v37; // r5
  int v38; // r0
  _DWORD *v39; // r0
  bool v40; // zf
  int v41; // r0
  int v42; // r1
  unsigned int v43; // r1
  int v44; // [sp+4h] [bp-4Ch] BYREF
  float v45; // [sp+8h] [bp-48h] BYREF
  float v46; // [sp+Ch] [bp-44h]
  float v47; // [sp+10h] [bp-40h]
  float v48; // [sp+14h] [bp-3Ch]
  float v49; // [sp+18h] [bp-38h] BYREF
  float v50; // [sp+1Ch] [bp-34h]
  float v51; // [sp+20h] [bp-30h]
  float v52; // [sp+24h] [bp-2Ch]

  v4 = a1 == 0;
  if ( a1 )
    a3 = 178956;
  result = 0;
  if ( v4 )
    return result;
  if ( !*(_DWORD *)(a3 + 122664) )
    return result;
  v6 = dword_498A0;
  __dmb(0xBu);
  v7 = dword_495FC;
  __dmb(0xBu);
  v8 = *(float *)&v7;
  v9 = dword_49600;
  __dmb(0xBu);
  v10 = dword_49604;
  v11 = fabsf(v8);
  v12 = *(float *)&v9;
  result = 0;
  __dmb(0xBu);
  v4 = v12 == 0.0;
  v13 = fabsf(v12);
  v14 = *(float *)&v10;
  v15 = !v4;
  v16 = v8 != 0.0;
  if ( v14 != 1.0 && v14 >= 0.5 && v14 <= 2.0 )
    return result;
  v17 = v6 != 0;
  v18 = dword_49CBC;
  __dmb(0xBu);
  v19 = (v18 & 0x1000) == 0;
  if ( (v18 & 0x1000) != 0 )
  {
    v16 = (v11 <= 1.0) & (unsigned __int8)(v16 | v15) & (v13 <= 1.0);
    v19 = (v17 | v16) == 0;
  }
  if ( v19 )
    return off_49A34(a1);
  if ( !*(_BYTE *)(a1 + 17) )
    return result;
  v20 = *(_DWORD *)(a1 + 48);
  v21 = a1;
  v22 = *(_DWORD *)(a1 + 12);
  if ( !v20 )
  {
    v20 = dword_94A14;
    __dmb(0xBu);
  }
  v44 = 0;
  if ( !sub_28A54(v20, &v49) )
  {
    result = 0;
    if ( v16 )
      return result;
    v35 = v21;
    return off_49A34(v35);
  }
  v23 = *(float *)&dword_49604;
  __dmb(0xBu);
  v24 = 1.0;
  v25 = v23;
  v26 = (float)(__int16)v22;
  v28 = v23 == 2.0;
  v27 = v23 >= 2.0;
  result = 0;
  v29 = 1.0;
  v30 = v25 < 0.5;
  if ( v28 || !v27 )
    v24 = v25;
  v31 = (float)(v51 + v52) * 0.5;
  v32 = (float)(v49 + v50) * 0.5;
  if ( !v30 )
    v29 = v24;
  if ( v29 > 1.0 )
    v31 = v52;
  if ( (float)(v32 + (float)((float)(v49 - v32) * v29)) > v26 )
    return result;
  if ( (float)(v32 + (float)((float)(v50 - v32) * v29)) < v26 )
    return result;
  v33 = (float)(v22 >> 16);
  if ( (float)(v31 + (float)((float)(v51 - v31) * v29)) > v33 || (float)(v31 + (float)((float)(v52 - v31) * v29)) < v33 )
    return result;
  v34 = sub_28368(v20, &v44, &v45);
  v35 = v21;
  if ( !v34
    || (v36 = *(_DWORD *)(v21 + 28), v37 = v36 - 1, (unsigned int)(v36 - 1) > 9)
    || v46 < v26
    || v47 > v33
    || v48 < v33 )
  {
    result = 0;
    if ( v16 )
      return result;
    return off_49A34(v35);
  }
  v38 = -1;
  if ( (float)(v46 - v45) > 20.0 )
    v38 = (int)(float)((float)((float)(v26 - v45) * (float)(unsigned int)v36) / (float)(v46 - v45));
  if ( v38 != v36 )
    v37 = v38;
  result = 0;
  if ( v37 >= 0 && v37 < v36 )
  {
    if ( sub_2ACE4(v37, v21) )
    {
      *(_BYTE *)(v21 + 17) = 0;
      return 0;
    }
    if ( !v20 )
      return 0;
    v39 = (_DWORD *)off_498C8(v20);
    if ( v39 )
    {
      v40 = dword_49A44 == 0;
      if ( dword_49A44 )
        v40 = *v39 == dword_49A44;
      if ( !v40 )
      {
        do
          v43 = __ldrex((unsigned int *)&dword_51DCC);
        while ( __strex(v43 + 1, (unsigned int *)&dword_51DCC) );
        return 0;
      }
    }
    if ( !v39 )
      return 0;
    if ( !off_49A20 )
      return 0;
    v41 = off_49A20();
    if ( !v41 )
      return 0;
    v42 = v41;
    result = 0;
    if ( off_49A24 )
    {
      off_49A24(v42, v37, 0);
      return 1;
    }
  }
  return result;
}


/* ===== sub_1E348 @ 0x1e348 size=248 ===== */
int __fastcall sub_1E348(int a1, int a2)
{
  __int16 v2; // r3
  int v3; // r3
  int result; // r0
  int v7; // [sp+0h] [bp-18h] BYREF
  int v8; // [sp+4h] [bp-14h]

  v2 = dword_49CBC;
  __dmb(0xBu);
  if ( (v2 & 0x100) != 0 )
    return off_49A38();
  v3 = dword_49580;
  __dmb(0xBu);
  if ( v3 )
    return off_49A38();
  if ( dword_496C0 < 0 )
    return off_49A38();
  if ( a2 == dword_496C0 )
    return off_49A38();
  clock_gettime(1, (struct timespec *)&v7);
  result = a1;
  if ( (unsigned __int64)(1000LL * v7 + v8 / 1000000 - qword_96F00) > 0xF9 || dword_496C4 >= 0 && a2 != dword_496C4 )
    return off_49A38();
  return result;
}


/* ===== sub_1E45C @ 0x1e45c size=432 ===== */
int sub_1E45C()
{
  int result; // r0
  __int16 v1; // r1
  int v2; // r1
  int v3; // r4
  bool v4; // zf
  int v5; // r1
  int v6; // r5
  _DWORD *v7; // r0
  int v8; // r1
  bool v9; // zf
  unsigned int v10; // r2
  int v11; // r0
  int v12; // [sp+0h] [bp-10h] BYREF
  unsigned int v13; // [sp+4h] [bp-Ch]

  result = off_49A3C();
  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 0x100) != 0 || (v2 = dword_49580, __dmb(0xBu), v2) )
  {
    dword_496C8 = -1;
    __dmb(0xBu);
    byte_497A4 = 0;
    return result;
  }
  __dmb(0xBu);
  do
    v3 = __ldrex((unsigned __int8 *)&byte_497A4);
  while ( __strex(0, (unsigned __int8 *)&byte_497A4) );
  __dmb(0xBu);
  v4 = off_49A28 == 0;
  if ( off_49A28 )
    v4 = off_49A20 == 0;
  if ( !v4 )
  {
    v5 = dword_94A14;
    __dmb(0xBu);
    if ( v5 )
    {
      v6 = result;
      v7 = (_DWORD *)off_498C8(v5);
      v9 = v7 == 0;
      if ( v7 )
      {
        v8 = dword_49A44;
        v9 = dword_49A44 == 0;
      }
      if ( v9 )
      {
        if ( !v7 )
        {
LABEL_29:
          result = v6;
          goto LABEL_10;
        }
      }
      else if ( *v7 != v8 )
      {
        result = v6;
        do
          v10 = __ldrex((unsigned int *)&dword_51DCC);
        while ( __strex(v10 + 1, (unsigned int *)&dword_51DCC) );
        goto LABEL_10;
      }
      v11 = off_49A20();
      if ( v11 )
      {
        v13 = -1;
        v12 = 0;
        off_49A28(&v12, v11);
        if ( v13 <= 8 )
        {
          result = v6;
          if ( v13 != dword_496C8 )
          {
            v3 = 1;
            dword_496C8 = v13;
          }
          goto LABEL_10;
        }
      }
      goto LABEL_29;
    }
  }
LABEL_10:
  if ( v3 )
    return result | 1;
  return result;
}


/* ===== sub_1E64C @ 0x1e64c size=56 ===== */
int sub_1E64C()
{
  unsigned int v0; // r2

  do
    v0 = __ldrex((unsigned int *)&dword_51DD4);
  while ( __strex(v0 + 1, (unsigned int *)&dword_51DD4) );
  return off_49A48();
}


/* ===== sub_1E68C @ 0x1e68c size=276 ===== */
int *__fastcall sub_1E68C(int a1)
{
  int *result; // r0
  unsigned int v3; // r1
  int (*v4)(void); // r1
  bool v5; // zf
  int *v6; // r5
  bool v7; // zf
  bool v8; // zf
  bool v9; // zf

  result = &dword_51DD0;
  do
  {
    v3 = __ldrex((unsigned int *)&dword_51DD0);
    v4 = (int (*)(void))(v3 + 1);
  }
  while ( __strex((unsigned int)v4, (unsigned int *)&dword_51DD0) );
  if ( a1 )
  {
    result = (int *)dword_94A14;
    __dmb(0xBu);
    v5 = result == 0;
    if ( result )
    {
      v4 = (int (*)(void))off_49A5C;
      v5 = off_49A5C == 0;
    }
    if ( !v5 )
    {
      result = (int *)v4();
      if ( result )
      {
        if ( !dword_72938[0] )
        {
          v6 = dword_72938;
LABEL_21:
          v6[5] = (int)result;
          v6[2] = 0;
          v6[3] = 0;
          result = (int *)pthread_self();
          v6[4] = (int)result;
          __dmb(0xBu);
          *v6 = a1;
          return result;
        }
        v6 = &dword_72950;
        v7 = dword_72950 == 0;
        if ( dword_72950 )
        {
          v6 = (int *)&off_72968;
          v7 = off_72968 == 0;
        }
        if ( v7 )
          goto LABEL_21;
        v6 = &dword_72980;
        v8 = dword_72980 == 0;
        if ( dword_72980 )
        {
          v6 = (int *)&off_72998;
          v8 = off_72998 == 0;
        }
        if ( v8 )
          goto LABEL_21;
        v6 = &dword_729B0;
        v9 = dword_729B0 == 0;
        if ( dword_729B0 )
        {
          v6 = (int *)&off_729C8;
          v9 = off_729C8 == 0;
        }
        if ( v9 )
          goto LABEL_21;
        v6 = (int *)&off_729E0;
        if ( !off_729E0 )
          goto LABEL_21;
      }
    }
  }
  return result;
}


/* ===== sub_1E7B8 @ 0x1e7b8 size=208 ===== */
int __fastcall sub_1E7B8(int a1)
{
  int result; // r0
  int v3; // r0
  _DWORD *v4; // r0
  int v5; // r1
  bool v6; // zf
  unsigned int v7; // r1
  _DWORD *v8; // r5
  int v9; // r1

  result = off_49A58();
  if ( !a1 || result || !off_49A50 )
    return result;
  v3 = dword_94A14;
  __dmb(0xBu);
  if ( !v3 )
    return 0;
  v4 = (_DWORD *)off_498C8(v3);
  v6 = v4 == 0;
  if ( v4 )
  {
    v5 = dword_49A44;
    v6 = dword_49A44 == 0;
  }
  if ( !v6 )
  {
    if ( *v4 != v5 )
    {
      do
        v7 = __ldrex((unsigned int *)&dword_51DCC);
      while ( __strex(v7 + 1, (unsigned int *)&dword_51DCC) );
      return 0;
    }
    goto LABEL_15;
  }
  if ( !v4 )
    return 0;
LABEL_15:
  v8 = v4;
  v9 = off_49A50();
  result = (int)v8;
  if ( v9 != a1 )
    return 0;
  return result;
}


/* ===== sub_1E8A4 @ 0x1e8a4 size=36 ===== */
int __fastcall sub_1E8A4(int a1)
{
  sub_13980();
  return off_49A60(a1);
}


/* ===== sub_1E8CC @ 0x1e8cc size=36 ===== */
int __fastcall sub_1E8CC(int a1)
{
  sub_13980();
  return off_49A64(a1);
}


/* ===== sub_1E8F4 @ 0x1e8f4 size=36 ===== */
int __fastcall sub_1E8F4(int a1)
{
  sub_13980();
  return off_49A68(a1);
}


/* ===== sub_1E91C @ 0x1e91c size=108 ===== */
_DWORD *__fastcall sub_1E91C(int a1)
{
  _DWORD *result; // r0
  bool v3; // zf
  unsigned int v4; // r1

  result = (_DWORD *)off_49A6C();
  if ( !result )
    return 0;
  if ( result == *(_DWORD **)(a1 + 48) )
  {
    v3 = dword_49A44 == 0;
    if ( dword_49A44 )
      v3 = *result == dword_49A44;
    if ( !v3 )
    {
      do
        v4 = __ldrex((unsigned int *)&dword_51DCC);
      while ( __strex(v4 + 1, (unsigned int *)&dword_51DCC) );
      return 0;
    }
  }
  return result;
}


/* ===== sub_1E994 @ 0x1e994 size=364 ===== */
int __fastcall sub_1E994(int a1, int a2, unsigned __int8 *a3)
{
  bool v3; // zf
  __int16 v4; // r3
  int v6; // r6
  unsigned __int8 *v7; // r4
  int v8; // r5
  float *v9; // r3
  float v10; // r8
  bool v11; // zf
  float v12; // s16
  float v13; // s20
  unsigned int v14; // r1
  float v15[18]; // [sp+0h] [bp-78h] BYREF

  v3 = a3 == 0;
  v4 = dword_49CBC;
  __dmb(0xBu);
  if ( a3 )
    v3 = (v4 & 0x800) == 0;
  if ( v3 )
    return off_49A70(a1, a2, a3);
  if ( (unsigned int)a3[48] - 1 > 1 )
    return off_49A70(a1, a2, a3);
  if ( !*(_DWORD *)(a1 + 44) )
    return off_49A70(a1, a2, a3);
  v6 = a1;
  v7 = a3;
  v8 = a2;
  v9 = (float *)off_49A40(*(_DWORD *)(a1 + 44), a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5));
  a3 = v7;
  a2 = v8;
  a1 = v6;
  if ( !v9 )
    return off_49A70(a1, a2, a3);
  if ( *(_DWORD *)v9 != dword_49A44 )
    return off_49A70(a1, a2, a3);
  v10 = v9[31];
  if ( ((_DWORD)v9[30] & 0x7FFFFFFFu) > 0x7F7FFFFF )
    return off_49A70(a1, a2, a3);
  v11 = (LODWORD(v10) & 0x7FFFFFFFu) <= 0x7F7FFFFF;
  if ( (LODWORD(v10) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
    v11 = ((_DWORD)v9[828] & 0x7FFFFFFFu) <= 0x7F7FFFFF;
  if ( !v11 )
    return off_49A70(a1, a2, a3);
  v12 = v9[828];
  v13 = v9[30];
  j_memcpy(v15, v7, sizeof(v15));
  v15[11] = v12;
  v15[10] = v10;
  v15[9] = v13;
  do
    v14 = __ldrex((unsigned int *)&dword_51DE4);
  while ( __strex(v14 + 1, (unsigned int *)&dword_51DE4) );
  return off_49A70(v6, v8, v15);
}


/* ===== sub_1EB18 @ 0x1eb18 size=244 ===== */
int __fastcall sub_1EB18(int a1, int a2, int a3)
{
  void (__fastcall *v3)(int, const char *, const char *, int, int); // r4
  bool v4; // zf
  int v5; // r8
  int v6; // r3
  int v7; // r5
  int v8; // r9
  int v9; // r7
  int v10; // r6
  int v12; // [sp+8h] [bp-20h] BYREF
  int v13; // [sp+Ch] [bp-1Ch]

  v4 = a3 == 0;
  if ( a3 )
  {
    v3 = (void (__fastcall *)(int, const char *, const char *, int, int))off_49A74;
    v4 = off_49A74 == 0;
  }
  if ( !v4 )
  {
    v5 = *(_DWORD *)(a3 + 12);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 - 12);
      v7 = a1;
      v8 = *(unsigned __int16 *)(a3 + 16);
      if ( (unsigned int)(v6 - 1) <= 0xFE )
      {
        v9 = a2;
        v10 = a3;
        ((void (__fastcall *)(int, const char *, const char *, int, _DWORD, int))v3)(
          4,
          "ZhenyaNet",
          "transfer to %.*s:%d",
          v6,
          *(_DWORD *)(a3 + 12),
          v8);
LABEL_10:
        clock_gettime(1, (struct timespec *)&v12);
        a3 = v10;
        a2 = v9;
        dbl_97408 = (double)v13 / 1000000000.0 + (double)v12;
        a1 = v7;
        return off_49A78(a1, a2, a3);
      }
      v9 = a2;
      v10 = a3;
    }
    else
    {
      v7 = a1;
      v9 = a2;
      v10 = a3;
      v8 = *(unsigned __int16 *)(a3 + 16);
      v6 = 0;
    }
    v3(4, "ZhenyaNet", "transfer (address length %u) port %d", v6, v8);
    goto LABEL_10;
  }
  return off_49A78(a1, a2, a3);
}


/* ===== sub_1EC38 @ 0x1ec38 size=204 ===== */
int __fastcall sub_1EC38(int a1, int a2, int a3)
{
  void (__fastcall *v3)(int, const char *, const char *, int); // r6
  bool v4; // zf
  int v5; // r8
  int v6; // r4
  int v7; // r7
  int v8; // r5
  double v10; // [sp+0h] [bp-28h]
  int v11; // [sp+8h] [bp-20h] BYREF
  int v12; // [sp+Ch] [bp-1Ch]

  v4 = a3 == 0;
  if ( a3 )
  {
    v3 = (void (__fastcall *)(int, const char *, const char *, int))off_49A74;
    v4 = off_49A74 == 0;
  }
  if ( !v4 )
  {
    v5 = a1;
    v6 = *(_DWORD *)(a3 + 12);
    v7 = a2;
    v8 = a3;
    if ( dbl_97408 <= 0.0 )
    {
      v3(4, "ZhenyaNet", "play status %d", v6);
    }
    else
    {
      clock_gettime(1, (struct timespec *)&v11);
      v10 = (double)v12 / 1000000000.0 + (double)v11 - dbl_97408;
      ((void (__fastcall *)(int, const char *, const char *, int, _DWORD, _DWORD))v3)(
        4,
        "ZhenyaNet",
        "play status %d (%.1f s after the transfer)",
        v6,
        LODWORD(v10),
        HIDWORD(v10));
    }
    a3 = v8;
    a2 = v7;
    a1 = v5;
  }
  return off_49A7C(a1, a2, a3);
}


/* ===== sub_1ED2C @ 0x1ed2c size=96 ===== */
int __fastcall sub_1ED2C(int a1, int a2, int a3)
{
  int v3; // r4
  int v4; // r5
  int v5; // r4
  int v6; // r5
  int v7; // r6
  int v9; // [sp+0h] [bp-18h]
  int v10; // [sp+4h] [bp-14h]

  if ( off_49A74 )
  {
    v9 = v3;
    v10 = v4;
    v5 = a1;
    v6 = a2;
    v7 = a3;
    off_49A74(4, "ZhenyaNet", "disconnect packet from the server", off_49A74, v9, v10);
    a1 = v5;
    a2 = v6;
    a3 = v7;
  }
  return off_49A80(a1, a2, a3);
}


/* ===== sub_1ED9C @ 0x1ed9c size=320 ===== */
int sub_1ED9C()
{
  char v0; // r2
  float v1; // r2
  float v2; // s0
  unsigned int v3; // r2
  float v4; // s2
  bool v5; // zf
  float v6; // s2
  float v7; // s8
  float v8; // s12
  bool v9; // fnf
  float v10; // s2
  float v11; // s2
  float v12; // s2
  bool v13; // fnf
  int result; // r0

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    goto LABEL_20;
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x20) == 0;
    if ( v5 )
    {
LABEL_20:
      if ( *(float *)&dword_4978C <= 0.5 )
        return off_49A84();
      v6 = (float)(0.85 - flt_497A0) / 0.65;
      v7 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
      v8 = v6;
      if ( v6 > 1.0 )
        v8 = 1.0;
      v9 = v6 < 0.0;
      v10 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
      if ( v7 > 1.0 )
        v10 = 1.0;
      v11 = v10 * 0.55;
      if ( v9 )
        v8 = 0.0;
      if ( v7 < 0.0 )
        v11 = 0.0;
      v12 = v11 + (float)((float)(v8 * v8) * 0.85);
      v13 = v12 < 0.0;
      if ( v12 > 1.0 )
        v12 = 1.0;
      if ( v13 || v12 < 0.45 )
        return off_49A84();
    }
  }
  return result;
}


/* ===== sub_1EF08 @ 0x1ef08 size=1484 ===== */
float *__fastcall sub_1EF08(int a1, _DWORD *a2, _DWORD *a3, int a4, float a5)
{
  _DWORD *v7; // r6
  char v8; // r0
  float v9; // r0
  float v10; // s0
  unsigned int v11; // r0
  float v12; // s2
  bool v13; // zf
  bool v14; // zf
  int v15; // r8
  float *v16; // r9
  float *result; // r0
  bool v18; // zf
  int v19; // r0
  bool v20; // zf
  int v21; // r0
  bool v22; // zf
  int v23; // r5
  unsigned int v24; // r9
  int v25; // r0
  unsigned int v26; // r5
  char *v27; // r7
  int i; // r6
  int v29; // r1
  bool v30; // zf
  __int16 v31; // r3
  int v32; // r4
  __int16 v33; // r12
  int v34; // r3
  int v35; // r0
  bool v36; // zf
  int v37; // r12
  unsigned int v38; // r5
  unsigned __int8 *v39; // r1
  unsigned int v40; // r0
  int v41; // r2
  bool v42; // zf
  _DWORD *v43; // r2
  int v44; // r6
  unsigned int v45; // r10
  _BOOL4 v46; // r9
  int v47; // r8
  size_t v48; // r4
  unsigned int v49; // r0
  bool v50; // cf
  _DWORD *v51; // r5
  _DWORD *v52; // r7
  size_t v53; // r9
  int v54; // r0
  float v55; // s4
  bool v56; // zf
  int v57; // [sp+Ch] [bp-ECh]
  int v58; // [sp+10h] [bp-E8h]
  unsigned int v59; // [sp+14h] [bp-E4h]
  int v60; // [sp+18h] [bp-E0h]
  _DWORD *v61; // [sp+1Ch] [bp-DCh]
  _DWORD *v62; // [sp+20h] [bp-D8h]
  int v63; // [sp+24h] [bp-D4h]
  _BYTE dest[72]; // [sp+28h] [bp-D0h] BYREF
  _DWORD v65[24]; // [sp+70h] [bp-88h] BYREF

  v7 = a2;
  v8 = dword_49CBC;
  __dmb(0xBu);
  if ( (v8 & 4) == 0 )
    goto LABEL_15;
  v9 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v10 = v9;
  if ( v9 >= 0.0 && v9 <= 65535.0 )
  {
    v11 = (unsigned int)v9;
    v12 = (float)(unsigned int)v10;
    v13 = v10 == v12;
    if ( v10 == v12 )
      v13 = (v11 & 0x2000) == 0;
    if ( v13 )
      goto LABEL_15;
  }
  if ( !a2 )
    goto LABEL_15;
  v14 = off_49A88 == 0;
  if ( off_49A88 )
    v14 = off_49A8C == 0;
  if ( v14 )
    goto LABEL_15;
  v15 = a4;
  v16 = (float *)off_49A88();
  result = (float *)off_49A8C(v7);
  v18 = v16 == 0;
  a4 = v15;
  if ( v16 )
    v18 = result == 0;
  if ( v18
    || (v55 = result[2] - v16[2],
        (float)((float)((float)((float)(result[1] - v16[1]) * (float)(result[1] - v16[1]))
                      + (float)((float)(*result - *v16) * (float)(*result - *v16)))
              + (float)(v55 * v55)) <= 576.0) )
  {
LABEL_15:
    v19 = dword_49CBC;
    __dmb(0xBu);
    if ( !a3 )
      return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
    v20 = v7 == 0;
    if ( v7 )
      v20 = (v19 & 0x40000) == 0;
    if ( v20 )
      return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
    v21 = *v7;
    v22 = *v7 == dword_49A44;
    if ( *v7 != dword_49A44 )
      v22 = v21 == dword_49A90;
    if ( !v22 && v21 != dword_49A94 )
      return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
    v60 = a1;
    v61 = v7;
    v62 = a3;
    v63 = a4;
    v23 = dword_51DC8;
    __dmb(0xBu);
    if ( v23 != dword_97418 && (v23 & 1) == 0 )
    {
      j_memcpy(&unk_97420, &unk_49DC8, 0x7FFFu);
      v24 = 0;
      byte_9F41F = 0;
      v25 = dword_51DC8;
      __dmb(0xBu);
      if ( v25 == v23 )
      {
        j_memcpy(byte_9F420, &unk_97420, 0x8000u);
        dword_97418 = v23;
        sub_40484((int)&unk_A7420, 0x4000u);
        dword_AB420 = 0;
        if ( byte_9F420[0] )
        {
          v26 = 0;
          do
          {
            v27 = &byte_9F420[v26];
            for ( i = 0; ; --i )
            {
              v29 = (unsigned __int8)v27[-i];
              v30 = v29 == 0;
              if ( v27[-i] )
                v30 = v29 == 10;
              if ( v30 )
                break;
            }
            if ( v26 - i > v26 && (unsigned int)-i <= 0x20 )
            {
              v31 = -25147;
              v32 = 0;
              do
              {
                v33 = (unsigned __int8)v27[-v32--];
                v31 = 403 * (v31 ^ v33);
              }
              while ( i != v32 );
              do
              {
                v34 = v31 & 0x1FFF;
                v35 = 2 * v34;
                v31 = v34 + 1;
              }
              while ( *(_WORD *)((char *)&unk_A7420 + v35) );
              *(_WORD *)((char *)&unk_A7420 + v35) = v26 + 1;
              dword_AB420 = ++v24;
            }
            v36 = v29 == 0;
            if ( v29 )
            {
              v27[-i] = 0;
              v36 = v27[-i + 1] == 0;
            }
            if ( v36 )
              break;
            v26 = v26 - i + 1;
          }
          while ( v24 < 0x1000 );
        }
      }
    }
    a3 = v62;
    a4 = v63;
    v7 = v61;
    v37 = *v62;
    a1 = v60;
    if ( !*v62 )
      return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
    v38 = *(_DWORD *)(v37 - 12);
    if ( v38 - 1 > 0x1F2 )
      return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
    v57 = v37 + 1;
    if ( v38 >= 3 )
    {
      v39 = (unsigned __int8 *)(v37 + 1);
      v40 = v38 - 2;
      do
      {
        v41 = *(v39 - 1);
        v42 = v41 == 226;
        if ( v41 == 226 )
          v42 = *v39 == 156;
        if ( v42 && v39[1] == 148 )
          return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
        ++v39;
        --v40;
      }
      while ( v40 );
    }
    v43 = v65;
    v65[1] = 0;
    v44 = 0;
    v65[0] = 0;
    v45 = 0;
    v46 = 0;
    v59 = v38;
    v58 = v37;
    while ( 1 )
    {
      v47 = 0;
      if ( v45 < v38
        && (v47 = *(unsigned __int8 *)(v37 + v45), v47 == 194)
        && (v47 = 194, v45 + 2 < v38)
        && *(unsigned __int8 *)(v57 + v45) == 167 )
      {
        v45 += 2;
      }
      else
      {
        v48 = v43[v44];
        v49 = v47 - 65;
        if ( v47 == 95 )
          goto LABEL_70;
        v50 = (unsigned int)(v47 - 97) >= 0x1A;
        if ( (unsigned int)(v47 - 97) >= 0x1A )
          v50 = v49 >= 0x1A;
        if ( !v50 || (unsigned int)(v47 - 48) <= 9 )
        {
LABEL_70:
          if ( v48 <= 0x26 )
          {
            v43[v44] = v48 + 1;
            if ( v49 < 0x1A )
              LOBYTE(v47) = v47 + 32;
            *((_BYTE *)&v65[10 * v44 + 3] + v48) = v47;
          }
        }
        else if ( v48 )
        {
          v51 = v43;
          v52 = &v65[10 * v44 + 3];
          if ( sub_2ADA8(v52, v43[v44]) )
            goto LABEL_85;
          v44 ^= 1u;
          v43 = v51;
          if ( v46 )
          {
            v53 = v51[v44];
            if ( v48 + v53 + 1 <= 0x20 )
            {
              j_memcpy(dest, &v65[10 * v44 + 3], v53);
              dest[v53] = 32;
              j_memcpy(&dest[v53 + 1], v52, v48);
              v54 = sub_2ADA8(dest, v48 + v53 + 1);
              v43 = v51;
              if ( v54 )
              {
LABEL_85:
                a4 = v63;
                v56 = off_49A9C == 0;
                a1 = v60;
                v7 = v61;
                a3 = v62;
                if ( off_49A9C )
                  v56 = off_49AA0 == 0;
                if ( !v56 )
                {
                  byte_97414 = 0;
                  dword_97410 = (int)v62;
                  result = (float *)off_49A98(v60, v61, v62, v63, LODWORD(a5));
                  byte_97414 = 0;
                  dword_97410 = 0;
                  return result;
                }
                return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
              }
            }
          }
          v37 = v58;
          v43[v44] = 0;
          v38 = v59;
          v46 = v47 == 32;
        }
        else
        {
          v46 = 0;
        }
      }
      if ( ++v45 > v38 )
      {
        a4 = v63;
        a1 = v60;
        v7 = v61;
        a3 = v62;
        return (float *)off_49A98(a1, v7, a3, a4, LODWORD(a5));
      }
    }
  }
  return result;
}


/* ===== sub_1F538 @ 0x1f538 size=112 ===== */
int __fastcall sub_1F538(int a1, int a2, float a3)
{
  int result; // r0
  int v6; // r1

  result = off_49A9C();
  if ( a2 == dword_97410 && dword_97410 && !byte_97414 )
  {
    v6 = (int)(float)((float)(a3 * 9.0) + 0.5);
    if ( v6 <= 0 )
      v6 = 9;
    result += v6;
  }
  return result;
}


/* ===== sub_1F5B4 @ 0x1f5b4 size=312 ===== */
int __fastcall sub_1F5B4(int a1, int a2)
{
  void *v5; // [sp+24h] [bp-2Ch] BYREF

  if ( a2 != dword_97410 || !dword_97410 || byte_97414 )
    return ((int (*)(void))off_49AA0)();
  byte_97414 = 1;
  v5 = &unk_25E0;
  off_49AA0(a1, &v5);
  off_49AA0(a1, a2);
  byte_97414 = 0;
  return 0;
}


/* ===== sub_1F708 @ 0x1f708 size=1356 ===== */
int __fastcall sub_1F708(int result, int *a2, float *a3, int a4, float a5)
{
  char v7; // r1
  int v8; // r4
  float v9; // r1
  int v10; // r1
  bool v11; // zf
  bool v12; // zf
  int v13; // r6
  float v14; // r2
  int v15; // r1
  bool v16; // zf
  int v17; // r0
  char v18; // r1
  bool v19; // zf
  float *v20; // r6
  bool v21; // zf
  float v22; // s0
  float v23; // s2
  float v24; // s4
  float v25; // s4
  float v26; // s6
  float v27; // s10
  float v28; // s10
  float v29; // s12
  float v30; // s14
  unsigned __int8 *v31; // r3
  int v32; // r7
  int v33; // t1
  float *v34; // r0
  int v35; // r5
  int v36; // r4
  float v37; // s8
  float *v38; // r0
  float v39; // s14
  float v40; // s1
  float v41; // s4
  int v42; // r5
  float *v43; // r7
  int v44; // r0
  float *v45; // r1
  float v46; // s4
  _BYTE v47[292]; // [sp+8h] [bp-140h] BYREF

  v7 = dword_49CBC;
  __dmb(0xBu);
  if ( (v7 & 4) != 0 )
  {
    v8 = (int)a2;
    v9 = *(float *)&dword_495D4;
    __dmb(0xBu);
    if ( a2 )
    {
      v8 = 1;
      if ( (v9 < 0.0 || v9 > 65535.0) | (v9 != (float)(unsigned int)v9) | (((unsigned int)v9 & 0x4000) >> 14) & 1 )
      {
        v10 = *a2;
        v8 = 1;
        if ( *a2 != dword_49A44 )
        {
          v11 = v10 == dword_49A90;
          if ( v10 != dword_49A90 )
            v11 = v10 == dword_49A94;
          if ( !v11 )
          {
            v12 = off_49A88 == 0;
            if ( off_49A88 )
              v12 = off_49A8C == 0;
            if ( !v12 )
            {
              v42 = result;
              v43 = (float *)off_49A88(result);
              v44 = off_49A8C(a2);
              if ( v43 )
              {
                v45 = (float *)v44;
                v11 = v44 == 0;
                result = v42;
                if ( !v11 )
                {
                  v46 = v45[2] - v43[2];
                  if ( (float)((float)((float)((float)(v45[1] - v43[1]) * (float)(v45[1] - v43[1]))
                                     + (float)((float)(*v45 - *v43) * (float)(*v45 - *v43)))
                             + (float)(v46 * v46)) > 1600.0 )
                    return result;
                }
              }
              else
              {
                result = v42;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v8 = (int)a2;
    if ( a2 )
      v8 = 1;
  }
  v13 = dword_AB424;
  v14 = *(float *)&dword_49694;
  v15 = 0;
  __dmb(0xBu);
  if ( v8 && v14 >= 0.5 && dword_49A90 )
  {
    v16 = *a2 == dword_49A90;
    if ( *a2 == dword_49A90 )
      v16 = *((_BYTE *)a2 + 214) == 0;
    if ( v16 && a2[831] > 0 )
      v15 = 1;
  }
  dword_AB424 = v15;
  off_49AA4(result);
  dword_AB424 = v13;
  v17 = dword_49CBC;
  v18 = (char)a3;
  if ( a3 )
    v18 = 1;
  __dmb(0xBu);
  result = v8 & *(_DWORD *)&v18 & ((v17 & 0x80000u) >> 19);
  if ( result == 1 )
  {
    result = *a2 != dword_49A90;
    if ( *a2 != dword_49A44 )
    {
      result = (*a2 != dword_49A44) & (unsigned __int8)result & (*a2 != dword_49A94);
      if ( !result )
      {
        v19 = off_49A88 == 0;
        if ( off_49A88 )
          v19 = off_49A8C == 0;
        if ( v19 )
          goto LABEL_56;
        v20 = (float *)off_49A88(off_49A88);
        result = off_49A8C(a2);
        v21 = v20 == 0;
        if ( v20 )
          v21 = result == 0;
        if ( v21
          || (v41 = *(float *)(result + 8) - v20[2],
              (float)((float)((float)((float)(*(float *)(result + 4) - v20[1]) * (float)(*(float *)(result + 4) - v20[1]))
                            + (float)((float)(*(float *)result - *v20) * (float)(*(float *)result - *v20)))
                    + (float)(v41 * v41)) <= 1024.0) )
        {
LABEL_56:
          if ( !off_49A54 || (result = off_49A54(a2)) == 0 )
          {
            result = off_49A8C(a2);
            if ( result )
            {
              if ( (a2[65] & 0x7FFFFFFFu) <= 0x7F7FFFFF && (a2[68] & 0x7FFFFFFFu) <= 0x7F7FFFFF )
              {
                v22 = *(float *)result;
                if ( (*(_DWORD *)result & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                {
                  v23 = *a3;
                  if ( (*(_DWORD *)a3 & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                  {
                    v24 = *((float *)a2 + 68) - *((float *)a2 + 65);
                    if ( v24 > 0.0
                      && v24 <= 8.0
                      && (a2[66] & 0x7FFFFFFFu) <= 0x7F7FFFFF
                      && (a2[69] & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                    {
                      v25 = *(float *)(result + 4);
                      if ( (LODWORD(v25) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                      {
                        v26 = a3[1];
                        if ( (LODWORD(v26) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                        {
                          v27 = *((float *)a2 + 69) - *((float *)a2 + 66);
                          if ( v27 > 0.0
                            && v27 <= 8.0
                            && (a2[67] & 0x7FFFFFFFu) <= 0x7F7FFFFF
                            && (a2[70] & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                          {
                            v28 = *(float *)(result + 8);
                            result = LODWORD(v28) & 0x7FFFFFFF;
                            if ( (LODWORD(v28) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                            {
                              v29 = a3[2];
                              result = LODWORD(v29) & 0x7FFFFFFF;
                              if ( (LODWORD(v29) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                              {
                                v30 = *((float *)a2 + 70) - *((float *)a2 + 67);
                                if ( v30 > 0.0 && v30 <= 8.0 )
                                {
                                  v31 = (unsigned __int8 *)&unk_25F0;
                                  v32 = 0;
                                  do
                                  {
                                    v33 = *v31++;
                                    v34 = (float *)(a2 + 65);
                                    v35 = v33 << 29;
                                    v36 = v33 << 30;
                                    if ( (v33 & 1) != 0 )
                                      v34 = (float *)(a2 + 68);
                                    v37 = *v34 - v22;
                                    v38 = (float *)&v47[v32];
                                    v32 += 12;
                                    v39 = v26 + (float)(*(float *)((char *)a2 + ((v36 >> 31) & 0xC) + 264) - v25);
                                    v40 = v29 + (float)(*(float *)((char *)a2 + ((v35 >> 31) & 0xC) + 268) - v28);
                                    *v38 = v23 + v37;
                                    v38[1] = v39;
                                    v38[2] = v40;
                                  }
                                  while ( v32 != 288 );
                                  return sub_2D3B0(v47);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_1FCB4 @ 0x1fcb4 size=116 ===== */
int __fastcall sub_1FCB4(int a1)
{
  int result; // r0

  off_49AA8(a1);
  result = dword_AB424;
  if ( dword_AB424 )
  {
    result = *(unsigned __int8 *)(a1 + 25);
    if ( !*(_BYTE *)(a1 + 25) )
    {
      result = a1 + 1232;
      if ( (*(_WORD *)(a1 + 4292) & 0x20C) == 0 )
      {
        *(_DWORD *)(a1 + 1452) = 0;
        *(_DWORD *)result = 0;
      }
    }
  }
  return result;
}


/* ===== sub_1FD30 @ 0x1fd30 size=128 ===== */
int sub_1FD30()
{
  char v0; // r2
  float v1; // r2
  float v2; // s0
  unsigned int v3; // r2
  float v4; // s2
  bool v5; // zf
  int result; // r0

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_49AAC();
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x40) == 0;
    if ( v5 )
      return off_49AAC();
  }
  return result;
}


/* ===== sub_1FDC0 @ 0x1fdc0 size=128 ===== */
int sub_1FDC0()
{
  char v0; // r3
  float v1; // r3
  float v2; // s0
  unsigned int v3; // r3
  float v4; // s2
  bool v5; // zf
  int result; // r0

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_49AB0();
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x80) == 0;
    if ( v5 )
      return off_49AB0();
  }
  return result;
}


/* ===== sub_1FE50 @ 0x1fe50 size=136 ===== */
int __fastcall sub_1FE50(int result)
{
  char v1; // lr
  float v2; // lr
  float v3; // s0
  unsigned int v4; // lr
  float v5; // s2
  bool v6; // zf

  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_49AB4(result);
  v2 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x100) == 0;
    if ( v6 )
      return off_49AB4(result);
  }
  return result;
}


/* ===== sub_1FEE8 @ 0x1fee8 size=204 ===== */
int __fastcall sub_1FEE8(int a1, int a2)
{
  char v3; // r6
  float v4; // r6
  float v5; // s0
  unsigned int v6; // s4
  bool v7; // fzf
  bool v8; // r6

  if ( (unsigned int)(a2 - 45) < 0xFFFFFFD4 )
    return 0;
  v3 = dword_49CBC;
  __dmb(0xBu);
  if ( (v3 & 4) == 0 )
    return off_49AB8(a1);
  v4 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v5 = v4;
  v6 = (unsigned int)v4;
  v7 = v4 == (float)(unsigned int)v4;
  v8 = v4 >= 0.0;
  if ( (a2 & 0x1F) == 2 || ((v8 && v5 <= 65535.0) & v7 & (((unsigned __int16)(v6 & 0x200) >> 9) ^ 1)) != 0 )
    return off_49AB8(a1);
  else
    return 0;
}


/* ===== sub_1FFC4 @ 0x1ffc4 size=140 ===== */
int __fastcall sub_1FFC4(int a1)
{
  char v1; // lr
  float v2; // lr
  float v3; // s0
  unsigned int v4; // lr
  float v5; // s2
  bool v6; // zf

  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_49ABC(a1);
  v2 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 < 0.0 || v2 > 65535.0 )
    return 0;
  v4 = (unsigned int)v2;
  v5 = (float)(unsigned int)v3;
  v6 = v3 == v5;
  if ( v3 == v5 )
    v6 = (v4 & 0x400) == 0;
  if ( v6 )
    return off_49ABC(a1);
  else
    return 0;
}


/* ===== sub_20060 @ 0x20060 size=336 ===== */
int __fastcall sub_20060(int a1, int a2)
{
  int v2; // r4
  int v3; // r5
  int v4; // r0
  unsigned int v5; // r5
  unsigned int v6; // r4
  bool v7; // cf
  char v8; // r7
  float v10; // r7

  if ( !a1 || (unsigned int)(a2 - 45) < 0xFFFFFFD4 )
    return 0;
  if ( a1 != dword_49770 )
  {
    v2 = a2;
    v3 = a1;
    v4 = sub_28F24(a1, 3584);
    a2 = v2;
    if ( !v4 )
      return 0;
    a1 = v3;
    dword_49770 = v3;
  }
  v5 = *(_DWORD *)(a1 + 12 * a2);
  v6 = *(_DWORD *)(a1 + 12 * a2 + 4);
  v7 = v6 >= v5;
  if ( v6 == v5 )
    goto LABEL_16;
  if ( v6 >= v5 )
    v7 = v6 >= 0x10000;
  if ( v7 && (v6 & 3) == 0 && v6 - v5 <= 0x400000 )
  {
LABEL_16:
    v8 = dword_49CBC;
    __dmb(0xBu);
    if ( (v8 & 4) == 0 )
      return off_49AC8(a1);
    v10 = *(float *)&dword_495D4;
    __dmb(0xBu);
    if ( (a2 & 0x1F) == 2
      || ((v10 >= 0.0 && v10 <= 65535.0) & (v10 == (float)(unsigned int)v10) & ((((unsigned int)v10 & 0x200) >> 9) ^ 1)) != 0 )
    {
      return off_49AC8(a1);
    }
  }
  return 0;
}


/* ===== sub_201C8 @ 0x201c8 size=320 ===== */
int __fastcall sub_201C8(int result, int a2, int a3)
{
  bool v3; // zf
  int v4; // r4
  int v5; // r6
  unsigned int v6; // r3
  unsigned int v7; // r4
  bool v8; // cf
  char v9; // r3
  float v10; // r3
  float v11; // s0
  bool v12; // fzf
  bool v13; // r3

  v3 = a2 == 0;
  if ( a2 )
    v3 = result == 0;
  if ( !v3 && (unsigned int)(a3 - 45) >= 0xFFFFFFD4 )
  {
    if ( result != dword_49770 )
    {
      v4 = result;
      v5 = a3;
      result = sub_28F24(result, 3584);
      if ( !result )
        return result;
      a3 = v5;
      result = v4;
      dword_49770 = v4;
    }
    v6 = *(_DWORD *)(result + 12 * a3);
    v7 = *(_DWORD *)(result + 12 * a3 + 4);
    v8 = v7 >= v6;
    if ( v7 == v6 )
      goto LABEL_17;
    if ( v7 >= v6 )
      v8 = v7 >= 0x10000;
    if ( v8 && (v7 & 3) == 0 && v7 - v6 <= 0x400000 )
    {
LABEL_17:
      v9 = dword_49CBC;
      __dmb(0xBu);
      if ( (v9 & 4) == 0 )
        return off_49ACC();
      v10 = *(float *)&dword_495D4;
      __dmb(0xBu);
      v11 = v10;
      v12 = v10 == (float)(unsigned int)v10;
      v13 = v10 >= 0.0;
      if ( (a3 & 0x1F) == 2 || ((v13 && v11 <= 65535.0) & v12 & ((((unsigned int)v11 & 0x200) >> 9) ^ 1)) != 0 )
        return off_49ACC();
    }
  }
  return result;
}


/* ===== sub_20320 @ 0x20320 size=140 ===== */
int __fastcall sub_20320(int result)
{
  char v1; // r2
  float v2; // r2
  float v3; // s0
  unsigned int v4; // r2
  float v5; // s2
  bool v6; // zf

  dword_49770 = result;
  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_49AD0();
  v2 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x200) == 0;
    if ( v6 )
      return off_49AD0();
  }
  return result;
}


/* ===== sub_203C0 @ 0x203c0 size=56 ===== */
int __fastcall sub_203C0(int a1)
{
  if ( dword_49770 == a1 )
    dword_49770 = 0;
  return off_49AD4();
}


/* ===== sub_20404 @ 0x20404 size=140 ===== */
int __fastcall sub_20404(int result)
{
  char v1; // r12
  float v2; // r12
  float v3; // s0
  unsigned int v4; // r12
  float v5; // s2
  bool v6; // zf

  dword_49770 = result;
  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_49AD8();
  v2 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x800) == 0;
    if ( v6 )
      return off_49AD8();
  }
  return result;
}


/* ===== sub_204A4 @ 0x204a4 size=44 ===== */
int __fastcall sub_204A4(int a1)
{
  dword_49770 = a1;
  return off_49ADC();
}


/* ===== sub_204D8 @ 0x204d8 size=44 ===== */
int __fastcall sub_204D8(int a1)
{
  dword_49770 = a1;
  return off_49AE0();
}


/* ===== sub_2050C @ 0x2050c size=216 ===== */
int sub_2050C()
{
  int v0; // r0
  float v1; // r12
  char v2; // r1
  unsigned int v3; // r2
  float v4; // r1
  int v5; // r1

  v0 = off_49AE4();
  v1 = *(float *)&dword_495D8;
  __dmb(0xBu);
  v2 = dword_49CBC;
  LOBYTE(v3) = 0;
  __dmb(0xBu);
  if ( (v2 & 4) != 0 )
  {
    v4 = *(float *)&dword_495D4;
    __dmb(0xBu);
    v3 = (v4 < 0.0 || v4 > 65535.0) | (v4 != (float)(unsigned int)v4) | (((unsigned int)v4 & 0x10) >> 4);
  }
  v5 = 4;
  if ( v1 == 8.0 )
    v5 = 8;
  if ( v1 == 6.0 )
    v5 = 6;
  if ( v0 < v5 )
    v5 = v0;
  if ( (v3 & 1) == 0 )
    return v0;
  return v5;
}


/* ===== sub_205F4 @ 0x205f4 size=132 ===== */
int sub_205F4()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_49AE8();
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 1) == 0;
  if ( v5 )
    return off_49AE8();
  else
    return 0;
}


/* ===== sub_20688 @ 0x20688 size=132 ===== */
int sub_20688()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_49AEC();
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 2) == 0;
  if ( v5 )
    return off_49AEC();
  else
    return 0;
}


/* ===== sub_2071C @ 0x2071c size=132 ===== */
int sub_2071C()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_49AF0();
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 4) == 0;
  if ( v5 )
    return off_49AF0();
  else
    return 0;
}


/* ===== sub_207B0 @ 0x207b0 size=132 ===== */
int sub_207B0()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_49AF4();
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 8) == 0;
  if ( v5 )
    return off_49AF4();
  else
    return 0;
}


/* ===== sub_20844 @ 0x20844 size=272 ===== */
int __fastcall sub_20844(int a1, int a2, int a3)
{
  int v6; // r2
  int v7; // r0
  float v8; // s2
  int v9; // r0
  char v10; // r3
  float v11; // r1
  float v12; // s0
  unsigned int v13; // r1
  float v14; // s2
  bool v15; // zf
  int v16; // r6
  int v17; // r1
  int v18; // r4
  int result; // r0

  dword_49778 = a1;
  sub_2B10C(a1);
  v6 = a3;
  v7 = dword_495D8;
  __dmb(0xBu);
  v8 = *(float *)&v7;
  v9 = 64;
  if ( v8 == 8.0 )
    v9 = 128;
  if ( v8 == 6.0 )
    v9 = 96;
  if ( !a3 )
    return off_49AF8(a1, a2, v6);
  v10 = dword_49CBC;
  __dmb(0xBu);
  if ( (v10 & 4) == 0 )
    return off_49AF8(a1, a2, v6);
  v11 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v12 = v11;
  if ( v11 >= 0.0 && v11 <= 65535.0 )
  {
    v13 = (unsigned int)v11;
    v14 = (float)(unsigned int)v12;
    v15 = v12 == v14;
    if ( v12 == v14 )
      v15 = (v13 & 0x10) == 0;
    if ( v15 )
      return off_49AF8(a1, a2, v6);
  }
  v16 = *(_DWORD *)(a3 + 32);
  if ( v16 <= v9 )
    return off_49AF8(a1, a2, v6);
  *(_DWORD *)(v6 + 32) = v9;
  v17 = a2;
  v18 = v6;
  result = off_49AF8(a1, v17, v6);
  *(_DWORD *)(v18 + 32) = v16;
  return result;
}


/* ===== sub_2096C @ 0x2096c size=128 ===== */
int sub_2096C()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf
  int result; // r0

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_49AFC();
  v1 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x8000) == 0;
    if ( v5 )
      return off_49AFC();
  }
  return result;
}


/* ===== sub_209FC @ 0x209fc size=252 ===== */
int *__fastcall sub_209FC(int a1)
{
  char v2; // r0
  float v3; // r0
  bool v4; // zf
  int *result; // r0

  v2 = dword_49CBC;
  __dmb(0xBu);
  if ( (v2 & 4) == 0 )
    goto LABEL_6;
  v3 = *(float *)&dword_495D4;
  __dmb(0xBu);
  v4 = a1 == 0;
  if ( a1 )
    v4 = ((v3 < 0.0 || v3 > 65535.0) | (v3 != (float)(unsigned int)v3) | ((unsigned __int16)(unsigned int)v3 >> 15) & 1) == 0;
  if ( !v4 && dword_49780 == a1 )
  {
    if ( *(_BYTE *)(a1 + 112) )
    {
      *(_BYTE *)(a1 + 20) = 0;
      return 0;
    }
    off_49B00(a1);
  }
  else
  {
LABEL_6:
    result = (int *)off_49B00(a1);
    if ( !a1 )
      return result;
  }
  result = (int *)*(unsigned __int8 *)(a1 + 112);
  if ( *(_BYTE *)(a1 + 112) )
  {
    dword_49780 = a1;
    return &dword_49780;
  }
  return result;
}


/* ===== sub_20B14 @ 0x20b14 size=56 ===== */
int __fastcall sub_20B14(int result)
{
  __int16 v1; // lr

  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 0x8000) == 0 )
    return off_49B04(result);
  return result;
}


/* ===== sub_20B54 @ 0x20b54 size=160 ===== */
int sub_20B54()
{
  __dmb(0xBu);
  return off_49B08();
}


/* ===== sub_20C00 @ 0x20c00 size=64 ===== */
int sub_20C00()
{
  float v0; // r2

  v0 = *(float *)&dword_4964C;
  __dmb(0xBu);
  if ( v0 < 0.5 )
    return off_49B0C();
  else
    return 0;
}


/* ===== sub_20C48 @ 0x20c48 size=64 ===== */
int sub_20C48()
{
  float v0; // r2

  v0 = *(float *)&dword_4964C;
  __dmb(0xBu);
  if ( v0 < 0.5 )
    return off_49B10();
  else
    return 0;
}


/* ===== sub_20C90 @ 0x20c90 size=204 ===== */
int *__fastcall sub_20C90(int a1, int a2)
{
  int v2; // r2
  bool v3; // zf
  int *result; // r0
  int v6; // r4
  unsigned int v7; // r1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = v2 == 0;
  if ( v2 )
  {
    v2 = *(_DWORD *)(v2 + 12);
    v3 = v2 == 0;
  }
  if ( v3 )
    return (int *)off_49B1C();
  v6 = off_49B14(v2);
  if ( !v6 || !off_49B18(v6) || !*(_BYTE *)(v6 + 206) && sub_2B364(a2) )
    return (int *)off_49B1C();
  result = &dword_51DD8;
  do
    v7 = __ldrex((unsigned int *)&dword_51DD8);
  while ( __strex(v7 + 1, (unsigned int *)&dword_51DD8) );
  return result;
}


/* ===== sub_20D6C @ 0x20d6c size=80 ===== */
int __fastcall sub_20D6C(int a1)
{
  int v2; // r1
  int result; // r0
  int v4; // r0

  v2 = off_49B28();
  result = 1;
  if ( !v2 )
  {
    if ( off_49B24 )
    {
      v4 = off_49B24(a1);
      return sub_2B364(v4);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== sub_20DC4 @ 0x20dc4 size=64 ===== */
int __fastcall sub_20DC4(int a1, int a2, int a3, int a4, int a5)
{
  return sub_2B684(0, 1, dword_49B2C, a1, a2, a3, a4, a5);
}


/* ===== sub_20E08 @ 0x20e08 size=64 ===== */
int __fastcall sub_20E08(int a1, int a2, int a3, int a4, int a5)
{
  return sub_2B684(1, 1, dword_49B30, a1, a2, a3, a4, a5);
}


/* ===== sub_20E4C @ 0x20e4c size=64 ===== */
int __fastcall sub_20E4C(int a1, int a2, int a3, int a4, int a5)
{
  return sub_2B684(0, 0, dword_49B34, a1, a2, a3, a4, a5);
}


/* ===== sub_20E90 @ 0x20e90 size=548 ===== */
int __fastcall sub_20E90(int a1, int a2)
{
  int (__fastcall *v4)(int); // r1
  int v5; // r0
  bool v6; // zf
  int result; // r0
  int v8; // r2
  int v9; // r6
  int v10; // r1
  int v11; // r6
  _DWORD *v12; // r0
  int v13; // r6
  _DWORD *v14; // r0
  int v15; // r6
  _DWORD *v16; // r0
  int v17; // r6
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  bool v20; // zf

  sub_2B10C(dword_49778);
  v5 = dword_49CBC;
  __dmb(0xBu);
  if ( (v5 & 0x10000000) == 0 )
    goto LABEL_7;
  v6 = a1 == 0;
  if ( a1 )
  {
    v4 = (int (__fastcall *)(int))off_49B40;
    v6 = off_49B40 == 0;
  }
  if ( v6 )
    goto LABEL_7;
  result = v4(a1);
  if ( !result )
    goto LABEL_7;
  v8 = *(_DWORD *)(result + 12);
  if ( !v8
    || *(_DWORD *)(v8 - 12) != 15
    || (v9 = result, v10 = memcmp(*(const void **)(result + 12), "chat_background", 0xFu), result = v9, v10) )
  {
    v11 = *(_DWORD *)(result + 84);
    if ( !v11 )
      goto LABEL_7;
    v12 = *(_DWORD **)(v11 + 12);
    if ( !v12 || *(v12 - 3) != 15 || (result = memcmp(v12, "chat_background", 0xFu)) != 0 )
    {
      v13 = *(_DWORD *)(v11 + 84);
      if ( !v13 )
        goto LABEL_7;
      v14 = *(_DWORD **)(v13 + 12);
      if ( !v14 || *(v14 - 3) != 15 || (result = memcmp(v14, "chat_background", 0xFu)) != 0 )
      {
        v15 = *(_DWORD *)(v13 + 84);
        if ( !v15 )
          goto LABEL_7;
        v16 = *(_DWORD **)(v15 + 12);
        if ( !v16 || *(v16 - 3) != 15 || (result = memcmp(v16, "chat_background", 0xFu)) != 0 )
        {
          v17 = *(_DWORD *)(v15 + 84);
          if ( !v17 )
            goto LABEL_7;
          v18 = *(_DWORD **)(v17 + 12);
          if ( !v18 || *(v18 - 3) != 15 || (result = memcmp(v18, "chat_background", 0xFu)) != 0 )
          {
            v19 = *(_DWORD **)(v17 + 84);
            v20 = v19 == 0;
            if ( v19 )
            {
              v19 = (_DWORD *)v19[3];
              v20 = v19 == 0;
            }
            if ( v20 || *(v19 - 3) != 15 || (result = memcmp(v19, "chat_background", 0xFu)) != 0 )
            {
LABEL_7:
              if ( !byte_AB434 && off_49B58 )
              {
                if ( sub_2BE90(a1) )
                  byte_AB438 = 1;
              }
              off_49B4C(a1, a2);
              result = 0;
              byte_AB438 = 0;
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_210E8 @ 0x210e8 size=92 ===== */
int __fastcall sub_210E8(int a1, int a2)
{
  int v2; // r4
  int v3; // r6
  int v4; // r0
  char v5; // r2
  bool v6; // zf

  if ( off_49B70 )
  {
    v2 = a1;
    v3 = a2;
    v4 = sub_2BE90(a1);
    v5 = v4;
    v6 = v4 == 0;
    if ( v4 )
      v5 = 1;
    a2 = v3;
    a1 = v2;
    if ( !v6 )
      byte_AB46C = v5;
  }
  off_49B50(a1, a2);
  byte_AB46C = 0;
  return 0;
}


/* ===== sub_21150 @ 0x21150 size=216 ===== */
int __fastcall sub_21150(int a1, int a2, int a3, int a4)
{
  int v8; // r0

  if ( qword_49B68 || !sub_2BE90(a1) || !sub_2DEA4(dword_AB44C, dword_AB450, 0, 0, *(float *)&dword_AB454) )
    return off_49B54(a1, a2, a3, a4);
  byte_AB470 = 1;
  v8 = off_49B54(a1, a2, a3, a4);
  byte_AB470 = 0;
  return sub_2F40C(v8);
}


/* ===== sub_21248 @ 0x21248 size=484 ===== */
int __fastcall sub_21248(int a1, int a2, float *a3, float *a4)
{
  bool v4; // zf
  float v6; // s0
  float v7; // s6
  float v8; // s8
  float v9; // s2
  float v10; // s2
  float v11; // r4
  float v12; // s6
  float v13; // s10
  int v14; // r4

  v4 = a3 == 0;
  if ( a3 )
    v4 = a4 == 0;
  if ( !v4 )
  {
    if ( byte_AB438 == 1 )
    {
      v6 = *a3;
      v7 = a3[1];
LABEL_8:
      v8 = *(float *)&dword_AB454;
      v9 = (float)(*(float *)&dword_AB44C + 0.0)
         + (float)((float)(v6 - *(float *)&dword_AB44C) * *(float *)&dword_AB454);
      a3[1] = (float)(*(float *)&dword_AB450 + 0.0)
            + (float)((float)(v7 - *(float *)&dword_AB450) * *(float *)&dword_AB454);
      *a3 = v9;
      v10 = v8 * a4[1];
      *a4 = v8 * *a4;
      a4[1] = v10;
      return off_49B58(a1, a2);
    }
    if ( !byte_AB470 )
    {
      if ( byte_AB448 )
      {
        if ( dword_97148 || (v14 = dword_49580, __dmb(0xBu), !v14) )
        {
          v11 = *(float *)&dword_49604;
          __dmb(0xBu);
          if ( v11 != 1.0 && v11 >= 0.5 && v11 <= 2.0 )
          {
            v6 = *a3;
            v12 = *a3 + (float)(*a4 * 0.5);
            if ( v12 >= (float)(flt_AB458 + -2.0) && v12 <= (float)(flt_AB460 + 2.0) )
            {
              v7 = a3[1];
              v13 = v7 + (float)(a4[1] * 0.5);
              if ( v13 >= (float)(flt_AB45C + -2.0) && v13 <= (float)(flt_AB464 + 2.0) )
                goto LABEL_8;
            }
          }
        }
      }
    }
  }
  return off_49B58(a1, a2);
}


/* ===== sub_21468 @ 0x21468 size=1516 ===== */
int __fastcall sub_21468(int a1, int a2, float *a3)
{
  float v4; // s0
  float v5; // s17
  float v6; // s2
  float v7; // s19
  float v8; // s18
  float v9; // s20
  float v10; // s22
  float v11; // s26
  float v12; // s24
  float v13; // s28
  float v14; // s30
  float v15; // r5
  float v16; // s21
  float v17; // s23
  float v18; // r6
  float v19; // s25
  float v20; // s27
  float v21; // r0
  float v22; // s30
  float v23; // r5
  float v24; // s17
  float v25; // r7
  float v26; // r6
  float v27; // s2
  float v28; // s0
  float v29; // s23
  float v30; // r0
  float v31; // s25
  float v32; // s21
  float v33; // r5
  float v34; // r0
  float v35; // s2
  float v36; // s29
  float v37; // s27
  float v38; // s28
  float v39; // r0
  bool v40; // cc
  float v41; // s2
  float v42; // s14
  bool v43; // fzf
  bool v44; // fnf
  float v45; // s4
  float v46; // s30
  float v47; // s6
  float v48; // s17
  float v49; // s0
  float v50; // s2
  float v51; // s4
  float v52; // s19
  bool v53; // fzf
  bool v54; // fnf
  float v55; // s28
  float v56; // s10
  float v57; // s8
  __int64 v58; // r6
  float v59; // s24
  float v60; // s0
  float v61; // s18
  float v62; // s22
  float v63; // r0
  float v64; // s2
  float v65; // s20
  int v66; // r6
  float v67; // s4
  bool v68; // fzf
  bool v69; // fnf
  float v70; // s18
  float v71; // s0
  float v72; // s22
  float v73; // s24
  float v74; // s2
  float v75; // s26
  int v76; // r1
  float *v77; // r7
  unsigned int v78; // r8
  float v79; // s28
  float v80; // s30
  float v81; // s17
  float v82; // s19
  float v83; // r4
  float v84; // r9
  float v85; // s17
  float v86; // r0
  float v87; // s0
  float v88; // s4
  float v89; // r0
  float v90; // s10
  float v91; // s10
  int v92; // r0
  float v94; // [sp+4h] [bp-6Ch]

  if ( !a3 )
    return off_49B5C(a1, a2, a3);
  if ( byte_AB438 == 1 )
  {
    v4 = *a3;
    v5 = a3[1];
    v6 = a3[2];
    v7 = a3[3];
  }
  else
  {
    if ( byte_AB470 )
      return off_49B5C(a1, a2, a3);
    if ( !byte_AB448 )
      return off_49B5C(a1, a2, a3);
    if ( !dword_97148 )
    {
      v92 = dword_49580;
      __dmb(0xBu);
      if ( v92 )
        return off_49B5C(a1, a2, a3);
    }
    v89 = *(float *)&dword_49604;
    __dmb(0xBu);
    if ( v89 == 1.0 )
      return off_49B5C(a1, a2, a3);
    if ( v89 < 0.5 )
      return off_49B5C(a1, a2, a3);
    if ( v89 > 2.0 )
      return off_49B5C(a1, a2, a3);
    v4 = *a3;
    v6 = a3[2];
    v90 = *a3 + (float)(v6 * 0.5);
    if ( v90 < (float)(flt_AB458 + -2.0) )
      return off_49B5C(a1, a2, a3);
    if ( v90 > (float)(flt_AB460 + 2.0) )
      return off_49B5C(a1, a2, a3);
    v5 = a3[1];
    v7 = a3[3];
    v91 = v5 + (float)(v7 * 0.5);
    if ( v91 < (float)(flt_AB45C + -2.0) || v91 > (float)(flt_AB464 + 2.0) )
      return off_49B5C(a1, a2, a3);
  }
  v8 = *(float *)&dword_AB450;
  v9 = *(float *)&dword_AB450 + 0.0;
  v10 = *(float *)&dword_AB454;
  v11 = *(float *)&dword_AB44C;
  v12 = *(float *)&dword_AB44C + 0.0;
  v13 = (float)(*(float *)&dword_AB44C + 0.0) + (float)((float)(v4 - *(float *)&dword_AB44C) * *(float *)&dword_AB454);
  v14 = (float)(*(float *)&dword_AB44C + 0.0)
      + (float)((float)((float)(v4 + v6) - *(float *)&dword_AB44C) * *(float *)&dword_AB454);
  v15 = floorf((float)(*(float *)&dword_AB450 + 0.0) + (float)((float)(v5 - *(float *)&dword_AB450)
                                                             * *(float *)&dword_AB454));
  v16 = a3[8];
  v17 = a3[9];
  v18 = v14;
  v19 = a3[10];
  v20 = a3[11];
  a3[1] = v15;
  v21 = floorf(v13);
  *a3 = v21;
  v22 = v21;
  v94 = v15;
  v23 = floorf(v18);
  v24 = floorf(v9 + (float)((float)((float)(v5 + v7) - v8) * v10));
  v25 = floorf(v12 + (float)((float)(v16 - v11) * v10));
  v26 = floorf(v12 + (float)((float)((float)(v16 + v19) - v11) * v10));
  v27 = v9 + (float)((float)((float)(v17 + v20) - v8) * v10);
  v28 = v17 - v8;
  v29 = v23;
  v30 = floorf(v27);
  v31 = a3[16];
  v32 = v30;
  v33 = floorf(v9 + (float)(v28 * v10));
  v34 = floorf(v12 + (float)((float)((float)(v31 + a3[18]) - v11) * v10));
  v35 = a3[17];
  v36 = v34;
  v37 = floorf(v9 + (float)((float)((float)(v35 + a3[19]) - v8) * v10));
  v38 = floorf(v12 + (float)((float)(v31 - v11) * v10));
  v39 = floorf(v9 + (float)((float)(v35 - v8) * v10));
  v40 = v29 <= v22;
  v41 = v29 - v22;
  v42 = 0.0;
  v43 = v24 == v94;
  v44 = v24 < v94;
  a3[16] = v38;
  v45 = v24 - v94;
  a3[8] = v25;
  a3[9] = v33;
  a3[17] = v39;
  v46 = a3[25];
  v47 = v36 - v38;
  v48 = a3[26];
  if ( !v40 )
    v42 = v41;
  v49 = 0.0;
  v50 = 0.0;
  a3[2] = v42;
  if ( !v44 && !v43 )
    v49 = v45;
  v51 = 0.0;
  a3[3] = v49;
  if ( v37 > v39 )
    v50 = v37 - v39;
  v52 = a3[27];
  a3[19] = v50;
  if ( v32 > v33 )
    v51 = v32 - v33;
  v53 = v36 == v38;
  v54 = v36 < v38;
  v55 = a3[24];
  v56 = 0.0;
  a3[11] = v51;
  if ( v26 > v25 )
    v56 = v26 - v25;
  v57 = 0.0;
  a3[10] = v56;
  if ( !v54 && !v53 )
    v57 = v47;
  a3[18] = v57;
  LODWORD(v58) = floorf(v12 + (float)((float)(v55 - v11) * v10));
  HIDWORD(v58) = floorf(v9 + (float)((float)(v46 - v8) * v10));
  v59 = v12 + (float)((float)((float)(v55 + v48) - v11) * v10);
  v60 = (float)(v46 + v52) - v8;
  v61 = *(float *)&v58;
  v62 = floorf(v9 + (float)(v60 * v10));
  v63 = floorf(v59);
  *((_QWORD *)a3 + 12) = v58;
  v40 = v62 <= *((float *)&v58 + 1);
  v64 = v62 - *((float *)&v58 + 1);
  v65 = *(float *)&dword_AB44C;
  v66 = 0;
  v67 = v63 - v61;
  v68 = v63 == v61;
  v69 = v63 < v61;
  v70 = *(float *)&dword_AB450;
  v71 = 0.0;
  v72 = *(float *)&dword_AB450 + 0.0;
  v73 = *(float *)&dword_AB44C + 0.0;
  if ( !v40 )
    v71 = v64;
  v74 = 0.0;
  a3[27] = v71;
  if ( !v69 && !v68 )
    v74 = v67;
  a3[26] = v74;
  v75 = *(float *)&dword_AB454;
  do
  {
    v76 = dword_2608[v66];
    v77 = *(float **)((char *)a3 + v76);
    if ( v77 )
    {
      v78 = *(_DWORD *)((char *)a3 + v76 + 4);
      if ( v78 >= (unsigned int)v77 && (int)(v78 - (_DWORD)v77) <= 2048 )
      {
        while ( (unsigned int)v77 < v78 )
        {
          v79 = *v77;
          v80 = v77[1];
          v81 = v77[2];
          v82 = v77[3];
          v83 = floorf(v73 + (float)((float)(*v77 - v65) * v75));
          v84 = floorf(v72 + (float)((float)(v80 - v70) * v75));
          v85 = floorf(v73 + (float)((float)((float)(v79 + v81) - v65) * v75));
          v86 = floorf(v72 + (float)((float)((float)(v80 + v82) - v70) * v75));
          *v77 = v83;
          v77[1] = v84;
          v87 = 0.0;
          if ( v86 > v84 )
            v87 = v86 - v84;
          v88 = 0.0;
          v77[3] = v87;
          if ( v85 > v83 )
            v88 = v85 - v83;
          v77[2] = v88;
          v77 += 8;
        }
      }
    }
    ++v66;
  }
  while ( v66 != 5 );
  return off_49B5C(a1, a2, a3);
}


/* ===== sub_21A94 @ 0x21a94 size=840 ===== */
int __fastcall sub_21A94(int a1, unsigned int a2, int a3, float a4, float a5, int a6, int a7)
{
  float v8; // s2
  float v9; // s0
  float v10; // s16
  float v11; // s22
  __int16 v12; // r3
  int v13; // r3
  int v14; // r3
  float *v15; // r7
  unsigned int v16; // r10
  int v17; // r4
  int v18; // r0
  float v19; // s0
  float v20; // s26
  float v21; // s28
  int v22; // r0
  float v23; // s0
  unsigned __int8 v25; // r0
  int v26; // r4
  int v27; // r3
  float v28; // s4
  int v29; // [sp+4h] [bp-84h]
  int v30; // [sp+8h] [bp-80h]
  _BYTE v31[4]; // [sp+Ch] [bp-7Ch] BYREF
  float v32[4]; // [sp+10h] [bp-78h] BYREF
  float v33; // [sp+20h] [bp-68h] BYREF
  float v34; // [sp+24h] [bp-64h]
  float v35; // [sp+28h] [bp-60h]
  float v36; // [sp+2Ch] [bp-5Ch]

  v8 = 1.0;
  v9 = *(float *)&dword_49604;
  v10 = a5;
  v11 = 1.0;
  __dmb(0xBu);
  if ( v9 <= 2.0 )
    v8 = v9;
  if ( v9 >= 0.5 )
    v11 = v8;
  if ( a2 > 0x1F || v11 == 1.0 )
  {
    if ( a2 > 0x1F )
      return off_49B60(a1, a2, a3, LODWORD(a4), LODWORD(v10), a6, a7);
LABEL_23:
    dword_94B98[a2] = 0;
    return off_49B60(a1, a2, a3, LODWORD(a4), LODWORD(v10), a6, a7);
  }
  v12 = dword_49CBC;
  __dmb(0xBu);
  if ( (v12 & 0x100) != 0 )
    goto LABEL_23;
  v13 = dword_49580;
  __dmb(0xBu);
  if ( v13 )
    goto LABEL_23;
  v14 = dword_51DEC[a2];
  __dmb(0xBu);
  v15 = (float *)((char *)&unk_96F08 + 12 * a2);
  if ( v14 != dword_94B98[a2] )
  {
    v30 = a1;
    v16 = a2;
    v29 = a3;
    dword_94B98[a2] = v14;
    byte_94C18[a2] = 0;
    v17 = dword_94A14;
    __dmb(0xBu);
    v18 = sub_28A54(v17, &v33);
    a2 = v16;
    if ( v18 )
    {
      v19 = v35;
      v20 = (float)(v34 + v33) * 0.5;
      v21 = (float)(v35 + v36) * 0.5;
      if ( v11 > 1.0 )
        v21 = v36;
      if ( a4 >= (float)(v20 + (float)((float)(v33 - v20) * v11))
        && a4 <= (float)(v20 + (float)((float)(v34 - v20) * v11))
        && a5 >= (float)(v21 + (float)((float)(v35 - v21) * v11))
        && a5 <= (float)(v21 + (float)((float)(v36 - v21) * v11)) )
      {
        if ( sub_28368(v17, v31, v32) )
        {
          v25 = 1;
          if ( a5 > v32[3] )
            v25 = 2;
          if ( a5 < v32[2] )
            v25 = 2;
          if ( a4 > v32[1] )
            v25 = 2;
          if ( a4 < v32[0] )
            v25 = 2;
        }
        else
        {
          v25 = 1;
        }
        a2 = v16;
        v23 = 1.0 / v11;
        byte_94C18[v16] = v25;
        v22 = 2;
        *v15 = v20;
        v15[1] = v21;
      }
      else
      {
        if ( a4 < v33 || a4 > v34 || a5 < v35 || a5 > v36 )
          goto LABEL_38;
        byte_94C18[v16] = 3;
        v22 = 1;
        v23 = (float)(a5 - v19) + 2.0;
      }
      v15[v22] = v23;
    }
LABEL_38:
    v14 = dword_94B98[a2];
    a3 = v29;
    a1 = v30;
  }
  if ( v14 )
  {
    v26 = dword_51DEC[a2];
    __dmb(0xBu);
    if ( v14 == v26 )
    {
      v27 = byte_94C18[a2];
      if ( (unsigned int)(v27 - 1) > 1 )
      {
        if ( v27 == 3 )
          v10 = a5 - v15[1];
      }
      else
      {
        v28 = v15[2];
        a4 = *v15 + (float)((float)(a4 - *v15) * v28);
        v10 = v15[1] + (float)((float)(a5 - v15[1]) * v28);
      }
    }
  }
  return off_49B60(a1, a2, a3, LODWORD(a4), LODWORD(v10), a6, a7);
}


/* ===== sub_21E10 @ 0x21e10 size=1020 ===== */
int __fastcall sub_21E10(int result, int a2, int a3, int a4, float *a5)
{
  float *v5; // r10
  int v6; // r7
  int v7; // r6
  int v8; // r9
  int v9; // r5
  int v10; // r12
  int v11; // r4
  int v12; // r8
  int v13; // r4
  int v14; // r5
  int v15; // r7
  int v16; // r4
  int v17; // r5
  int v18; // r7
  int v19; // r4
  int v20; // r5
  int v21; // r7
  _DWORD *v22; // r4
  int v23; // r5
  int v24; // r7
  bool v25; // zf
  bool v26; // zf
  int v27; // r8
  int v28; // r9
  int v29; // r6
  int v30; // r7
  int v31; // r0
  _DWORD *v32; // r4
  bool v33; // zf
  float v34; // r7
  int v35; // r6
  int v36; // r4
  int v37; // r5
  int v38; // r7
  int v39; // r0
  int v40; // r0
  int v41; // r5
  float v42; // r7
  int v43; // r5
  int v44; // [sp+8h] [bp-28h]
  int v45; // [sp+Ch] [bp-24h]
  float v46; // [sp+10h] [bp-20h] BYREF

  v5 = a5;
  if ( !a3 )
    return off_49B64(result, a2, a3, a4, v5);
  v6 = dword_49CBC;
  __dmb(0xBu);
  if ( (v6 & 0x10000000) == 0 )
    goto LABEL_28;
  if ( !off_49B40 )
    goto LABEL_28;
  v45 = result;
  v44 = a4;
  v7 = a3;
  v8 = a2;
  v9 = off_49B40(a3);
  a4 = v44;
  result = v45;
  a2 = v8;
  a3 = v7;
  if ( !v9 )
    goto LABEL_28;
  v10 = *(_DWORD *)(v9 + 12);
  if ( !v10
    || *(_DWORD *)(v10 - 12) != 15
    || (v11 = memcmp(*(const void **)(v9 + 12), "chat_background", 0xFu), a4 = v44, result = v45, a2 = v8, a3 = v7, v11) )
  {
    v12 = *(_DWORD *)(v9 + 84);
    if ( !v12 )
      goto LABEL_28;
    v13 = *(_DWORD *)(v12 + 12);
    if ( !v13
      || *(_DWORD *)(v13 - 12) != 15
      || (v14 = memcmp(*(const void **)(v12 + 12), "chat_background", 0xFu),
          a4 = v44,
          result = v45,
          a2 = v8,
          a3 = v7,
          v14) )
    {
      v15 = *(_DWORD *)(v12 + 84);
      if ( !v15 )
        goto LABEL_28;
      v16 = *(_DWORD *)(v15 + 12);
      if ( !v16
        || *(_DWORD *)(v16 - 12) != 15
        || (v17 = memcmp(*(const void **)(v15 + 12), "chat_background", 0xFu),
            a4 = v44,
            result = v45,
            a2 = v8,
            a3 = v7,
            v17) )
      {
        v18 = *(_DWORD *)(v15 + 84);
        if ( !v18 )
          goto LABEL_28;
        v19 = *(_DWORD *)(v18 + 12);
        if ( !v19
          || *(_DWORD *)(v19 - 12) != 15
          || (v20 = memcmp(*(const void **)(v18 + 12), "chat_background", 0xFu),
              a4 = v44,
              result = v45,
              a2 = v8,
              a3 = v7,
              v20) )
        {
          v21 = *(_DWORD *)(v18 + 84);
          if ( !v21 )
            goto LABEL_28;
          v22 = *(_DWORD **)(v21 + 12);
          if ( !v22
            || *(v22 - 3) != 15
            || (v23 = memcmp(*(const void **)(v21 + 12), "chat_background", 0xFu),
                a4 = v44,
                result = v45,
                a2 = v8,
                a3 = v7,
                v23) )
          {
            v24 = *(_DWORD *)(v21 + 84);
            v25 = v24 == 0;
            if ( v24 )
            {
              v22 = *(_DWORD **)(v24 + 12);
              v25 = v22 == 0;
            }
            if ( v25
              || *(v22 - 3) != 15
              || (v43 = memcmp(v22, "chat_background", 0xFu), a4 = v44, result = v45, a2 = v8, a3 = v7, v43) )
            {
LABEL_28:
              v26 = a5 == 0;
              if ( a5 )
                v26 = dword_9715C == 0;
              if ( v26 )
              {
                if ( !dword_9715C )
                {
LABEL_45:
                  v35 = a2;
                  v36 = result;
                  v37 = a4;
                  v38 = a3;
                  if ( off_49B40 )
                    v39 = off_49B40(a3);
                  else
                    v39 = 0;
                  v40 = sub_2CA0C(v39);
                  a2 = v35;
                  if ( v40 )
                    a2 = v35 + 0x40000;
                  a4 = v37;
                  a3 = v38;
                  result = v36;
                }
              }
              else
              {
                if ( !off_49B40 )
                  goto LABEL_39;
                v27 = result;
                v28 = a4;
                v29 = a3;
                v30 = a2;
                v31 = off_49B40(a3);
                v32 = (_DWORD *)v31;
                v33 = v31 == 0;
                if ( v31 )
                  v32 = *(_DWORD **)(v31 + 12);
                a2 = v30;
                a3 = v29;
                a4 = v28;
                result = v27;
                if ( v33 )
                  goto LABEL_39;
                if ( v32
                  && *(v32 - 3) == 27
                  && (v41 = memcmp(v32, "bg_no_safezone_screen_panel", 0x1Bu),
                      a2 = v30,
                      a3 = v29,
                      a4 = v28,
                      result = v27,
                      !v41) )
                {
                  v42 = *(float *)&dword_49690;
                  __dmb(0xBu);
                  if ( v42 >= 0.5 )
                    return result;
                }
                else
                {
LABEL_39:
                  v34 = *(float *)&dword_4968C;
                  __dmb(0xBu);
                  if ( v34 >= 0.0 && v34 < 1.0 )
                  {
                    if ( v34 == 0.0 )
                      return result;
                    v5 = &v46;
                    v46 = *a5 * v34;
                  }
                }
                if ( !dword_9715C )
                  goto LABEL_45;
              }
              return off_49B64(result, a2, a3, a4, v5);
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_2224C @ 0x2224c size=212 ===== */
int __fastcall sub_2224C(int a1, int a2, int a3, int a4)
{
  int v5; // r5
  int v6; // r9
  int v7; // r6
  int v8; // r7
  int v9; // r4
  int v10; // r4
  int v11; // r0

  if ( *(&qword_49B68 + 1) )
    return qword_49B68(a1, a2, a3, a4);
  v5 = a1;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = sub_2BE90(a1);
  a2 = v8;
  a3 = v7;
  a4 = v6;
  a1 = v5;
  if ( !v9 )
    return qword_49B68(a1, a2, a3, a4);
  v10 = sub_2E3F8(dword_AB44C, dword_AB450, 0, 0, *(float *)&dword_AB454);
  a2 = v8;
  a3 = v7;
  a4 = v6;
  a1 = v5;
  if ( !v10 )
    return qword_49B68(a1, a2, a3, a4);
  byte_AB470 = 1;
  v11 = qword_49B68(v5, v8, v7, v6);
  byte_AB470 = 0;
  return sub_2E918(v11);
}


/* ===== sub_2233C @ 0x2233c size=424 ===== */
int __fastcall sub_2233C(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r0
  int (__fastcall *v10)(int); // r1
  bool v11; // zf
  float *v13; // r0
  float v14; // s16
  float v15; // s18
  float v16; // s20
  float v17; // s22
  float v18; // s4
  float v19; // s6
  float v20; // s0
  float *v21; // r5

  if ( !a3 || !sub_2CA0C(a3) )
    return ((int (__fastcall *)(int, int, int, int, int))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v9 = sub_2C744();
  v11 = v9 == 0;
  if ( v9 )
  {
    v10 = (int (__fastcall *)(int))off_49B44;
    v11 = off_49B44 == 0;
  }
  if ( v11 )
    return ((int (__fastcall *)(int, int, int, int, int))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v13 = (float *)v10(a3);
  if ( !v13 )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v14 = *v13;
  if ( (*(_DWORD *)v13 & 0x7FFFFFFFu) > 0x7F7FFFFF )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v15 = v13[1];
  if ( (LODWORD(v15) & 0x7FFFFFFFu) > 0x7F7FFFFF )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v16 = *(float *)(a3 + 24);
  if ( (LODWORD(v16) & 0x7FFFFFFFu) > 0x7F7FFFFF )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v17 = *(float *)(a3 + 28);
  if ( (LODWORD(v17) & 0x7FFFFFFFu) > 0x7F7FFFFF )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v18 = v17 * *(float *)&dword_AB454;
  v19 = v16 * *(float *)&dword_AB454;
  v20 = (float)(*(float *)&dword_AB44C
              + (float)((float)((float)((float)(v16 * 0.5) + v14) - *(float *)&dword_AB44C) * *(float *)&dword_AB454))
      - (float)(v16 * 0.5);
  v13[1] = (float)(*(float *)&dword_AB450
                 + (float)((float)((float)((float)(v17 * 0.5) + v15) - *(float *)&dword_AB450) * *(float *)&dword_AB454))
         - (float)(v17 * 0.5);
  *v13 = v20;
  byte_AB470 = 1;
  *(float *)(a3 + 24) = v19;
  *(float *)(a3 + 28) = v18;
  v21 = v13;
  ((void (__fastcall *)(int, int, int, int, int))*(&qword_49B68 + 1))(a1, a2, a3, a4, a5);
  v21[1] = v15;
  byte_AB470 = 0;
  *v21 = v14;
  *(float *)(a3 + 24) = v16;
  *(float *)(a3 + 28) = v17;
  return 0;
}


/* ===== sub_22500 @ 0x22500 size=288 ===== */
int __fastcall sub_22500(
        int a1,
        float *a2,
        int a3,
        int a4,
        float a5,
        int a6,
        int a7,
        int a8,
        int a9,
        float a10,
        int a11)
{
  bool v11; // zf
  float v12; // s10
  float v13; // s1
  float v14; // s12
  float v16[4]; // [sp+20h] [bp-28h] BYREF

  v11 = a2 == 0;
  if ( a2 )
    v11 = byte_AB46C == 0;
  if ( v11 )
    return off_49B70(a1, a2, a3, a4);
  v12 = *a2 - *(float *)&dword_AB44C;
  v13 = a2[3];
  v14 = a2[2] - *(float *)&dword_AB450;
  v16[1] = (float)(*(float *)&dword_AB44C + 0.0)
         + (float)((float)(a2[1] - *(float *)&dword_AB44C) * *(float *)&dword_AB454);
  v16[3] = (float)(*(float *)&dword_AB450 + 0.0)
         + (float)((float)(v13 - *(float *)&dword_AB450) * *(float *)&dword_AB454);
  v16[0] = (float)(*(float *)&dword_AB44C + 0.0) + (float)(v12 * *(float *)&dword_AB454);
  v16[2] = (float)(*(float *)&dword_AB450 + 0.0) + (float)(v14 * *(float *)&dword_AB454);
  return off_49B70(a1, v16, a3, a4);
}


/* ===== sub_2263C @ 0x2263c size=964 ===== */
int __fastcall sub_2263C(int *a1, int a2)
{
  unsigned int v2; // r4
  int v4; // r9
  int v5; // r0
  bool v6; // zf
  _BOOL4 v7; // r7
  bool v8; // zf
  int v10; // r0
  _DWORD *v11; // r8
  bool v12; // cc
  bool v13; // zf
  _DWORD *v14; // r0
  bool v15; // zf
  float v16; // s6
  int v17; // s2
  bool v18; // fnf
  int v19; // s12
  float v20; // s0
  int v21; // s10
  int v22; // r1
  unsigned int v23; // r2
  int v24; // r2
  float v25; // s2
  float v26; // s14
  float v27; // s6
  bool v28; // zf
  int v29; // r3
  int v30; // r0
  int v31; // r10
  int v32; // r6
  _DWORD *v33; // r7
  int v34; // r1

  v4 = a2;
  if ( !dword_97148 )
  {
    v5 = dword_49580;
    __dmb(0xBu);
    if ( v5 )
    {
      a2 = -1082130432;
      dword_49730 = -1082130432;
    }
  }
  v6 = a1 == 0;
  v7 = 1;
  if ( a1 )
    v6 = off_49B78 == 0;
  if ( !v6 )
  {
    v10 = *a1;
    if ( *a1 == 1 )
    {
      v11 = (_DWORD *)a1[25];
      v12 = v11 != 0;
      if ( v11 )
      {
        v2 = a1[26];
        v10 = v2 - (_DWORD)v11;
        v12 = v2 > (unsigned int)v11;
      }
      if ( v12 && v10 <= 1024 )
      {
        if ( dword_9715C )
        {
          if ( dword_97168 )
          {
            v13 = *v11 == 0;
            if ( *v11 )
            {
              a2 = (int)off_49B40;
              v13 = off_49B40 == 0;
            }
            if ( !v13 )
            {
              v14 = (_DWORD *)((int (*)(void))a2)();
              v15 = v14 == 0;
              if ( v14 )
              {
                v14 = (_DWORD *)v14[3];
                v15 = v14 == 0;
              }
              if ( !v15 && *(v14 - 3) == 27 && !memcmp(v14, "bg_no_safezone_screen_panel", 0x1Bu) )
              {
                byte_9716C = 1;
                sub_2E918(&byte_9716C);
              }
            }
          }
          return off_49B74(a1, v4);
        }
        v31 = 0;
        v32 = 1;
        v33 = (_DWORD *)a1[25];
        do
        {
          if ( !*v33 )
            goto LABEL_54;
          v34 = 0;
          if ( off_49B40 )
            v34 = off_49B40(*v33);
          if ( sub_2CA0C(v34) )
          {
            if ( !v31 )
              v31 = *v33;
          }
          else
          {
LABEL_54:
            v32 = 0;
          }
          ++v33;
        }
        while ( (unsigned int)v33 < v2 );
        if ( v32 )
        {
          if ( sub_2BE90(*v11) )
            v7 = sub_2DEA4(dword_AB44C, dword_AB450, 0, 0, *(float *)&dword_AB454) == 0;
          else
            v7 = 1;
        }
        else
        {
          v7 = 1;
          if ( v31 )
            sub_2BE90(v31);
        }
      }
    }
  }
  v8 = v4 == 0;
  if ( v4 )
    v8 = off_49B48 == 0;
  if ( !v8 )
  {
    if ( dword_97148 || (v30 = dword_49580, __dmb(0xBu), !v30) )
    {
      v16 = 1.0;
      v17 = dword_49604;
      v12 = *(float *)&dword_49604 > 2.0;
      v18 = *(float *)&dword_49604 < 0.5;
      __dmb(0xBu);
      v19 = dword_AB450;
      v20 = 1.0;
      v21 = dword_AB44C;
      v22 = (unsigned __int8)byte_AB448;
      v23 = dword_49CBC;
      __dmb(0xBu);
      if ( !v12 )
        v16 = *(float *)&v17;
      v24 = (v23 >> 28) & 1;
      if ( !v18 )
        v20 = v16;
      v25 = 0.0;
      v26 = fabsf(v20 - *(float *)&dword_49730);
      v27 = 0.0;
      if ( v22 )
      {
        v25 = *(float *)&v21;
        v27 = *(float *)&v19;
      }
      if ( v26 > 0.001 )
        goto LABEL_40;
      v28 = v20 == 1.0;
      if ( v20 != 1.0 )
        v28 = byte_AB448 == 0;
      if ( !v28 && (fabsf(v25 - flt_AB474) > 0.5 || fabsf(v27 - flt_AB478) > 0.5) )
      {
LABEL_40:
        dword_496D4 = v24;
LABEL_47:
        dword_49730 = LODWORD(v20);
        flt_AB474 = v25;
        flt_AB478 = v27;
        off_49B48(v4);
        goto LABEL_12;
      }
      v29 = dword_496D4;
      dword_496D4 = v24;
      if ( v29 >= 0 && v29 != v24 )
        goto LABEL_47;
    }
  }
LABEL_12:
  if ( !v7 )
  {
    byte_AB470 = 1;
    byte_AB434 = 1;
  }
  return off_49B74(a1, v4);
}


/* ===== sub_22A88 @ 0x22a88 size=184 ===== */
char *sub_22A88()
{
  char *result; // r0

  off_49B78();
  if ( byte_9716C == 1 )
  {
    byte_9716C = 0;
    dword_97168 = sub_2E3F8(COERCE_INT(flt_97160 * 0.5), COERCE_INT(flt_97164 * 0.5), 0, 0, *(float *)&dword_49724);
  }
  result = &byte_AB434;
  if ( byte_AB434 == 1 )
  {
    byte_AB434 = 0;
    byte_AB470 = 0;
    return (char *)sub_2F40C(&byte_AB434);
  }
  return result;
}


/* ===== sub_22B60 @ 0x22b60 size=248 ===== */
int __fastcall sub_22B60(int a1)
{
  unsigned int v1; // r3
  bool v2; // zf
  int result; // r0
  int v5; // r3
  float v6; // s0
  float v7; // s16
  float v8; // s18

  v1 = dword_49CBC;
  __dmb(0xBu);
  v2 = (v1 & 0x100000) == 0;
  if ( (v1 & 0x100000) != 0 )
  {
    v1 = (unsigned int)off_49B7C;
    v2 = off_49B7C == 0;
  }
  if ( v2 )
    return off_49B80();
  v5 = ((int (*)(void))v1)();
  if ( !v5 )
    return off_49B80();
  v6 = *(float *)(v5 + 264);
  if ( (LODWORD(v6) & 0x7FFFFFFFu) > 0x7F7FFFFF )
    return off_49B80();
  v7 = *(float *)(a1 + 164);
  if ( v7 <= (float)(v6 + -1.0) || v7 >= (float)(v6 + 4.0) )
    return off_49B80();
  v8 = *(float *)(a1 + 176);
  *(float *)(a1 + 164) = v6 + (float)((float)(v7 - v6) * 0.4);
  *(float *)(a1 + 176) = v6 + (float)((float)(v8 - v6) * 0.4);
  result = off_49B80();
  *(float *)(a1 + 176) = v8;
  *(float *)(a1 + 164) = v7;
  return result;
}


/* ===== sub_22C6C @ 0x22c6c size=676 ===== */
int __fastcall sub_22C6C(int a1, int a2, float a3, int a4, float a5, float a6)
{
  _DWORD *v7; // lr
  int *v8; // r12
  unsigned int v9; // r2
  unsigned int v10; // r2
  unsigned int v11; // r2
  unsigned int v12; // r2
  unsigned int v13; // r2
  unsigned int v14; // r2
  unsigned int v15; // r2
  unsigned int v16; // r2
  unsigned int v17; // r2
  unsigned int v18; // r2
  unsigned int v19; // r2
  unsigned int v20; // r2
  unsigned int v21; // r2
  unsigned int v22; // r2
  unsigned int v23; // r2
  unsigned int v24; // r2
  float v25; // s6
  _DWORD savedregs[2]; // [sp+0h] [bp+0h] BYREF

  if ( dword_AB47C < 1 )
    goto LABEL_52;
  v7 = savedregs;
  v8 = &dword_AB480;
  if ( (unsigned int)savedregs <= 1 )
    v7 = &dword_0 + 1;
  v9 = dword_AB480;
  __dmb(0xBu);
  if ( v9 > (unsigned int)v7 && v9 - (unsigned int)savedregs < 0x10000 )
    goto LABEL_51;
  v10 = dword_AB488;
  __dmb(0xBu);
  if ( v10 <= (unsigned int)v7 || v10 - (unsigned int)savedregs >= 0x10000 )
  {
    v11 = dword_AB490;
    __dmb(0xBu);
    if ( v11 > (unsigned int)v7 && v11 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB490;
      goto LABEL_51;
    }
    v12 = dword_AB498;
    __dmb(0xBu);
    if ( v12 > (unsigned int)v7 && v12 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB498;
      goto LABEL_51;
    }
    v13 = dword_AB4A0;
    __dmb(0xBu);
    if ( v13 > (unsigned int)v7 && v13 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4A0;
      goto LABEL_51;
    }
    v14 = dword_AB4A8;
    __dmb(0xBu);
    if ( v14 > (unsigned int)v7 && v14 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4A8;
      goto LABEL_51;
    }
    v15 = dword_AB4B0;
    __dmb(0xBu);
    if ( v15 > (unsigned int)v7 && v15 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4B0;
      goto LABEL_51;
    }
    v16 = dword_AB4B8;
    __dmb(0xBu);
    if ( v16 > (unsigned int)v7 && v16 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4B8;
      goto LABEL_51;
    }
    v17 = dword_AB4C0;
    __dmb(0xBu);
    if ( v17 > (unsigned int)v7 && v17 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4C0;
      goto LABEL_51;
    }
    v18 = dword_AB4C8;
    __dmb(0xBu);
    if ( v18 > (unsigned int)v7 && v18 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4C8;
      goto LABEL_51;
    }
    v19 = dword_AB4D0;
    __dmb(0xBu);
    if ( v19 > (unsigned int)v7 && v19 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4D0;
      goto LABEL_51;
    }
    v20 = dword_AB4D8;
    __dmb(0xBu);
    if ( v20 > (unsigned int)v7 && v20 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4D8;
      goto LABEL_51;
    }
    v21 = dword_AB4E0;
    __dmb(0xBu);
    if ( v21 > (unsigned int)v7 && v21 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4E0;
      goto LABEL_51;
    }
    v22 = dword_AB4E8;
    __dmb(0xBu);
    if ( v22 > (unsigned int)v7 && v22 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4E8;
      goto LABEL_51;
    }
    v23 = dword_AB4F0;
    __dmb(0xBu);
    if ( v23 > (unsigned int)v7 && v23 - (unsigned int)savedregs < 0x10000 )
    {
      v8 = &dword_AB4F0;
      goto LABEL_51;
    }
    v24 = dword_AB4F8;
    __dmb(0xBu);
    if ( v24 > (unsigned int)v7 && !((v24 - (unsigned int)savedregs) >> 16) )
    {
      v8 = &dword_AB4F8;
      goto LABEL_51;
    }
LABEL_52:
    v25 = a3;
    return off_49B84(a1, a2, LODWORD(v25), a4, LODWORD(a5), LODWORD(a6));
  }
  v8 = &dword_AB488;
LABEL_51:
  v25 = *((float *)v8 + 1) + (float)((float)(a3 - *((float *)v8 + 1)) * 0.4);
  return off_49B84(a1, a2, LODWORD(v25), a4, LODWORD(a5), LODWORD(a6));
}


/* ===== sub_22F20 @ 0x22f20 size=1124 ===== */
int __fastcall sub_22F20(int a1, int a2, int a3)
{
  bool v3; // zf
  int v4; // r3
  int result; // r0
  int v9; // r3
  int *v39; // r6
  unsigned int v40; // r3
  unsigned int v41; // r1
  _DWORD savedregs[6]; // [sp+0h] [bp-10h] BYREF

  v3 = a3 == 0;
  v4 = dword_49CBC;
  __dmb(0xBu);
  if ( a3 )
    v3 = (v4 & 0x100000) == 0;
  if ( v3 )
    return off_49B88();
  if ( !__ldrex((unsigned int *)dword_AB480) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)dword_AB480) )
    {
      if ( __ldrex((unsigned int *)dword_AB480) )
        goto LABEL_10;
    }
    v9 = 0;
    goto LABEL_86;
  }
LABEL_10:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB488) )
  {
    __dmb(0xBu);
    do
    {
      v9 = 1;
      if ( !__strex(1u, (unsigned int *)&dword_AB488) )
        goto LABEL_86;
    }
    while ( !__ldrex((unsigned int *)&dword_AB488) );
  }
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB490) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB490) )
    {
      if ( __ldrex((unsigned int *)&dword_AB490) )
        goto LABEL_18;
    }
    v9 = 2;
    goto LABEL_86;
  }
LABEL_18:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB498) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB498) )
    {
      if ( __ldrex((unsigned int *)&dword_AB498) )
        goto LABEL_22;
    }
    v9 = 3;
    goto LABEL_86;
  }
LABEL_22:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4A0) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4A0) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4A0) )
        goto LABEL_26;
    }
    v9 = 4;
    goto LABEL_86;
  }
LABEL_26:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4A8) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4A8) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4A8) )
        goto LABEL_30;
    }
    v9 = 5;
    goto LABEL_86;
  }
LABEL_30:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4B0) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4B0) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4B0) )
        goto LABEL_34;
    }
    v9 = 6;
    goto LABEL_86;
  }
LABEL_34:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4B8) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4B8) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4B8) )
        goto LABEL_38;
    }
    v9 = 7;
    goto LABEL_86;
  }
LABEL_38:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4C0) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4C0) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4C0) )
        goto LABEL_42;
    }
    v9 = 8;
    goto LABEL_86;
  }
LABEL_42:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4C8) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4C8) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4C8) )
        goto LABEL_46;
    }
    v9 = 9;
    goto LABEL_86;
  }
LABEL_46:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4D0) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4D0) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4D0) )
        goto LABEL_50;
    }
    v9 = 10;
    goto LABEL_86;
  }
LABEL_50:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4D8) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4D8) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4D8) )
        goto LABEL_54;
    }
    v9 = 11;
    goto LABEL_86;
  }
LABEL_54:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4E0) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4E0) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4E0) )
        goto LABEL_58;
    }
    v9 = 12;
    goto LABEL_86;
  }
LABEL_58:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4E8) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4E8) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4E8) )
        goto LABEL_62;
    }
    v9 = 13;
    goto LABEL_86;
  }
LABEL_62:
  __clrex();
  if ( !__ldrex((unsigned int *)&dword_AB4F0) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_AB4F0) )
    {
      if ( __ldrex((unsigned int *)&dword_AB4F0) )
        goto LABEL_66;
    }
    v9 = 14;
    goto LABEL_86;
  }
LABEL_66:
  __clrex();
  if ( __ldrex((unsigned int *)&dword_AB4F8) )
  {
LABEL_70:
    __clrex();
    return off_49B88();
  }
  __dmb(0xBu);
  while ( __strex(1u, (unsigned int *)&dword_AB4F8) )
  {
    if ( __ldrex((unsigned int *)&dword_AB4F8) )
      goto LABEL_70;
  }
  v9 = 15;
LABEL_86:
  __dmb(0xBu);
  v39 = &dword_AB480[2 * v9];
  *((float *)v39 + 1) = (float)*(int *)(a3 + 4);
  __dmb(0xBu);
  *v39 = (int)&savedregs[4];
  __dmb(0xBu);
  do
    v40 = __ldrex((unsigned int *)&dword_AB47C);
  while ( __strex(v40 + 1, (unsigned int *)&dword_AB47C) );
  __dmb(0xBu);
  result = off_49B88();
  __dmb(0xBu);
  do
    v41 = __ldrex((unsigned int *)&dword_AB47C);
  while ( __strex(v41 - 1, (unsigned int *)&dword_AB47C) );
  __dmb(0xBu);
  *v39 = 0;
  return result;
}


/* ===== sub_23398 @ 0x23398 size=180 ===== */
int __fastcall sub_23398(int a1, int (__fastcall *a2)(_DWORD), int a3, int a4)
{
  int (__fastcall *v7)(_DWORD); // r6
  int v8; // r0
  bool v9; // zf
  int v10; // r0
  int result; // r0
  int v12; // r8

  v7 = a2;
  v8 = dword_49CBC;
  __dmb(0xBu);
  if ( !a3 )
    return off_49B90(a1, v7, a3, a4);
  v10 = v8 & 0x100000;
  v9 = v10 == 0;
  if ( v10 )
  {
    a2 = (int (__fastcall *)(_DWORD))off_49B8C;
    v9 = off_49B8C == 0;
  }
  if ( v9 || !a2(a3) )
    return off_49B90(a1, v7, a3, a4);
  v12 = sub_2EF88(1055203000);
  result = off_49B90(a1, v7, a3, a4);
  if ( v12 )
    return sub_2F3C8(result);
  return result;
}


/* ===== sub_2345C @ 0x2345c size=60 ===== */
int sub_2345C()
{
  int v0; // r1

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 0x800000) != 0 )
    return 1103626240;
  else
    return off_49B94();
}


/* ===== sub_234A0 @ 0x234a0 size=156 ===== */
__int128 *sub_234A0()
{
  int v0; // r1
  float32x4_t v2; // q9
  int v3; // r1
  int v4; // r2
  int v5; // r3
  float32x4_t v6; // q8
  float32x4_t v7; // q10
  int64x2_t v8; // q11

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 0x1000000) == 0 )
    return (__int128 *)off_49B98();
  v2.n128_f32[0] = 1.0;
  v2.n128_f32[1] = 1.0;
  v2.n128_f32[2] = 1.0;
  v2.n128_f32[3] = 1.0;
  v3 = dword_49614;
  __dmb(0xBu);
  v4 = dword_49618;
  __dmb(0xBu);
  v5 = dword_4961C;
  __dmb(0xBu);
  v6.n128_u64[0] = __PAIR64__(v4, v3);
  v6.n128_u64[1] = __PAIR64__(dword_49620, v5);
  v7.n128_u64[0] = 0;
  v7.n128_u64[1] = 0x3D4CCCCD00000000LL;
  v8.n128_u64[0] = 1065353216;
  v8.n128_u64[1] = 0x3F19999A00000000LL;
  __dmb(0xBu);
  xmmword_49740 = (__int128)vbslq_s64(vandq_s64(vcgeq_f32(v6, v7), vcgeq_f32(v2, v6)), v6, v8);
  return &xmmword_49740;
}


/* ===== sub_23570 @ 0x23570 size=648 ===== */
int __fastcall sub_23570(int a1, unsigned int a2, char *name, int a4, unsigned int *a5)
{
  int v8; // r0
  bool v9; // zf
  unsigned int v10; // r1
  int result; // r0
  int v12; // r1
  unsigned int v13; // lr
  int *v14; // r2
  int v15; // r0
  int v16; // r3
  int v17; // r3
  unsigned int v18; // r12
  unsigned int v19; // r8
  unsigned int v20; // r10
  unsigned int v21; // r1
  bool v22; // zf
  unsigned int v23; // r9
  _DWORD *v24; // r10
  _DWORD *v25; // r7
  unsigned int v26; // r1
  unsigned int v27; // t1
  _DWORD *v28; // r1
  int v29; // r8
  int v30; // r7
  unsigned int v31; // r7
  int v32; // t1
  signed int v33; // r0
  unsigned int v34; // [sp+4h] [bp-2Ch]
  unsigned int v35; // [sp+Ch] [bp-24h]
  unsigned int v36; // [sp+10h] [bp-20h]

  v8 = sub_31AB0(a1, name);
  v9 = a2 == 0;
  v10 = v8;
  result = 0;
  if ( a2 )
    v9 = v10 == 0;
  if ( !v9 && a2 < v10 )
  {
    v36 = v10;
    if ( memcmp((const void *)a2, &unk_A9E1, 6u) )
      return 0;
    v12 = *(unsigned __int16 *)(a2 + 44);
    result = 0;
    if ( *(_WORD *)(a2 + 44) )
    {
      v13 = v36 - a2;
      v14 = (int *)(*(_DWORD *)(a2 + 28) + a2 + 8);
      v15 = 0;
      do
      {
        v16 = *(v14 - 2);
        if ( v16 == 2 )
          v15 = *v14;
        v14 += 8;
        if ( v16 == 2 )
          v15 += a2;
        --v12;
      }
      while ( v12 );
      if ( !v15 )
        return 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      while ( 2 )
      {
        switch ( *(_DWORD *)(v15 + 8 * v17) )
        {
          case 0:
            goto LABEL_24;
          case 5:
            v19 = *(_DWORD *)(v15 + 8 * v17 + 4) + a2;
            goto LABEL_19;
          case 6:
            v20 = *(_DWORD *)(v15 + 8 * v17 + 4) + a2;
            goto LABEL_19;
          case 0x11:
            v21 = *(_DWORD *)(v15 + 8 * v17 + 4) + a2;
            goto LABEL_19;
          case 0x12:
            v18 = *(_DWORD *)(v15 + 8 * v17 + 4);
            goto LABEL_19;
          default:
LABEL_19:
            if ( ++v17 != 0x2000 )
              continue;
LABEL_24:
            result = 0;
            if ( v21 )
            {
              v22 = v20 == 0;
              if ( v20 )
                v22 = v19 == 0;
              if ( !v22 && v18 <= 0x800000 )
              {
                v23 = v18 >> 3;
                if ( v18 >> 3 )
                {
                  v35 = v20;
                  v24 = (_DWORD *)(v21 + 4);
                  v34 = v19;
                  do
                  {
                    v25 = v24;
                    v27 = *v24;
                    v24 += 2;
                    v26 = v27;
                    if ( (unsigned __int8)v27 == 2 )
                    {
                      v28 = (_DWORD *)(v35 + ((v26 >> 4) & 0xFFFFFFF0));
                      if ( v28[1] == v13 )
                      {
                        v29 = result;
                        if ( !strcmp((const char *)(v34 + *v28), name)
                          && (v30 = *(v25 - 1), v32 = *(_DWORD *)(v30 + a2), v31 = v30 + a2, v32 == v36)
                          && (v33 = sysconf(39), v33 >= 1)
                          && !mprotect((void *)(v31 & -v33), v33, 3) )
                        {
                          *a5 = v36;
                          result = v29 + 1;
                          __dmb(0xBu);
                          *(_DWORD *)v31 = a4;
                        }
                        else
                        {
                          result = v29;
                        }
                        v13 = v36 - a2;
                      }
                    }
                    --v23;
                  }
                  while ( v23 );
                  result = result != 0;
                }
              }
            }
            break;
        }
        break;
      }
    }
  }
  return result;
}


/* ===== sub_23800 @ 0x23800 size=272 ===== */
int __fastcall sub_23800(_QWORD *a1, int a2, _DWORD *a3)
{
  bool v5; // zf
  int result; // r0
  bool v7; // cc
  int v8; // r0
  float32x4_t v9; // q9
  int v10; // r1
  int v11; // r2
  int v12; // r3
  float32x4_t v13; // q8
  float32x4_t v14; // q10
  int64x2_t v15; // q11
  __int64 v16; // d17

  off_49BA0();
  v5 = a3 == 0;
  result = dword_49CBC;
  __dmb(0xBu);
  if ( a3 )
  {
    result &= 0x1000000u;
    v5 = result == 0;
  }
  if ( !v5 )
  {
    result = a3[96];
    if ( result >= 0 )
    {
      result = off_49B9C(a3, 2);
      if ( result )
      {
        result = a3[831];
        v7 = result < 0;
        if ( result <= 0 )
        {
          result = a3[835];
          v7 = result < 1;
        }
        if ( !v7 )
        {
          v8 = dword_49CBC;
          __dmb(0xBu);
          if ( (v8 & 0x1000000) != 0 )
          {
            v9.n128_f32[0] = 1.0;
            v9.n128_f32[1] = 1.0;
            v9.n128_f32[2] = 1.0;
            v9.n128_f32[3] = 1.0;
            v10 = dword_49614;
            __dmb(0xBu);
            v11 = dword_49618;
            __dmb(0xBu);
            v12 = dword_4961C;
            __dmb(0xBu);
            v13.n128_u64[0] = __PAIR64__(v11, v10);
            v13.n128_u64[1] = __PAIR64__(dword_49620, v12);
            v14.n128_u64[0] = 0;
            v14.n128_u64[1] = 0x3D4CCCCD00000000LL;
            v15.n128_u64[0] = 1065353216;
            v15.n128_u64[1] = 0x3F19999A00000000LL;
            result = (int)&xmmword_49740;
            __dmb(0xBu);
            xmmword_49740 = (__int128)vbslq_s64(vandq_s64(vcgeq_f32(v13, v14), vcgeq_f32(v9, v13)), v13, v15);
          }
          else
          {
            result = off_49B98(a3);
          }
          v16 = *(_QWORD *)(result + 8);
          *a1 = *(_QWORD *)result;
          a1[1] = v16;
        }
      }
    }
  }
  return result;
}


/* ===== sub_23948 @ 0x23948 size=876 ===== */
int __fastcall sub_23948(int a1, int a2)
{
  int v2; // r1
  __int16 v3; // r0
  int v4; // r0
  char v5; // r0
  int v7; // r0
  _BOOL4 v8; // r1
  int *v9; // r1
  int v10; // r7
  int v11; // r10
  void (__fastcall *v12)(int, _BOOL4); // r6
  int v13; // r0
  bool v14; // zf
  int v15; // r0
  __int16 *v16; // r4
  int v17; // r0
  unsigned int v18; // r5
  int v19; // t1
  int v22; // [sp+10h] [bp-30h]
  int v23; // [sp+14h] [bp-2Ch]

  v2 = dword_7211C[0];
  __dmb(0xBu);
  v22 = v2;
  if ( v2 != dword_AB500 )
  {
    if ( (unsigned int)(v2 - dword_AB500) >= 0x41 )
      dword_AB500 = v2 - 64;
    v3 = dword_49CBC;
    __dmb(0xBu);
    v23 = 1;
    if ( (v3 & 0x100) == 0 )
    {
      v4 = dword_49580;
      if ( dword_49580 )
        v4 = 1;
      v23 = v4;
      __dmb(0xBu);
    }
    v5 = dword_AB500;
    if ( dword_AB500 != v2 )
    {
      do
      {
        v9 = &dword_7211C[6 * (v5 & 0x3F)];
        v10 = v9[1];
        __dmb(0xBu);
        v11 = v9[2];
        __dmb(0xBu);
        __dmb(0xBu);
        __dmb(0xBu);
        __dmb(0xBu);
        __dmb(0xBu);
        ++dword_AB500;
        v12 = (void (__fastcall *)(int, _BOOL4))off_49BA4;
        if ( !v10 && off_49BA4 )
        {
          v7 = 0;
          v8 = 0;
        }
        else
        {
          if ( (unsigned int)(v10 - 1) > 2 || !off_49BA4 )
          {
            if ( a2 && v10 == 4 && v11 )
            {
              v13 = (int)off_49BA4;
              if ( off_49BA4 )
                v13 = 1;
              if ( (v23 & v13) == 1 )
                off_49BA4(0, 0);
              v14 = a1 == 0;
              if ( a1 )
                v14 = off_498BC == 0;
              if ( !v14 )
              {
                v15 = 60;
                if ( v11 > 0 )
                  v15 = 48;
                v16 = *(__int16 **)(a1 + v15);
                v17 = 64;
                if ( v11 > 0 )
                  v17 = 52;
                if ( v16 )
                {
                  v18 = *(_DWORD *)(a1 + v17);
                  if ( v18 >= (unsigned int)v16 && (int)(v18 - (_DWORD)v16) <= 32 && (unsigned int)v16 < v18 )
                  {
                    do
                    {
                      v19 = *v16++;
                      off_498BC(a2, v19, 2);
                    }
                    while ( (unsigned int)v16 < v18 );
                  }
                }
              }
              if ( off_49BA8 )
                off_49BA8(a2, 2, 0, (float)v11 / 255.0, 2, -1);
            }
            goto LABEL_13;
          }
          if ( v23 )
          {
            off_49BA4(0, 0);
            v12 = (void (__fastcall *)(int, _BOOL4))off_49BA4;
          }
          v7 = v10;
          v8 = v11 != 0;
        }
        v12(v7, v8);
LABEL_13:
        v5 = dword_AB500;
      }
      while ( dword_AB500 != v22 );
    }
  }
  return off_49BAC(a1, a2);
}


/* ===== sub_23CF8 @ 0x23cf8 size=288 ===== */
int __fastcall sub_23CF8(int result, int a2)
{
  __int16 v2; // r3
  int v3; // r3
  bool v4; // zf
  int v5; // r4
  int v6; // r5
  int v7; // r7
  int v8; // r8
  unsigned int v9; // r0
  unsigned int v10; // r1
  int v11; // [sp+0h] [bp-28h] BYREF
  int v12; // [sp+4h] [bp-24h]

  if ( !dword_AB504 )
  {
    if ( byte_94D38 == 1 )
    {
      v2 = dword_49CBC;
      __dmb(0xBu);
      if ( (v2 & 0x100) == 0 )
      {
        v3 = dword_49580;
        __dmb(0xBu);
        if ( !v3 )
        {
          v4 = dword_496D8 == a2;
          if ( dword_496D8 != a2 )
            v4 = dword_496DC == a2;
          if ( v4 )
          {
            v5 = result;
            v6 = a2;
            v7 = 1;
            if ( !clock_gettime(1, (struct timespec *)&v11) )
            {
              v8 = v11;
              v9 = sub_4068C(v12, v12 >> 31, 1000000, 0) + 1000 * v8;
              if ( v9 > 1 )
                v7 = v9;
              do
                v10 = __ldrex(&dword_970BC);
              while ( __strex(v10 + 1, &dword_970BC) );
              __dmb(0xBu);
              dword_49CC8[v10 & 0x3F] = v7;
            }
            a2 = v6;
            result = v5;
          }
        }
      }
    }
    return off_49BB0(result, a2);
  }
  return result;
}


/* ===== sub_23E3C @ 0x23e3c size=356 ===== */
int __fastcall sub_23E3C(int result, int a2, int a3)
{
  unsigned int v3; // r12
  int v4; // lr
  bool v5; // zf
  bool v6; // zf
  __int16 v7; // r7
  int v8; // r7
  bool v9; // cc
  __int16 v10; // r12
  int v11; // r9
  int v12; // r12
  int v13; // r7
  int v14; // r9
  int v15; // r7

  v5 = a3 == 0;
  if ( a3 )
    v5 = dword_AB504 == 0;
  if ( v5 )
  {
    v6 = a3 == 1;
    if ( a3 == 1 )
      v6 = byte_94D38 == 0;
    if ( v6 )
    {
      v7 = dword_49CBC;
      __dmb(0xBu);
      if ( (v7 & 0x100) == 0 )
      {
        v8 = dword_49580;
        __dmb(0xBu);
        if ( !v8 )
        {
          v9 = dword_498E4 != 0;
          if ( dword_498E4 )
          {
            v3 = v4 & 0xFFFFFFFE;
            v9 = (v4 & 0xFFFFFFFE) > dword_498E4;
          }
          if ( v9 && (v3 - dword_498E4 - 19800868) >> 2 <= 0x7A )
          {
            v10 = word_49750;
            if ( (unsigned __int16)word_49750 == 65534 )
            {
              v11 = result;
              v12 = dword_94A14;
              __dmb(0xBu);
              v13 = a2;
              v10 = sub_2CC14(v12);
              a2 = v13;
              result = v11;
              word_49750 = v10;
            }
            if ( v10 < 0 || (unsigned __int16)a2 == (unsigned __int16)v10 )
            {
              v14 = a2;
              v15 = result;
              sub_290F0(result);
              result = v15;
              a2 = v14;
            }
          }
        }
      }
    }
    return off_49BB4(result, a2);
  }
  return result;
}


/* ===== sub_23FC0 @ 0x23fc0 size=324 ===== */
int __fastcall sub_23FC0(int a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r0
  float v7; // r1
  _DWORD *v8; // r0
  bool v9; // zf
  unsigned int v10; // r1
  bool v11; // zf
  int v13; // [sp+0h] [bp-20h] BYREF
  int v14; // [sp+4h] [bp-1Ch]

  v9 = a2 == 0;
  v6 = dword_94A14;
  __dmb(0xBu);
  v7 = *(float *)&dword_4969C;
  __dmb(0xBu);
  if ( !v9 && v7 >= 0.5 && v6 )
  {
    v8 = (_DWORD *)off_498C8(v6);
    if ( v8 )
    {
      v9 = dword_49A44 == 0;
      if ( dword_49A44 )
        v9 = *v8 == dword_49A44;
      if ( !v9 )
      {
        do
          v10 = __ldrex((unsigned int *)&dword_51DCC);
        while ( __strex(v10 + 1, (unsigned int *)&dword_51DCC) );
        v8 = 0;
      }
    }
    v11 = a3 == a2;
    if ( a3 != a2 )
      v11 = a3 == 0;
    if ( !v11 && v8 == a2 && off_49BB8(a3, 319) )
    {
      clock_gettime(1, (struct timespec *)&v13);
      *(_QWORD *)&dword_497B0 = 1000LL * v13 + v14 / 1000000 + 5000;
    }
  }
  return off_49BBC(a1, a2, a3);
}


/* ===== sub_24124 @ 0x24124 size=176 ===== */
int __fastcall sub_24124(int a1, int a2, int a3)
{
  float v3; // r3
  int v4; // r4
  int v5; // r6
  int v7; // [sp+0h] [bp-18h] BYREF
  int v8; // [sp+4h] [bp-14h]

  if ( a2 == 2 )
  {
    v3 = *(float *)&dword_4969C;
    __dmb(0xBu);
    if ( v3 >= 0.5 )
    {
      v4 = a1;
      v5 = a3;
      clock_gettime(1, (struct timespec *)&v7);
      a2 = 2;
      a3 = v5;
      a1 = v4;
      *(_QWORD *)&dword_497B0 = 1000LL * v7 + v8 / 1000000 + 5000;
    }
  }
  return off_49BC0(a1, a2, a3);
}


/* ===== sub_241E0 @ 0x241e0 size=316 ===== */
int __fastcall sub_241E0(int a1, int a2, int a3, int a4)
{
  _BOOL4 v4; // r4
  float v5; // r7
  __int16 v6; // r7
  int v7; // r7
  int v8; // r5
  int v9; // r9
  int v10; // r10
  int v11; // r7
  bool v12; // zf
  int result; // r0
  int v14; // [sp+4h] [bp-24h] BYREF
  int v15; // [sp+8h] [bp-20h]

  v4 = 0;
  v5 = *(float *)&dword_4969C;
  __dmb(0xBu);
  if ( v5 >= 0.5 )
  {
    v6 = dword_49CBC;
    __dmb(0xBu);
    if ( (v6 & 0x100) == 0 )
    {
      v7 = dword_49580;
      __dmb(0xBu);
      if ( !v7 )
      {
        if ( qword_497B0 )
        {
          v8 = a1;
          v9 = a4;
          v10 = a3;
          v11 = a2;
          v12 = sub_2A9E4() == 14;
          a2 = v11;
          a3 = v10;
          a4 = v9;
          a1 = v8;
          v4 = 0;
          if ( v12 )
          {
            clock_gettime(1, (struct timespec *)&v14);
            a1 = v8;
            a2 = v11;
            a3 = v10;
            a4 = v9;
            v4 = 1000LL * v14 + v15 / 1000000 < (unsigned __int64)qword_497B0;
          }
        }
      }
    }
  }
  dword_AB504 = v4;
  result = off_49BC4(a1, a2, a3, a4);
  dword_AB504 = 0;
  return result;
}


/* ===== sub_2433C @ 0x2433c size=112 ===== */
int __fastcall sub_2433C(int a1, _DWORD *a2)
{
  char v2; // r5
  __int16 v3; // r2
  int v4; // r2
  int result; // r0

  v2 = byte_AB508;
  if ( a2 )
  {
    if ( *a2 == 68 )
    {
      v3 = dword_49CBC;
      __dmb(0xBu);
      if ( (v3 & 0x100) == 0 )
      {
        v4 = dword_49580;
        __dmb(0xBu);
        if ( !v4 )
          byte_AB508 = 1;
      }
    }
  }
  result = off_49BCC();
  byte_AB508 = v2;
  return result;
}


/* ===== sub_243BC @ 0x243bc size=48 ===== */
int sub_243BC()
{
  if ( byte_AB508 )
    return 0;
  else
    return off_49BD0();
}


/* ===== sub_243F4 @ 0x243f4 size=584 ===== */
unsigned int __fastcall sub_243F4(unsigned int result, int a2, int *a3, int a4, int a5, _WORD *a6, _WORD *a7)
{
  int v7; // r4
  bool v8; // zf
  unsigned int v10; // r6
  int v12; // r0
  bool v13; // zf
  unsigned int v14; // r9
  unsigned int v15; // r0
  int v16; // r0
  int v17; // r9
  unsigned int v18; // r9
  unsigned int v19; // r7
  unsigned int v20; // r7
  unsigned int v21; // r1
  unsigned int *v22; // [sp+4h] [bp-24h]

  if ( !result )
    goto LABEL_6;
  v8 = a2 == 0;
  if ( a2 )
  {
    v7 = a4;
    v8 = a4 == 0;
  }
  if ( v8 )
    goto LABEL_6;
  v10 = result;
  result = sub_28F24(v7, 32);
  if ( !result )
    goto LABEL_6;
  if ( a3 )
  {
    v12 = sub_28F24(a3, 4);
    v13 = v12 == 0;
    v14 = 0;
    if ( v12 )
    {
      v12 = *a3;
      v13 = *a3 == 0;
    }
    if ( !v13 && (v12 & 3) == 0 )
    {
      v22 = (unsigned int *)(v12 + 776);
      if ( sub_28F24(v12 + 776, 4) )
        v14 = *v22;
    }
    v15 = v14 & 0xFFFFFFFE;
    if ( (v14 & 0xFFFFFFFE) != 0 && (!dword_498E4 || v15 >= dword_498E4 && v15 < dword_498E4 + 37748736) )
    {
      v16 = ((int (__fastcall *)(int *, int, _DWORD))v14)(a3, v7, 0);
      if ( v16 )
      {
        v17 = v16;
        if ( (v16 & 3) == 0 )
        {
          if ( sub_28F24(v16, 32) )
          {
            v18 = *(_DWORD *)(v17 + 24);
            if ( v18 >= 0x10000
              && sub_28F24(v18 - 12, 13)
              && *(_DWORD *)(v18 - 12) <= 0x200u
              && *(_DWORD *)(v18 - 8) >= *(_DWORD *)(v18 - 12)
              && *(_DWORD *)(v18 - 8) <= 0x1000u )
            {
              return off_49BD8(v10, a2, a3, v7, a5, a6, a7);
            }
          }
        }
      }
    }
  }
  if ( !off_49BD4 )
  {
    a3 = 0;
    return off_49BD8(v10, a2, a3, v7, a5, a6, a7);
  }
  result = off_49BD4(v7, a5, 0);
  if ( result )
  {
    v19 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_28F24(v19, 32);
      if ( result )
      {
        v20 = *(_DWORD *)(v19 + 24);
        if ( v20 >= 0x10000 )
        {
          result = sub_28F24(v20 - 12, 13);
          if ( result )
          {
            v21 = *(_DWORD *)(v20 - 12);
            if ( v21 <= 0x200 )
            {
              result = *(_DWORD *)(v20 - 8);
              if ( result >= v21 )
              {
                a3 = 0;
                if ( result <= 0x1000 )
                  return off_49BD8(v10, a2, a3, v7, a5, a6, a7);
              }
            }
          }
        }
      }
    }
  }
LABEL_6:
  if ( a6 )
  {
    result = 16;
    *a6 = 16;
  }
  if ( a7 )
  {
    result = 16;
    *a7 = 16;
  }
  return result;
}


/* ===== sub_24648 @ 0x24648 size=512 ===== */
int (__fastcall *__fastcall sub_24648(
        int (__fastcall *result)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD),
        int a2,
        unsigned __int64 *a3))(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD)
{
  unsigned __int64 v3; // r6
  int (__fastcall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r4
  bool v6; // zf
  _DWORD *v7; // r8
  unsigned int *v8; // r9
  unsigned int v9; // r0
  unsigned int v10; // r1
  int v11; // r0
  bool v12; // zf
  bool v13; // cf
  int v14; // r0
  _BOOL4 v15; // r0
  _DWORD v16[3]; // [sp+0h] [bp-40h] BYREF
  bool v17; // [sp+Fh] [bp-31h]
  _DWORD v18[3]; // [sp+10h] [bp-30h] BYREF
  _DWORD v19[7]; // [sp+1Ch] [bp-24h] BYREF

  if ( result )
  {
    v19[3] = v3;
    HIDWORD(v3) = a2;
    v5 = result;
    result = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_28F24(result, 36);
    v6 = result == 0;
    if ( result )
    {
      result = off_49BDC;
      v6 = off_49BDC == 0;
    }
    if ( !v6 )
    {
      v7 = v19;
      v19[0] = &unk_2628;
      if ( HIDWORD(v3) )
      {
        if ( sub_28F24(HIDWORD(v3), 4) )
        {
          LODWORD(v3) = *(_DWORD *)HIDWORD(v3);
          if ( *(_DWORD *)HIDWORD(v3) >= 0x10000u )
          {
            v8 = (unsigned int *)(v3 - 12);
            if ( sub_28F24(v3 - 12, 13) )
            {
              v9 = *v8;
              if ( *v8 <= 0x200 )
              {
                v10 = *(_DWORD *)(v3 - 8);
                if ( v10 >= v9 && v10 <= 0x1000 )
                {
                  if ( !sub_28F24(v3, v9 + 1) )
                    HIDWORD(v3) = v19;
                  v7 = (_DWORD *)HIDWORD(v3);
                }
              }
            }
          }
        }
      }
      memset(v18, 0, sizeof(v18));
      if ( !a3 )
        return (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))((int (__fastcall *)(_DWORD, _DWORD, _DWORD))off_49BDC)(
                                                                                             v5,
                                                                                             v7,
                                                                                             v18);
      v11 = sub_28F24(a3, 12);
      v12 = v11 == 0;
      if ( v11 )
      {
        v3 = *a3;
        v12 = *a3 == 0;
      }
      if ( v12 )
        return (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))((int (__fastcall *)(_DWORD, _DWORD, _DWORD))off_49BDC)(
                                                                                             v5,
                                                                                             v7,
                                                                                             v18);
      v13 = HIDWORD(v3) >= (unsigned int)v3;
      HIDWORD(v3) -= v3;
      if ( !v13 )
        HIDWORD(v3) = -1;
      if ( !(_DWORD)v3 )
        v3 = 0xFFFFFFFF00000000LL;
      if ( (unsigned int)(HIDWORD(v3) - 262145) >= 0xFFFC0000 && sub_28F24(v3, HIDWORD(v3)) )
      {
        if ( HIDWORD(v3) > 0x10000 )
          return (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))((int (__fastcall *)(_DWORD, _DWORD, _DWORD))off_49BDC)(
                                                                                               v5,
                                                                                               v7,
                                                                                               a3);
        do
          v14 = __ldrex((unsigned __int8 *)&byte_BB510);
        while ( __strex(1u, (unsigned __int8 *)&byte_BB510) );
        __dmb(0xBu);
        v15 = v14 != 0;
        v17 = v15;
        if ( v15 )
        {
          return (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))((int (__fastcall *)(_DWORD, _DWORD, _DWORD))off_49BDC)(
                                                                                               v5,
                                                                                               v7,
                                                                                               a3);
        }
        else
        {
          j_memcpy(&unk_AB510, (const void *)v3, HIDWORD(v3));
          v16[2] = (char *)&unk_AB510 + HIDWORD(v3);
          v16[1] = (char *)&unk_AB510 + HIDWORD(v3);
          v16[0] = &unk_AB510;
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD))off_49BDC)(v5, v7, v16);
          __dmb(0xBu);
          byte_BB510 = 0;
          return 0;
        }
      }
      else
      {
        return (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))((int (__fastcall *)(_DWORD, _DWORD, _DWORD))off_49BDC)(
                                                                                             v5,
                                                                                             v7,
                                                                                             v18);
      }
    }
  }
  return result;
}


/* ===== sub_24864 @ 0x24864 size=88 ===== */
bool __fastcall sub_24864(int a1, int a2, int a3)
{
  int v6; // r1
  _BOOL4 result; // r0

  v6 = sub_2CCEC(a2, a3);
  result = 1;
  if ( !v6 )
    return off_49BE4(a1, a2, a3) != 0;
  return result;
}


/* ===== sub_248C0 @ 0x248c0 size=96 ===== */
bool __fastcall sub_248C0(int a1, int a2, int a3, int a4)
{
  int v8; // r1
  _BOOL4 result; // r0

  v8 = sub_2CCEC(a2, a3);
  result = 1;
  if ( !v8 )
    return off_49BE8(a1, a2, a3, a4) != 0;
  return result;
}


/* ===== sub_24924 @ 0x24924 size=108 ===== */
int __fastcall sub_24924(int a1, int a2, int a3)
{
  int v6; // r7

  v6 = 1;
  if ( sub_2CCEC(a2, a3) )
    return v6;
  v6 = 0;
  if ( !sub_2CED8(a1, 36, 0) )
    return v6;
  else
    return off_49BEC(a1, a2, a3);
}


/* ===== sub_24994 @ 0x24994 size=196 ===== */
int __fastcall sub_24994(int a1, int *a2)
{
  int v4; // r0
  int v5; // r6
  unsigned int v6; // r7
  unsigned int v7; // r0
  bool v8; // cc

  v4 = sub_2CED8(a1, 28, 0);
  if ( ((unsigned __int8)a2 & 3) != 0 )
    return 0;
  if ( !v4 )
    return 0;
  if ( !sub_28F24(a2, 4) )
    return 0;
  v5 = *a2;
  if ( (unsigned int)*a2 < 0x1000 )
    return 0;
  if ( (v5 & 3) != 0 )
    return 0;
  if ( !sub_28F24(v5 - 12, 13) )
    return 0;
  v6 = *(_DWORD *)(v5 - 12);
  if ( v6 > 0x1000 )
    return 0;
  v7 = *(_DWORD *)(v5 - 8);
  v8 = v7 > 0x1000;
  if ( v7 <= 0x1000 )
    v8 = v6 > v7;
  if ( v8 || !sub_28F24(v5, v6 + 1) || *(_BYTE *)(v5 + v6) )
    return 0;
  else
    return off_49BF0(a1, a2);
}


/* ===== sub_24A5C @ 0x24a5c size=428 ===== */
int __fastcall sub_24A5C(int result, unsigned int a2, int *a3)
{
  int v5; // r6
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r7
  int v10; // r1
  unsigned int v11; // r8
  unsigned int v12; // r1
  int v13; // r1
  __int64 v14; // r2
  unsigned int v15; // r1
  int v16; // r1

  if ( result )
  {
    if ( (result & 3) == 0 )
    {
      v5 = result;
      v6 = sub_28F24(result, 12);
      result = v5;
      if ( v6 )
      {
        if ( a2 < 0x10000 )
          goto LABEL_23;
        if ( (a2 & 3) != 0 )
          goto LABEL_23;
        v7 = sub_28F24(a2, 12);
        result = v5;
        if ( ((unsigned __int8)a3 & 3) != 0 )
          goto LABEL_23;
        if ( !a3 )
          goto LABEL_23;
        if ( !v7 )
          goto LABEL_23;
        v8 = sub_28F24(a3, 4);
        result = v5;
        if ( !v8 )
          goto LABEL_23;
        v9 = *a3;
        if ( (unsigned int)*a3 < 0x1000 )
          goto LABEL_23;
        if ( (v9 & 3) != 0 )
          goto LABEL_23;
        v10 = sub_28F24(v9 - 12, 13);
        result = v5;
        if ( !v10 )
          goto LABEL_23;
        v11 = *(_DWORD *)(v9 - 12);
        if ( v11 > 0x1000 )
          goto LABEL_23;
        v12 = *(_DWORD *)(v9 - 8);
        if ( v12 <= 0x1000
          && v11 <= v12
          && (v13 = sub_28F24(v9, v11 + 1), result = v5, v13)
          && !*(_BYTE *)(v9 + v11)
          && ((v14 = *(_QWORD *)(a2 + 4), HIDWORD(v14) == (_DWORD)v14)
           || HIDWORD(v14) >= (unsigned int)v14
           && (unsigned int)v14 >= 0x10000
           && (v14 & 3) == 0
           && (v15 = HIDWORD(v14) - v14, (unsigned int)(HIDWORD(v14) - v14) <= 0x6867)
           && !(v15 % 0x68)
           && (v16 = sub_28F24(v14, v15), result = v5, v16)) )
        {
          return off_49BF4(result, a2, a3);
        }
        else
        {
LABEL_23:
          *(_DWORD *)(result + 4) = 0;
          *(_DWORD *)result = 0;
          *(_DWORD *)(result + 8) = 0;
        }
      }
    }
  }
  return result;
}


/* ===== sub_24C0C @ 0x24c0c size=1064 ===== */
int *__fastcall sub_24C0C(int a1)
{
  int v2; // r0
  float v3; // r0
  float v4; // s18
  bool v5; // fzf
  _BOOL4 v6; // r0
  bool v7; // zf
  int *result; // r0
  float v9; // s2
  float v10; // s0
  bool v11; // zf
  bool v12; // r1
  float v13; // r0
  float v14; // r1
  float v15; // s6
  float v16; // r2
  float v17; // s14
  int v18; // s3
  bool v19; // cc
  int v20; // s7
  float v21; // s4
  float v22; // s5
  float v23; // r1
  float v24; // s2
  bool v25; // r6
  float v26; // s8
  float v27; // s10
  int v28; // s3
  int v29; // s3
  int v30; // s14

  dword_4978C = 0;
  off_49BF8();
  v2 = dword_49CBC;
  __dmb(0xBu);
  if ( (v2 & 0x8000000) == 0 )
    goto LABEL_6;
  v3 = *(float *)&dword_49624;
  __dmb(0xBu);
  v4 = v3;
  v5 = v3 == 2.0;
  v6 = v3 == 1.0;
  v7 = a1 == 0;
  if ( a1 )
    v7 = !v5 && !v6;
  if ( v7 )
  {
LABEL_6:
    dword_49788 = 0;
    return &dword_49788;
  }
  if ( a1 != dword_4977C )
  {
    result = (int *)sub_28F24(a1, 816);
    if ( !result )
      return result;
    dword_4977C = a1;
  }
  v9 = *(float *)(a1 + 464);
  v10 = 64.0;
  if ( v9 < 1.0 )
    v9 = 64.0;
  if ( (*(_DWORD *)(a1 + 464) & 0x7FFFFFFFu) < 0x7F800000 )
    v10 = v9;
  v11 = *(_BYTE *)(a1 + 808) == 0;
  if ( !*(_BYTE *)(a1 + 808) )
    v11 = *(_BYTE *)(a1 + 810) == 0;
  if ( v11 && ((*(_DWORD *)(a1 + 416) & 0x7FFFFFFFu) > 0x7F7FFFFF || *(float *)(a1 + 416) > 5.5 || v10 <= 10.0) )
  {
    *(float *)(a1 + 408) = v10;
    if ( v4 == 1.0 )
    {
      *(_DWORD *)(a1 + 388) = 1120534528;
      result = &dword_0 + 1;
      *(_DWORD *)(a1 + 384) = 1120403456;
      *(float *)(a1 + 416) = v10 * 101.0;
      *(float *)(a1 + 412) = v10 * 100.0;
      v12 = 1;
      if ( a1 == dword_49784 )
      {
        v12 = 1;
        if ( dword_49788 == 1 )
          v12 = fabsf(v10 - flt_BB514) > 0.05;
      }
      *(_BYTE *)(a1 + 812) = v12;
      dword_49784 = a1;
      dword_49788 = 1;
      flt_BB514 = v10;
    }
    else
    {
      v13 = *(float *)&dword_49628;
      __dmb(0xBu);
      v14 = *(float *)&dword_4962C;
      __dmb(0xBu);
      v15 = 0.55;
      v16 = *(float *)&dword_49630;
      v17 = v14;
      __dmb(0xBu);
      v18 = 1057803469;
      v19 = v14 > 1.0;
      v20 = 1057803469;
      v21 = 0.15;
      v22 = *(float *)&dword_49634;
      __dmb(0xBu);
      v23 = *(float *)&dword_49644;
      v24 = 0.85;
      __dmb(0xBu);
      *(_DWORD *)(a1 + 380) = 1065353216;
      v25 = 1;
      if ( !v19 )
        v18 = LODWORD(v17);
      if ( v13 <= 1.0 )
        v20 = LODWORD(v13);
      v26 = 0.55;
      if ( v13 >= 0.0 )
        v26 = *(float *)&v20;
      v27 = 0.55;
      *(float *)(a1 + 368) = v26;
      if ( v17 >= 0.0 )
        v27 = *(float *)&v18;
      *(float *)&v28 = 0.15;
      *(float *)(a1 + 372) = v27;
      if ( v22 <= 0.98 )
        *(float *)&v28 = v22;
      if ( v22 >= 0.0 )
        v21 = *(float *)&v28;
      *(float *)&v29 = 0.85;
      *(float *)(a1 + 384) = v21;
      if ( v23 <= 1.0 )
        *(float *)&v29 = v23;
      v30 = 1057803469;
      if ( v23 >= 0.02 )
        v24 = *(float *)&v29;
      if ( v16 <= 1.0 )
        v30 = LODWORD(v16);
      if ( v24 < (float)(v21 + 0.02) )
        v24 = v21 + 0.02;
      *(float *)(a1 + 388) = v24;
      *(float *)(a1 + 412) = v10 * v21;
      if ( v16 >= 0.0 )
        v15 = *(float *)&v30;
      *(float *)(a1 + 376) = v15;
      *(float *)(a1 + 416) = v10 * v24;
      if ( a1 == dword_49784 && dword_49788 == 2 && fabsf(v10 - flt_BB514) <= 0.05 && fabsf(v21 - flt_BB518) <= 0.005 )
        v25 = fabsf(v24 - flt_BB51C) > 0.005;
      dword_4978C = 1065353216;
      result = &dword_0 + 2;
      *(_BYTE *)(a1 + 812) = v25;
      flt_49790 = v26;
      flt_49794 = v27;
      flt_49798 = v15;
      flt_4979C = v21;
      flt_497A0 = v24;
      dword_49784 = a1;
      dword_49788 = 2;
      flt_BB514 = v10;
      flt_BB518 = v21;
      flt_BB51C = v24;
    }
  }
  else
  {
    dword_49788 = 0;
    return &dword_49788;
  }
  return result;
}


/* ===== sub_250B0 @ 0x250b0 size=88 ===== */
int sub_250B0()
{
  int v0; // r2
  float v1; // r2

  v0 = dword_49CBC;
  __dmb(0xBu);
  if ( (v0 & 0x8000000) != 0 && (v1 = *(float *)&dword_49624, __dmb(0xBu), v1 == 2.0) )
    return 1;
  else
    return off_49BFC();
}


/* ===== sub_25114 @ 0x25114 size=316 ===== */
float *__fastcall sub_25114(float *a1)
{
  float v2; // s2
  float v3; // s6
  float v4; // s10
  bool v5; // fnf
  float v6; // s2
  float v7; // s2
  float v8; // s2
  bool v9; // fnf
  float v10; // s8
  float v11; // s10

  off_49C00(a1);
  if ( a1 && *(float *)&dword_4978C > 0.5 )
  {
    v2 = (float)(0.85 - flt_497A0) / 0.65;
    v3 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    v4 = v2;
    if ( v2 > 1.0 )
      v4 = 1.0;
    v5 = v2 < 0.0;
    v6 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    if ( v3 > 1.0 )
      v6 = 1.0;
    v7 = v6 * 0.55;
    if ( v5 )
      v4 = 0.0;
    if ( v3 < 0.0 )
      v7 = 0.0;
    v8 = v7 + (float)((float)(v4 * v4) * 0.85);
    v9 = v8 < 0.0;
    if ( v8 > 1.0 )
      v8 = 1.0;
    if ( v9 )
      v8 = 0.0;
    if ( v8 > 0.0 )
    {
      v10 = a1[1];
      v11 = a1[2];
      *a1 = (float)(v8 * flt_49790) + (float)(*a1 * (float)(1.0 - v8));
      a1[1] = (float)(v8 * flt_49794) + (float)(v10 * (float)(1.0 - v8));
      a1[2] = (float)(v8 * flt_49798) + (float)(v11 * (float)(1.0 - v8));
    }
  }
  return a1;
}


/* ===== sub_25270 @ 0x25270 size=300 ===== */
float *__fastcall sub_25270(float *a1)
{
  float v2; // s4
  float v3; // s10
  float v4; // s14
  bool v5; // fnf
  float v6; // s4
  float v7; // s4
  float v8; // s4
  float v9; // s10
  bool v10; // fnf
  float v11; // s4
  float v12; // s8

  off_49C04();
  if ( a1 && *(float *)&dword_4978C > 0.5 )
  {
    v2 = (float)(0.85 - flt_497A0) / 0.65;
    v3 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    v4 = v2;
    if ( v2 > 1.0 )
      v4 = 1.0;
    v5 = v2 < 0.0;
    v6 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    if ( v3 > 1.0 )
      v6 = 1.0;
    v7 = v6 * 0.55;
    if ( v5 )
      v4 = 0.0;
    if ( v3 < 0.0 )
      v7 = 0.0;
    v8 = v7 + (float)((float)(v4 * v4) * 0.85);
    v9 = a1[2];
    v10 = v8 < 0.0;
    if ( v8 > 1.0 )
      v8 = 1.0;
    v11 = v8 + 0.45;
    if ( v10 )
      v11 = 0.45;
    if ( v11 > 1.0 )
      v11 = 1.0;
    v12 = a1[1];
    *a1 = (float)(v11 * flt_49790) + (float)(*a1 * (float)(1.0 - v11));
    a1[1] = (float)(v11 * flt_49794) + (float)(v12 * (float)(1.0 - v11));
    a1[2] = (float)(v11 * flt_49798) + (float)(v9 * (float)(1.0 - v11));
  }
  return a1;
}


/* ===== sub_253BC @ 0x253bc size=56 ===== */
int __fastcall sub_253BC(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    result = eglGetCurrentContext();
    if ( result )
      return off_49C10(v1);
  }
  return result;
}


/* ===== sub_253F8 @ 0x253f8 size=56 ===== */
int __fastcall sub_253F8(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    result = eglGetCurrentContext();
    if ( result )
      return off_49C14(v1);
  }
  return result;
}


/* ===== sub_25434 @ 0x25434 size=104 ===== */
void *__fastcall sub_25434(unsigned int a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned int v4; // r2
  bool v5; // cc

  if ( a1 < 0x10000 || (a1 & 3) != 0 )
    return &unk_6788;
  v4 = *(_DWORD *)(a1 + 72);
  v5 = v4 != 0;
  if ( v4 )
  {
    a4 = *(_DWORD *)(a1 + 76);
    v5 = a4 > v4;
  }
  if ( !v5 || a2 >= (a4 - v4) / 0xC )
    return &unk_6788;
  else
    return (void *)off_49C18();
}


/* ===== sub_254A4 @ 0x254a4 size=856 ===== */
int __fastcall sub_254A4(int a1, unsigned int *a2, unsigned int a3)
{
  bool v3; // zf
  int v4; // r4
  int v8; // r0
  unsigned int v9; // r5
  size_t v10; // r8
  unsigned int v11; // r0
  bool v12; // cc
  int v13; // r0
  bool v14; // zf
  int v15; // r1
  size_t v16; // r2
  int v17; // r1
  int v18; // r7
  int v20; // r1
  int v21; // r7
  unsigned int v22; // r9
  const void **v23; // r6
  _DWORD *v24; // r10
  unsigned int v25; // r6
  unsigned int v26; // r0
  bool v27; // cc
  int v28; // r0
  int v29; // r1
  int v30; // [sp+0h] [bp-E0h]
  size_t v31; // [sp+4h] [bp-DCh]
  size_t n; // [sp+8h] [bp-D8h]
  int v33; // [sp+Ch] [bp-D4h]
  _BYTE src[16]; // [sp+10h] [bp-D0h] BYREF
  _BYTE s2[80]; // [sp+20h] [bp-C0h] BYREF
  _BYTE dest[84]; // [sp+70h] [bp-70h] BYREF

  v3 = a2 == 0;
  v4 = 0;
  if ( a2 )
  {
    a1 = dword_49C0C;
    v3 = dword_49C0C == 0;
  }
  if ( !v3 )
  {
    v8 = sub_28F24(a1, 16);
    if ( ((unsigned __int8)a2 & 3) == 0 )
    {
      if ( v8 )
      {
        if ( sub_28F24(a2, 4) )
        {
          v9 = *a2;
          if ( v9 >= 0x1000 && (v9 & 3) == 0 )
          {
            if ( sub_28F24(v9 - 12, 13) )
            {
              v10 = *(_DWORD *)(v9 - 12);
              if ( v10 <= 0x40 )
              {
                v11 = *(_DWORD *)(v9 - 8);
                v12 = v11 > 0x40;
                if ( v11 <= 0x40 )
                  v12 = v10 > v11;
                if ( !v12 )
                {
                  v13 = sub_28F24(v9, v10 + 1);
                  v14 = v13 == 0;
                  if ( v13 )
                    v14 = v10 == 0;
                  if ( !v14 && !*(_BYTE *)(v9 + v10) )
                  {
                    v15 = 0;
                    v16 = 0;
                    if ( v10 <= 0x3B )
                    {
                      v17 = 1;
                      do
                      {
                        dest[v17 - 1] = (a3 % 0xA) | 0x30;
                        v18 = v17 + 1;
                        if ( a3 < 0xA )
                          break;
                        a3 /= 0xAu;
                      }
                      while ( (unsigned int)(v17++ - 1) < 0xB );
                      v20 = 0;
                      do
                      {
                        src[v20] = dest[v18 - v20 - 2];
                        ++v20;
                      }
                      while ( v18 - 1 != v20 );
                      j_memcpy(dest, (const void *)v9, v10);
                      dest[v10] = 95;
                      j_memcpy(&dest[v10 + 1], src, v18 - 1);
                      j_memcpy(s2, (const void *)v9, v10);
                      j_memcpy(&s2[v10], src, v18 - 1);
                      v16 = v10 + v18;
                      v15 = v10 + v18 - 1;
                    }
                    v21 = *(_DWORD *)(dword_49C0C + 8);
                    if ( v21 )
                    {
                      if ( (v21 & 3) == 0 )
                      {
                        v22 = 0;
                        v4 = -1;
                        v31 = v15;
                        n = v16;
                        v33 = -1;
                        do
                        {
                          if ( !sub_28F24(v21, 12) )
                            break;
                          v23 = (const void **)(v21 + 4);
                          if ( sub_28F24(v21 + 4, 4) )
                          {
                            v24 = *v23;
                            if ( (unsigned int)*v23 >= 0x1000 && ((unsigned __int8)v24 & 3) == 0 )
                            {
                              if ( sub_28F24(v24 - 3, 13) )
                              {
                                v25 = *(v24 - 3);
                                if ( v25 <= 0x40 )
                                {
                                  v26 = *(v24 - 2);
                                  v27 = v26 > 0x40;
                                  if ( v26 <= 0x40 )
                                    v27 = v25 > v26;
                                  if ( !v27 && sub_28F24(v24, v25 + 1) && !*((_BYTE *)v24 + v25) )
                                  {
                                    v30 = *(unsigned __int8 *)(v21 + 8);
                                    if ( v25 == v10 && !memcmp(v24, (const void *)v9, v10) )
                                      return v30;
                                    if ( v4 <= -1 )
                                    {
                                      if ( n )
                                      {
                                        v4 = -1;
                                        if ( v25 == n && !memcmp(v24, dest, n) )
                                          v4 = v30;
                                      }
                                    }
                                    if ( v33 <= -1 )
                                    {
                                      if ( v31 )
                                      {
                                        v33 = -1;
                                        if ( v25 == v31 )
                                        {
                                          v28 = memcmp(v24, s2, v31);
                                          v29 = v30;
                                          if ( v28 )
                                            v29 = -1;
                                          v33 = v29;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v22 > 0xFE )
                            break;
                          v21 = *(_DWORD *)v21;
                          if ( !v21 )
                            break;
                          ++v22;
                        }
                        while ( (v21 & 3) == 0 );
                        if ( v4 < 0 )
                          return v33 & ~(v33 >> 31);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v4;
}


/* ===== sub_25804 @ 0x25804 size=104 ===== */
int __fastcall sub_25804(int result)
{
  int v1; // r4
  bool v2; // zf

  if ( result )
  {
    v1 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_28F24(v1, 8);
      v2 = result == 0;
      if ( result )
      {
        result = *(_DWORD *)(v1 + 4);
        v2 = result == 0;
      }
      if ( !v2 && (result & 3) == 0 )
      {
        result = sub_28F24(result, 16);
        if ( result )
          return off_49C20(v1);
      }
    }
  }
  return result;
}


/* ===== sub_25870 @ 0x25870 size=72 ===== */
int __fastcall sub_25870(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_28F24(v1, 384);
      if ( result )
        return off_49C24(v1);
    }
  }
  return result;
}


/* ===== sub_258BC @ 0x258bc size=176 ===== */
int __fastcall sub_258BC(int result)
{
  int v1; // r4
  bool v2; // zf
  int v3; // r1
  bool v4; // zf
  unsigned int v5; // r1

  if ( result )
  {
    v1 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_28F24(v1, 20);
      v2 = result == 0;
      if ( result )
      {
        result = *(_DWORD *)(v1 + 16);
        v2 = result == 0;
      }
      if ( !v2 && (result & 3) == 0 )
      {
        result = off_498C8(result);
        v4 = result == 0;
        if ( result )
        {
          v3 = dword_49A44;
          v4 = dword_49A44 == 0;
        }
        if ( v4 )
        {
          if ( !result )
            return result;
        }
        else if ( *(_DWORD *)result != v3 )
        {
          result = (int)&dword_51DCC;
          do
            v5 = __ldrex((unsigned int *)&dword_51DCC);
          while ( __strex(v5 + 1, (unsigned int *)&dword_51DCC) );
          return result;
        }
        return off_49C28(v1);
      }
    }
  }
  return result;
}


/* ===== sub_2597C @ 0x2597c size=80 ===== */
int __fastcall sub_2597C(int result, int a2)
{
  int v2; // r5

  if ( result )
  {
    v2 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_28F24(v2, 44);
      if ( result )
        return off_49C2C(v2, a2);
    }
  }
  return result;
}


/* ===== sub_259D0 @ 0x259d0 size=344 ===== */
void *__fastcall sub_259D0(int *a1, _DWORD *a2)
{
  _DWORD *v2; // r4
  bool v3; // zf
  int v6; // r6
  unsigned int v7; // r7
  unsigned int v8; // r0
  bool v9; // cc
  unsigned int v10; // r1
  unsigned int v11; // r0
  bool v12; // cc
  unsigned int v13; // r0

  v3 = a1 == 0;
  if ( a1 )
  {
    v2 = a2;
    v3 = a2 == 0;
  }
  if ( v3 )
    return &unk_6794;
  if ( (((unsigned __int8)v2 | (unsigned __int8)a1) & 3) != 0 )
    return &unk_6794;
  if ( !sub_28F24(a1, 8) )
    return &unk_6794;
  if ( !sub_28F24(v2, 40) )
    return &unk_6794;
  if ( !sub_28F24(a1, 4) )
    return &unk_6794;
  v6 = *a1;
  if ( (unsigned int)*a1 < 0x1000 )
    return &unk_6794;
  if ( (v6 & 3) != 0 )
    return &unk_6794;
  if ( !sub_28F24(v6 - 12, 13) )
    return &unk_6794;
  v7 = *(_DWORD *)(v6 - 12);
  if ( v7 > 0x1000 )
    return &unk_6794;
  v8 = *(_DWORD *)(v6 - 8);
  v9 = v8 > 0x1000;
  if ( v8 <= 0x1000 )
    v9 = v7 > v8;
  if ( v9 || !sub_28F24(v6, v7 + 1) || *(_BYTE *)(v6 + v7) )
    return &unk_6794;
  v11 = v2[5];
  v12 = v11 > 0x4000;
  if ( v11 <= 0x4000 )
  {
    v10 = v2[6];
    v12 = v10 > 0x4000;
  }
  if ( v12 )
    return &unk_6794;
  if ( v11
    && v2[7] == 28
    && v10
    && ((unsigned int)(*v2 - 1) >= v2[1]
     || (v13 = v10 * v11, v13 > 0x1000000)
     || v2[1] - *v2 < 4 * v13
     || !sub_28F24(*v2, 4 * v13)) )
  {
    return &unk_6794;
  }
  else
  {
    return (void *)off_49C30(a1, v2);
  }
}


/* ===== sub_25B30 @ 0x25b30 size=148 ===== */
int __fastcall sub_25B30(int result)
{
  int v1; // r4
  int v2; // r1
  pthread_t v3; // r1

  if ( result )
  {
    if ( (result & 3) == 0 )
    {
      v1 = result;
      result = sub_28F24(result, 56);
      if ( result )
      {
        result = v1;
        v2 = dword_BB520;
        __dmb(0xBu);
        if ( v2 == v1 )
        {
          v3 = pthread_self();
          result = v1;
          if ( v3 == dword_BB524 )
          {
            if ( byte_BB528 )
              return result;
            byte_BB528 = 1;
          }
        }
        return off_49C34(result);
      }
    }
  }
  return result;
}


/* ===== sub_25BD4 @ 0x25bd4 size=304 ===== */
int __fastcall sub_25BD4(int result, int a2, int a3)
{
  int v3; // r4
  pthread_t v6; // r7
  int v7; // r0
  bool v8; // zf
  int v9; // r0

  if ( !result )
    return result;
  v3 = result;
  if ( (result & 3) != 0 )
    return result;
  result = sub_28F24(result, 56);
  if ( !result )
    return result;
  v6 = pthread_self();
  dword_BB524 = v6;
  byte_BB528 = 0;
  __dmb(0xBu);
  dword_BB520 = v3;
  if ( off_49C34 && sub_28F24(v3, 56) )
  {
    v7 = dword_BB520;
    __dmb(0xBu);
    v8 = v7 == v3;
    if ( v7 == v3 )
      v8 = v6 == dword_BB524;
    if ( !v8 )
      goto LABEL_10;
    if ( !byte_BB528 )
    {
      byte_BB528 = 1;
LABEL_10:
      off_49C34(v3);
    }
  }
  v9 = *(_DWORD *)(v3 + 8);
  if ( v9 && (v9 & 3) == 0 )
  {
    if ( sub_28F24(v9, 4) )
      off_49C38(v3, a2, a3);
  }
  __dmb(0xBu);
  dword_BB520 = 0;
  byte_BB528 = 0;
  return 0;
}


/* ===== sub_25D20 @ 0x25d20 size=72 ===== */
unsigned int __fastcall sub_25D20(unsigned int result, unsigned int a2)
{
  bool v2; // zf
  bool v3; // cf

  v2 = result == 0;
  if ( result )
    v2 = a2 == 0;
  if ( !v2 )
  {
    v3 = a2 >= 0x10000;
    if ( a2 >= 0x10000 )
      v3 = result >= 0x10000;
    if ( v3 && (result & 1) == 0 && *(unsigned __int16 *)(result + 8) <= 7u )
      return off_49C3C();
  }
  return result;
}


/* ===== sub_25D6C @ 0x25d6c size=12 ===== */
void sub_25D6C()
{
  ;
}


/* ===== sub_25D78 @ 0x25d78 size=12 ===== */
void sub_25D78()
{
  ;
}


/* ===== sub_25D84 @ 0x25d84 size=12 ===== */
void sub_25D84()
{
  ;
}


/* ===== sub_25D90 @ 0x25d90 size=88 ===== */
void *__fastcall sub_25D90(int a1, int a2)
{
  int v2; // lr
  bool v3; // zf
  void *result; // r0

  v3 = a1 == 0;
  if ( a1 )
    v3 = a2 == 0;
  if ( v3 || (result = (void *)off_49C44()) == 0 )
  {
    result = &unk_67A0;
    if ( (v2 & 0xFFFFFFFE) != dword_49C08 + 19866836 )
      return 0;
  }
  return result;
}


/* ===== sub_25DF4 @ 0x25df4 size=184 ===== */
int __fastcall sub_25DF4(int a1, int *a2)
{
  int v4; // r6
  unsigned int v5; // r7
  unsigned int v6; // r0
  bool v7; // cc

  if ( !a1 )
    return 0;
  if ( ((unsigned __int8)a2 & 3) != 0 )
    return 0;
  if ( !sub_28F24(a2, 4) )
    return 0;
  v4 = *a2;
  if ( (unsigned int)*a2 < 0x1000 )
    return 0;
  if ( (v4 & 3) != 0 )
    return 0;
  if ( !sub_28F24(v4 - 12, 13) )
    return 0;
  v5 = *(_DWORD *)(v4 - 12);
  if ( v5 > 0x1000 )
    return 0;
  v6 = *(_DWORD *)(v4 - 8);
  v7 = v6 > 0x1000;
  if ( v6 <= 0x1000 )
    v7 = v5 > v6;
  if ( v7 || !sub_28F24(v4, v5 + 1) || *(_BYTE *)(v4 + v5) )
    return 0;
  else
    return off_49C48(a1, a2);
}


/* ===== sub_25EB0 @ 0x25eb0 size=56 ===== */
int __fastcall sub_25EB0(int result, void *a2)
{
  bool v2; // zf

  v2 = a2 == &unk_67A0;
  if ( a2 != &unk_67A0 )
    v2 = result == 0;
  if ( !v2 )
  {
    if ( a2 )
      return off_49C4C();
  }
  return result;
}


/* ===== sub_25EF0 @ 0x25ef0 size=40 ===== */
int __fastcall sub_25EF0(int result)
{
  bool v1; // zf

  v1 = result == 0;
  if ( result )
    v1 = *(_DWORD *)(result + 16) == 0;
  if ( !v1 )
    return off_49C50();
  return result;
}


/* ===== sub_25F1C @ 0x25f1c size=124 ===== */
int *sub_25F1C()
{
  int *v0; // r0
  int v1; // lr
  bool v2; // zf
  void *v3; // r1

  v0 = (int *)off_49C54();
  v2 = (v1 & 0xFFFFFFFE) == dword_49C08 + 18923128;
  if ( (v1 & 0xFFFFFFFE) != dword_49C08 + 18923128 )
    v2 = (v1 & 0xFFFFFFFE) == dword_49C08 + 18923140;
  if ( !v2 )
    return v0;
  v3 = &unk_67B0;
  if ( v0 && *v0 >= 1 )
  {
    if ( v0[1] < *v0 )
      return (int *)&unk_67B0;
    return v0;
  }
  return (int *)v3;
}


/* ===== sub_25FA8 @ 0x25fa8 size=340 ===== */
int __fastcall sub_25FA8(int result, unsigned int a2)
{
  _DWORD *v2; // r4
  int v3; // r3
  _DWORD *v4; // r0
  int v5; // r2
  __int64 v6; // r6
  int v7; // r2
  unsigned int v8; // r2

  if ( result )
  {
    if ( a2 <= 0x100000 && (result & 3) == 0 )
    {
      v2 = (_DWORD *)result;
      result = sub_28F24(result, 28);
      if ( result )
      {
        v3 = v2[1];
        v4 = v2;
        if ( (unsigned int)(v3 - 4097) >= 0xFFFFF000 && v2[3] <= 0x1000u && (*v2 & 3) == 0 )
        {
          v5 = sub_28F24(*v2, 4 * v3);
          v4 = v2;
          if ( v5 )
          {
            v6 = *((_QWORD *)v2 + 1);
            if ( (_DWORD)v6 )
            {
              if ( HIDWORD(v6) && (v6 & 3) == 0 )
              {
                HIDWORD(v6) = 1;
                while ( 1 )
                {
                  v7 = sub_28F24(v6, 8);
                  v4 = v2;
                  if ( !v7 )
                    break;
                  LODWORD(v6) = *(_DWORD *)v6;
                  v8 = v2[3];
                  if ( !(_DWORD)v6 )
                  {
                    if ( HIDWORD(v6) == v8 && v2[2] )
                      return off_49C58();
                    break;
                  }
                  if ( HIDWORD(v6) < v8 )
                  {
                    ++HIDWORD(v6);
                    if ( (v6 & 3) == 0 )
                      continue;
                  }
                  break;
                }
              }
            }
            else if ( !HIDWORD(v6) )
            {
              return off_49C58();
            }
          }
        }
        v4[6] = 0;
        *v4 = v4 + 6;
        v4[1] = 1;
        v4[2] = 0;
        v4[3] = 0;
        v4[4] = 1065353216;
        v4[5] = 0;
        return off_49C58();
      }
    }
  }
  return result;
}


/* ===== sub_26100 @ 0x26100 size=296 ===== */
int __fastcall sub_26100(int result)
{
  int v1; // r4
  __int64 v2; // r6
  bool v3; // zf
  unsigned int v4; // r1
  unsigned int v5; // r1
  _DWORD *v6; // r5
  bool v7; // zf

  if ( !result )
    return result;
  v1 = result;
  result &= 3u;
  if ( result )
    return result;
  result = sub_28F24(v1, 192);
  if ( !result )
    return result;
  v2 = *(_QWORD *)(v1 + 180);
  if ( (_DWORD)v2 == HIDWORD(v2) )
    return off_49C5C(v1);
  v3 = (_DWORD)v2 == 0;
  if ( (_DWORD)v2 )
    v3 = HIDWORD(v2) == 0;
  if ( !v3 && (v2 & 3) == 0 && HIDWORD(v2) >= (unsigned int)v2 )
  {
    result = *(_DWORD *)(v1 + 184) & 3;
    if ( (v2 & 0x300000000LL) == 0 && (unsigned int)(HIDWORD(v2) - v2) <= 0x80 )
    {
      result = sub_28F24(v2, HIDWORD(v2) - v2);
      if ( result )
      {
        while ( (unsigned int)v2 < HIDWORD(v2) )
        {
          v6 = *(_DWORD **)v2;
          if ( !*(_DWORD *)v2 )
            return result;
          result = *(_DWORD *)v2 & 3;
          if ( ((unsigned __int8)v6 & 3) != 0 )
            return result;
          result = sub_28F24(*(_DWORD *)v2, 4);
          v7 = result == 0;
          if ( result )
          {
            v6 = (_DWORD *)*v6;
            v7 = v6 == 0;
          }
          if ( v7 )
            return result;
          result = (unsigned __int8)v6 & 3;
          if ( ((unsigned __int8)v6 & 3) != 0 )
            return result;
          result = sub_28F24(v6, 16);
          if ( !result )
            return result;
          v4 = v6[3];
          if ( v4 < 0x10000 )
            return result;
          result = dword_49C08;
          if ( dword_49C08 )
          {
            v5 = v4 & 0xFFFFFFFE;
            if ( v5 < dword_49C08 )
              return result;
            result = dword_49C08 + 39845888;
            if ( v5 >= dword_49C08 + 39845888 )
              return result;
          }
          LODWORD(v2) = v2 + 4;
        }
        return off_49C5C(v1);
      }
    }
  }
  return result;
}


/* ===== sub_26230 @ 0x26230 size=120 ===== */
int __fastcall sub_26230(
        int result,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int (__fastcall *a10)(int, int, int))
{
  int v10; // r4
  int v11; // r5
  int v12; // r6
  int v13; // r10
  int v14; // r11
  int (__fastcall *v15)(int); // r12
  bool v16; // zf
  int v17; // r3
  bool v18; // zf
  int v19; // r4
  int v20; // r5
  int v21; // r6
  int v22; // r3

  v16 = result == 0;
  if ( result )
    v16 = a3 == 0;
  if ( !v16 )
  {
    if ( *(_DWORD *)(a3 + 24) != 4 )
      return off_49C60(result, a2, a3);
    v17 = *(_DWORD *)(result + 36);
    v18 = v17 == 0;
    if ( v17 )
    {
      v15 = (int (__fastcall *)(int))off_49B38;
      v18 = off_49B38 == 0;
    }
    if ( !v18 )
    {
      *(&a5 - 6) = v10;
      *(&a5 - 5) = v11;
      *(&a5 - 4) = v12;
      *(&a5 - 3) = v13;
      *(&a5 - 2) = v14;
      v19 = result;
      v20 = a3;
      v21 = a2;
      v22 = v15(v17);
      a2 = v21;
      a3 = v20;
      result = v19;
      if ( !v22 )
        return a10(v19, v21, v20);
      return off_49C60(result, a2, a3);
    }
  }
  return result;
}


/* ===== sub_262B0 @ 0x262b0 size=512 ===== */
int __fastcall sub_262B0(int a1, int a2)
{
  int v2; // r9
  int v5; // r0
  unsigned int v7; // r8
  unsigned int v8; // r7
  int v9; // r10
  unsigned int v10; // r6
  bool v11; // zf
  unsigned int v12; // r2
  _BOOL4 v13; // r12
  int v14; // r1
  bool v15; // zf
  int v16; // r7
  unsigned int v17; // r4
  int v18; // r0
  _BOOL4 v19; // [sp+0h] [bp-28h]
  unsigned int v20; // [sp+4h] [bp-24h]
  int v21; // [sp+8h] [bp-20h]

  v5 = dword_BB52C;
  __dmb(0xBu);
  if ( v5 != a1 && !sub_28F24(a1, 576) || *(_BYTE *)(a1 + 8) )
    return 0;
  v7 = *(_DWORD *)(a1 + 564);
  v21 = a2;
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 12);
    v9 = 0;
    if ( v8 - 65537 < 0xFFFF0000 || v7 > v8 )
      goto LABEL_12;
    v10 = *(_DWORD *)(a1 + 556);
    v11 = v10 == 0;
    if ( v10 )
    {
      v2 = *(_DWORD *)(a1 + 560);
      v11 = v2 == 0;
    }
    if ( v11 || !sub_28F24(v2, 4 * v7) )
    {
LABEL_12:
      *(_DWORD *)(a1 + 564) = 0;
    }
    else
    {
      v12 = v10 + 7288 * v8;
      v13 = 0;
      v14 = dword_BB52C;
      v15 = dword_BB52C == a1;
      if ( dword_BB52C == a1 )
      {
        v14 = dword_BB530;
        v15 = v10 == dword_BB530;
      }
      if ( v15 )
        v14 = dword_BB534;
      v20 = v10 + 7288 * v8;
      if ( v15 )
        v13 = v12 == v14;
      if ( !v13 && v12 > v10 )
      {
        if ( sub_28F24(v10, 7288 * v8) )
        {
          v13 = 1;
          v12 = v10 + 7288 * v8;
          dword_BB534 = v12;
          dword_BB530 = v10;
          __dmb(0xBu);
          dword_BB52C = a1;
        }
        else
        {
          v13 = 0;
          v12 = v10 + 7288 * v8;
        }
      }
      v16 = 0;
      v19 = v13;
      do
      {
        v17 = *(_DWORD *)(v2 + 4 * v16);
        if ( v17 >= v10 && v17 < v12 && __ROR4__(-1513374865 * (v17 - v10), 3) <= (unsigned int)&unk_8FE08 )
        {
          if ( v13 || (v18 = sub_28F24(*(_DWORD *)(v2 + 4 * v16), 7288), v13 = v19, v12 = v20, v18) )
            *(_DWORD *)(v2 + 4 * v9++) = v17;
        }
        ++v16;
      }
      while ( v7 != v16 );
      if ( v9 != v7 )
        *(_DWORD *)(a1 + 564) = v9;
    }
  }
  return off_49C64(a1, v21);
}


/* ===== sub_264CC @ 0x264cc size=348 ===== */
unsigned int __fastcall sub_264CC(
        unsigned int result,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  int v10; // r4
  int v11; // r5
  int v12; // r6
  int v13; // r10
  int v14; // r11
  int v15; // r2
  unsigned int v16; // r6
  unsigned int v17; // r4
  int v18; // r2
  unsigned int v19; // r4
  int v20; // r2
  unsigned int v21; // r4
  int v22; // r2

  if ( !result )
    return 0;
  if ( result >= 0x10000 && (result & 3) == 0 )
  {
    *(&a5 - 6) = v10;
    *(&a5 - 5) = v11;
    *(&a5 - 4) = v12;
    *(&a5 - 3) = v13;
    *(&a5 - 2) = v14;
    v15 = dword_BB52C;
    __dmb(0xBu);
    if ( v15 && dword_BB530 <= result && result + 132 <= dword_BB534
      || (a5 = 0, result >= (unsigned int)&a5) && result - (unsigned int)&a5 < 0x4000
      || (v16 = a2, v17 = result, v18 = sub_28F24(result, 132), a2 = v16, result = v17, v18) )
    {
      if ( a2 >= 0x10000 )
      {
        if ( (v20 = dword_BB52C, __dmb(0xBu), v20) && dword_BB530 <= a2 && a2 + 132 <= dword_BB534
          || (a6 = 0, a2 >= (unsigned int)&a6) && a2 - (unsigned int)&a6 < 0x4000
          || (v21 = result, v22 = sub_28F24(a2, 132), result = v21, v22) )
        {
          off_49C68();
          __asm { POP             {R4-R6,R10,R11,PC} }
        }
      }
      v19 = result;
      sub_40484(result, 0x82u);
      *(_WORD *)(v19 + 130) = -1;
    }
    __asm { POP             {R4-R6,R10,R11,PC} }
  }
  return result;
}


/* ===== sub_26640 @ 0x26640 size=1188 ===== */
_DWORD *__fastcall sub_26640(_DWORD *result, int a2, int a3)
{
  _DWORD *v5; // r6
  pthread_t v6; // r0
  int v7; // r2
  int v8; // r3
  int v9; // r3
  int v10; // r3
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r3
  int v15; // r3
  unsigned int v16; // r3
  int v17; // r2
  bool v18; // zf
  unsigned int v19; // r3
  int v20; // r7
  unsigned int v21; // r3
  int v22; // r7
  unsigned int v23; // r3
  int v24; // r7
  unsigned int v25; // r3
  int v26; // r7
  unsigned int v27; // r3
  int v28; // r7
  unsigned int v29; // r3
  int v30; // r7
  unsigned int v31; // r3
  int v32; // r7
  int *v33; // r7
  unsigned int v34; // r4
  int v35; // r1

  if ( !result )
    return result;
  v5 = result;
  v6 = pthread_self();
  v7 = 0;
  v8 = dword_BB538[0];
  __dmb(0xBu);
  if ( v8 != v6 )
  {
    if ( !v8 )
    {
      v19 = __ldrex(dword_BB538);
      if ( v19 )
      {
LABEL_32:
        v20 = 0;
        __clrex();
      }
      else
      {
        __dmb(0xBu);
        while ( __strex(v6, dword_BB538) )
        {
          v19 = __ldrex(dword_BB538);
          if ( v19 )
            goto LABEL_32;
        }
        v20 = 1;
      }
      __dmb(0xBu);
      if ( v20 )
        goto LABEL_89;
      v7 = 0;
      if ( v19 == v6 )
      {
LABEL_88:
        if ( v7 <= -1 )
          return (_DWORD *)off_49C6C(v5, a2, a3);
        goto LABEL_89;
      }
    }
    v9 = dword_BB840[0];
    v7 = 1;
    __dmb(0xBu);
    if ( v9 != v6 )
    {
      if ( !v9 )
      {
        v21 = __ldrex(dword_BB840);
        if ( v21 )
        {
LABEL_40:
          v22 = 0;
          __clrex();
        }
        else
        {
          __dmb(0xBu);
          while ( __strex(v6, dword_BB840) )
          {
            v21 = __ldrex(dword_BB840);
            if ( v21 )
              goto LABEL_40;
          }
          v22 = 1;
        }
        __dmb(0xBu);
        if ( v22 )
          goto LABEL_89;
        v7 = 1;
        if ( v21 == v6 )
          goto LABEL_88;
      }
      v10 = dword_BBB48[0];
      v7 = 2;
      __dmb(0xBu);
      if ( v10 != v6 )
      {
        if ( !v10 )
        {
          v23 = __ldrex(dword_BBB48);
          if ( v23 )
          {
LABEL_49:
            v24 = 0;
            __clrex();
          }
          else
          {
            __dmb(0xBu);
            while ( __strex(v6, dword_BBB48) )
            {
              v23 = __ldrex(dword_BBB48);
              if ( v23 )
                goto LABEL_49;
            }
            v24 = 1;
          }
          __dmb(0xBu);
          if ( v24 )
            goto LABEL_89;
          v7 = 2;
          if ( v23 == v6 )
            goto LABEL_88;
        }
        v11 = dword_BBE50[0];
        v7 = 3;
        __dmb(0xBu);
        if ( v11 != v6 )
        {
          if ( !v11 )
          {
            v25 = __ldrex(dword_BBE50);
            if ( v25 )
            {
LABEL_58:
              v26 = 0;
              __clrex();
            }
            else
            {
              __dmb(0xBu);
              while ( __strex(v6, dword_BBE50) )
              {
                v25 = __ldrex(dword_BBE50);
                if ( v25 )
                  goto LABEL_58;
              }
              v26 = 1;
            }
            __dmb(0xBu);
            if ( v26 )
              goto LABEL_89;
            v7 = 3;
            if ( v25 == v6 )
              goto LABEL_88;
          }
          v12 = dword_BC158[0];
          v7 = 4;
          __dmb(0xBu);
          if ( v12 != v6 )
          {
            if ( !v12 )
            {
              v27 = __ldrex(dword_BC158);
              if ( v27 )
              {
LABEL_67:
                v28 = 0;
                __clrex();
              }
              else
              {
                __dmb(0xBu);
                while ( __strex(v6, dword_BC158) )
                {
                  v27 = __ldrex(dword_BC158);
                  if ( v27 )
                    goto LABEL_67;
                }
                v28 = 1;
              }
              __dmb(0xBu);
              if ( v28 )
                goto LABEL_89;
              v7 = 4;
              if ( v27 == v6 )
                goto LABEL_88;
            }
            v13 = dword_BC460[0];
            v7 = 5;
            __dmb(0xBu);
            if ( v13 != v6 )
            {
              if ( !v13 )
              {
                v29 = __ldrex(dword_BC460);
                if ( v29 )
                {
LABEL_76:
                  v30 = 0;
                  __clrex();
                }
                else
                {
                  __dmb(0xBu);
                  while ( __strex(v6, dword_BC460) )
                  {
                    v29 = __ldrex(dword_BC460);
                    if ( v29 )
                      goto LABEL_76;
                  }
                  v30 = 1;
                }
                __dmb(0xBu);
                if ( v30 )
                  goto LABEL_89;
                v7 = 5;
                if ( v29 == v6 )
                  goto LABEL_88;
              }
              v14 = dword_BC768[0];
              v7 = 6;
              __dmb(0xBu);
              if ( v14 != v6 )
              {
                if ( !v14 )
                {
                  v31 = __ldrex(dword_BC768);
                  if ( v31 )
                  {
LABEL_85:
                    v32 = 0;
                    __clrex();
                  }
                  else
                  {
                    __dmb(0xBu);
                    while ( __strex(v6, dword_BC768) )
                    {
                      v31 = __ldrex(dword_BC768);
                      if ( v31 )
                        goto LABEL_85;
                    }
                    v32 = 1;
                  }
                  __dmb(0xBu);
                  if ( v32 )
                    goto LABEL_89;
                  v7 = 6;
                  if ( v31 == v6 )
                    goto LABEL_88;
                }
                v15 = dword_BCA70[0];
                v7 = 7;
                __dmb(0xBu);
                if ( v15 != v6 )
                {
                  v7 = -1;
                  if ( v15 )
                    goto LABEL_88;
                  v16 = __ldrex(dword_BCA70);
                  if ( v16 )
                  {
LABEL_22:
                    v17 = 0;
                    __clrex();
                  }
                  else
                  {
                    __dmb(0xBu);
                    while ( __strex(v6, dword_BCA70) )
                    {
                      v16 = __ldrex(dword_BCA70);
                      if ( v16 )
                        goto LABEL_22;
                    }
                    v17 = 1;
                  }
                  v18 = v17 == 0;
                  v7 = 7;
                  __dmb(0xBu);
                  if ( v18 )
                  {
                    if ( v16 != v6 )
                      v7 = -1;
                    goto LABEL_88;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_89:
  result = (_DWORD *)(&stru_2FC + 12);
  v33 = (int *)&dword_BB538[194 * v7];
  v34 = v33[1];
  if ( v34 <= 0xBF )
  {
    result = v33 + 2;
    if ( v34 )
    {
      v35 = 0;
      while ( (_DWORD *)result[v35] != v5 )
      {
        if ( v34 == ++v35 )
        {
          v33[1] = v34 + 1;
          v33[v34 + 2] = (int)v5;
          result = (_DWORD *)off_49C6C(v5, a2, a3);
          v33[1] = v34;
          return result;
        }
      }
    }
    else
    {
      *result = v5;
      v33[1] = 1;
      off_49C6C(v5, a2, a3);
      v33[1] = 0;
      result = 0;
      __dmb(0xBu);
      *v33 = 0;
    }
  }
  return result;
}


/* ===== sub_26AF4 @ 0x26af4 size=132 ===== */
int __fastcall sub_26AF4(int a1)
{
  int v2; // r0
  _DWORD v4[4]; // [sp+4h] [bp-1Ch] BYREF
  const char *v5; // [sp+14h] [bp-Ch] BYREF

  off_49C80();
  v5 = "button.zhenya_chat_copy";
  v2 = off_49C70(a1, &v5);
  v4[3] = sub_2D01C;
  v4[2] = sub_2CFDC;
  v4[1] = 0;
  v4[0] = a1;
  return off_49C7C(a1, v2, v4);
}


/* ===== sub_26B90 @ 0x26b90 size=1016 ===== */
int __fastcall sub_26B90(int a1, int a2, void (__fastcall *a3)(int, int))
{
  bool v3; // zf
  int v5; // r1
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r1
  bool v10; // zf
  int v12; // [sp+0h] [bp-A0h] BYREF
  _DWORD v13[5]; // [sp+4h] [bp-9Ch] BYREF
  __int64 v14; // [sp+18h] [bp-88h]
  __int64 v15; // [sp+20h] [bp-80h]
  __int64 v16; // [sp+28h] [bp-78h]
  __int64 v17; // [sp+30h] [bp-70h]
  __int64 v18; // [sp+38h] [bp-68h]
  __int64 v19; // [sp+40h] [bp-60h]
  __int64 v20; // [sp+48h] [bp-58h]
  __int64 v21; // [sp+50h] [bp-50h]
  __int64 v22; // [sp+58h] [bp-48h]
  __int64 v23; // [sp+60h] [bp-40h]
  __int64 v24; // [sp+68h] [bp-38h]
  __int64 v25; // [sp+70h] [bp-30h]
  __int64 v26; // [sp+78h] [bp-28h]
  int v27; // [sp+80h] [bp-20h]
  int v28; // [sp+88h] [bp-18h] BYREF
  int v29; // [sp+8Ch] [bp-14h] BYREF

  v3 = a1 == 0;
  if ( a1 )
    v3 = a1 == dword_BCD78;
  if ( !v3 )
  {
    v5 = dword_BCD80;
    if ( dword_BCD80 )
    {
      if ( dword_BCD84 )
      {
        if ( off_49C94() )
        {
          if ( off_49C9C )
            off_49C9C(dword_BCD80, 0);
          goto LABEL_11;
        }
        dword_BCD84 = 0;
        v5 = dword_BCD80;
      }
      off_49C98(v5);
    }
LABEL_11:
    a3 = 0;
    dword_BCD84 = 0;
    byte_BCD7C = 0;
    dword_BCD80 = 0;
    dword_BCD78 = 0;
    __dmb(0xBu);
    dword_52114 = 0;
    dword_BCD78 = a1;
    v12 = 48000;
    v29 = 0;
    v28 = 0;
    if ( !off_49C84 || off_49C84(a1, &v12, &v29, &v28) )
    {
      v6 = 48000;
    }
    else
    {
      v6 = v12;
      a3 = (void (__fastcall *)(int, int))(&loc_157C0 + 1);
      if ( (unsigned int)(v12 - 8000) >= 0x157C1 )
        v6 = 48000;
    }
    __dmb(0xBu);
    dword_52114 = v6;
  }
  v7 = dword_52110;
  __dmb(0xBu);
  if ( v7 )
  {
    if ( a1 && !byte_BCD7C )
    {
      byte_BCD7C = 1;
      v8 = dword_BCD80;
      if ( dword_BCD80 && !dword_BCD84 )
      {
        if ( off_49C98(dword_BCD80) )
        {
          v8 = dword_BCD80;
        }
        else
        {
          v8 = 0;
          dword_BCD80 = 0;
        }
      }
      v29 = 0;
      v10 = dword_BCD84 == 0;
      if ( dword_BCD84 )
      {
        a3 = (void (__fastcall *)(int, int))off_49C9C;
        v10 = off_49C9C == 0;
      }
      if ( v10 )
      {
        if ( v8 )
          return off_49CA0(a1);
      }
      else
      {
        a3(v8, 1);
        if ( dword_BCD80 )
          return off_49CA0(a1);
      }
      if ( !off_49C88(a1, &v29) )
      {
        if ( v29 )
        {
          *(_QWORD *)&v13[3] = 0;
          v14 = 0;
          v15 = 0x1000000000000LL;
          v16 = 0x100000001LL;
          v17 = 0;
          v18 = 0x2D1B400000000LL;
          v19 = 0;
          v20 = 0;
          v21 = 0;
          v22 = 0;
          v23 = 0;
          v24 = 0;
          v25 = 0;
          v26 = 0;
          v12 = 110;
          v27 = 0;
          v28 = 0;
          strcpy((char *)v13, "ZhenyaRecTap");
          if ( !((int (__fastcall *)(int, int *, int *))off_49C8C)(a1, &v12, &v28) )
          {
            if ( v28 )
            {
              dword_BCD80 = v28;
              if ( off_49C90(v29, 0) )
              {
                sub_2D0EC();
              }
              else
              {
                dword_BCD84 = v29;
                if ( off_49C9C )
                  off_49C9C(v28, 1);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    byte_BCD7C = 0;
    v9 = dword_BCD80;
    if ( !dword_BCD80 )
      return off_49CA0(a1);
    if ( dword_BCD84 )
    {
      if ( off_49C94() )
      {
        if ( off_49C9C )
          off_49C9C(dword_BCD80, 0);
        return off_49CA0(a1);
      }
      dword_BCD84 = 0;
      v9 = dword_BCD80;
    }
    if ( !off_49C98(v9) )
      dword_BCD80 = 0;
  }
  return off_49CA0(a1);
}


/* ===== sub_2702C @ 0x2702c size=240 ===== */
int __fastcall sub_2702C(int a1)
{
  int v1; // r1
  int v2; // r5

  if ( a1 == dword_BCD78 )
  {
    v1 = dword_BCD80;
    if ( !dword_BCD80 )
      goto LABEL_10;
    v2 = a1;
    if ( dword_BCD84 )
    {
      if ( off_49C94() )
      {
        a1 = v2;
        if ( off_49C9C )
        {
          off_49C9C(dword_BCD80, 0);
LABEL_9:
          a1 = v2;
        }
LABEL_10:
        dword_BCD84 = 0;
        dword_BCD80 = 0;
        dword_BCD78 = 0;
        byte_BCD7C = 0;
        __dmb(0xBu);
        dword_52114 = 0;
        return off_49CA4(a1);
      }
      dword_BCD84 = 0;
      v1 = dword_BCD80;
    }
    off_49C98(v1);
    goto LABEL_9;
  }
  return off_49CA4(a1);
}


/* ===== sub_27154 @ 0x27154 size=240 ===== */
int __fastcall sub_27154(int a1)
{
  int v1; // r1
  int v2; // r5

  if ( a1 == dword_BCD78 )
  {
    v1 = dword_BCD80;
    if ( !dword_BCD80 )
      goto LABEL_10;
    v2 = a1;
    if ( dword_BCD84 )
    {
      if ( off_49C94() )
      {
        a1 = v2;
        if ( off_49C9C )
        {
          off_49C9C(dword_BCD80, 0);
LABEL_9:
          a1 = v2;
        }
LABEL_10:
        dword_BCD84 = 0;
        dword_BCD80 = 0;
        dword_BCD78 = 0;
        byte_BCD7C = 0;
        __dmb(0xBu);
        dword_52114 = 0;
        return off_49CA8(a1);
      }
      dword_BCD84 = 0;
      v1 = dword_BCD80;
    }
    off_49C98(v1);
    goto LABEL_9;
  }
  return off_49CA8(a1);
}


/* ===== sub_2727C @ 0x2727c size=1908 ===== */
int __fastcall sub_2727C(int result, float **a2)
{
  float *v2; // r6
  __int64 v3; // d8
  __int64 v4; // d9
  __int64 v5; // d10
  __int64 v6; // d11
  __int64 v7; // d12
  __int64 v8; // d13
  __int64 v9; // d14
  __int64 v10; // d15
  __int16 v11; // r3
  float v12; // r3
  __int16 v13; // r2
  int v14; // r2
  unsigned int v15; // r5
  unsigned int v16; // r1
  bool v17; // cf
  float v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r1
  float v22; // r2
  float *v23; // lr
  float v24; // s17
  float *v25; // r3
  float v26; // s0
  float *v27; // r1
  float v28; // s6
  int v29; // r1
  int v30; // r2
  int v31; // r1
  int v32; // r4
  unsigned int v33; // r2
  float *v34; // r7
  float v35; // r9
  float v36; // r12
  float v37; // r1
  float v38; // r5
  int v39; // r1
  _BOOL4 v40; // r1
  unsigned int v41; // r1
  unsigned int v42; // r3
  float v43; // s19
  float v44; // s2
  float v45; // r0
  float v46; // r1
  float v47; // r2
  float v48; // s0
  int v49; // r0
  int v50; // r7
  int v51; // r0
  bool v52; // zf
  _DWORD *v53; // r1
  int *v54; // r2
  int v55; // r1
  unsigned int v56; // r1
  int v57; // [sp+0h] [bp-A0h]
  unsigned int v58; // [sp+4h] [bp-9Ch]
  unsigned int v59; // [sp+10h] [bp-90h]
  unsigned int v60; // [sp+14h] [bp-8Ch]
  int v61; // [sp+18h] [bp-88h]
  char v62[4]; // [sp+1Ch] [bp-84h] BYREF
  float v63; // [sp+20h] [bp-80h] BYREF
  int v64; // [sp+24h] [bp-7Ch] BYREF
  float v65; // [sp+28h] [bp-78h] BYREF
  float v66; // [sp+2Ch] [bp-74h]
  float v67; // [sp+30h] [bp-70h]
  float v68; // [sp+34h] [bp-6Ch]
  __int64 v69; // [sp+38h] [bp-68h]
  __int64 v70; // [sp+40h] [bp-60h]
  __int64 v71; // [sp+48h] [bp-58h]
  __int64 v72; // [sp+50h] [bp-50h]
  __int64 v73; // [sp+58h] [bp-48h]
  __int64 v74; // [sp+60h] [bp-40h]
  __int64 v75; // [sp+68h] [bp-38h]
  __int64 v76; // [sp+70h] [bp-30h]
  float *v77; // [sp+84h] [bp-1Ch]

  if ( byte_49A30 == 1 )
  {
    v11 = dword_49CBC;
    __dmb(0xBu);
    if ( (v11 & 0x1000) != 0 )
    {
      if ( !result )
        return result;
    }
    else
    {
      v12 = *(float *)&dword_49604;
      __dmb(0xBu);
      if ( !result || v12 < 0.5 || v12 > 2.0 )
        return result;
    }
    v13 = dword_49CBC;
    __dmb(0xBu);
    if ( (v13 & 0x100) == 0 )
    {
      v14 = dword_49580;
      __dmb(0xBu);
      if ( !v14 )
      {
        v77 = v2;
        v69 = v3;
        v70 = v4;
        v71 = v5;
        v72 = v6;
        v73 = v7;
        v74 = v8;
        v75 = v9;
        v76 = v10;
        if ( a2 )
          v2 = *a2;
        v64 = 0;
        if ( a2 )
        {
          if ( v2 )
          {
            v15 = (unsigned int)a2[1];
            v16 = v15 - (_DWORD)v2;
            if ( v15 >= (unsigned int)v2 && v16 <= 0x300 && !(v16 % 0x18) )
            {
              v61 = result;
              result = sub_28368(result, &v64, &v65);
              if ( v64 )
              {
                v59 = *(_DWORD *)(v64 + 28);
                v17 = v59 - 1 >= 9;
                if ( v59 - 1 <= 9 )
                  v17 = (unsigned int)v2 >= v15;
                if ( !v17 )
                {
                  v60 = v15;
                  do
                  {
                    v18 = *v2;
                    if ( *(_DWORD *)v2 <= 0x1Fu )
                    {
                      v19 = dword_94B98[LODWORD(v18)];
                      if ( v19 && (v20 = dword_51DEC[LODWORD(v18)], __dmb(0xBu), v19 == v20) )
                      {
                        v21 = byte_94C18[LODWORD(v18)];
                        if ( v21 == 2 )
                          goto LABEL_24;
                        v22 = *v2;
                        v23 = v2 + 3;
                        v24 = v2[2];
                        v25 = v2 + 2;
                        v26 = v2[3];
                        if ( v21 == 1 )
                        {
                          v27 = (float *)((char *)&unk_96F08 + 12 * LODWORD(v22));
                          v28 = v27[2];
                          v26 = v27[1] + (float)((float)(v26 - v27[1]) / v28);
                          v24 = *v27 + (float)((float)(v24 - *v27) / v28);
                        }
                      }
                      else
                      {
                        v22 = *v2;
                        v23 = v2 + 3;
                        v24 = v2[2];
                        v25 = v2 + 2;
                        v26 = v2[3];
                      }
                      v29 = dword_51E6C[LODWORD(v22)];
                      v30 = 0;
                      __dmb(0xBu);
                      if ( v29 )
                      {
                        v31 = dword_96DC4;
                        __dmb(0xBu);
                        if ( v31 )
                        {
                          v32 = 0;
                          v33 = dword_96DC4;
                          __dmb(0xBu);
                          v34 = (float *)&unk_96E54;
                          do
                          {
                            if ( ((v33 >> v32) & 1) != 0 )
                            {
                              v35 = *(v34 - 2);
                              __dmb(0xBu);
                              v36 = *(v34 - 1);
                              __dmb(0xBu);
                              v37 = *v34;
                              __dmb(0xBu);
                              v38 = v34[1];
                              __dmb(0xBu);
                              if ( *v25 >= v35 && *v25 <= v36 && *v23 >= v37 && *v23 <= v38 )
                              {
                                v30 = 0;
                                goto LABEL_43;
                              }
                            }
                            ++v32;
                            v34 += 4;
                          }
                          while ( v32 != 11 );
                          v30 = 1;
LABEL_43:
                          v15 = v60;
                        }
                      }
                      if ( !*((_DWORD *)v2 + 4) && (~v30 & (*((_DWORD *)v2 + 5) != 2)) != 0 )
                        goto LABEL_24;
                      if ( *(_DWORD *)v2 > 0x1Fu )
                        goto LABEL_24;
                      v39 = dword_51DEC[*(_DWORD *)v2];
                      __dmb(0xBu);
                      if ( !v39 || dword_96DC8[*(_DWORD *)v2] == v39 )
                        goto LABEL_24;
                      dword_96DC8[*(_DWORD *)v2] = v39;
                      v40 = (LODWORD(v24) & 0x7FFFFFFFu) > 0x7F7FFFFF || (LODWORD(v26) & 0x7FFFFFFFu) > 0x7F7FFFFF;
                      if ( result )
                      {
                        if ( v40 || v24 < v65 || v24 > v66 || v26 < v67 || v26 > v68 || (float)(v66 - v65) <= 20.0 )
                          goto LABEL_24;
                        v41 = v59;
                        v42 = (int)(float)((float)((float)(v24 - v65) * (float)v59) / (float)(v66 - v65));
                        if ( v59 == v42 )
                          v42 = v59 - 1;
                      }
                      else
                      {
                        if ( v40 )
                          goto LABEL_24;
                        if ( v24 < v65 )
                          goto LABEL_24;
                        if ( v24 > (float)(v65 + (float)((float)(v66 - v65) * 0.88)) )
                          goto LABEL_24;
                        if ( v26 < v67 )
                          goto LABEL_24;
                        if ( v26 > v68 )
                          goto LABEL_24;
                        v43 = *(float *)dword_49A2C;
                        if ( *(float *)dword_49A2C <= 0.0 || v43 > 4.0 )
                          goto LABEL_24;
                        sub_27A6C(v61, &v63, v62);
                        v44 = 1.0;
                        v45 = *(float *)&dword_495FC;
                        __dmb(0xBu);
                        v46 = *(float *)&dword_49600;
                        __dmb(0xBu);
                        v47 = *(float *)&dword_49604;
                        __dmb(0xBu);
                        if ( v47 <= 2.0 )
                          v44 = v47;
                        v48 = 1.0;
                        if ( v47 >= 0.5 )
                          v48 = v44;
                        if ( v48 == 1.0 )
                        {
                          if ( ((fabsf(v45) > 1.0 || v45 == 0.0 && v46 == 0.0) | (fabsf(v46) > 1.0)) == 1 && v63 > 64.0 )
                            v49 = 10 * v59 + (int)(float)(v24 * v43) - (int)(float)(v43 * v63) / 2;
                          else
                            v49 = (int)(float)(v43 * (float)(v24 - v65));
                          v15 = v60;
                          v42 = -1;
                          if ( v49 > -1 )
                            v42 = v49 / 0x14u;
                        }
                        else
                        {
                          v42 = (int)(float)((float)(v43 * (float)(v24 - v65)) / (float)(v48 * 20.0));
                        }
                        result = 0;
                        v41 = v59;
                      }
                      v58 = v42;
                      if ( v42 < v41 )
                      {
                        v50 = result;
                        v51 = off_498C8(v61);
                        v52 = v51 == 0;
                        v53 = (_DWORD *)v51;
                        if ( v51 )
                        {
                          v51 = dword_49A44;
                          v52 = dword_49A44 == 0;
                        }
                        if ( v52 )
                        {
                          result = v50;
                          if ( !v53 )
                            goto LABEL_24;
                        }
                        else
                        {
                          v52 = *v53 == v51;
                          result = v50;
                          v54 = &dword_51DCC;
                          if ( !v52 )
                            goto LABEL_90;
                        }
                        v55 = off_49A20(v53);
                        result = v50;
                        if ( v55 )
                        {
                          v57 = v55;
                          sub_28810(v55, v58);
                          off_49A24(v57, v58, 0);
                          result = v50;
                          __dmb(0xBu);
                          byte_497A4 = 1;
                          v54 = &dword_51DDC;
                          do
LABEL_90:
                            v56 = __ldrex((unsigned int *)v54);
                          while ( __strex(v56 + 1, (unsigned int *)v54) );
                        }
                      }
                    }
LABEL_24:
                    v2 += 6;
                  }
                  while ( (unsigned int)v2 < v15 );
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_27A6C @ 0x27a6c size=196 ===== */
float __fastcall sub_27A6C(int a1, float *a2, float *a3)
{
  bool v3; // zf
  float *v4; // r5
  int v6; // r6
  int v7; // r7
  int v8; // r4
  bool v9; // zf
  float v10; // r1
  float v11; // r2
  float v12; // r3
  float result; // r0
  float v14; // s0
  float v15; // s2

  v3 = a1 == 0;
  v4 = a2;
  if ( a1 )
    a2 = (float *)&loc_21F84;
  v6 = 0;
  v7 = 0;
  if ( a1 )
  {
    a2 = (float *)*((_DWORD *)a2 + 40613);
    v3 = a2 == 0;
  }
  if ( !v3 )
  {
    v8 = a1;
    v7 = ((int (*)(void))a2)();
    a1 = v8;
  }
  v9 = a1 == 0;
  if ( a1 )
  {
    a2 = (float *)off_49A1C;
    v9 = off_49A1C == 0;
  }
  if ( !v9 )
    v6 = ((int (*)(void))a2)();
  v10 = *(float *)&dword_728F4;
  __dmb(0xBu);
  v11 = *(float *)&dword_728F8;
  __dmb(0xBu);
  v12 = *(float *)&dword_728FC;
  __dmb(0xBu);
  result = *(float *)&dword_72900;
  __dmb(0xBu);
  v14 = v11 - v10;
  v15 = result - v12;
  if ( v7 > 64 )
    v14 = (float)(unsigned int)v7;
  if ( v6 > 64 )
    v15 = (float)(unsigned int)v6;
  *v4 = v14;
  *a3 = v15;
  return result;
}


/* ===== sub_27B3C @ 0x27b3c size=192 ===== */
int __fastcall sub_27B3C(int a1, float *a2)
{
  int result; // r0
  float v4; // r1
  float v5; // s6
  float v6; // s8
  float v7; // s10
  float v8; // s0
  float v9; // s2
  float v10; // s0
  float v11; // s12

  result = sub_28A54(a1, a2);
  if ( result )
  {
    v4 = *(float *)&dword_49604;
    __dmb(0xBu);
    v5 = a2[1];
    v6 = a2[2];
    v7 = a2[3];
    v8 = 1.0;
    if ( v4 <= 2.0 )
      v8 = v4;
    v9 = 1.0;
    if ( v4 >= 0.5 )
      v9 = v8;
    v10 = (float)(v6 + v7) * 0.5;
    v11 = (float)(*a2 + v5) * 0.5;
    *a2 = v11 + (float)((float)(*a2 - v11) * v9);
    a2[1] = v11 + (float)((float)(v5 - v11) * v9);
    if ( v9 > 1.0 )
      v10 = v7;
    a2[3] = v10 + (float)((float)(v7 - v10) * v9);
    a2[2] = v10 + (float)((float)(v6 - v10) * v9);
  }
  return result;
}


/* ===== sub_27C00 @ 0x27c00 size=660 ===== */
bool __fastcall sub_27C00(int a1)
{
  int v1; // r3
  unsigned int v2; // lr
  float *v3; // r2
  float v4; // r6
  float v5; // r5
  float v6; // r4
  float v7; // r1
  float v8; // s0
  float v9; // s0
  char v11; // r2
  float v12; // r6
  float v13; // r5
  float v14; // r1
  float v15; // r3
  float v16; // r6
  float v17; // r5
  float v18; // r1
  float v19; // r3
  float v20; // r3
  float v21; // r6
  float v22; // r1
  float v23; // r2
  int v24; // r1
  float v25; // s8
  float v26; // s2
  float v27; // s8
  float v28; // s2
  float v29; // s8
  float v30; // s2

  v1 = 0;
  v2 = dword_96DC4;
  v3 = (float *)&unk_96E54;
  __dmb(0xBu);
  do
  {
    if ( ((v2 >> v1) & 1) != 0 )
    {
      v4 = *(v3 - 2);
      __dmb(0xBu);
      v5 = *(v3 - 1);
      __dmb(0xBu);
      v6 = *v3;
      __dmb(0xBu);
      v7 = v3[1];
      __dmb(0xBu);
      v8 = *(float *)(a1 + 8);
      if ( v8 >= v4 && v8 <= v5 )
      {
        v9 = *(float *)(a1 + 12);
        if ( v9 >= v6 && v9 <= v7 )
          return 1;
      }
    }
    ++v1;
    v3 += 4;
  }
  while ( v1 != 11 );
  v11 = dword_97088;
  __dmb(0xBu);
  if ( (v11 & 1) != 0 )
  {
    v12 = *(float *)&dword_9708C;
    __dmb(0xBu);
    v13 = *(float *)&dword_97090;
    __dmb(0xBu);
    v14 = *(float *)&dword_97094;
    __dmb(0xBu);
    v15 = *(float *)&dword_97098;
    __dmb(0xBu);
    if ( v13 > v12 )
    {
      v25 = *(float *)(a1 + 8);
      if ( v25 >= v12 && v25 <= v13 )
      {
        v26 = *(float *)(a1 + 12);
        if ( v26 >= v14 )
        {
          v24 = 1;
          if ( v26 <= v15 )
            return v24;
        }
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    v16 = *(float *)&dword_9709C;
    __dmb(0xBu);
    v17 = *(float *)&dword_970A0;
    __dmb(0xBu);
    v18 = *(float *)&dword_970A4;
    __dmb(0xBu);
    v19 = *(float *)&dword_970A8;
    __dmb(0xBu);
    if ( v17 > v16 )
    {
      v27 = *(float *)(a1 + 8);
      if ( v27 >= v16 && v27 <= v17 )
      {
        v28 = *(float *)(a1 + 12);
        if ( v28 >= v18 )
        {
          v24 = 1;
          if ( v28 <= v19 )
            return v24;
        }
      }
    }
  }
  if ( (v11 & 4) == 0 )
    return 0;
  v20 = *(float *)&dword_970AC;
  __dmb(0xBu);
  v21 = *(float *)&dword_970B0;
  __dmb(0xBu);
  v22 = *(float *)&dword_970B4;
  __dmb(0xBu);
  v23 = *(float *)&dword_970B8;
  __dmb(0xBu);
  if ( v21 <= v20 )
    return 0;
  v29 = *(float *)(a1 + 8);
  if ( v29 < v20 )
    return 0;
  if ( v29 > v21 )
    return 0;
  v30 = *(float *)(a1 + 12);
  if ( v30 < v22 )
    return 0;
  return v30 <= v23;
}


/* ===== sub_27EAC @ 0x27eac size=292 ===== */
int sub_27EAC()
{
  int v0; // r0
  char v1; // r2
  __int16 v2; // r1
  int v3; // r1
  int v4; // r0
  bool v5; // zf
  _DWORD *v6; // r4
  unsigned int v7; // r1
  _DWORD *v8; // r0
  bool v9; // zf
  int v11; // r0

  v0 = dword_94A14;
  __dmb(0xBu);
  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 2) == 0 )
    return 0;
  v2 = dword_49CBC;
  __dmb(0xBu);
  if ( (v2 & 0x100) != 0 )
    return 0;
  v3 = dword_49580;
  __dmb(0xBu);
  if ( v3 || !v0 )
    return 0;
  v4 = off_498C8(v0);
  v5 = v4 == 0;
  v6 = (_DWORD *)v4;
  if ( v4 )
  {
    v4 = dword_49A44;
    v5 = dword_49A44 == 0;
  }
  if ( v5 )
  {
    if ( !v6 )
      return 0;
  }
  else if ( *v6 != v4 )
  {
    do
      v7 = __ldrex((unsigned int *)&dword_51DCC);
    while ( __strex(v7 + 1, (unsigned int *)&dword_51DCC) );
    return 0;
  }
  if ( !off_498B4(v6) )
    return 0;
  v8 = (_DWORD *)off_498B8();
  v9 = v8 == 0;
  if ( v8 )
    v9 = *v8 == 1;
  if ( v9 || !off_498AC(v6) )
    return 0;
  v11 = off_498B0();
  return sub_2907C(v11);
}


/* ===== sub_27FF8 @ 0x27ff8 size=840 ===== */
int *__fastcall sub_27FF8(int *result, float **a2)
{
  float *v2; // r4
  __int16 v3; // r3
  float v4; // r3
  __int16 v5; // r2
  int v6; // r2
  bool v7; // zf
  unsigned int v8; // r5
  unsigned int v9; // r1
  float v10; // r1
  float v11; // s0
  float v12; // s2
  float v13; // s0
  float v14; // s12
  float v15; // r1
  int v16; // r1
  int v17; // r6
  int v18; // r7
  float v19; // s2
  float v20; // s6
  float v21; // s4
  float v22; // s0
  int v23; // r1
  bool v24; // zf
  unsigned int v25; // r1
  float v26; // [sp+0h] [bp-28h] BYREF
  float v27; // [sp+4h] [bp-24h]
  float i; // [sp+8h] [bp-20h]
  float v29; // [sp+Ch] [bp-1Ch]
  float *v30; // [sp+10h] [bp-18h]

  if ( byte_49A30 == 1 )
  {
    v3 = dword_49CBC;
    __dmb(0xBu);
    if ( (v3 & 0x1000) != 0 )
    {
      if ( !result )
        return result;
    }
    else
    {
      v4 = *(float *)&dword_49604;
      __dmb(0xBu);
      if ( !result || v4 < 0.5 || v4 > 2.0 )
        return result;
    }
    v5 = dword_49CBC;
    __dmb(0xBu);
    if ( (v5 & 0x100) == 0 )
    {
      v6 = dword_49580;
      __dmb(0xBu);
      if ( !v6 )
      {
        v30 = v2;
        v7 = a2 == 0;
        if ( a2 )
        {
          v2 = *a2;
          v7 = *a2 == 0;
        }
        if ( !v7 )
        {
          v8 = (unsigned int)a2[1];
          v9 = v8 - (_DWORD)v2;
          if ( v8 >= (unsigned int)v2 && v9 <= 0x300 && !(v9 % 0x18) )
          {
            result = (int *)sub_28A54(result, &v26);
            if ( result )
            {
              v10 = *(float *)&dword_49604;
              __dmb(0xBu);
              v11 = 1.0;
              if ( v10 <= 2.0 )
                v11 = v10;
              v12 = 1.0;
              if ( v10 >= 0.5 )
                v12 = v11;
              v13 = (float)(i + v29) * 0.5;
              v14 = (float)(v26 + v27) * 0.5;
              v26 = v14 + (float)((float)(v26 - v14) * v12);
              v27 = v14 + (float)((float)(v27 - v14) * v12);
              if ( v12 > 1.0 )
                v13 = v29;
              v29 = v13 + (float)((float)(v29 - v13) * v12);
              for ( i = v13 + (float)((float)(i - v13) * v12); (unsigned int)v2 < v8; v2 += 6 )
              {
                v15 = *v2;
                if ( *(_DWORD *)v2 <= 0x1Fu )
                {
                  if ( *((_DWORD *)v2 + 4) || *((_DWORD *)v2 + 5) == 2 )
                    goto LABEL_34;
                  v16 = dword_51E6C[LODWORD(v15)];
                  __dmb(0xBu);
                  if ( !v16 )
                    continue;
                  v15 = *v2;
                  if ( *(_DWORD *)v2 <= 0x1Fu )
                  {
LABEL_34:
                    v17 = dword_94B98[LODWORD(v15)];
                    if ( v17 )
                    {
                      v18 = dword_51DEC[LODWORD(v15)];
                      __dmb(0xBu);
                      if ( v17 == v18 && (unsigned int)byte_94C18[LODWORD(v15)] - 3 > 0xFFFFFFFD )
                        return result;
                    }
                  }
                  v19 = v29 - i;
                  v20 = v2[2];
                  if ( v20 >= (float)(v26 - (float)(v29 - i)) && v20 <= (float)(v19 + v27) )
                  {
                    v21 = v2[3];
                    if ( v21 >= (float)(i - v19) && v21 <= (float)(v29 + v19) )
                      return result;
                  }
                }
              }
              v22 = *((float *)result + 52);
              if ( v22 >= 0.0 )
                goto LABEL_46;
              v23 = result[54];
              v24 = v23 == -1;
              if ( v23 == -1 )
                v24 = result[56] == -1;
              if ( !v24 )
              {
LABEL_46:
                *(_WORD *)((char *)result + 213) = 0;
                *((_BYTE *)result + 215) = 0;
                *((_BYTE *)result + 212) = -1;
                result[52] = -1082130432;
                result[56] = -1;
                *((_BYTE *)result + 220) = -1;
                result[54] = -1;
                if ( v22 >= 0.0 )
                {
                  result = &dword_51DE0;
                  do
                    v25 = __ldrex((unsigned int *)&dword_51DE0);
                  while ( __strex(v25 + 1, (unsigned int *)&dword_51DE0) );
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_28368 @ 0x28368 size=1136 ===== */
int __fastcall sub_28368(int a1, int (*a2)(void), float *a3)
{
  float **v3; // r6
  float v4; // s24
  bool v5; // zf
  int result; // r0
  int v9; // r0
  float *v10; // r7
  int v11; // r0
  float v12; // s16
  float v13; // s18
  float v14; // s20
  float v15; // s22
  bool v16; // cc
  char v17; // r0
  int v18; // r0
  float v19; // r1
  float v20; // s30
  float v21; // s28
  _BOOL4 v22; // r1
  int v23; // r6
  int v24; // r7
  int v25; // r2
  float v26; // r3
  float v27; // s0
  float v28; // r2
  float v29; // r1
  float v30; // s0
  float v31; // s2
  float v32; // r1
  float v33; // s0
  float v34; // s2
  float v35; // s0
  int v36; // r0
  float v37; // r2
  float v38; // s30
  float v39; // r0
  float v40; // s26
  float v41; // r1
  float v42; // s17
  float v43; // s28
  float v44; // r0
  float v45; // s4
  float v46; // s0
  float v47; // s6
  float v48; // s2
  float v49; // s4
  float v50; // s0
  float v51; // s2
  float v52; // s0
  float v53; // s0
  float v54; // s2
  float v55[3]; // [sp+0h] [bp-68h] BYREF
  float v56; // [sp+Ch] [bp-5Ch]

  v5 = a1 == 0;
  if ( a1 )
  {
    v3 = (float **)a2;
    a2 = (int (*)(void))off_49A14;
    v5 = off_49A14 == 0;
  }
  if ( v5 || (v9 = a2()) == 0 )
  {
    result = 0;
    __dmb(0xBu);
    dword_497B8 = 0;
  }
  else
  {
    v10 = (float *)v9;
    v11 = dword_497B8;
    __dmb(0xBu);
    if ( v10 != (float *)v11 )
    {
      if ( !sub_28F24(v10, 124) )
      {
        __dmb(0xBu);
        dword_497B8 = 0;
        return 0;
      }
      __dmb(0xBu);
      dword_497B8 = (int)v10;
    }
    v12 = v10[27];
    v13 = v10[28];
    result = 0;
    if ( COERCE_INT(fabs(v13 - v12)) <= 2139095039 )
    {
      v14 = v10[29];
      v15 = v10[30];
      if ( COERCE_INT(fabs(v15 - v14)) <= 2139095039 && (float)(v13 - v12) > 20.0 )
      {
        v16 = v12 <= 0.0;
        if ( v12 >= 0.0 )
        {
          v4 = v12 + v13;
          v16 = (float)(v12 + v13) <= 100.0;
        }
        if ( !v16 && v4 < 10000.0 )
        {
          *v3 = v10;
          v17 = dword_498A0;
          __dmb(0xBu);
          if ( (v17 & 1) == 0 )
            goto LABEL_19;
          v36 = dword_72914;
          __dmb(0xBu);
          v37 = *(float *)&dword_72918;
          __dmb(0xBu);
          v38 = *(float *)&v36;
          v39 = *(float *)&dword_7291C;
          v40 = v37;
          __dmb(0xBu);
          v41 = *(float *)&dword_72920;
          __dmb(0xBu);
          if ( (float)(v37 - v38) <= 20.0 )
            goto LABEL_19;
          v42 = v39;
          v43 = v41;
          if ( (float)(v41 - v39) > 4.0 )
          {
            if ( sub_28A54(a1, v55) )
            {
              v44 = *(float *)&dword_49604;
              __dmb(0xBu);
              v45 = v55[0] + v55[1];
              v46 = 1.0;
              v47 = 1.0;
              if ( v44 <= 2.0 )
                v46 = v44;
              v48 = v45 * 0.5;
              v49 = v40 - (float)(v45 * 0.5);
              if ( v44 >= 0.5 )
                v47 = v46;
              v50 = (float)(v55[2] + v56) * 0.5;
              v40 = v48 + (float)(v49 * v47);
              v51 = v48 + (float)((float)(v38 - v48) * v47);
              if ( v47 > 1.0 )
                v50 = v56;
              v43 = v50 + (float)((float)(v43 - v50) * v47);
              v52 = v50 + (float)((float)(v42 - v50) * v47);
            }
            else
            {
              v52 = v42;
              v51 = v38;
            }
            *a3 = v51;
            a3[1] = v40;
            a3[2] = v52;
            a3[3] = v43;
            return 1;
          }
          else
          {
LABEL_19:
            v18 = dword_495FC;
            __dmb(0xBu);
            v19 = *(float *)&dword_49600;
            __dmb(0xBu);
            v20 = *(float *)&v18;
            result = 0;
            v21 = v19;
            v22 = v19 != 0.0;
            if ( fabsf(v20) <= 1.0 && (v20 != 0.0 || v22) && fabsf(v21) <= 1.0 )
            {
              v23 = 0;
              v24 = 0;
              if ( off_49A18 )
              {
                v24 = off_49A18(a1);
                result = 0;
              }
              if ( off_49A1C )
              {
                v23 = off_49A1C(a1);
                result = 0;
              }
              v25 = dword_728F4;
              __dmb(0xBu);
              v26 = *(float *)&dword_728F8;
              __dmb(0xBu);
              v27 = *(float *)&v25;
              v28 = *(float *)&dword_728FC;
              __dmb(0xBu);
              v29 = *(float *)&dword_72900;
              __dmb(0xBu);
              v30 = v26 - v27;
              v31 = v29 - v28;
              if ( v24 > 64 )
                v30 = (float)(unsigned int)v24;
              if ( v23 > 64 )
                v31 = (float)(unsigned int)v23;
              if ( v30 > 64.0 && fabsf(v4 - v30) < 32.0 )
              {
                v53 = v20 * v30;
                v54 = v21 * v31;
                v12 = v53 + v12;
                v13 = v53 + v13;
                v15 = v54 + v15;
                v14 = v54 + v14;
                v4 = v13 + v12;
              }
            }
            v32 = *(float *)&dword_49604;
            __dmb(0xBu);
            v33 = 1.0;
            if ( v32 <= 2.0 )
              v33 = v32;
            v34 = 1.0;
            if ( v32 >= 0.5 )
              v34 = v33;
            v35 = (float)(v15 + v14) * 0.5;
            a3[1] = (float)(v4 * 0.5) + (float)((float)(v13 - (float)(v4 * 0.5)) * v34);
            *a3 = (float)(v4 * 0.5) + (float)((float)(v12 - (float)(v4 * 0.5)) * v34);
            if ( v34 > 1.0 )
              v35 = v15;
            a3[3] = v35 + (float)((float)(v15 - v35) * v34);
            a3[2] = v35 + (float)((float)(v14 - v35) * v34);
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_28810 @ 0x28810 size=212 ===== */
int __fastcall sub_28810(int a1, int a2)
{
  int v3; // r5
  int v5; // [sp+0h] [bp-10h] BYREF
  unsigned int v6; // [sp+4h] [bp-Ch]

  v3 = dword_496C0;
  if ( off_49A28 )
  {
    v6 = -1;
    v5 = 0;
    off_49A28(&v5, a1);
    if ( v6 < 9 )
      v3 = v6;
  }
  if ( v3 >= 0 && v3 != a2 || (v3 = dword_496C0, dword_496C0 >= 0) && dword_496C0 != a2 )
    dword_496C4 = v3;
  dword_496C0 = a2;
  clock_gettime(1, (struct timespec *)&v5);
  qword_96F00 = 1000LL * v5 + (int)v6 / 1000000;
  return v5;
}


/* ===== sub_288FC @ 0x288fc size=324 ===== */
int __fastcall sub_288FC(int a1, int (*a2)(void))
{
  int (*v2)(void); // r4
  bool v3; // zf
  int result; // r0
  int v5; // r1
  int v6; // r6
  __int64 v7; // d17
  float v8; // s2
  float v9; // s0
  float v10; // s2

  v3 = a1 == 0;
  if ( a1 )
  {
    v2 = a2;
    a2 = (int (*)(void))off_49A14;
    v3 = off_49A14 == 0;
  }
  if ( v3 )
    goto LABEL_14;
  result = a2();
  if ( !result )
    goto LABEL_14;
  v5 = dword_497B8;
  __dmb(0xBu);
  if ( result != v5 )
  {
    v6 = result;
    if ( sub_28F24(result, 124) )
    {
      result = v6;
      __dmb(0xBu);
      dword_497B8 = v6;
      goto LABEL_10;
    }
LABEL_14:
    __dmb(0xBu);
    dword_497B8 = 0;
    return 0;
  }
LABEL_10:
  v7 = *(_QWORD *)(result + 116);
  *(_QWORD *)v2 = *(_QWORD *)(result + 108);
  *((_QWORD *)v2 + 1) = v7;
  v8 = *((float *)v2 + 1);
  v9 = *(float *)v2;
  if ( COERCE_INT(fabs(v8 - *(float *)v2)) > 2139095039
    || COERCE_INT(fabs(*((float *)v2 + 3) - *((float *)v2 + 2))) > 2139095039
    || (float)(v8 - *(float *)v2) <= 20.0 )
  {
    return 0;
  }
  v10 = v8 + v9;
  if ( v10 >= 10000.0 )
    result = 0;
  if ( v10 <= 100.0 )
    result = 0;
  if ( v9 < 0.0 )
    return 0;
  return result;
}


/* ===== sub_28A54 @ 0x28a54 size=1176 ===== */
int __fastcall sub_28A54(int a1, int (*a2)(void))
{
  int (*v2)(void); // r4
  bool v3; // zf
  int v4; // r1
  int v7; // r0
  int v8; // r1
  int v9; // r7
  __int64 v10; // d17
  float v11; // s4
  float v12; // s2
  float v13; // s0
  bool v14; // cc
  unsigned int v15; // s2
  bool v16; // cf
  float v17; // s2
  float v18; // s4
  char v19; // r1
  float v20; // r2
  float v21; // r1
  float v22; // s18
  float v23; // s16
  int v24; // r6
  int v25; // r7
  int v26; // r8
  int v27; // r8
  int v28; // r2
  float v29; // r3
  float v30; // s0
  float v31; // r2
  float v32; // r1
  float v33; // s0
  float v34; // s2
  float v35; // s6
  float v36; // s0
  float v37; // s2
  float v38; // s6
  float v39; // s0
  float v40; // s4
  float v41; // s2
  int v42; // r2
  float v43; // r7
  float v44; // s5
  float v45; // r2
  float v46; // r3
  float v47; // s10
  float v48; // s2
  float v49; // s6
  float v50; // s0
  int v51; // r1
  float v52; // r3
  float v53; // s4
  float v54; // r1
  float v55; // r2
  float v56; // s11
  float v57; // s12
  float v58; // s7
  float v59; // s8
  float v60; // s14

  v3 = a1 == 0;
  if ( a1 )
  {
    v2 = a2;
    a2 = (int (*)(void))off_49A14;
    v3 = off_49A14 == 0;
  }
  if ( v3 )
    goto LABEL_5;
  v7 = a2();
  if ( !v7 )
    goto LABEL_5;
  v8 = dword_497B8;
  __dmb(0xBu);
  if ( v7 != v8 )
  {
    v9 = v7;
    if ( sub_28F24(v7, 124) )
    {
      v7 = v9;
      __dmb(0xBu);
      dword_497B8 = v9;
      goto LABEL_11;
    }
LABEL_5:
    v4 = 0;
    __dmb(0xBu);
    dword_497B8 = 0;
    return v4;
  }
LABEL_11:
  v10 = *(_QWORD *)(v7 + 116);
  *(_QWORD *)v2 = *(_QWORD *)(v7 + 108);
  *((_QWORD *)v2 + 1) = v10;
  v11 = *((float *)v2 + 1);
  v12 = *(float *)v2;
  v13 = v11 - *(float *)v2;
  v4 = 0;
  if ( COERCE_INT(fabs(v13)) <= 2139095039
    && COERCE_INT(fabs(*((float *)v2 + 3) - *((float *)v2 + 2))) <= 2139095039
    && v13 > 20.0 )
  {
    v14 = v12 <= 0.0;
    if ( v12 >= 0.0 )
    {
      v12 = v11 + v12;
      v14 = v12 <= 100.0;
    }
    if ( !v14 && v12 < 10000.0 )
    {
      v15 = *(_DWORD *)(v7 + 28);
      v16 = v15 - 1 >= 0xA;
      v17 = (float)v15;
      v18 = 9.0;
      v19 = dword_498A0;
      __dmb(0xBu);
      if ( !v16 )
        v18 = v17;
      if ( (v19 & 2) == 0 )
        goto LABEL_21;
      v42 = dword_72924;
      __dmb(0xBu);
      v43 = *(float *)&dword_72928;
      __dmb(0xBu);
      v44 = *(float *)&v42;
      v45 = *(float *)&dword_7292C;
      __dmb(0xBu);
      v46 = *(float *)&dword_72930;
      __dmb(0xBu);
      v47 = v43 - v44;
      if ( (float)(v43 - v44) <= 20.0 )
        goto LABEL_21;
      v48 = v45;
      v49 = v46;
      if ( (float)(v46 - v45) <= 4.0 )
        goto LABEL_21;
      v50 = v13 + (float)((float)(v13 / v18) * 3.0);
      if ( (v19 & 1) == 0 )
        goto LABEL_41;
      v51 = dword_72914;
      __dmb(0xBu);
      v52 = *(float *)&dword_72918;
      __dmb(0xBu);
      v53 = *(float *)&v51;
      v54 = *(float *)&dword_7291C;
      __dmb(0xBu);
      v55 = *(float *)&dword_72920;
      __dmb(0xBu);
      v56 = v52 - v53;
      if ( (float)(v52 - v53) > 20.0 )
      {
        v57 = v55;
        v58 = v55 - v54;
        if ( v47 <= (float)(v56 + (float)((float)(v56 / 9.0) * 2.5)) )
        {
          v53 = v44;
          v59 = v43;
        }
        else
        {
          v59 = v52 + (float)((float)(v56 / 9.0) * 1.25);
          if ( (float)(v54 - v58) > v48 )
            v48 = v54 + (float)(v58 * -0.25);
          if ( (float)(v58 + v55) < v49 )
            v49 = v55 + (float)(v58 * 0.25);
        }
        v47 = v59 - v53;
        v60 = v54;
        if ( (float)(v48 - v54) > v58 )
          v60 = v48;
        if ( (float)(v55 - v49) > v58 )
          v57 = v49;
        if ( v49 >= v55 )
          v57 = v49;
        if ( v48 <= v54 )
          v60 = v48;
      }
      else
      {
LABEL_41:
        v53 = v44;
        v59 = v43;
        v60 = v48;
        v57 = v49;
      }
      if ( v47 <= v50 )
      {
        *(float *)v2 = v53;
        *((float *)v2 + 1) = v59;
        *((float *)v2 + 2) = v60;
        *((float *)v2 + 3) = v57;
      }
      else
      {
LABEL_21:
        v20 = *(float *)&dword_495FC;
        __dmb(0xBu);
        v21 = *(float *)&dword_49600;
        __dmb(0xBu);
        v22 = v20;
        v23 = v21;
        if ( fabsf(v20) <= 1.0 && (v20 != 0.0 || v21 != 0.0) && fabsf(v21) <= 1.0 )
        {
          v24 = 0;
          v25 = 0;
          if ( off_49A18 )
          {
            v26 = v7;
            v25 = off_49A18(a1);
            v7 = v26;
          }
          if ( off_49A1C )
          {
            v27 = v7;
            v24 = off_49A1C(a1);
            v7 = v27;
          }
          v28 = dword_728F4;
          __dmb(0xBu);
          v29 = *(float *)&dword_728F8;
          __dmb(0xBu);
          v30 = *(float *)&v28;
          v31 = *(float *)&dword_728FC;
          __dmb(0xBu);
          v32 = *(float *)&dword_72900;
          __dmb(0xBu);
          v33 = v29 - v30;
          v34 = v32 - v31;
          if ( v25 > 64 )
            v33 = (float)(unsigned int)v25;
          if ( v24 > 64 )
            v34 = (float)(unsigned int)v24;
          if ( v33 > 64.0 )
          {
            v35 = *((float *)v2 + 1);
            if ( fabsf((float)(*(float *)v2 + v35) - v33) < 32.0 )
            {
              v36 = v22 * v33;
              v37 = v23 * v34;
              v38 = v36 + v35;
              v39 = v36 + *(float *)v2;
              v40 = v37 + *((float *)v2 + 2);
              v41 = v37 + *((float *)v2 + 3);
              *((float *)v2 + 1) = v38;
              *(float *)v2 = v39;
              *((float *)v2 + 2) = v40;
              *((float *)v2 + 3) = v41;
            }
          }
        }
      }
      return v7;
    }
  }
  return v4;
}


/* ===== sub_28F24 @ 0x28f24 size=336 ===== */
int __fastcall sub_28F24(unsigned int a1, unsigned int a2)
{
  int v2; // r5
  unsigned int v3; // r9
  unsigned int v4; // r4
  bool v5; // cf
  char v6; // r0
  int v7; // r3
  unsigned __int8 *v8; // r7
  int v9; // r6
  _BOOL4 v10; // r6
  int *v11; // r10
  _BYTE v13[2]; // [sp+6h] [bp-22h] BYREF
  int v14; // [sp+8h] [bp-20h] BYREF

  v2 = 0;
  if ( a1 >= 0x10000 )
  {
    if ( a2 )
    {
      v3 = a2 + a1;
      v4 = a1;
      if ( !__CFADD__(a2, a1) )
      {
        v14 = 0;
        if ( a1 < (unsigned int)&v14 )
          goto LABEL_9;
        v5 = a2 >= 0x40;
        if ( a2 <= 0x40 )
        {
          v2 = 1;
          v5 = a1 - (unsigned int)&v14 >= 0x2000;
        }
        if ( v5 )
        {
LABEL_9:
          v2 = sub_31958(a1);
          if ( v2 <= -1 )
          {
            v6 = 0;
            do
            {
              v7 = v6 & 3;
              v8 = (unsigned __int8 *)&unk_96E48 + v7;
              do
                v9 = __ldrex(v8);
              while ( __strex(1u, v8) );
              ++v6;
              v10 = v9 != 0;
              __dmb(0xBu);
              v13[1] = v10;
            }
            while ( v10 );
            v11 = &dword_496E0[2 * v7];
            if ( *v11 <= -1 && pipe(&dword_496E0[2 * v7]) )
            {
              v2 = 1;
              *v11 = -1;
              v11[1] = -1;
              __dmb(0xBu);
              *v8 = 0;
            }
            else
            {
              v2 = 1;
              while ( write(v11[1], (const void *)v4, 1u) == 1 )
              {
                read(*v11, v13, 1u);
                v4 = (v4 & 0xFFFFF000) + 4096;
                if ( v4 >= v3 )
                  goto LABEL_20;
              }
              v2 = 0;
LABEL_20:
              __dmb(0xBu);
              *v8 = 0;
            }
          }
        }
      }
    }
  }
  return v2;
}


/* ===== sub_2907C @ 0x2907c size=116 ===== */
int __fastcall sub_2907C(int a1)
{
  int result; // r0
  bool v3; // zf

  result = 1;
  if ( a1 < 368 )
  {
    if ( a1 != 332 && a1 != 344 )
      return a1 == 346;
  }
  else if ( (unsigned int)(a1 - 368) > 0x11 || ((unsigned int)&loc_30000 & (1 << (a1 - 112))) == 0 )
  {
    v3 = a1 == 438;
    if ( a1 != 438 )
      v3 = a1 == 441;
    if ( !v3 )
      return a1 == 346;
  }
  return result;
}


/* ===== sub_290F0 @ 0x290f0 size=144 ===== */
int sub_290F0()
{
  int v0; // r4
  int result; // r0
  int v2; // r5
  unsigned int v3; // r0
  unsigned int v4; // r1
  int v5; // [sp+0h] [bp-10h] BYREF
  int v6; // [sp+4h] [bp-Ch]

  v0 = 1;
  result = clock_gettime(1, (struct timespec *)&v5);
  if ( !result )
  {
    v2 = v5;
    v3 = sub_4068C(v6, v6 >> 31, 1000000, 0) + 1000 * v2;
    if ( v3 > 1 )
      v0 = v3;
    do
      v4 = __ldrex(&dword_970BC);
    while ( __strex(v4 + 1, &dword_970BC) );
    __dmb(0xBu);
    dword_49CC8[v4 & 0x3F] = v0;
    return v4 & 0x3F;
  }
  return result;
}


/* ===== sub_29188 @ 0x29188 size=1052 ===== */
int __fastcall sub_29188(_DWORD *a1, int a2)
{
  _DWORD *v2; // r2
  bool v3; // zf
  int result; // r0
  unsigned int v5; // r3
  unsigned __int8 *v6; // r12
  int v8; // r1
  bool v9; // zf
  int v10; // r2
  int v11; // r1
  int v12; // r3
  int v13; // r3
  int v14; // r3
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r3
  int v22; // r1
  unsigned __int8 *v23; // r3
  bool v24; // zf
  int v25; // r0
  int v26; // r2
  int v27; // r2
  int v28; // r2
  int v29; // r2
  int v30; // r2
  int v31; // r2
  int v32; // r2
  int v33; // r2
  int v34; // r2
  int v35; // r2
  int v36; // r1
  unsigned __int8 *v37; // r12
  int v38; // t1
  bool v39; // zf

  v2 = a1;
  v3 = a1 == 0;
  if ( a1 )
    v2 = (_DWORD *)a1[2];
  result = 0;
  if ( !v3 && v2 )
  {
    v5 = 0;
    v6 = (unsigned __int8 *)("AInputQueue_finishEvent" + 7);
    while ( v2[1] != a2 )
    {
      v2 = (_DWORD *)*v2;
      result = 0;
      if ( v2 )
      {
        if ( v5++ <= 0xFFE )
          continue;
      }
      return result;
    }
    v8 = v2[2];
    result = 0;
    v9 = v8 == 0;
    if ( v8 )
    {
      v6 = *(unsigned __int8 **)(v8 + 40);
      v9 = v6 == 0;
    }
    if ( !v9 )
    {
      v10 = *v6;
      if ( *v6 )
      {
        v11 = *v6;
        if ( (unsigned int)(v10 - 65) < 0x1A )
          v11 = v10 | 0x20;
        if ( v11 == 98 )
        {
          v12 = v6[1];
          result = 1;
          if ( v6[1] )
          {
            if ( (unsigned int)(v12 - 65) < 0x1A )
              v12 |= 0x20u;
            if ( v12 == 114 )
            {
              v13 = v6[2];
              result = 2;
              if ( v6[2] )
              {
                if ( (unsigned int)(v13 - 65) < 0x1A )
                  v13 |= 0x20u;
                if ( v13 == 101 )
                {
                  v14 = v6[3];
                  result = 3;
                  if ( v6[3] )
                  {
                    if ( (unsigned int)(v14 - 65) < 0x1A )
                      v14 |= 0x20u;
                    if ( v14 == 97 )
                    {
                      v15 = v6[4];
                      result = 4;
                      if ( v6[4] )
                      {
                        if ( (unsigned int)(v15 - 65) < 0x1A )
                          v15 |= 0x20u;
                        if ( v15 == 100 )
                        {
                          v16 = v6[5];
                          result = 5;
                          if ( v6[5] )
                          {
                            if ( (unsigned int)(v16 - 65) < 0x1A )
                              v16 |= 0x20u;
                            if ( v16 == 105 )
                            {
                              v17 = v6[6];
                              result = 6;
                              if ( v6[6] )
                              {
                                if ( (unsigned int)(v17 - 65) < 0x1A )
                                  v17 |= 0x20u;
                                if ( v17 == 120 )
                                {
                                  v18 = v6[7];
                                  result = 7;
                                  if ( v6[7] )
                                  {
                                    if ( (unsigned int)(v18 - 65) < 0x1A )
                                      v18 |= 0x20u;
                                    if ( v18 == 46 )
                                    {
                                      v19 = v6[8];
                                      result = 8;
                                      if ( v6[8] )
                                      {
                                        if ( (unsigned int)(v19 - 65) < 0x1A )
                                          v19 |= 0x20u;
                                        if ( v19 == 110 )
                                        {
                                          v20 = v6[9];
                                          result = 9;
                                          if ( v6[9] )
                                          {
                                            if ( (unsigned int)(v20 - 65) < 0x1A )
                                              v20 |= 0x20u;
                                            if ( v20 == 101 )
                                            {
                                              v21 = v6[10];
                                              if ( v6[10] )
                                              {
                                                result = 10;
                                                if ( (unsigned int)(v21 - 65) < 0x1A )
                                                  v21 |= 0x20u;
                                                if ( v21 == 116 )
                                                  result = 11;
                                              }
                                              else
                                              {
                                                result = 10;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      if ( aBreadixNet[result] )
        goto LABEL_67;
      v23 = &v6[result];
      v22 = v6[result];
      result = 1;
      if ( v22 )
      {
        v24 = v22 == 46;
        if ( v22 == 46 )
          v24 = v23[1] == 0;
        if ( !v24 )
        {
LABEL_67:
          v25 = 0;
          if ( *v6 )
          {
            if ( (unsigned int)(v10 - 65) < 0x1A )
              v10 |= 0x20u;
            if ( v10 == 122 )
            {
              v26 = v6[1];
              v25 = 1;
              if ( v6[1] )
              {
                if ( (unsigned int)(v26 - 65) < 0x1A )
                  v26 |= 0x20u;
                if ( v26 == 104 )
                {
                  v27 = v6[2];
                  v25 = 2;
                  if ( v6[2] )
                  {
                    if ( (unsigned int)(v27 - 65) < 0x1A )
                      v27 |= 0x20u;
                    if ( v27 == 101 )
                    {
                      v28 = v6[3];
                      v25 = 3;
                      if ( v6[3] )
                      {
                        if ( (unsigned int)(v28 - 65) < 0x1A )
                          v28 |= 0x20u;
                        if ( v28 == 110 )
                        {
                          v29 = v6[4];
                          v25 = 4;
                          if ( v6[4] )
                          {
                            if ( (unsigned int)(v29 - 65) < 0x1A )
                              v29 |= 0x20u;
                            if ( v29 == 121 )
                            {
                              v30 = v6[5];
                              v25 = 5;
                              if ( v6[5] )
                              {
                                if ( (unsigned int)(v30 - 65) < 0x1A )
                                  v30 |= 0x20u;
                                if ( v30 == 97 )
                                {
                                  v31 = v6[6];
                                  v25 = 6;
                                  if ( v6[6] )
                                  {
                                    if ( (unsigned int)(v31 - 65) < 0x1A )
                                      v31 |= 0x20u;
                                    if ( v31 == 112 )
                                    {
                                      v32 = v6[7];
                                      v25 = 7;
                                      if ( v6[7] )
                                      {
                                        if ( (unsigned int)(v32 - 65) < 0x1A )
                                          v32 |= 0x20u;
                                        if ( v32 == 101 )
                                        {
                                          v33 = v6[8];
                                          v25 = 8;
                                          if ( v6[8] )
                                          {
                                            if ( (unsigned int)(v33 - 65) < 0x1A )
                                              v33 |= 0x20u;
                                            if ( v33 == 46 )
                                            {
                                              v34 = v6[9];
                                              v25 = 9;
                                              if ( v6[9] )
                                              {
                                                if ( (unsigned int)(v34 - 65) < 0x1A )
                                                  v34 |= 0x20u;
                                                if ( v34 == 114 )
                                                {
                                                  v35 = v6[10];
                                                  if ( v6[10] )
                                                  {
                                                    v25 = 10;
                                                    if ( (unsigned int)(v35 - 65) < 0x1A )
                                                      v35 |= 0x20u;
                                                    if ( v35 == 117 )
                                                      v25 = 11;
                                                  }
                                                  else
                                                  {
                                                    v25 = 10;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ( aZhenyapeRu[v25] )
          {
            return 0;
          }
          else
          {
            v38 = v6[v25];
            v37 = &v6[v25];
            v36 = v38;
            result = 1;
            if ( v38 )
            {
              v39 = v36 == 46;
              if ( v36 == 46 )
                v39 = v37[1] == 0;
              if ( !v39 )
                return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_295AC @ 0x295ac size=84 ===== */
__int64 sub_295AC()
{
  bool v0; // zf
  __int64 result; // r0
  int v2; // [sp+0h] [bp-8h] BYREF
  int v3; // [sp+4h] [bp-4h]

  v0 = clock_gettime(1, (struct timespec *)&v2) == 0;
  result = 0;
  if ( v0 )
    return 1000000000LL * v2 + v3;
  return result;
}


/* ===== sub_29600 @ 0x29600 size=228 ===== */
int sub_29600()
{
  float v0; // s0
  float v1; // s1
  float v2; // r12
  int result; // r0
  float v4; // s4
  float v5; // s8
  float v6; // s8
  float v7; // s4
  int v8; // r2

  v2 = *(float *)&dword_4967C;
  result = 2139095039;
  __dmb(0xBu);
  if ( (LODWORD(v1) & 0x7FFFFFFFu) <= 0x7F7FFFFF && (LODWORD(v0) & 0x7FFFFFFFu) <= 0x7F7FFFFF && v2 >= 0.5 )
  {
    v4 = -0.5;
    v5 = -0.5;
    if ( v1 >= 0.0 )
      v5 = 0.5;
    v6 = v5 + (float)(v1 * 10.0);
    if ( v0 >= 0.0 )
      v4 = 0.5;
    v7 = v4 + (float)(v0 * 10.0);
    result = (int)v6;
    if ( (int)v7 | (int)v6 )
    {
      v8 = -32000;
      if ( (int)v7 > -32000 )
        v8 = (int)v7;
      if ( v8 >= 32000 )
        LOWORD(v8) = 32000;
      dword_49CC0 = (unsigned __int16)v8;
      return (unsigned __int16)v8;
    }
  }
  return result;
}


/* ===== sub_296EC @ 0x296ec size=168 ===== */
int __fastcall sub_296EC(__int64 *a1, float **a2)
{
  int result; // r0
  float *v5; // r1
  bool v6; // zf
  __int64 v7; // d17
  float v8; // r1
  __int64 v9; // [sp+0h] [bp-28h] BYREF
  __int64 v10; // [sp+8h] [bp-20h]

  off_970D8(&v9);
  result = HIDWORD(v10);
  qword_72744 = v9;
  qword_7274C = v10;
  byte_49700[0] = -1;
  v5 = *a2;
  v6 = *a2 == 0;
  if ( *a2 )
  {
    v5 = *(float **)v5;
    v6 = v5 == 0;
  }
  if ( !v6 )
  {
    v8 = v5[29];
    if ( v8 < 100000.0 && v8 > *((float *)&v10 + 1) )
      *((float *)&v10 + 1) = v8;
  }
  v7 = v10;
  *a1 = v9;
  a1[1] = v7;
  return result;
}


/* ===== sub_297A4 @ 0x297a4 size=20 ===== */
int __fastcall sub_297A4(int a1, int a2)
{
  return sub_29BEC(a1, a2, 1);
}


/* ===== sub_297B8 @ 0x297b8 size=20 ===== */
int __fastcall sub_297B8(int a1, int a2)
{
  return sub_29BEC(a1, a2, 2);
}


/* ===== sub_297CC @ 0x297cc size=20 ===== */
int __fastcall sub_297CC(int a1, int a2)
{
  return sub_29BEC(a1, a2, 3);
}


/* ===== sub_297E0 @ 0x297e0 size=104 ===== */
int __fastcall sub_297E0(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_970E8(&v4);
  qword_72784 = v4;
  qword_7278C = v5;
  v3 = v5;
  byte_49704 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_29854 @ 0x29854 size=20 ===== */
int __fastcall sub_29854(int a1, int a2)
{
  return sub_29BEC(a1, a2, 5);
}


/* ===== sub_29868 @ 0x29868 size=20 ===== */
int __fastcall sub_29868(int a1, int a2)
{
  return sub_29BEC(a1, a2, 6);
}


/* ===== sub_2987C @ 0x2987c size=20 ===== */
int __fastcall sub_2987C(int a1, int a2)
{
  return sub_29BEC(a1, a2, 7);
}


/* ===== sub_29890 @ 0x29890 size=20 ===== */
int __fastcall sub_29890(int a1, int a2)
{
  return sub_29BEC(a1, a2, 8);
}


/* ===== sub_298A4 @ 0x298a4 size=20 ===== */
int __fastcall sub_298A4(int a1, int a2)
{
  return sub_29BEC(a1, a2, 9);
}


/* ===== sub_298B8 @ 0x298b8 size=20 ===== */
int __fastcall sub_298B8(int a1, int a2)
{
  return sub_29BEC(a1, a2, 10);
}


/* ===== sub_298CC @ 0x298cc size=20 ===== */
int __fastcall sub_298CC(int a1, int a2)
{
  return sub_29BEC(a1, a2, 11);
}


/* ===== sub_298E0 @ 0x298e0 size=20 ===== */
int __fastcall sub_298E0(int a1, int a2)
{
  return sub_29BEC(a1, a2, 12);
}


/* ===== sub_298F4 @ 0x298f4 size=104 ===== */
int __fastcall sub_298F4(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_9710C(&v4);
  qword_72814 = v4;
  qword_7281C = v5;
  v3 = v5;
  byte_4970D = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_29968 @ 0x29968 size=20 ===== */
int __fastcall sub_29968(int a1, int a2)
{
  return sub_29BEC(a1, a2, 14);
}


/* ===== sub_2997C @ 0x2997c size=20 ===== */
int __fastcall sub_2997C(int a1, int a2)
{
  return sub_29BEC(a1, a2, 15);
}


/* ===== sub_29990 @ 0x29990 size=20 ===== */
int __fastcall sub_29990(int a1, int a2)
{
  return sub_29BEC(a1, a2, 16);
}


/* ===== sub_299A4 @ 0x299a4 size=20 ===== */
int __fastcall sub_299A4(int a1, int a2)
{
  return sub_29BEC(a1, a2, 17);
}


/* ===== sub_299B8 @ 0x299b8 size=104 ===== */
int __fastcall sub_299B8(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_97120(&v4);
  qword_72864 = v4;
  qword_7286C = v5;
  v3 = v5;
  byte_49712 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_29A2C @ 0x29a2c size=20 ===== */
int __fastcall sub_29A2C(int a1, int a2)
{
  return sub_29BEC(a1, a2, 19);
}


/* ===== sub_29A40 @ 0x29a40 size=20 ===== */
int __fastcall sub_29A40(int a1, int a2)
{
  return sub_29BEC(a1, a2, 20);
}


/* ===== sub_29A54 @ 0x29a54 size=20 ===== */
int __fastcall sub_29A54(int a1, int a2)
{
  return sub_29BEC(a1, a2, 21);
}


/* ===== sub_29A68 @ 0x29a68 size=20 ===== */
int __fastcall sub_29A68(int a1, int a2)
{
  return sub_29BEC(a1, a2, 22);
}


/* ===== sub_29A7C @ 0x29a7c size=20 ===== */
int __fastcall sub_29A7C(int a1, int a2)
{
  return sub_29BEC(a1, a2, 23);
}


/* ===== sub_29A90 @ 0x29a90 size=104 ===== */
int __fastcall sub_29A90(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_97138(&v4);
  qword_728C4 = v4;
  qword_728CC = v5;
  v3 = v5;
  byte_49718 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_29B04 @ 0x29b04 size=104 ===== */
int __fastcall sub_29B04(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_9713C(&v4);
  qword_728D4 = v4;
  qword_728DC = v5;
  v3 = v5;
  byte_49719 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_29B78 @ 0x29b78 size=104 ===== */
int __fastcall sub_29B78(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_97140(&v4);
  qword_728E4 = v4;
  qword_728EC = v5;
  v3 = v5;
  byte_4971A = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_29BEC @ 0x29bec size=3484 ===== */
float __fastcall sub_29BEC(int a1, float *a2, unsigned int a3)
{
  int v3; // r10
  float v7; // r1
  int v8; // r3
  int v9; // r5
  float result; // r0
  __int64 *v11; // r2
  bool v12; // zf
  int *v13; // r1
  bool v14; // zf
  unsigned __int64 v15; // d16
  unsigned __int64 v16; // d17
  unsigned __int64 v17; // d17
  int v18; // r7
  int v19; // lr
  unsigned int v20; // r12
  int v21; // r1
  int v22; // r2
  float v23; // r8
  float v24; // s18
  float v25; // s16
  float v26; // r5
  int v27; // r0
  __int16 v28; // r3
  int v29; // r4
  int v30; // r0
  float v31; // s2
  float v32; // s0
  float v33; // s4
  float v34; // s6
  float v35; // s1
  float v36; // r0
  float v37; // r1
  float v38; // r2
  float v39; // s12
  float v40; // s1
  float v41; // s3
  float v42; // s14
  float v43; // s6
  float v44; // s10
  float v45; // s2
  float v46; // s8
  int v47; // r1
  float *v48; // lr
  float v49; // s10
  int v50; // r2
  float v51; // s14
  float v52; // s1
  float *v53; // r3
  float v54; // s9
  float v55; // s7
  float v56; // s5
  float v57; // s3
  int v58; // r3
  float *v59; // r5
  float *v60; // r3
  float v61; // s13
  float v62; // s11
  bool v63; // fzf
  bool v64; // fnf
  float v65; // s11
  bool v66; // nf
  bool v67; // fnf
  float v68; // s11
  bool v69; // fzf
  bool v70; // fnf
  float v71; // s11
  int v72; // r9
  char v73; // r3
  int v74; // r8
  char v75; // r0
  int *v76; // r5
  float v77; // r0
  float v78; // r5
  float v79; // r7
  float v80; // s22
  float v81; // s17
  float v82; // s19
  float v83; // s21
  float v84; // s23
  float v85; // s27
  float v86; // s25
  float v87; // s29
  float v88; // s30
  float v89; // s26
  float v90; // s24
  float v91; // s28
  _BOOL4 v92; // r0
  float v93; // s29
  float v94; // s27
  float v95; // s11
  float v96; // s25
  float v97; // s29
  int v98; // r0
  float *v99; // r0
  int i; // r5
  float *v101; // r3
  float *v102; // r7
  float v103; // s25
  float v104; // s27
  float v105; // r3
  float v106; // r7
  float v107; // s29
  float v108; // s11
  float v109; // s25
  float v110; // s27
  float v111; // s31
  float v112; // s9
  float v113; // s25
  float v114; // s29
  float v115; // s7
  float v116; // s25
  float v117; // s29
  float v118; // s27
  float v119; // s31
  float *v120; // r0
  float v121; // s25
  float v122; // s29
  float v123; // s27
  float v124; // s31
  float v125; // s19
  float v126; // s21
  float v127; // s17
  float v128; // s23
  _BOOL4 v129; // r0
  float v130; // s24
  float v131; // s7
  float v132; // s26
  float v133; // s24
  float v134; // s22
  float v135; // s28
  int v136; // r5
  int v137; // r7
  unsigned __int64 v138; // kr00_8
  int *v139; // r0
  unsigned int v140; // r3
  int v141; // r0
  unsigned __int64 v142; // d16
  unsigned __int64 v143; // d17
  unsigned int v144; // [sp+0h] [bp-D8h]
  unsigned int v145; // [sp+4h] [bp-D4h]
  unsigned __int64 *v146; // [sp+4h] [bp-D4h]
  float v147; // [sp+8h] [bp-D0h]
  float *v148; // [sp+8h] [bp-D0h]
  float v149; // [sp+Ch] [bp-CCh]
  float v150; // [sp+10h] [bp-C8h]
  int v151; // [sp+10h] [bp-C8h]
  float v152; // [sp+14h] [bp-C4h]
  char v153; // [sp+14h] [bp-C4h]
  _OWORD v154[2]; // [sp+18h] [bp-C0h] BYREF
  int v155; // [sp+38h] [bp-A0h] BYREF
  int v156; // [sp+3Ch] [bp-9Ch]
  int v157; // [sp+40h] [bp-98h]
  int v158; // [sp+44h] [bp-94h]
  unsigned __int64 v159; // [sp+48h] [bp-90h] BYREF
  unsigned __int64 v160; // [sp+50h] [bp-88h]
  unsigned __int64 v161; // [sp+58h] [bp-80h]
  unsigned __int64 v162; // [sp+60h] [bp-78h]
  unsigned __int64 v163; // [sp+68h] [bp-70h] BYREF
  unsigned __int64 v164; // [sp+70h] [bp-68h]

  ((int (__fastcall **)(unsigned __int64 *))off_970D8)[a3](&v163);
  v7 = *((float *)&v164 + 1);
  v8 = HIDWORD(v163);
  v9 = v164;
  result = COERCE_FLOAT(qword_72744);
  LODWORD(qword_72744[2 * a3]) = v163;
  v11 = &qword_72744[2 * a3];
  *((_DWORD *)v11 + 1) = v8;
  *((_DWORD *)v11 + 2) = v9;
  *((float *)v11 + 3) = v7;
  if ( a3 - 24 < 0xFFFFFFE9 )
  {
    result = COERCE_FLOAT(byte_49700);
    byte_49700[a3] = -1;
    if ( !a3 )
    {
      result = *a2;
      v12 = *(_DWORD *)a2 == 0;
      if ( *(_DWORD *)a2 )
      {
        result = *(float *)LODWORD(result);
        v12 = LODWORD(result) == 0;
      }
      if ( !v12 )
      {
        result = *(float *)(LODWORD(result) + 116);
        if ( result < 100000.0 && result > v7 )
          *((float *)&v164 + 1) = result;
      }
    }
    goto LABEL_17;
  }
  if ( a3 <= 0x12 && ((1 << a3) & 0x42010) != 0 )
  {
    result = COERCE_FLOAT(byte_49700);
    byte_49700[a3] = -1;
LABEL_17:
    v15 = v163;
    v16 = v164;
LABEL_18:
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = v16;
    return result;
  }
  v13 = *(int **)a2;
  v14 = *(_DWORD *)a2 == 0;
  if ( *(_DWORD *)a2 )
  {
    v3 = *v13;
    v14 = *v13 == 0;
  }
  if ( v14 )
    goto LABEL_17;
  v152 = *(float *)(v3 + 280);
  v17 = *(_QWORD *)(v3 + 416);
  v150 = *(float *)(v3 + 284);
  v18 = *(_DWORD *)(v3 + 144);
  v19 = *(_DWORD *)(v3 + 148);
  v20 = *(_DWORD *)(v3 + 292);
  v149 = *(float *)(v3 + 136);
  v145 = *(_DWORD *)(v3 + 288);
  v147 = *(float *)(v3 + 140);
  v21 = *(int *)(v3 + 104);
  v22 = *(int *)(v3 + 108);
  v23 = *(float *)(v3 + 112);
  v161 = *(_QWORD *)(v3 + 408);
  v162 = v17;
  v24 = *(float *)&v21;
  v25 = *(float *)&v22;
  v26 = *(float *)(v3 + 116);
  dword_728F4 = v21;
  dword_728F8 = v22;
  dword_728FC = LODWORD(v23);
  dword_72900 = LODWORD(v26);
  v27 = dword_94A14;
  __dmb(0xBu);
  v28 = dword_49CBC;
  __dmb(0xBu);
  if ( (v28 & 0x100) != 0 && (dword_498A0 & 2) == 0 )
  {
    if ( v27 )
    {
      v144 = v20;
      v29 = v19;
      v30 = sub_288FC(v27, (int (*)(void))&v155);
      v20 = v144;
      v19 = v29;
      if ( v30 )
      {
        dword_72904 = v155;
        v20 = v144;
        dword_72908 = v156;
        dword_7290C = v157;
        dword_72910 = v158;
      }
    }
  }
  v31 = v25 - v24;
  if ( (float)(v25 - v24) >= 100000.0 )
    goto LABEL_27;
  if ( v31 <= 0.0 )
    goto LABEL_27;
  v32 = v26;
  v33 = v23;
  v34 = v26 - v23;
  if ( v34 >= 100000.0 )
    goto LABEL_27;
  if ( a3 == 14 )
  {
    byte_4970E = 2;
    v35 = 1.0;
    v36 = *(float *)&dword_495A4;
    __dmb(0xBu);
    v37 = *(float *)&dword_495A8;
    __dmb(0xBu);
    v38 = *(float *)&dword_495AC;
    __dmb(0xBu);
    v39 = 1.0;
    if ( v38 <= 2.0 )
      v35 = v38;
    if ( v38 >= 0.5 )
      v39 = v35;
    if ( *((float *)&v163 + 1) > *(float *)&v163
      && *((float *)&v164 + 1) > *(float *)&v164
      && (float)(*((float *)&v163 + 1) - *(float *)&v163) < (float)(v31 * 0.5)
      && (float)(*((float *)&v164 + 1) - *(float *)&v164) < (float)(v34 * 0.5) )
    {
      v40 = v23 + (float)(v37 * v34);
      v41 = (float)(v39 * (float)(*((float *)&v164 + 1) - *(float *)&v164)) * 0.5;
      v42 = (float)(*((float *)&v163 + 1) + *(float *)&v163) * 0.5;
      v43 = (float)(*((float *)&v164 + 1) + *(float *)&v164) * 0.5;
      v44 = v24 + (float)(v36 * v31);
      v45 = (float)((float)(*((float *)&v163 + 1) - *(float *)&v163) * v39) * 0.5;
      if ( v36 >= 0.0 && v36 <= 1.0 && v37 >= 0.0 && v37 <= 1.0 )
      {
        v43 = v40;
        v42 = v44;
      }
      if ( (float)(v43 - v41) < v23 )
        v43 = v23 + v41;
      if ( (float)(v42 - v45) < v24 )
        v42 = v24 + v45;
      if ( (float)(v41 + v43) > v26 )
        v43 = v26 - v41;
      *(float *)(a1 + 12) = v41 + v43;
      *(float *)(a1 + 8) = v43 - v41;
      if ( (float)(v45 + v42) > v25 )
        v42 = v25 - v45;
      *(float *)(a1 + 4) = v45 + v42;
      *(float *)a1 = v42 - v45;
      result = *(float *)&dword_97144;
      if ( dword_97144 )
      {
        result = COERCE_FLOAT(&dword_4971C);
        dword_4971C = 14;
      }
      return result;
    }
LABEL_27:
    result = COERCE_FLOAT(&v163);
    v15 = v163;
    v16 = v164;
    goto LABEL_18;
  }
  v46 = v24 + v25;
  v47 = v19;
  v48 = (float *)&v155;
  v157 = v18;
  v158 = v47;
  v156 = LODWORD(v147);
  v49 = v149 + v147;
  v155 = LODWORD(v149);
  if ( (float)(v149 + v147) > (float)(v24 + v25) != (float)(v152 + v150) <= (float)(v24 + v25) )
  {
    v159 = v161;
    v160 = v162;
  }
  else
  {
    v160 = __PAIR64__(v20, v145);
    v159 = __PAIR64__(LODWORD(v150), LODWORD(v152));
  }
  v50 = 0;
  memset(v154, 0, sizeof(v154));
  v51 = v34 * 0.5;
  v52 = v31 * 0.5;
  do
  {
    v53 = (float *)(v3 + dword_2418[-v50]);
    v54 = *v53;
    v55 = v53[1];
    if ( v55 > *v53 )
    {
      v56 = v53[2];
      v57 = v53[3];
      if ( (float)(v55 - v54) < v52 )
      {
        v58 = (v49 > v46) ^ ((float)(v54 + v55) > v46);
        v59 = (float *)(&v155 + 4 * v58);
        v60 = (float *)&v154[v58];
        v61 = *v60;
        v62 = v59[1];
        v63 = v55 == v62;
        v64 = v55 < v62;
        v65 = v59[2];
        if ( v54 < *v59 )
          *v59 = v54;
        v66 = v64;
        v67 = v56 < v65;
        v68 = v59[3];
        if ( !v66 && !v63 )
          v59[1] = v55;
        v66 = v67;
        v69 = v57 == v68;
        v70 = v57 < v68;
        v71 = v60[1];
        if ( v66 )
          v59[2] = v56;
        if ( !v70 && !v69 )
          v59[3] = v57;
        if ( v71 > v61 )
        {
          if ( v54 < v61 )
            *v60 = v54;
          if ( v55 > v71 )
            v60[1] = v55;
          if ( v56 < v60[2] )
            v60[2] = v56;
          if ( v57 > v60[3] )
            v60[3] = v57;
        }
        else
        {
          *v60 = v54;
          v60[1] = v55;
          v60[2] = v56;
          v60[3] = v57;
        }
      }
    }
    --v50;
  }
  while ( v50 != -11 );
  v146 = (unsigned __int64 *)a1;
  v72 = 0;
  v73 = -1;
  v151 = (v49 > v46) ^ ((float)(*(float *)&v163 + *((float *)&v163 + 1)) > v46);
  if ( (float)(*((float *)&v163 + 1) - *(float *)&v163) < v52 && (float)(*((float *)&v164 + 1) - *(float *)&v164) < v51 )
    v73 = (v49 > v46) ^ ((float)(*(float *)&v163 + *((float *)&v163 + 1)) > v46);
  v74 = 0;
  v148 = (float *)&v154[v151];
  v75 = 1;
  byte_49700[a3] = v73;
  do
  {
    v153 = v75;
    v76 = &dword_49584[2 * v74];
    v77 = *((float *)v76 + 1);
    __dmb(0xBu);
    v78 = *((float *)v76 + 2);
    __dmb(0xBu);
    v79 = *(float *)&dword_49584[v74 + 6];
    __dmb(0xBu);
    v80 = v79;
    if ( v79 < 0.5 || v79 > 2.0 )
    {
      v80 = 1.0;
    }
    else if ( v79 > 0.99 && v79 < 1.01 )
    {
      v80 = 1.0;
    }
    v81 = *v48;
    v82 = v48[1];
    v83 = v48[2];
    v84 = v48[3];
    v85 = v82 - *v48;
    v86 = v84 - v83;
    if ( (v74 & 1) != 0 && v85 > 0.0 )
    {
      if ( v80 > (float)(v31 / v85) )
        v80 = v31 / v85;
      if ( v80 > (float)(v34 / v86) )
        v80 = v34 / v86;
    }
    v87 = v77;
    v88 = 0.0;
    v89 = (float)(v83 + v84) * 0.5;
    v90 = (float)(v81 + v82) * 0.5;
    v91 = 0.0;
    v92 = v87 >= 0.0 && v87 <= 1.0 && v78 >= 0.0 && v78 <= 1.0;
    if ( v92 )
    {
      v91 = (float)(v33 + (float)(v78 * v34)) - v89;
      v88 = (float)(v24 + (float)(v87 * v31)) - v90;
    }
    v93 = (float)(v85 * v80) * 0.5;
    v94 = v90 + v88;
    if ( (float)(v93 + v93) >= v31 )
    {
      if ( (v74 & 1) != 0 )
        v94 = v24 + (float)(v31 * 0.5);
    }
    else
    {
      if ( (float)(v94 - v93) < v24 )
        v94 = v24 + v93;
      if ( (float)(v93 + v94) > v25 )
        v94 = v25 - v93;
    }
    v95 = v86 * v80;
    v96 = v89 + v91;
    v97 = v95 * 0.5;
    if ( (float)(v97 + v97) >= v34 )
    {
      if ( (v74 & 1) != 0 )
        v96 = v33 + (float)(v34 * 0.5);
    }
    else
    {
      if ( (float)(v96 - v97) < v33 )
        v96 = v33 + v97;
      if ( (float)(v97 + v96) > v32 )
        v96 = v32 - v97;
    }
    v98 = v92 || v80 != 1.0;
    if ( v98 )
    {
      v88 = v94 - v90;
      v91 = v96 - v89;
    }
    if ( v98 == 1 )
    {
      v99 = (float *)&unk_96E58;
      for ( i = 0; i != 11; ++i )
      {
        v102 = (float *)(v3 + dword_2418[i]);
        v103 = *v102;
        v104 = v102[1];
        if ( (float)(v104 - *v102) < v52 && v104 > v103 )
        {
          v105 = v102[2];
          v106 = v102[3];
          if ( (float)(v106 - v105) < v51 && v74 == ((v49 > v46) ^ ((float)(v103 + v104) > v46)) )
          {
            v107 = v90 + (float)((float)(v103 - v90) * v80);
            v108 = v91 + (float)(v89 + (float)((float)(v106 - v89) * v80));
            v109 = v90 + (float)((float)(v104 - v90) * v80);
            v110 = v91 + (float)(v89 + (float)((float)(v105 - v89) * v80));
            v111 = v88 + v107;
            v112 = v88 + v109;
            v113 = v108 - v110;
            v114 = v112 - (float)(v88 + v107);
            if ( v114 < (float)(v108 - v110) )
              v113 = v114;
            v115 = v113 * 0.08;
            v116 = v110 - (float)(v113 * 0.08);
            v117 = v108 + v115;
            v118 = v112 + v115;
            v119 = v111 - v115;
            if ( (v74 & 1) != 0 )
            {
              if ( v116 < v33 )
                v116 = v33;
              if ( v118 > v25 )
                v118 = v25;
              if ( v119 < v24 )
                v119 = v24;
              if ( v117 > v32 )
                v117 = v32;
            }
            __dmb(0xBu);
            v72 |= 1 << i;
            *(v99 - 3) = v119;
            v101 = (float *)((char *)&unk_96E4C + 16 * i);
            __dmb(0xBu);
            v101[1] = v118;
            __dmb(0xBu);
            v101[2] = v116;
            __dmb(0xBu);
            *v99 = v117;
          }
        }
        v99 += 4;
      }
    }
    __dmb(0xBu);
    *(float *)&dword_72724[4 * v74] = (float)(v81 - v24) / v31;
    v120 = (float *)&dword_72724[4 * v74];
    __dmb(0xBu);
    v120[1] = (float)(v82 - v24) / v31;
    __dmb(0xBu);
    v120[2] = (float)(v83 - v33) / v34;
    __dmb(0xBu);
    v120[3] = (float)(v84 - v33) / v34;
    if ( v74 == v151 )
    {
      v121 = *v148;
      v122 = v148[1];
      v123 = v148[2];
      v124 = v148[3];
      v125 = v88 + (float)(v90 + (float)((float)(*(float *)&v163 - v90) * v80));
      v126 = v88 + (float)(v90 + (float)((float)(*((float *)&v163 + 1) - v90) * v80));
      *(float *)&v163 = v125;
      *((float *)&v163 + 1) = v126;
      v127 = v91 + (float)(v89 + (float)((float)(*(float *)&v164 - v89) * v80));
      v128 = v91 + (float)(v89 + (float)((float)(*((float *)&v164 + 1) - v89) * v80));
      *(float *)&v164 = v127;
      *((float *)&v164 + 1) = v128;
      v129 = v88 != 0.0 || v91 != 0.0 || v80 != 1.0;
      if ( v129 && v122 > v121 )
      {
        v124 = v91 + (float)(v89 + (float)((float)(v124 - v89) * v80));
        v123 = v91 + (float)(v89 + (float)((float)(v123 - v89) * v80));
        v121 = v88 + (float)(v90 + (float)((float)(v121 - v90) * v80));
        v122 = v88 + (float)(v90 + (float)((float)(v122 - v90) * v80));
      }
      if ( v129 && (float)(v122 - v121) > 0.0 )
      {
        v130 = v124 - v123;
        if ( (float)(v124 - v123) > 0.0 && (float)(v126 - v125) < v52 )
        {
          if ( (float)(v122 - v121) < v130 )
            v130 = v122 - v121;
          v131 = v130 * 0.08;
          v132 = v124 + (float)(v130 * 0.08);
          v133 = v122 + (float)(v130 * 0.08);
          v134 = v121 - v131;
          v135 = v123 - v131;
          if ( v128 < v132 )
            v132 = v128;
          if ( v126 < v133 )
            v133 = v126;
          if ( v125 > v134 )
            v134 = v125;
          if ( v127 > v135 )
            v135 = v127;
          if ( v133 > v134 )
          {
            v164 = __PAIR64__(LODWORD(v132), LODWORD(v135));
            v163 = __PAIR64__(LODWORD(v133), LODWORD(v134));
          }
        }
      }
    }
    v74 = 1;
    v48 = (float *)&v159;
    v75 = 0;
  }
  while ( (v153 & 1) != 0 );
  if ( a3 < 4 )
  {
    v136 = HIDWORD(v164);
    v138 = v163;
    v137 = v164;
    v139 = &dword_9708C[4 * a3];
    __dmb(0xBu);
    *(v139 - 4) = v138;
    __dmb(0xBu);
    *(v139 - 3) = HIDWORD(v138);
    __dmb(0xBu);
    *(v139 - 2) = v137;
    __dmb(0xBu);
    *(v139 - 1) = v136;
    __dmb(0xBu);
    do
      v140 = __ldrex((unsigned int *)&dword_97088);
    while ( __strex(v140 | (1 << (a3 - 1)), (unsigned int *)&dword_97088) );
  }
  __dmb(0xBu);
  dword_96DC4 = v72;
  v141 = dword_97144;
  if ( dword_97144 )
    v141 = 126368;
  v142 = v163;
  v143 = v164;
  if ( dword_97144 )
    *(_DWORD *)(v141 + 174460) = a3;
  *v146 = v142;
  v146[1] = v143;
  return *(float *)&v146;
}


/* ===== sub_2A9E4 @ 0x2a9e4 size=660 ===== */
int __fastcall sub_2A9E4(int a1)
{
  int (__fastcall *v1)(__int64 *, float **); // r1
  int result; // r0

  v1 = *(int (__fastcall **)(__int64 *, float **))(a1 + 16);
  if ( v1 == sub_296EC )
    return 0;
  if ( (char *)v1 == (char *)sub_297A4 )
    return 1;
  if ( (char *)v1 == (char *)sub_297B8 )
    return 2;
  if ( (char *)v1 == (char *)sub_297CC )
    return 3;
  if ( (char *)v1 == (char *)sub_297E0 )
    return 4;
  if ( (char *)v1 == (char *)sub_29854 )
    return 5;
  if ( (char *)v1 == (char *)sub_29868 )
    return 6;
  if ( (char *)v1 == (char *)sub_2987C )
    return 7;
  if ( (char *)v1 == (char *)sub_29890 )
    return 8;
  if ( (char *)v1 == (char *)sub_298A4 )
    return 9;
  if ( (char *)v1 == (char *)sub_298B8 )
    return 10;
  if ( (char *)v1 == (char *)sub_298CC )
    return 11;
  if ( (char *)v1 == (char *)sub_298E0 )
    return 12;
  if ( (char *)v1 == (char *)sub_298F4 )
    return 13;
  if ( (char *)v1 == (char *)sub_29968 )
    return 14;
  if ( (char *)v1 == (char *)sub_2997C )
    return 15;
  if ( (char *)v1 == (char *)sub_29990 )
    return 16;
  if ( (char *)v1 == (char *)sub_299A4 )
    return 17;
  if ( (char *)v1 == (char *)sub_299B8 )
    return 18;
  if ( (char *)v1 == (char *)sub_29A2C )
    return 19;
  if ( (char *)v1 == (char *)sub_29A40 )
    return 20;
  if ( (char *)v1 == (char *)sub_29A54 )
    return 21;
  if ( (char *)v1 == (char *)sub_29A68 )
    return 22;
  if ( (char *)v1 == (char *)sub_29A7C )
    return 23;
  if ( (char *)v1 == (char *)sub_29A90 )
    return 24;
  if ( (char *)v1 == (char *)sub_29B04 )
    return 25;
  result = -1;
  if ( (char *)v1 == (char *)sub_29B78 )
    return 26;
  return result;
}


/* ===== sub_2ACE4 @ 0x2ace4 size=180 ===== */
bool __fastcall sub_2ACE4(int a1)
{
  int v1; // r4
  int v4; // [sp+0h] [bp-18h] BYREF
  int v5; // [sp+4h] [bp-14h]

  v1 = 0;
  if ( dword_496C0 >= 0 && a1 != dword_496C0 )
  {
    clock_gettime(1, (struct timespec *)&v4);
    if ( (unsigned __int64)(1000LL * v4 + v5 / 1000000 - qword_96F00) <= 0xF9 )
      return dword_496C4 < 0 || a1 == dword_496C4;
  }
  return v1;
}


/* ===== sub_2ADA8 @ 0x2ada8 size=856 ===== */
int __fastcall sub_2ADA8(unsigned __int8 *s2, size_t n)
{
  int result; // r0
  __int16 v5; // r6
  __int16 v6; // r2
  int v7; // r6
  int v8; // r0
  char *v9; // r0
  char *v10; // r0
  int v11; // t1
  int v12; // r1

  result = 0;
  if ( n - 33 >= 0xFFFFFFE2 && dword_AB420 )
  {
    v5 = -25147;
    do
    {
      v6 = s2[result++];
      v5 = 403 * (v5 ^ v6);
    }
    while ( n != result );
    v7 = v5 & 0x1FFF;
    v8 = word_A7420[v7];
    if ( word_A7420[v7] )
    {
      while ( 1 )
      {
        v9 = &byte_9F420[v8];
        v11 = (unsigned __int8)*(v9 - 1);
        v10 = v9 - 1;
        if ( v11 )
        {
          if ( v10[1] )
          {
            if ( v10[2] )
            {
              if ( v10[3] )
              {
                if ( v10[4] )
                {
                  if ( v10[5] )
                  {
                    if ( v10[6] )
                    {
                      if ( v10[7] )
                      {
                        if ( v10[8] )
                        {
                          if ( v10[9] )
                          {
                            if ( v10[10] )
                            {
                              if ( v10[11] )
                              {
                                if ( v10[12] )
                                {
                                  if ( v10[13] )
                                  {
                                    if ( v10[14] )
                                    {
                                      if ( v10[15] )
                                      {
                                        if ( v10[16] )
                                        {
                                          if ( v10[17] )
                                          {
                                            if ( v10[18] )
                                            {
                                              if ( v10[19] )
                                              {
                                                if ( v10[20] )
                                                {
                                                  if ( v10[21] )
                                                  {
                                                    if ( v10[22] )
                                                    {
                                                      if ( v10[23] )
                                                      {
                                                        if ( v10[24] )
                                                        {
                                                          if ( v10[25] )
                                                          {
                                                            if ( v10[26] )
                                                            {
                                                              if ( v10[27] )
                                                              {
                                                                if ( v10[28] )
                                                                {
                                                                  if ( v10[29] )
                                                                  {
                                                                    if ( v10[30] )
                                                                    {
                                                                      if ( v10[31] )
                                                                      {
                                                                        v12 = 33;
                                                                        if ( !v10[32] )
                                                                          v12 = 32;
                                                                      }
                                                                      else
                                                                      {
                                                                        v12 = 31;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v12 = 30;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v12 = 29;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v12 = 28;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v12 = 27;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v12 = 26;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v12 = 25;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v12 = 24;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v12 = 23;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v12 = 22;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v12 = 21;
                                                  }
                                                }
                                                else
                                                {
                                                  v12 = 20;
                                                }
                                              }
                                              else
                                              {
                                                v12 = 19;
                                              }
                                            }
                                            else
                                            {
                                              v12 = 18;
                                            }
                                          }
                                          else
                                          {
                                            v12 = 17;
                                          }
                                        }
                                        else
                                        {
                                          v12 = 16;
                                        }
                                      }
                                      else
                                      {
                                        v12 = 15;
                                      }
                                    }
                                    else
                                    {
                                      v12 = 14;
                                    }
                                  }
                                  else
                                  {
                                    v12 = 13;
                                  }
                                }
                                else
                                {
                                  v12 = 12;
                                }
                              }
                              else
                              {
                                v12 = 11;
                              }
                            }
                            else
                            {
                              v12 = 10;
                            }
                          }
                          else
                          {
                            v12 = 9;
                          }
                        }
                        else
                        {
                          v12 = 8;
                        }
                      }
                      else
                      {
                        v12 = 7;
                      }
                    }
                    else
                    {
                      v12 = 6;
                    }
                  }
                  else
                  {
                    v12 = 5;
                  }
                }
                else
                {
                  v12 = 4;
                }
              }
              else
              {
                v12 = 3;
              }
            }
            else
            {
              v12 = 2;
            }
          }
          else
          {
            v12 = 1;
          }
        }
        else
        {
          v12 = 0;
        }
        if ( v12 == n && !memcmp(v10, s2, n) )
          break;
        v7 = ((_WORD)v7 + 1) & 0x1FFF;
        v8 = word_A7420[v7];
        if ( !word_A7420[v7] )
          return 0;
      }
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== sub_2B10C @ 0x2b10c size=536 ===== */
int __fastcall sub_2B10C(int result)
{
  int v1; // r1
  int (*v2)(void); // r1
  char v3; // r3
  unsigned int v4; // r3
  float v5; // s0
  int v6; // r1
  float v7; // s2
  int v8; // r2
  bool v9; // zf
  int v10; // r2
  unsigned int v11; // r4
  int v12; // r5
  int v13; // r7
  _BOOL4 v14; // r6
  bool v15; // zf
  bool v16; // zf
  bool v17; // zf
  bool v18; // zf
  int (*v19)(void); // r1
  bool v20; // zf

  v1 = dword_49580;
  __dmb(0xBu);
  if ( v1 )
    return result;
  v2 = 0;
  v3 = dword_49CBC;
  __dmb(0xBu);
  if ( (v3 & 4) != 0 )
  {
    v4 = dword_495D4;
    __dmb(0xBu);
    v5 = *(float *)&v4;
    LOWORD(v4) = -1;
    if ( v5 == (float)(unsigned int)v5 )
      v4 = (unsigned int)v5;
    if ( v5 > 65535.0 )
      LOWORD(v4) = -1;
    if ( v5 < 0.0 )
      LOWORD(v4) = -1;
    if ( (v4 & 0x10) != 0 )
    {
      v6 = dword_495D8;
      __dmb(0xBu);
      v7 = *(float *)&v6;
      v2 = (int (*)(void))&byte_4;
      if ( v7 == 8.0 )
        v2 = (int (*)(void))&byte_8;
      if ( v7 == 6.0 )
        v2 = (int (*)(void))&byte_6;
    }
  }
  else
  {
    LOWORD(v4) = 0;
  }
  v8 = dword_49CBC;
  __dmb(0xBu);
  v9 = result == 0;
  v10 = v8 << 29;
  v11 = (v4 & 0xE07 | 0x80000000) & (v10 >> 31);
  if ( result )
  {
    v10 = dword_496D0;
    v9 = v2 == (int (*)(void))dword_496D0;
  }
  if ( v9 || (dword_496D0 = (int)v2, v10 == -1) )
  {
    v12 = dword_496CC;
    if ( v11 == dword_496CC )
      return result;
    result = (int)&dword_496CC;
    dword_496CC = v11;
    if ( v12 == -1 )
      return result;
    v13 = 0;
    v14 = 1;
  }
  else
  {
    if ( off_49AC4 )
      off_49AC4();
    v13 = 1;
    v12 = dword_496CC;
    dword_496CC = v11;
    result = -1;
    v14 = v12 != -1;
  }
  v15 = !v14;
  if ( v14 )
  {
    result = dword_49770;
    v15 = dword_49770 == 0;
  }
  if ( v15 )
    goto LABEL_33;
  v2 = off_49AC0;
  v16 = off_49AC0 == 0;
  if ( off_49AC0 )
    v16 = (v11 & ~v12 & 0xE00) == 0;
  if ( v16 )
  {
LABEL_33:
    if ( v13 )
    {
LABEL_39:
      result = dword_94A14;
      __dmb(0xBu);
      v18 = result == 0;
      if ( result )
      {
        v2 = (int (*)(void))off_49B38;
        v18 = off_49B38 == 0;
      }
      if ( !v18 )
      {
        result = v2();
        v20 = result == 0;
        if ( result )
        {
          v19 = (int (*)(void))off_49B3C;
          v20 = off_49B3C == 0;
        }
        if ( !v20 )
          return v19();
      }
      return result;
    }
  }
  else
  {
    result = off_49AC0();
    if ( v13 )
      goto LABEL_39;
  }
  v17 = !v14;
  if ( v14 )
  {
    result = v12 ^ v11;
    v17 = ((v12 ^ v11) & 7) == 0;
  }
  if ( !v17 )
    goto LABEL_39;
  return result;
}


/* ===== sub_2B364 @ 0x2b364 size=776 ===== */
unsigned int __fastcall sub_2B364(unsigned int a1)
{
  float v2; // r1
  unsigned int result; // r0
  bool v4; // zf
  int v5; // r5
  unsigned int v6; // r4
  unsigned int v7; // r6
  unsigned int v8; // r1
  bool v9; // cc
  unsigned int v10; // r0
  unsigned int *v11; // r5
  unsigned int v12; // r9
  unsigned int v13; // r8
  unsigned int v14; // r0
  bool v15; // cc
  int v16; // r0
  bool v17; // zf
  unsigned int v18; // lr
  _BOOL4 v19; // r12
  int v20; // r3
  unsigned int v21; // r7
  _BOOL4 v22; // r2
  int v23; // r1
  int v24; // r5
  int v25; // r1
  int v26; // r0

  v2 = *(float *)&dword_49684;
  result = 0;
  __dmb(0xBu);
  if ( v2 < 0.5 )
    return result;
  v4 = off_49B20 == 0;
  if ( off_49B20 )
    v4 = off_49CAC == 0;
  if ( v4 )
    return result;
  v5 = dword_94A14;
  __dmb(0xBu);
  if ( !v5 || (a1 & 3) != 0 || !*(_DWORD *)(v5 + 24) )
    return result;
  if ( !sub_28F24(a1, 4u) )
    return 0;
  v6 = *(_DWORD *)a1;
  result = 0;
  if ( v6 < 0x1000 || (v6 & 3) != 0 )
    return result;
  if ( !sub_28F24(v6 - 12, 0xDu) )
    return 0;
  v7 = *(_DWORD *)(v6 - 12);
  result = 0;
  if ( v7 > 0x4000 )
    return result;
  v8 = *(_DWORD *)(v6 - 8);
  v9 = v8 > 0x4000;
  if ( v8 <= 0x4000 )
    v9 = v7 > v8;
  if ( v9 )
    return result;
  if ( !sub_28F24(v6, v7 + 1) )
    return 0;
  result = 0;
  if ( !v7 || *(_BYTE *)(v6 + v7) )
    return result;
  if ( !off_49CAC(v5) )
    return 0;
  v10 = off_49B20();
  if ( (v10 & 3) != 0 )
    return 0;
  v11 = (unsigned int *)v10;
  if ( !sub_28F24(v10, 4u) )
    return 0;
  v12 = *v11;
  result = 0;
  if ( *v11 < 0x1000 || (v12 & 3) != 0 )
    return result;
  if ( !sub_28F24(v12 - 12, 0xDu) )
    return 0;
  v13 = *(_DWORD *)(v12 - 12);
  if ( v13 > 0x80 )
    return 0;
  v14 = *(_DWORD *)(v12 - 8);
  v15 = v14 > 0x80;
  if ( v14 <= 0x80 )
    v15 = v13 > v14;
  if ( v15 )
    return 0;
  v16 = sub_28F24(v12, v13 + 1);
  v17 = v16 == 0;
  if ( v16 )
    v17 = v13 == 0;
  if ( v17 )
    return 0;
  result = 0;
  if ( *(_BYTE *)(v12 + v13) )
    return result;
  v18 = 0;
  v19 = 0;
  do
  {
    v20 = *(unsigned __int8 *)(v6 + result);
    if ( v20 != 194 || result + 2 >= v7 || *(unsigned __int8 *)(v6 + result + 1) != 167 )
    {
      v21 = v20 - 65;
      v22 = (unsigned int)(v20 - 65) < 0x1A
         || (v20 & 0x80u) != 0
         || v20 == 95
         || (unsigned int)(v20 - 48) < 0xA
         || (unsigned int)(v20 - 97) < 0x1A;
      if ( v18 == v13 )
      {
        if ( !v22 )
        {
          v26 = 1;
          v18 = v13;
          return v26 | (v18 == v13);
        }
      }
      else if ( v18 )
      {
        v23 = *(unsigned __int8 *)(v12 + v18);
        v24 = *(unsigned __int8 *)(v6 + result);
        if ( (unsigned int)(v23 - 65) < 0x1A )
          v23 += 32;
        if ( v21 < 0x1A )
          v24 = v20 + 32;
        if ( v24 == v23 )
        {
          ++v18;
LABEL_38:
          v19 = v22;
          goto LABEL_39;
        }
      }
      v18 = 0;
      if ( !v19 )
      {
        v25 = *(unsigned __int8 *)v12;
        if ( v21 < 0x1A )
          v20 += 32;
        if ( (unsigned int)(v25 - 65) < 0x1A )
          v25 += 32;
        v18 = v20 == v25;
      }
      goto LABEL_38;
    }
    result += 2;
LABEL_39:
    ++result;
  }
  while ( result < v7 );
  v26 = 0;
  return v26 | (v18 == v13);
}


/* ===== sub_2B684 @ 0x2b684 size=1980 ===== */
int __fastcall sub_2B684(
        int a1,
        int a2,
        int (__fastcall *a3)(int, int, int, int, float *),
        int a4,
        int a5,
        int a6,
        int a7,
        float *a8)
{
  int v9; // r6
  int *v10; // r0
  int v11; // r8
  float v12; // r5
  float v13; // r0
  float v14; // s2
  float v15; // s16
  float v16; // s0
  float v17; // s28
  float v18; // s2
  float v19; // s30
  bool v20; // zf
  float v21; // s26
  int v22; // r10
  float *v23; // r0
  float v24; // s17
  _BOOL4 v25; // r9
  int v26; // r0
  float v27; // s0
  int v28; // r2
  float v29; // s2
  float v30; // s2
  float v31; // s4
  int v32; // r7
  int v33; // s24
  float v34; // s26
  float v35; // s28
  int v36; // r1
  float v37; // s8
  float v38; // s4
  float v39; // s0
  float v40; // r0
  int v41; // r6
  int result; // r0
  int v43; // r7
  float v44; // r0
  float v45; // s2
  int v46; // r6
  int v47; // r5
  bool v48; // zf
  int v49; // r5
  int v50; // r0
  bool v51; // zf
  int v52; // r6
  int v53; // r0
  float v54; // s22
  int v55; // r1
  float v56; // r3
  float v57; // s2
  float v58; // r1
  int v59; // r0
  float v60; // s30
  float v61; // s4
  int v62; // r0
  float v63; // s17
  int v64; // r5
  int v65; // r0
  float v66; // s2
  float v69[3]; // [sp+10h] [bp-78h] BYREF
  float v70; // [sp+1Ch] [bp-6Ch]
  float v71; // [sp+20h] [bp-68h] BYREF
  float v72; // [sp+24h] [bp-64h] BYREF

  v9 = a2;
  v10 = &dword_49584[4 * a1];
  v11 = v10[22];
  __dmb(0xBu);
  v12 = *((float *)v10 + 23);
  __dmb(0xBu);
  v13 = *((float *)v10 + 24);
  v14 = 1.0;
  v15 = 1.0;
  __dmb(0xBu);
  if ( v13 <= 2.0 )
    v14 = v13;
  if ( v13 >= 0.5 )
    v15 = v14;
  if ( a8 )
  {
    v16 = *a8;
    v17 = a8[1];
    if ( v17 > *a8 )
    {
      v18 = a8[2];
      v19 = a8[3];
      if ( v19 > v18 )
        goto LABEL_8;
    }
  }
  v20 = a6 == 0;
  v21 = 0.0;
  if ( a6 )
    a2 = 123856;
  v22 = 0;
  if ( a6 )
  {
    a2 = *(_DWORD *)(a2 + 178036);
    v20 = a2 == 0;
  }
  if ( v20
    || (v23 = (float *)((int (__fastcall *)(int))a2)(a6)) == 0
    || (v16 = *v23, (*(_DWORD *)v23 & 0x7FFFFFFFu) > 0x7F7FFFFF)
    || (v18 = v23[1], (LODWORD(v18) & 0x7FFFFFFFu) > 0x7F7FFFFF) )
  {
    v19 = 0.0;
    v17 = 0.0;
    v24 = 0.0;
    goto LABEL_20;
  }
  v19 = 0.0;
  v17 = 0.0;
  v24 = 0.0;
  if ( (unsigned int)(*(_DWORD *)(a6 + 24) - 1) <= 0x7FFFFE
    || ((*(_DWORD *)(a6 + 24) & 0x7FFFFFFFu) - 0x800000) >> 24 <= 0x7E && *(int *)(a6 + 24) >= 0 )
  {
    v37 = 9.0;
    v17 = v16 + *(float *)(a6 + 24);
    if ( *(float *)(a6 + 28) > 0.0 )
      v37 = *(float *)(a6 + 28);
    v19 = v18 + v37;
LABEL_8:
    if ( (float)(v17 - v16) < 40.0 )
    {
      if ( a1 )
        v16 = v17 + -81.0;
      else
        v17 = v16 + 81.0;
    }
    v22 = 1;
    v21 = v18;
    v24 = v16;
    if ( (float)(v19 - v18) < 9.0 )
      v19 = v18 + 9.0;
  }
LABEL_20:
  v25 = 0;
  v72 = 0.0;
  v71 = 0.0;
  v26 = sub_2EA20(&v72, &v71);
  v27 = v72;
  if ( v26 )
  {
    v28 = v11;
    if ( v72 > 0.0 )
      v25 = v71 > 0.0;
  }
  else
  {
    v28 = v11;
  }
  if ( !((v9 == 0) | v22 ^ 1) )
  {
    if ( a1 )
    {
      if ( !v25 )
        goto LABEL_36;
    }
    else
    {
      flt_AB430 = v21;
      byte_497A8 = 1;
      flt_AB42C = (float)(v21 + v19) * 0.5;
      flt_AB428 = (float)(v17 + v24) * 0.5;
      if ( !v25 )
        goto LABEL_36;
    }
    v29 = v17;
    if ( !a1 )
      v29 = v24;
    v30 = v29 / v72;
    dword_496B8 = LODWORD(v72);
    dword_496BC = LODWORD(v71);
    if ( v30 >= 0.0 && v30 <= 1.0 )
    {
      v31 = v21 / v71;
      if ( (float)(v21 / v71) >= 0.0 && v31 <= 1.0 )
      {
        *(float *)&dword_496A8[2 * a1] = v30;
        *(float *)&dword_496A8[2 * a1 + 1] = v31;
      }
    }
  }
LABEL_36:
  v32 = 0;
  *(float *)&v33 = v12;
  if ( a8 )
  {
    if ( fabsf(*(float *)&v28) <= 1.0 && v15 >= 0.5 && v15 <= 2.0 )
      v32 = *(float *)&v28 != 0.0 || v12 != 0.0 || v15 < 0.999 || v15 > 1.001;
    if ( v22 )
    {
LABEL_42:
      v34 = (float)(v21 + v19) * 0.5;
      v35 = (float)(v17 + v24) * 0.5;
      v36 = v9 | a1;
      if ( v9 | a1 )
        goto LABEL_58;
      goto LABEL_53;
    }
  }
  else if ( v22 )
  {
    goto LABEL_42;
  }
  if ( a8 )
  {
    v35 = (float)(*a8 + a8[1]) * 0.5;
    v34 = (float)(a8[2] + a8[3]) * 0.5;
    v36 = v9 | a1;
    if ( v9 | a1 )
      goto LABEL_58;
  }
  else
  {
    v35 = 0.0;
    v34 = 0.0;
    v36 = v9 | a1;
    if ( v9 | a1 )
      goto LABEL_58;
  }
LABEL_53:
  if ( byte_497A8 )
  {
    v36 = (int)&flt_AB428;
    v34 = flt_AB42C;
    v35 = flt_AB428;
    if ( (v32 & v25) == 1 && (float)(flt_AB430 / v71) < 0.25 && (float)((float)(flt_AB430 / v71) + v12) > 0.5 )
      *(float *)&v33 = v12 + (float)((float)(v15 * -20.0) / v71);
  }
LABEL_58:
  if ( (v22 & v32 & v25) == 1 )
  {
    v38 = *(float *)&v33 + (float)(v34 / v71);
    v39 = (float)(v35 / v27) + *(float *)&v28;
    v36 = v38 > 1.1;
    if ( (v38 < -0.15) | v36 )
      v32 = 0;
    if ( v39 > 1.25 )
      v32 = 0;
    if ( v39 < -0.25 )
      v32 = 0;
  }
  v40 = *(float *)&dword_49680;
  __dmb(0xBu);
  if ( v40 >= 0.5 )
  {
    v28 = dword_495FC;
    __dmb(0xBu);
    v43 = dword_49600;
    __dmb(0xBu);
    v44 = *(float *)&dword_49604;
    v45 = 1.0;
    v15 = 1.0;
    __dmb(0xBu);
    v46 = 0;
    v47 = 0;
    if ( v44 <= 2.0 )
      v45 = v44;
    if ( v44 >= 0.5 )
      v15 = v45;
    v48 = a5 == 0;
    if ( a5 )
    {
      v36 = (int)off_49A18;
      v48 = off_49A18 == 0;
    }
    if ( !v48 )
    {
      v49 = v28;
      v50 = ((int (__fastcall *)(int))v36)(a5);
      v28 = v49;
      v47 = v50;
    }
    v51 = a5 == 0;
    if ( a5 )
    {
      v36 = (int)off_49A1C;
      v51 = off_49A1C == 0;
    }
    if ( !v51 )
    {
      v52 = v28;
      v53 = ((int (__fastcall *)(int))v36)(a5);
      v28 = v52;
      v46 = v53;
    }
    v33 = v43;
    v32 = 0;
    v54 = *(float *)&v28;
    v55 = dword_728F4;
    __dmb(0xBu);
    v56 = *(float *)&dword_728F8;
    __dmb(0xBu);
    v57 = *(float *)&v55;
    v58 = *(float *)&dword_728FC;
    __dmb(0xBu);
    v59 = dword_72900;
    __dmb(0xBu);
    v60 = v56 - v57;
    v61 = *(float *)&v59;
    v62 = 0;
    if ( v47 > 64 )
      v60 = (float)(unsigned int)v47;
    v63 = v61 - v58;
    if ( v46 > 64 )
      v63 = (float)(unsigned int)v46;
    if ( v60 > 64.0 )
      v62 = 1;
    if ( (v25 & v62) == 1 && v63 > 64.0 )
    {
      v64 = v28;
      if ( sub_28A54(a5, (int (*)(void))v69) && fabsf(v54) <= 1.0 )
      {
        v28 = v64;
        if ( fabsf(*(float *)&v33) <= 1.0 )
        {
          v65 = 0;
          v66 = (float)(v69[2] + v70) * 0.5;
          v35 = (float)((float)(v72 * (float)((float)(v69[0] + v69[1]) * 0.5)) / v60) - (float)(v54 * v72);
          if ( v15 > 1.0 )
            v66 = v70;
          if ( v15 != 1.0 )
            v65 = 1;
          v32 = (v54 != 0.0 || *(float *)&v33 != 0.0) | v65;
          v34 = (float)((float)(v71 * v66) / v63) - (float)(*(float *)&v33 * v71);
        }
      }
      else
      {
        v28 = v64;
      }
    }
  }
  if ( !v32 )
    return a3(a4, a5, a6, a7, a8);
  v41 = sub_2DEA4(SLODWORD(v35), SLODWORD(v34), v28, v33, v15);
  result = a3(a4, a5, a6, a7, a8);
  if ( v41 )
    return sub_2F40C(result);
  return result;
}


/* ===== sub_2BE90 @ 0x2be90 size=2068 ===== */
int __fastcall sub_2BE90(int a1)
{
  float v2; // s16
  _BOOL4 v3; // r8
  float v4; // s18
  float v5; // r1
  float v6; // s4
  int v7; // r0
  _BOOL4 v8; // r2
  _BOOL4 v9; // r3
  bool v10; // zf
  int v11; // r2
  int v12; // r10
  int v13; // r0
  int v14; // r0
  int v15; // r0
  bool v16; // zf
  bool v17; // zf
  bool v18; // zf
  float v19; // s20
  float v20; // s22
  bool v21; // zf
  int v22; // r0
  float v23; // s0
  int result; // r0
  int v25; // r0
  int v26; // r0
  int (__fastcall *v27)(int); // r1
  int v28; // r7
  int v29; // r6
  int v30; // r5
  unsigned int v31; // r4
  int v32; // r0
  bool v33; // zf
  _DWORD *v35; // r0
  _DWORD *v36; // r0
  size_t v37; // r2
  const char *v38; // r1
  int v39; // r0
  int v40; // r10
  int v41; // r8
  int v42; // r7
  int v43; // r4
  bool v44; // zf
  bool v45; // zf
  int v46; // r1
  float v47; // r2
  float v48; // s0
  float v49; // r1
  float v50; // r0
  float v51; // s26
  float v52; // s24
  float v53; // s22
  int v54; // r4
  float v55; // s20
  float *v56; // r0
  float v57; // s0
  float v58; // s2
  float v59; // s4
  int v60; // r10
  float *v61; // r0
  float v62; // s0
  float v63; // s2
  float v64; // s4
  float v65; // s6
  int v66; // s8
  float v67; // s0
  float v68; // s6
  int v69; // [sp+4h] [bp-5Ch]
  float v70; // [sp+8h] [bp-58h] BYREF
  float v71; // [sp+Ch] [bp-54h] BYREF

  if ( !dword_97148 )
  {
    v13 = dword_49580;
    __dmb(0xBu);
    if ( v13 )
      goto LABEL_47;
  }
  v2 = 0.0;
  v3 = 1;
  v4 = 0.0;
  v5 = *(float *)&dword_495FC;
  __dmb(0xBu);
  v6 = *(float *)&dword_49600;
  __dmb(0xBu);
  v7 = 0;
  v8 = fabsf(v6) <= 1.0;
  v9 = fabsf(v5) <= 1.0;
  v10 = !v9 || !v8;
  if ( v9 && v8 )
    v2 = v6;
  v11 = 0;
  if ( !v10 )
    v4 = v5;
  if ( v2 != 0.0 )
    v11 = 1;
  if ( v4 != 0.0 )
    v7 = 1;
  v12 = v7 | v11;
  if ( (dword_498A0 & 3) == 3 && v4 == flt_49728 )
  {
    v3 = (++dword_AB43C & 0x1F) == 0;
    if ( v12 )
      goto LABEL_18;
LABEL_17:
    if ( (dword_497D4 | dword_497EC | dword_49804 | dword_4981C | dword_49834 | dword_4984C | dword_49864 | dword_4987C) == 0
      && !v3 )
    {
      goto LABEL_47;
    }
    goto LABEL_18;
  }
  if ( !v12 )
    goto LABEL_17;
LABEL_18:
  if ( !sub_2EA20(&v71, &v70) )
    goto LABEL_47;
  v14 = off_49B40 ? off_49B40(a1) : 0;
  v15 = sub_2CA0C(v14);
  if ( !v15 )
    goto LABEL_47;
  if ( v12 || dword_497D4 )
    goto LABEL_36;
  v16 = dword_497EC == 0;
  if ( !dword_497EC )
    v16 = dword_49804 == 0;
  if ( !v16 )
    goto LABEL_36;
  v17 = dword_4981C == 0;
  if ( !dword_4981C )
    v17 = dword_49834 == 0;
  if ( !v17 )
    goto LABEL_36;
  v18 = dword_4984C == 0;
  if ( !dword_4984C )
    v18 = dword_49864 == 0;
  if ( !v18 || dword_4987C )
LABEL_36:
    sub_13B5C(v15, v4 * v71, v2 * v70, v12);
  v19 = v71;
  if ( v3 )
  {
    v20 = v70;
  }
  else
  {
    v20 = v70;
    if ( v71 == flt_AB440 )
      goto LABEL_47;
  }
  if ( v20 <= 32.0 )
    goto LABEL_45;
  v21 = off_49B40 == 0;
  if ( off_49B40 )
    v21 = off_49B44 == 0;
  if ( v21 )
    goto LABEL_45;
  v26 = off_49B40(a1);
  if ( !v26 )
    goto LABEL_45;
  v28 = v26;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  do
  {
    if ( !v29
      && (v35 = *(_DWORD **)(v28 + 12)) != 0
      && (v27 = (int (__fastcall *)(int))*(v35 - 3), v27 == (int (__fastcall *)(int))&byte_9[2])
      && !memcmp(v35, "hotbar_grid", 0xBu) )
    {
      v32 = v30;
      v29 = v28;
    }
    else if ( v30 )
    {
      v32 = v30;
    }
    else
    {
      v36 = *(_DWORD **)(v28 + 12);
      v30 = 0;
      if ( !v36 )
        goto LABEL_64;
      v27 = (int (__fastcall *)(int))*(v36 - 3);
      if ( v27 == (int (__fastcall *)(int))&byte_9[5] )
      {
        v38 = "desktop_hotbar";
        v37 = 14;
      }
      else
      {
        if ( v27 != (int (__fastcall *)(int))&byte_9[4] )
          goto LABEL_64;
        v37 = 13;
        v38 = "pocket_hotbar";
      }
      v10 = memcmp(v36, v38, v37) == 0;
      v32 = v28;
      if ( !v10 )
        goto LABEL_64;
    }
    v33 = v29 == 0;
    if ( v29 )
      v33 = v32 == 0;
    if ( !v33 )
    {
      v27 = (int (__fastcall *)(int))(&dword_0 + 1);
      v40 = 1;
      v69 = 1;
      v30 = v32;
LABEL_87:
      v41 = 0;
      v42 = 0;
      v43 = dword_94A14;
      __dmb(0xBu);
      v44 = v43 == 0;
      if ( v43 )
      {
        v27 = off_49A18;
        v44 = off_49A18 == 0;
      }
      if ( !v44 )
        v42 = v27(v43);
      v45 = v43 == 0;
      if ( v43 )
      {
        v27 = off_49A1C;
        v45 = off_49A1C == 0;
      }
      if ( !v45 )
        v41 = v27(v43);
      v46 = dword_728F4;
      __dmb(0xBu);
      v47 = *(float *)&dword_728F8;
      __dmb(0xBu);
      v48 = *(float *)&v46;
      v49 = *(float *)&dword_728FC;
      __dmb(0xBu);
      v50 = *(float *)&dword_72900;
      __dmb(0xBu);
      v51 = v47 - v48;
      v52 = v50 - v49;
      if ( v42 > 64 )
        v51 = (float)(unsigned int)v42;
      if ( v41 > 64 )
        v52 = (float)(unsigned int)v41;
      if ( v51 > 64.0 )
      {
        v53 = v52 / v20;
        v54 = dword_498A0;
        __dmb(0xBu);
        v55 = v51 / v19;
        if ( v40
          && (v56 = (float *)off_49B44(v29)) != 0
          && (v57 = *v56, (*(_DWORD *)v56 & 0x7FFFFFFFu) <= 0x7F7FFFFF)
          && (v58 = v56[1], (LODWORD(v58) & 0x7FFFFFFFu) <= 0x7F7FFFFF)
          && (v59 = *(float *)(v29 + 24), (LODWORD(v59) & 0x7FFFFFFFu) <= 0x7F7FFFFF)
          && (v68 = *(float *)(v29 + 28), (LODWORD(v68) & 0x7FFFFFFFu) <= 0x7F7FFFFF)
          && v59 > 40.0 )
        {
          v60 = v69;
          if ( v68 > 8.0 )
          {
            __dmb(0xBu);
            v54 |= 1u;
            *(float *)&dword_72914 = v55 * v57;
            __dmb(0xBu);
            *(float *)&dword_72918 = v55 * (float)(v57 + v59);
            __dmb(0xBu);
            *(float *)&dword_7291C = v53 * v58;
            __dmb(0xBu);
            *(float *)&dword_72920 = v53 * (float)(v58 + v68);
          }
        }
        else
        {
          v60 = v69;
        }
        if ( v60 )
        {
          v61 = (float *)off_49B44(v30);
          if ( v61 )
          {
            v62 = *v61;
            if ( (*(_DWORD *)v61 & 0x7FFFFFFFu) <= 0x7F7FFFFF )
            {
              v63 = v61[1];
              if ( (LODWORD(v63) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
              {
                v64 = *(float *)(v30 + 24);
                if ( (LODWORD(v64) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
                {
                  v65 = *(float *)(v30 + 28);
                  if ( (LODWORD(v65) & 0x7FFFFFFFu) <= 0x7F7FFFFF && v64 > 40.0 )
                  {
                    *(float *)&v66 = v55 * v62;
                    v67 = v62 + v64;
                    __dmb(0xBu);
                    v54 |= 2u;
                    dword_72924 = v66;
                    __dmb(0xBu);
                    *(float *)&dword_72928 = v55 * v67;
                    __dmb(0xBu);
                    *(float *)&dword_7292C = v53 * v63;
                    __dmb(0xBu);
                    *(float *)&dword_72930 = v53 * (float)(v63 + v65);
                    *(float *)&dword_72904 = *(float *)&v66 - (float)(v4 * v51);
                    *(float *)&dword_72908 = (float)(v55 * v67) - (float)(v4 * v51);
                    *(float *)&dword_7290C = (float)(v53 * v63) - (float)(v2 * v52);
                    *(float *)&dword_72910 = *(float *)&dword_72930 - (float)(v2 * v52);
                  }
                }
              }
            }
          }
        }
        __dmb(0xBu);
        dword_498A0 = v54;
      }
      goto LABEL_45;
    }
    v30 = v32;
LABEL_64:
    v28 = *(_DWORD *)(v28 + 84);
    if ( !v28 )
      break;
  }
  while ( v31++ < 0xB );
  v39 = v30;
  if ( v30 )
    v39 = 1;
  v69 = v39;
  v40 = v29;
  if ( v29 )
    v40 = 1;
  if ( v29 | v30 )
    goto LABEL_87;
LABEL_45:
  if ( (dword_498A0 & 3) == 3 )
  {
    flt_4972C = v2;
    flt_AB440 = v71;
    flt_AB444 = v70;
    flt_49728 = v4;
  }
LABEL_47:
  v22 = dword_49604;
  __dmb(0xBu);
  v23 = *(float *)&v22;
  result = 0;
  if ( v23 != 1.0 && v23 >= 0.5 && v23 <= 2.0 )
  {
    if ( off_49B40 )
      result = off_49B40(a1);
    v25 = sub_2CA0C(result);
    return sub_2C744(v25);
  }
  return result;
}


/* ===== sub_2C744 @ 0x2c744 size=652 ===== */
int __fastcall sub_2C744(int a1)
{
  float v2; // r0
  float v3; // s16
  float v4; // s0
  int result; // r0
  float *v6; // r0
  float v7; // s22
  float *v8; // r1
  bool v9; // cc
  float v10; // s24
  float v11; // s26
  float v12; // s28
  float *v13; // r6
  int v14; // r5
  float v15; // s22
  float v16; // s26
  float v17; // s24
  float v18; // s28
  float v19; // s8
  float v20; // s4
  float v21; // s10
  float v22; // s0
  int v23; // r0
  float v24; // s2
  float v25[3]; // [sp+0h] [bp-68h] BYREF
  float v26; // [sp+Ch] [bp-5Ch]
  float v27; // [sp+10h] [bp-58h] BYREF
  float v28; // [sp+14h] [bp-54h] BYREF
  float v29; // [sp+18h] [bp-50h] BYREF
  float v30; // [sp+1Ch] [bp-4Ch] BYREF

  v2 = *(float *)&dword_49604;
  __dmb(0xBu);
  v3 = 1.0;
  v4 = 1.0;
  if ( v2 <= 2.0 )
    v4 = v2;
  if ( v2 >= 0.5 )
    v3 = v4;
  if ( v3 == 1.0 )
  {
    byte_AB448 = 0;
    return 0;
  }
  else
  {
    result = 0;
    if ( a1 )
    {
      if ( sub_2EA20(&v30, &v29)
        && (dword_97148 || (v23 = dword_49580, __dmb(0xBu), !v23))
        && (v6 = (float *)off_49B44(a1)) != 0 )
      {
        v7 = *v6;
        v8 = v6;
        v9 = (*(_DWORD *)v6 & 0x7FFFFFFFu) <= 0x7F7FFFFF;
        result = 0;
        if ( v9 )
        {
          v10 = v8[1];
          if ( (LODWORD(v10) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
          {
            v11 = *(float *)(a1 + 24);
            if ( (LODWORD(v11) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
            {
              v12 = *(float *)(a1 + 28);
              if ( (LODWORD(v12) & 0x7FFFFFFFu) <= 0x7F7FFFFF )
              {
                v13 = v8;
                v14 = dword_94A14;
                __dmb(0xBu);
                sub_27A6C(v14, &v28, &v27);
                v15 = v7 + (float)(v11 * 0.5);
                v16 = v28;
                v17 = v10 + v12;
                if ( v28 > 64.0 )
                {
                  v18 = v27;
                  if ( sub_28A54(v14, (int (*)(void))v25) )
                  {
                    v24 = (float)(v25[2] + v26) * 0.5;
                    if ( v3 > 1.0 )
                      v24 = v26;
                    v15 = (float)(v30 * (float)((float)(v25[0] + v25[1]) * 0.5)) / v16;
                    v17 = (float)(v29 * v24) / v18;
                  }
                }
                v19 = v13[1];
                dword_AB450 = LODWORD(v17);
                dword_AB454 = LODWORD(v3);
                dword_AB44C = LODWORD(v15);
                v20 = *v13 + *(float *)(a1 + 24);
                v21 = *v13 + -6.0;
                v22 = (float)(v19 + *(float *)(a1 + 28)) + 18.0;
                byte_AB448 = 1;
                flt_AB45C = v19 + -8.0;
                flt_AB458 = v21;
                flt_AB464 = v22;
                flt_AB460 = v20 + 8.0;
                return 1;
              }
            }
          }
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


/* ===== sub_2CA0C @ 0x2ca0c size=488 ===== */
int __fastcall sub_2CA0C(int a1)
{
  int result; // r0
  int v2; // r4
  int v3; // r10
  int v4; // r3
  int v5; // r7
  int v6; // r12
  unsigned int v7; // r6
  __int64 v8; // kr00_8
  int v9; // r9
  int v10; // r2
  const void *v11; // r0
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // r0
  int *v18; // r0
  int v19; // [sp+0h] [bp-30h]
  int v20; // [sp+4h] [bp-2Ch]
  int v21; // [sp+8h] [bp-28h]

  if ( !a1 )
    return 0;
  v2 = a1;
  if ( (unsigned int)++dword_AB468 <= 0xFA0 )
  {
    v3 = qword_49880;
  }
  else
  {
    v3 = 0;
    dword_AB468 = 0;
    qword_49880 = 0;
    *(_QWORD *)&dword_49888 = 0;
    qword_49890 = 0;
    *(_QWORD *)&dword_49898 = 0;
  }
  v4 = HIDWORD(qword_49880);
  v5 = dword_49888;
  v6 = dword_4988C;
  v7 = 0;
  v8 = qword_49890;
  v9 = dword_49898;
  v10 = dword_4989C;
  v21 = dword_4989C;
  v19 = HIDWORD(qword_49880);
  v20 = dword_4988C;
  while ( 1 )
  {
    v11 = *(const void **)(v2 + 12);
    v12 = v2 == v3;
    if ( v2 != v3 )
      v12 = v2 == v4;
    if ( v12 )
      break;
    v13 = v2 == v5;
    if ( v2 != v5 )
      v13 = v2 == v6;
    if ( v13 )
      break;
    v14 = v2 == (_DWORD)v8;
    if ( v2 != (_DWORD)v8 )
      v14 = v2 == HIDWORD(v8);
    if ( v14 )
      break;
    v15 = v2 == v9;
    if ( v2 != v9 )
      v15 = v2 == v10;
    if ( v15 )
      break;
    if ( v11 )
    {
      if ( *((_DWORD *)v11 - 3) == 8 )
      {
        v16 = memcmp(v11, "exp_rend", 8u);
        v10 = v21;
        v4 = v19;
        v6 = v20;
        if ( !v16 )
        {
          v18 = (int *)&qword_49880;
          if ( !v3 )
            goto LABEL_47;
          if ( v19 )
          {
            if ( v5 )
            {
              if ( v20 )
              {
                if ( (_DWORD)v8 )
                {
                  if ( HIDWORD(v8) )
                  {
                    if ( v9 )
                    {
                      if ( !v21 )
                      {
                        v18 = &dword_4989C;
                        goto LABEL_47;
                      }
                      return v2;
                    }
                    v18 = &dword_49898;
                  }
                  else
                  {
                    v18 = (int *)&qword_49890 + 1;
                  }
                }
                else
                {
                  v18 = (int *)&qword_49890;
                }
              }
              else
              {
                v18 = &dword_4988C;
              }
            }
            else
            {
              v18 = &dword_49888;
            }
          }
          else
          {
            v18 = (int *)&qword_49880 + 1;
          }
LABEL_47:
          *v18 = v2;
          return v2;
        }
      }
    }
    v2 = *(_DWORD *)(v2 + 84);
    result = 0;
    if ( v2 )
    {
      if ( v7++ < 0x17 )
        continue;
    }
    return result;
  }
  if ( !v11 || *((_DWORD *)v11 - 3) != 8 )
    return 0;
  v12 = memcmp(v11, "exp_rend", 8u) == 0;
  result = v2;
  if ( !v12 )
    return 0;
  return result;
}


/* ===== sub_2CC14 @ 0x2cc14 size=192 ===== */
int __fastcall sub_2CC14(int a1, int (*a2)(void))
{
  bool v2; // zf
  __int16 v3; // r4
  bool v4; // zf
  int v6; // r0
  _DWORD v7[4]; // [sp+0h] [bp-38h] BYREF
  char v8[32]; // [sp+10h] [bp-28h] BYREF

  v2 = a1 == 0;
  v3 = -1;
  if ( a1 )
  {
    a2 = (int (*)(void))off_49CB0;
    v2 = off_49CB0 == 0;
  }
  if ( !v2 )
  {
    v4 = off_49CB4 == 0;
    if ( off_49CB4 )
      v4 = off_49CB8 == 0;
    if ( !v4 )
    {
      if ( a2() )
      {
        v6 = off_49CB4();
        if ( v6 )
        {
          strcpy(v8, "button.destroy_or_attack");
          v7[3] = 1;
          v7[0] = v8;
          v7[1] = 24;
          v7[2] = 24;
          return (__int16)off_49CB8(v6, v7);
        }
      }
    }
  }
  return v3;
}


/* ===== sub_2CCEC @ 0x2ccec size=468 ===== */
int __fastcall sub_2CCEC(unsigned int a1, unsigned int a2)
{
  int v2; // r4
  unsigned int v6; // r5
  unsigned int v7; // r7
  unsigned int v8; // r0
  bool v9; // cc
  bool v10; // zf
  unsigned int v11; // r5
  unsigned int v12; // r7
  unsigned int v13; // r0
  bool v14; // cc
  unsigned int v15; // r0
  unsigned int *v16; // r2
  int v17; // r1
  int v18; // [sp+0h] [bp-18h] BYREF
  char v19; // [sp+7h] [bp-11h] BYREF

  v2 = 0;
  if ( (a1 & 3) == 0 )
  {
    if ( sub_28F24(a1, 4u) )
    {
      v6 = *(_DWORD *)a1;
      if ( v6 >= 0x1000 && (v6 & 3) == 0 )
      {
        if ( sub_28F24(v6 - 12, 0xDu) )
        {
          v7 = *(_DWORD *)(v6 - 12);
          if ( v7 <= 0x100 )
          {
            v8 = *(_DWORD *)(v6 - 8);
            v9 = v8 > 0x100;
            if ( v8 <= 0x100 )
              v9 = v7 > v8;
            if ( !v9 && sub_28F24(v6, v7 + 1) )
            {
              v10 = v7 == 19;
              if ( v7 == 19 )
                v10 = *(_BYTE *)(v6 + 19) == 0;
              if ( v10 && !(memcmp((const void *)v6, "ui/chat_screen.json", 0x13u) | a2 & 3) )
              {
                if ( off_499B4 )
                {
                  if ( sub_28F24(a2, 4u) )
                  {
                    v11 = *(_DWORD *)a2;
                    if ( *(_DWORD *)a2 >= 0x1000u && (v11 & 3) == 0 )
                    {
                      if ( sub_28F24(v11 - 12, 0xDu) )
                      {
                        v12 = *(_DWORD *)(v11 - 12);
                        if ( v12 <= 0x1000000 )
                        {
                          v13 = *(_DWORD *)(v11 - 8);
                          v14 = v13 > 0x1000000;
                          if ( v13 <= 0x1000000 )
                            v14 = v12 > v13;
                          if ( !v14 && sub_28F24(v11, v12 + 1) && !*(_BYTE *)(v11 + v12) )
                          {
                            v19 = 0;
                            off_499B4(&v18, aNamespaceChatD, &v19);
                            v15 = *(_DWORD *)a2;
                            *(_DWORD *)a2 = v18;
                            if ( v15 != dword_49BE0 + 12 )
                            {
                              v16 = (unsigned int *)(v15 - 4);
                              __dmb(0xBu);
                              do
                                v17 = __ldrex(v16);
                              while ( __strex(v17 - 1, v16) );
                              __dmb(0xBu);
                              if ( v17 <= 0 )
                                off_499B0(v15 - 12, &v19);
                            }
                            return 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}


/* ===== sub_2CED8 @ 0x2ced8 size=260 ===== */
bool __fastcall sub_2CED8(unsigned int a1, int a2, unsigned int a3)
{
  _BOOL4 result; // r0
  int v7; // r0
  unsigned int v8; // r5
  unsigned int v9; // r5
  unsigned int v10; // r1

  result = 0;
  if ( a1 && a3 <= 4 && a1 >= 0x10000 && (a1 & 3) == 0 )
  {
    if ( !sub_28F24(a1, 0x1Cu) )
      return 0;
    v7 = *(_DWORD *)(a1 + 16);
    if ( v7 )
    {
      if ( !sub_2CED8(v7, a2, a3 + 1) )
        return 0;
    }
    v8 = *(_DWORD *)(a1 + 4);
    if ( !v8 )
      return 0;
    result = 0;
    if ( v8 >= 0x10000 && (v8 & 3) == 0 )
    {
      if ( !sub_28F24(v8, 4u) )
        return 0;
      v9 = *(_DWORD *)v8;
      result = 0;
      if ( v9 >= 0x10000 && (v9 & 3) == 0 )
      {
        if ( sub_28F24(v9, a2 + 4) )
        {
          v10 = *(_DWORD *)(v9 + a2);
          result = 0;
          if ( v10 >= 0x10000 )
            return sub_28F24(v10 & 0xFFFFFFFE, 4u) != 0;
          return result;
        }
        return 0;
      }
    }
  }
  return result;
}


/* ===== sub_2CFDC @ 0x2cfdc size=64 ===== */
int __fastcall sub_2CFDC(int **a1, int *a2, int a3)
{
  int *v4; // r1

  switch ( a3 )
  {
    case 0:
      v4 = 0;
      goto LABEL_8;
    case 2:
      v4 = (int *)*a2;
LABEL_8:
      *a1 = v4;
      return 0;
    case 1:
      *a1 = a2;
      break;
  }
  return 0;
}


/* ===== sub_2D01C @ 0x2d01c size=200 ===== */
int __fastcall sub_2D01C(_DWORD *a1)
{
  unsigned int *v1; // r4
  unsigned int v3; // r5
  unsigned int v4; // r6
  unsigned int v5; // r0
  bool v6; // cc
  int v7; // r0
  bool v8; // zf
  int v9; // r0

  v1 = (unsigned int *)(*a1 + 456);
  if ( ((*(_BYTE *)a1 - 56) & 3) != 0 )
    return 0;
  if ( !sub_28F24(*a1 + 456, 4u) )
    return 0;
  v3 = *v1;
  if ( *v1 < 0x1000 )
    return 0;
  if ( (v3 & 3) != 0 )
    return 0;
  if ( !sub_28F24(v3 - 12, 0xDu) )
    return 0;
  v4 = *(_DWORD *)(v3 - 12);
  if ( v4 > 0x1000 )
    return 0;
  v5 = *(_DWORD *)(v3 - 8);
  v6 = v5 > 0x1000;
  if ( v5 <= 0x1000 )
    v6 = v4 > v5;
  if ( v6 )
    return 0;
  v7 = sub_28F24(v3, v4 + 1);
  v8 = v7 == 0;
  if ( v7 )
    v8 = v4 == 0;
  if ( v8 )
    return 0;
  if ( *(_BYTE *)(v3 + v4) )
    return 0;
  v9 = off_49C74();
  if ( !v9 )
    return 0;
  off_49C78(v9, v1);
  return 0;
}


/* ===== sub_2D0EC @ 0x2d0ec size=164 ===== */
void sub_2D0EC()
{
  int v0; // r1

  v0 = dword_BCD80;
  if ( dword_BCD80 )
  {
    if ( dword_BCD84 )
    {
      if ( off_49C94() )
      {
        if ( off_49C9C )
          off_49C9C(dword_BCD80, 0);
        return;
      }
      dword_BCD84 = 0;
      v0 = dword_BCD80;
    }
    if ( !off_49C98(v0) )
      dword_BCD80 = 0;
  }
}


/* ===== sub_2D1B4 @ 0x2d1b4 size=472 ===== */
int __fastcall sub_2D1B4(int a1, float *a2, float *dest, unsigned int a4, int a5, _DWORD *a6)
{
  bool v6; // zf
  float *v8; // r4
  unsigned int v9; // r6
  int v10; // lr
  int v11; // r2
  unsigned int v12; // r4
  _WORD *v13; // r5
  float v14; // s10
  float *v15; // r1
  int v16; // r2
  unsigned int v17; // r0
  _WORD *v18; // r6
  float v19; // s10
  float v20; // s12

  if ( a5 >= 1 && a6 )
    *a6 = a5;
  if ( a4 > 0x4000 || !a2 )
    return 0;
  v6 = dest == 0;
  if ( dest )
    v6 = a4 == 0;
  if ( v6 || (unsigned int)(a5 - 17) < 0xFFFFFFF0 )
    return 0;
  if ( dest != a2 )
  {
    v8 = a2;
    v9 = a4;
    j_memcpy(dest, a2, 4 * a4 * a5);
    a2 = v8;
    a4 = v9;
  }
  if ( !dword_52110 )
    return 0;
  v10 = dword_52118;
  if ( a5 == 1 )
  {
    v11 = dword_52118;
    v12 = a4;
    do
    {
      v14 = 1.0;
      if ( *a2 <= 1.0 )
      {
        v14 = *a2;
        if ( *a2 < -1.0 )
          v14 = -1.0;
      }
      v13 = (_WORD *)((char *)&unk_5211C + 2 * (unsigned __int16)v11);
      ++a2;
      ++v11;
      --v12;
      *v13 = (int)(float)(v14 * 32767.0);
    }
    while ( v12 );
  }
  else
  {
    v15 = a2 + 1;
    v16 = dword_52118;
    v17 = a4;
    do
    {
      v19 = (float)(*(v15 - 1) + *v15) * 0.5;
      v20 = 1.0;
      if ( v19 <= 1.0 )
      {
        v20 = (float)(*(v15 - 1) + *v15) * 0.5;
        if ( v19 < -1.0 )
          v20 = -1.0;
      }
      v18 = (_WORD *)((char *)&unk_5211C + 2 * (unsigned __int16)v16);
      v15 += a5;
      ++v16;
      --v17;
      *v18 = (int)(float)(v20 * 32767.0);
    }
    while ( v17 );
  }
  __dmb(0xBu);
  dword_52118 = v10 + a4;
  return 0;
}


/* ===== sub_2D3B0 @ 0x2d3b0 size=2104 ===== */
int __fastcall sub_2D3B0(int a1)
{
  int v1; // r4
  bool v2; // zf
  bool v3; // zf
  int v6; // r0
  float v7; // s16
  int v8; // r6
  float v9; // s2
  float v10; // s0
  float *v11; // r0
  float v12; // s4
  float v13; // s12
  float v14; // s2
  float v15; // s6
  float v16; // s0
  void (__fastcall **v17)(int); // r5
  void (__fastcall **v18)(int); // r0
  void (__fastcall **v19)(int); // r0
  int v20; // r6
  int v21; // r0
  bool v22; // zf
  int v23; // r4
  int v24; // r8
  int v25; // r0
  bool v26; // nf
  int v27; // r1
  bool v28; // zf
  int v29; // [sp+8h] [bp-190h] BYREF
  _DWORD v30[3]; // [sp+Ch] [bp-18Ch] BYREF
  unsigned __int8 v31; // [sp+18h] [bp-180h]
  unsigned int v32; // [sp+1Ch] [bp-17Ch]
  int v33; // [sp+20h] [bp-178h]
  int v34; // [sp+24h] [bp-174h]
  int v35; // [sp+28h] [bp-170h]
  int v36; // [sp+2Ch] [bp-16Ch]
  int v37; // [sp+30h] [bp-168h]
  float v38; // [sp+34h] [bp-164h] BYREF
  float v39; // [sp+38h] [bp-160h]
  float v40; // [sp+3Ch] [bp-15Ch]
  float v41; // [sp+40h] [bp-158h]
  float v42; // [sp+44h] [bp-154h]
  float v43; // [sp+48h] [bp-150h]
  float v44; // [sp+4Ch] [bp-14Ch]
  float v45; // [sp+50h] [bp-148h]
  float v46; // [sp+54h] [bp-144h]
  float v47; // [sp+58h] [bp-140h]
  float v48; // [sp+5Ch] [bp-13Ch]
  float v49; // [sp+60h] [bp-138h]
  float v50; // [sp+64h] [bp-134h]
  float v51; // [sp+68h] [bp-130h]
  float v52; // [sp+6Ch] [bp-12Ch]
  float v53; // [sp+70h] [bp-128h]
  _BYTE v54[64]; // [sp+74h] [bp-124h] BYREF
  float v55; // [sp+B4h] [bp-E4h] BYREF
  float v56; // [sp+B8h] [bp-E0h]
  float v57; // [sp+BCh] [bp-DCh]
  float v58; // [sp+C0h] [bp-D8h]
  float v59; // [sp+C4h] [bp-D4h]
  float v60; // [sp+C8h] [bp-D0h]
  float v61; // [sp+CCh] [bp-CCh]
  float v62; // [sp+D0h] [bp-C8h]
  float v63; // [sp+D4h] [bp-C4h]
  float v64; // [sp+D8h] [bp-C0h]
  float v65; // [sp+DCh] [bp-BCh]
  float v66; // [sp+E0h] [bp-B8h]
  float v67; // [sp+E4h] [bp-B4h]
  float v68; // [sp+E8h] [bp-B0h]
  float v69; // [sp+ECh] [bp-ACh]
  float v70; // [sp+F0h] [bp-A8h]
  float v71; // [sp+F4h] [bp-A4h] BYREF
  float v72; // [sp+F8h] [bp-A0h]
  float v73; // [sp+FCh] [bp-9Ch]
  float v74; // [sp+100h] [bp-98h]
  float v75; // [sp+104h] [bp-94h]
  float v76; // [sp+108h] [bp-90h]
  float v77; // [sp+10Ch] [bp-8Ch]
  float v78; // [sp+110h] [bp-88h]
  float v79; // [sp+114h] [bp-84h]
  float v80; // [sp+118h] [bp-80h]
  float v81; // [sp+11Ch] [bp-7Ch]
  float v82; // [sp+120h] [bp-78h]
  float v83; // [sp+124h] [bp-74h]
  float v84; // [sp+128h] [bp-70h]
  float v85; // [sp+12Ch] [bp-6Ch]
  float v86; // [sp+130h] [bp-68h]

  v1 = 0;
  if ( a1 )
  {
    v2 = off_BCE58 == 0;
    if ( off_BCE58 )
      v2 = dword_BCE5C == 0;
    if ( !v2 )
    {
      v3 = dword_BCE60 == 0;
      if ( dword_BCE60 )
        v3 = dword_BCE64 == 0;
      if ( !v3 )
      {
        v6 = off_BCE58();
        if ( v6 )
        {
          if ( dword_BCD88 != v6 )
          {
            dword_BCD94 = 0;
            dword_BCD88 = v6;
            dword_BCD90 = 0;
            dword_BCD8C = 0;
          }
          if ( sub_2DC74(dword_BCE5C, &v71) )
          {
            if ( sub_2DC74(dword_BCE60, &v55) )
            {
              if ( sub_2DC74(dword_BCE64, v54) )
              {
                v7 = 0.0;
                v40 = (float)((float)((float)((float)(v57 * v71) + 0.0) + (float)(v61 * v72)) + (float)(v65 * v73))
                    + (float)(v69 * v74);
                v38 = (float)((float)((float)((float)(v55 * v71) + 0.0) + (float)(v59 * v72)) + (float)(v63 * v73))
                    + (float)(v67 * v74);
                v39 = (float)((float)((float)((float)(v56 * v71) + 0.0) + (float)(v60 * v72)) + (float)(v64 * v73))
                    + (float)(v68 * v74);
                v41 = (float)((float)((float)((float)(v58 * v71) + 0.0) + (float)(v62 * v72)) + (float)(v66 * v73))
                    + (float)(v70 * v74);
                v42 = (float)((float)((float)((float)(v55 * v75) + 0.0) + (float)(v59 * v76)) + (float)(v63 * v77))
                    + (float)(v67 * v78);
                v45 = (float)((float)((float)((float)(v58 * v75) + 0.0) + (float)(v62 * v76)) + (float)(v66 * v77))
                    + (float)(v70 * v78);
                v44 = (float)((float)((float)((float)(v57 * v75) + 0.0) + (float)(v61 * v76)) + (float)(v65 * v77))
                    + (float)(v69 * v78);
                v43 = (float)((float)((float)((float)(v56 * v75) + 0.0) + (float)(v60 * v76)) + (float)(v64 * v77))
                    + (float)(v68 * v78);
                v47 = (float)((float)((float)((float)(v56 * v79) + 0.0) + (float)(v60 * v80)) + (float)(v64 * v81))
                    + (float)(v68 * v82);
                v48 = (float)((float)((float)((float)(v57 * v79) + 0.0) + (float)(v61 * v80)) + (float)(v65 * v81))
                    + (float)(v69 * v82);
                v49 = (float)((float)((float)((float)(v58 * v79) + 0.0) + (float)(v62 * v80)) + (float)(v66 * v81))
                    + (float)(v70 * v82);
                v46 = (float)((float)((float)((float)(v55 * v79) + 0.0) + (float)(v59 * v80)) + (float)(v63 * v81))
                    + (float)(v67 * v82);
                v51 = (float)((float)((float)((float)(v56 * v83) + 0.0) + (float)(v60 * v84)) + (float)(v64 * v85))
                    + (float)(v68 * v86);
                v52 = (float)((float)((float)((float)(v57 * v83) + 0.0) + (float)(v61 * v84)) + (float)(v65 * v85))
                    + (float)(v69 * v86);
                v53 = (float)((float)((float)((float)(v58 * v83) + 0.0) + (float)(v62 * v84)) + (float)(v66 * v85))
                    + (float)(v70 * v86);
                v50 = (float)((float)((float)((float)(v55 * v83) + 0.0) + (float)(v59 * v84)) + (float)(v63 * v85))
                    + (float)(v67 * v86);
                if ( sub_31CBC(v30) )
                {
                  if ( dword_BCD8C )
                    goto LABEL_18;
                  v20 = sub_2DE04(
                          35633,
                          "attribute vec3 position;uniform mat4 transform;uniform mat4 projection;void main(){vec4 v=tran"
                          "sform*vec4(position,1.0);float d=length(v.xyz);if(d>0.3)v.xyz*=max(d-0.35,0.3)/d;gl_Position=projection*v;}");
                  v21 = sub_2DE04(35632, "precision mediump float;void main(){gl_FragColor=vec4(1.0);}");
                  v22 = v20 == 0;
                  v23 = v21;
                  v24 = 0;
                  if ( v20 )
                    v22 = v21 == 0;
                  v29 = 0;
                  if ( v22 )
                  {
                    if ( !v20 )
                      goto LABEL_41;
                  }
                  else
                  {
                    v24 = off_BCDFC();
                    off_BCE00(v24, v20);
                    off_BCE00(v24, v23);
                    off_BCE04(v24, 0, "position");
                    off_BCE08(v24);
                    off_BCE0C(v24, 35714, &v29);
                  }
                  off_BCDF8(v20);
LABEL_41:
                  if ( v23 )
                    off_BCDF8(v23);
                  if ( v29 )
                  {
                    dword_BCD98 = off_BCE18(v24, "transform");
                    v25 = off_BCE18(v24, "projection");
                    dword_BCD9C = v25;
                    v26 = dword_BCD98 < 0;
                    if ( dword_BCD98 >= 0 )
                      v26 = v25 < 0;
                    if ( !v26 )
                    {
                      off_BCE2C(1, &dword_BCD90);
                      off_BCE38(1, &dword_BCD94);
                      v27 = dword_BCD94;
                      v28 = dword_BCD90 == 0;
                      if ( dword_BCD90 )
                        v28 = dword_BCD94 == 0;
                      if ( !v28 )
                      {
                        ((void (*)(void))off_BCE30)();
                        off_BCE3C("_ZTV26LegacyClientNetworkHandler", dword_BCD94);
                        off_BCE44("_ZTV26LegacyClientNetworkHandler", 288, 0, 35040);
                        off_BCE4C(0, 3, 5126, 0, 12, 0);
                        off_BCE50(0);
                        dword_BCD8C = v24;
LABEL_18:
                        off_BCDB0(2884);
                        off_BCDB0(3042);
                        off_BCDAC(2929);
                        off_BCDB8(515);
                        off_BCDB4(1);
                        off_BCDC0(1, 1, 1, 1);
                        off_BCE14(dword_BCD8C);
                        off_BCE30(dword_BCD90);
                        off_BCE3C("_ZTV26LegacyClientNetworkHandler", dword_BCD94);
                        v8 = 0;
                        off_BCE48("_ZTV26LegacyClientNetworkHandler", 0, 288, a1);
                        off_BCE28(dword_BCD98, 1, 0, &v38);
                        off_BCE28(dword_BCD9C, 1, 0, v54);
                        v9 = 0.0;
                        v10 = 0.0;
                        do
                        {
                          v11 = (float *)(a1 + v8);
                          v8 += 12;
                          v10 = v10 + (float)(v11[2] / 24.0);
                          v9 = v9 + (float)(v11[1] / 24.0);
                          v7 = v7 + (float)(*v11 / 24.0);
                        }
                        while ( v8 != 288 );
                        if ( off_BCDBC )
                        {
                          v12 = (float)(v9 * v43) + (float)(v39 * v7);
                          v13 = (float)((float)(v9 * v42) + (float)(v38 * v7)) + (float)(v46 * v10);
                          v14 = (float)((float)(v44 * v9) + (float)(v40 * v7)) + (float)(v48 * v10);
                          v15 = 2.0;
                          v16 = sqrtf(
                                  (float)((float)((float)(v51 + (float)(v12 + (float)(v47 * v10)))
                                                * (float)(v51 + (float)(v12 + (float)(v47 * v10))))
                                        + (float)((float)(v50 + v13) * (float)(v50 + v13)))
                                + (float)((float)(v52 + v14) * (float)(v52 + v14)));
                          if ( v16 > 4.0 )
                            v15 = 8.0 / v16;
                          if ( v15 < 1.0 )
                            v15 = 1.0;
                          off_BCDBC(LODWORD(v15));
                        }
                        v1 = 1;
                        off_BCE54(1, 0, 24);
                        if ( off_BCDBC )
                          off_BCDBC(v37);
                        off_BCDB8(v36);
                        off_BCE30(v30[1]);
                        off_BCE3C("_ZTV26LegacyClientNetworkHandler", v30[2]);
                        off_BCE14(v30[0]);
                        off_BCDB4(v31);
                        off_BCDC0(v32 & 1, (v32 >> 1) & 1, (v32 >> 2) & 1, (v32 >> 3) & 1);
                        v17 = (void (__fastcall **)(int))&off_BCDAC;
                        v18 = (void (__fastcall **)(int))&off_BCDAC;
                        if ( !v33 )
                          v18 = (void (__fastcall **)(int))&off_BCDB0;
                        (*v18)(2884);
                        v19 = (void (__fastcall **)(int))&off_BCDAC;
                        if ( !v34 )
                          v19 = (void (__fastcall **)(int))&off_BCDB0;
                        (*v19)(3042);
                        if ( !v35 )
                          v17 = (void (__fastcall **)(int))&off_BCDB0;
                        (*v17)(2929);
                        return v1;
                      }
                      if ( dword_BCD90 )
                      {
                        off_BCE34(1, &dword_BCD90);
                        v27 = dword_BCD94;
                      }
                      if ( v27 )
                        off_BCE40(1, &dword_BCD94);
                      dword_BCD90 = 0;
                      dword_BCD94 = 0;
                    }
                  }
                  else if ( !v24 )
                  {
                    return 0;
                  }
                  off_BCE10(v24);
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return v1;
}


/* ===== sub_2DC74 @ 0x2dc74 size=400 ===== */
int __fastcall sub_2DC74(int **a1, int *a2, int a3, int *a4)
{
  unsigned int v4; // r12
  bool v5; // zf
  int result; // r0
  int v7; // r2
  bool v8; // zf
  __int64 v9; // d17
  __int64 v10; // d18
  __int64 v11; // d19
  __int64 v12; // d20
  __int64 v13; // d21
  __int64 v14; // d22
  __int64 v15; // d23
  int v16; // r3

  v5 = a1 == 0;
  if ( a1 )
    a4 = *a1;
  result = 0;
  if ( !v5 && a4 )
  {
    v7 = *a4;
    v8 = *a4 == 0;
    if ( *a4 )
    {
      v4 = a4[1];
      v8 = v4 == 0;
    }
    if ( !v8 && v7 + 64 <= v4 && v7 + 0x10000 >= v4 )
    {
      v9 = *(_QWORD *)(v4 - 56);
      v10 = *(_QWORD *)(v4 - 48);
      v11 = *(_QWORD *)(v4 - 40);
      v12 = *(_QWORD *)(v4 - 32);
      v13 = *(_QWORD *)(v4 - 24);
      v14 = *(_QWORD *)(v4 - 16);
      v15 = *(_QWORD *)(v4 - 8);
      *(_QWORD *)a2 = *(_QWORD *)(v4 - 64);
      *((_QWORD *)a2 + 1) = v9;
      *((_QWORD *)a2 + 2) = v10;
      *((_QWORD *)a2 + 3) = v11;
      v16 = *a2;
      *((_QWORD *)a2 + 4) = v12;
      *((_QWORD *)a2 + 5) = v13;
      *((_QWORD *)a2 + 6) = v14;
      *((_QWORD *)a2 + 7) = v15;
      if ( (v16 & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[1] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[2] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[3] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[4] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[5] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[6] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[7] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[8] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[9] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[10] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[11] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[12] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[13] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[14] & 0x7FFFFFFFu) <= 0x7F7FFFFF
        && (a2[15] & 0x7FFFFFFFu) <= 0x7F7FFFFF )
      {
        return 1;
      }
    }
  }
  return result;
}


/* ===== sub_2DE04 @ 0x2de04 size=156 ===== */
int __fastcall sub_2DE04(int a1, int a2)
{
  int v2; // r0
  int v3; // r4
  int v4; // r5
  int v6; // [sp+0h] [bp-18h] BYREF
  int v7; // [sp+4h] [bp-14h] BYREF

  v7 = a2;
  v2 = off_BCDE8();
  if ( !v2 )
    return 0;
  v3 = 0;
  v4 = v2;
  v6 = 0;
  off_BCDEC(v2, 1, &v7, 0);
  off_BCDF0(v4);
  off_BCDF4(v4, 35713, &v6);
  if ( v6 )
    return v4;
  off_BCDF8(v4);
  return v3;
}


/* ===== sub_2DEA4 @ 0x2dea4 size=1340 ===== */
int __fastcall sub_2DEA4(float a1, float a2, int a3, int *a4, float a5)
{
  int result; // r0
  bool v7; // zf
  bool v8; // zf
  int v12; // r0
  int v13; // r2
  int *v14; // r3
  int v15; // r1
  float v16; // s4
  float v17; // s6
  float v18; // s29
  float v19; // s11
  float v20; // s14
  float v21; // s0
  float v22; // s24
  float v23; // s3
  int v24; // r6
  float v25; // r0
  bool v26; // nf
  bool v27; // vf
  _BOOL4 v28; // r8
  _BOOL4 v29; // r5
  _BOOL4 v30; // r7
  _BOOL4 v31; // lr
  _BOOL4 v32; // r12
  _BOOL4 v33; // r2
  bool v34; // zf
  bool v35; // zf
  bool v36; // zf
  bool v37; // zf
  bool v38; // zf
  bool v39; // zf
  bool v40; // zf
  _BOOL4 v41; // [sp+4h] [bp-164h]
  int v42; // [sp+8h] [bp-160h]
  int v43; // [sp+Ch] [bp-15Ch]
  _BOOL4 v44; // [sp+10h] [bp-158h]
  float v45; // [sp+14h] [bp-154h]
  _BOOL4 v46; // [sp+18h] [bp-150h]
  _BOOL4 v47; // [sp+20h] [bp-148h]
  int v48; // [sp+24h] [bp-144h]
  _BYTE v49[16]; // [sp+34h] [bp-134h] BYREF
  float v50[2]; // [sp+44h] [bp-124h] BYREF
  float v51; // [sp+4Ch] [bp-11Ch]
  float v52; // [sp+50h] [bp-118h]
  float v53; // [sp+54h] [bp-114h]
  float v54; // [sp+58h] [bp-110h]
  float v55; // [sp+5Ch] [bp-10Ch]
  float v56; // [sp+60h] [bp-108h]
  float v57; // [sp+64h] [bp-104h]
  float v58; // [sp+68h] [bp-100h]
  float v59; // [sp+6Ch] [bp-FCh]
  float v60; // [sp+70h] [bp-F8h]
  float v61; // [sp+74h] [bp-F4h]
  float v62; // [sp+78h] [bp-F0h]
  float v63; // [sp+7Ch] [bp-ECh]
  float v64; // [sp+80h] [bp-E8h]
  int v65[16]; // [sp+84h] [bp-E4h] BYREF
  float v66; // [sp+C4h] [bp-A4h] BYREF
  float v67; // [sp+C8h] [bp-A0h]
  float v68; // [sp+CCh] [bp-9Ch]
  float v69; // [sp+D0h] [bp-98h]
  float v70; // [sp+D4h] [bp-94h]
  float v71; // [sp+D8h] [bp-90h]
  float v72; // [sp+DCh] [bp-8Ch]
  float v73; // [sp+E0h] [bp-88h]
  float v74; // [sp+E4h] [bp-84h]
  float v75; // [sp+E8h] [bp-80h]
  float v76; // [sp+ECh] [bp-7Ch]
  float v77; // [sp+F0h] [bp-78h]
  float v78; // [sp+F4h] [bp-74h]
  float v79; // [sp+F8h] [bp-70h]
  float v80; // [sp+FCh] [bp-6Ch]
  float v81; // [sp+100h] [bp-68h]

  result = 0;
  v7 = off_BCE68 == 0;
  if ( off_BCE68 )
    v7 = off_BCE6C == 0;
  if ( !v7 )
  {
    v8 = dword_BCE5C == 0;
    if ( dword_BCE5C )
      v8 = *(_DWORD *)dword_BCE5C == 0;
    if ( !v8 )
    {
      v12 = sub_2DC74((int **)dword_BCE5C, (int *)&v66, a3, a4);
      v15 = v12;
      result = 0;
      if ( v15 )
      {
        if ( sub_2DC74((int **)dword_BCE64, v65, v13, v14) && (v16 = fabsf(*(float *)v65), v16 > 0.000001) )
        {
          result = 0;
          v17 = fabsf(*(float *)&v65[5]);
          if ( v17 > 0.000001 )
          {
            v18 = (float)(a2 + (float)(*(float *)&a4 * (float)(2.0 / v17))) - (float)(a5 * a2);
            v19 = (float)(v69 * 0.0) + 0.0;
            v20 = (float)(a1 + (float)(*(float *)&a3 * (float)(2.0 / v16))) - (float)(a5 * a1);
            v60 = (float)(v81 * 0.0) + (float)(v77 + (float)((float)(v73 * 0.0) + v19));
            v51 = (float)(v80 * 0.0)
                + (float)((float)(v76 * 0.0) + (float)((float)(v72 * 0.0) + (float)((float)(v68 * a5) + 0.0)));
            v62 = v79 + (float)((float)(v75 * 0.0) + (float)((float)((float)(v67 * v20) + 0.0) + (float)(v71 * v18)));
            v64 = v81 + (float)((float)(v77 * 0.0) + (float)((float)((float)(v69 * v20) + 0.0) + (float)(v73 * v18)));
            v61 = v78 + (float)((float)(v74 * 0.0) + (float)((float)((float)(v66 * v20) + 0.0) + (float)(v70 * v18)));
            v50[0] = (float)(v78 * 0.0)
                   + (float)((float)(v74 * 0.0) + (float)((float)(v70 * 0.0) + (float)((float)(v66 * a5) + 0.0)));
            v21 = (float)(v68 * 0.0) + 0.0;
            v48 = fabs(v61);
            v45 = fabs(v62);
            v43 = fabs(v80 + (float)((float)(v76 * 0.0) + (float)((float)((float)(v68 * v20) + 0.0) + (float)(v72 * v18))));
            v42 = fabs(
                    (float)(v79 * 0.0)
                  + (float)((float)(v75 * 0.0) + (float)((float)(v71 * 0.0) + (float)((float)(v67 * a5) + 0.0))));
            v22 = (float)(v67 * 0.0) + 0.0;
            v23 = (float)(v66 * 0.0) + 0.0;
            v59 = (float)(v80 * 0.0) + (float)(v76 + (float)((float)(v72 * 0.0) + v21));
            v52 = (float)(v81 * 0.0)
                + (float)((float)(v77 * 0.0) + (float)((float)(v73 * 0.0) + (float)((float)(v69 * a5) + 0.0)));
            v58 = (float)(v79 * 0.0) + (float)(v75 + (float)((float)(v71 * 0.0) + v22));
            v57 = (float)(v78 * 0.0) + (float)(v74 + (float)((float)(v70 * 0.0) + v23));
            v56 = (float)(v81 * 0.0) + (float)((float)(v77 * 0.0) + (float)(v19 + (float)(v73 * a5)));
            v53 = (float)(v78 * 0.0) + (float)((float)(v74 * 0.0) + (float)(v23 + (float)(v70 * a5)));
            v55 = (float)(v80 * 0.0) + (float)((float)(v76 * 0.0) + (float)(v21 + (float)(v72 * a5)));
            v54 = (float)(v79 * 0.0) + (float)((float)(v75 * 0.0) + (float)(v22 + (float)(v71 * a5)));
            v50[1] = (float)(v79 * 0.0)
                   + (float)((float)(v75 * 0.0) + (float)((float)(v71 * 0.0) + (float)((float)(v67 * a5) + 0.0)));
            v63 = v80 + (float)((float)(v76 * 0.0) + (float)((float)((float)(v68 * v20) + 0.0) + (float)(v72 * v18)));
            v24 = fabs(v55);
            v25 = fabs(v54);
            v27 = __OFSUB__(LODWORD(v25), 2139095039);
            v7 = LODWORD(v25) == 2139095039;
            v26 = LODWORD(v25) - 2139095039 < 0;
            result = 0;
            v47 = !(v26 ^ v27 | v7);
            v28 = COERCE_INT(fabs(v53)) > 2139095039;
            v29 = COERCE_INT(fabs(v56)) > 2139095039;
            v44 = COERCE_INT(fabs(v57)) > 2139095039;
            v30 = COERCE_INT(fabs(v52)) > 2139095039;
            v41 = COERCE_INT(fabs(v58)) > 2139095039;
            v31 = COERCE_INT(fabs(v59)) > 2139095039;
            v32 = COERCE_INT(fabs(v51)) > 2139095039;
            v33 = COERCE_INT(fabs(v60)) > 2139095039;
            v46 = COERCE_INT(fabs(v64)) > 2139095039;
            if ( COERCE_INT(fabs(v50[0])) <= 2139095039 && v42 <= 2139095039 )
            {
              v34 = !v32;
              if ( !v32 )
                v34 = !v30;
              if ( v34 )
              {
                v35 = !v28;
                if ( !v28 )
                  v35 = !v47;
                if ( v35 )
                {
                  v36 = v24 <= 2139095039;
                  if ( v24 <= 2139095039 )
                    v36 = !v29;
                  if ( v36 )
                  {
                    v37 = !v44;
                    if ( !v44 )
                      v37 = !v41;
                    if ( v37 )
                    {
                      v38 = !v31;
                      if ( !v31 )
                        v38 = !v33;
                      if ( v38 )
                      {
                        v39 = v48 <= 2139095039;
                        if ( v48 <= 2139095039 )
                          v39 = SLODWORD(v45) <= 2139095039;
                        if ( v39 )
                        {
                          v40 = v43 <= 2139095039;
                          if ( v43 <= 2139095039 )
                            v40 = !v46;
                          if ( v40 )
                          {
                            off_BCE68(v49, *(_DWORD *)dword_BCE5C, v50);
                            return 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return result;
}


/* ===== sub_2E3F8 @ 0x2e3f8 size=1292 ===== */
int __fastcall sub_2E3F8(float a1, float a2, int a3, int *a4, float a5)
{
  int result; // r0
  bool v7; // zf
  bool v8; // zf
  int v12; // r1
  float v13; // s4
  float v14; // s8
  float v15; // s31
  float v16; // s16
  float v17; // s3
  float v18; // s0
  float v19; // s28
  float v20; // s9
  float v21; // r0
  bool v22; // nf
  bool v23; // vf
  _BOOL4 v24; // r8
  _BOOL4 v25; // r5
  _BOOL4 v26; // r7
  _BOOL4 v27; // lr
  _BOOL4 v28; // r12
  _BOOL4 v29; // r2
  bool v30; // zf
  bool v31; // zf
  bool v32; // zf
  bool v33; // zf
  bool v34; // zf
  bool v35; // zf
  bool v36; // zf
  _BOOL4 v37; // [sp+0h] [bp-120h]
  int v38; // [sp+4h] [bp-11Ch]
  int v39; // [sp+8h] [bp-118h]
  _BOOL4 v40; // [sp+Ch] [bp-114h]
  float v41; // [sp+10h] [bp-110h]
  _BOOL4 v42; // [sp+14h] [bp-10Ch]
  _BOOL4 v43; // [sp+18h] [bp-108h]
  _BOOL4 v44; // [sp+1Ch] [bp-104h]
  int v45; // [sp+20h] [bp-100h]
  _BYTE v46[16]; // [sp+2Ch] [bp-F4h] BYREF
  float v47; // [sp+3Ch] [bp-E4h] BYREF
  float v48; // [sp+40h] [bp-E0h]
  float v49; // [sp+44h] [bp-DCh]
  float v50; // [sp+48h] [bp-D8h]
  float v51; // [sp+4Ch] [bp-D4h]
  float v52; // [sp+50h] [bp-D0h]
  float v53; // [sp+54h] [bp-CCh]
  float v54; // [sp+58h] [bp-C8h]
  float v55; // [sp+5Ch] [bp-C4h]
  float v56; // [sp+60h] [bp-C0h]
  float v57; // [sp+64h] [bp-BCh]
  float v58; // [sp+68h] [bp-B8h]
  float v59; // [sp+6Ch] [bp-B4h]
  float v60; // [sp+70h] [bp-B0h]
  float v61; // [sp+74h] [bp-ACh]
  float v62; // [sp+78h] [bp-A8h]
  float v63; // [sp+7Ch] [bp-A4h] BYREF
  float v64; // [sp+80h] [bp-A0h]
  float v65; // [sp+84h] [bp-9Ch]
  float v66; // [sp+88h] [bp-98h]
  float v67; // [sp+8Ch] [bp-94h]
  float v68; // [sp+90h] [bp-90h]
  float v69; // [sp+94h] [bp-8Ch]
  float v70; // [sp+98h] [bp-88h]
  float v71; // [sp+9Ch] [bp-84h]
  float v72; // [sp+A0h] [bp-80h]
  float v73; // [sp+A4h] [bp-7Ch]
  float v74; // [sp+A8h] [bp-78h]
  float v75; // [sp+ACh] [bp-74h]
  float v76; // [sp+B0h] [bp-70h]
  float v77; // [sp+B4h] [bp-6Ch]
  float v78; // [sp+B8h] [bp-68h]

  result = 0;
  v7 = off_BCE68 == 0;
  if ( off_BCE68 )
    v7 = off_BCE6C == 0;
  if ( !v7 )
  {
    v8 = dword_BCE64 == 0;
    if ( dword_BCE64 )
      v8 = *(_DWORD *)dword_BCE64 == 0;
    if ( !v8 )
    {
      v12 = sub_2DC74((int **)dword_BCE64, (int *)&v63, a3, a4);
      result = 0;
      if ( v12 )
      {
        v13 = fabsf(v63);
        if ( v13 > 0.000001 )
        {
          v14 = fabsf(v68);
          if ( v14 > 0.000001 )
          {
            v15 = (float)(a2 + (float)(*(float *)&a4 * (float)(2.0 / v14))) - (float)(a5 * a2);
            v16 = (float)(v66 * 0.0) + 0.0;
            v17 = (float)(a1 + (float)(*(float *)&a3 * (float)(2.0 / v13))) - (float)(a5 * a1);
            v61 = v77 + (float)((float)(v73 * 0.0) + (float)((float)((float)(v65 * v17) + 0.0) + (float)(v69 * v15)));
            v49 = (float)(v77 * 0.0)
                + (float)((float)(v73 * 0.0) + (float)((float)(v69 * 0.0) + (float)((float)(v65 * a5) + 0.0)));
            v60 = v76 + (float)((float)(v72 * 0.0) + (float)((float)((float)(v64 * v17) + 0.0) + (float)(v68 * v15)));
            v48 = (float)(v76 * 0.0)
                + (float)((float)(v72 * 0.0) + (float)((float)(v68 * 0.0) + (float)((float)(v64 * a5) + 0.0)));
            v62 = v78 + (float)((float)(v74 * 0.0) + (float)((float)((float)(v66 * v17) + 0.0) + (float)(v70 * v15)));
            v59 = v75 + (float)((float)(v71 * 0.0) + (float)((float)((float)(v63 * v17) + 0.0) + (float)(v67 * v15)));
            v47 = (float)(v75 * 0.0)
                + (float)((float)(v71 * 0.0) + (float)((float)(v67 * 0.0) + (float)((float)(v63 * a5) + 0.0)));
            v18 = (float)(v65 * 0.0) + 0.0;
            v45 = fabs(v59);
            v41 = fabs(v60);
            v39 = fabs(v61);
            v38 = fabs(v48);
            v19 = (float)(v64 * 0.0) + 0.0;
            v20 = (float)(v63 * 0.0) + 0.0;
            v57 = (float)(v77 * 0.0) + (float)(v73 + (float)((float)(v69 * 0.0) + v18));
            v50 = (float)(v78 * 0.0)
                + (float)((float)(v74 * 0.0) + (float)((float)(v70 * 0.0) + (float)((float)(v66 * a5) + 0.0)));
            v56 = (float)(v76 * 0.0) + (float)(v72 + (float)((float)(v68 * 0.0) + v19));
            v55 = (float)(v75 * 0.0) + (float)(v71 + (float)((float)(v67 * 0.0) + v20));
            v54 = (float)(v78 * 0.0) + (float)((float)(v74 * 0.0) + (float)(v16 + (float)(v70 * a5)));
            v51 = (float)(v75 * 0.0) + (float)((float)(v71 * 0.0) + (float)(v20 + (float)(v67 * a5)));
            v53 = (float)(v77 * 0.0) + (float)((float)(v73 * 0.0) + (float)(v18 + (float)(v69 * a5)));
            v52 = (float)(v76 * 0.0) + (float)((float)(v72 * 0.0) + (float)(v19 + (float)(v68 * a5)));
            v58 = (float)(v78 * 0.0) + (float)(v74 + (float)((float)(v70 * 0.0) + v16));
            v21 = fabs(v52);
            v23 = __OFSUB__(LODWORD(v21), 2139095039);
            v7 = LODWORD(v21) == 2139095039;
            v22 = LODWORD(v21) - 2139095039 < 0;
            result = 0;
            v43 = !(v22 ^ v23 | v7);
            v24 = COERCE_INT(fabs(v51)) > 2139095039;
            v42 = COERCE_INT(fabs(v53)) > 2139095039;
            v25 = COERCE_INT(fabs(v54)) > 2139095039;
            v40 = COERCE_INT(fabs(v55)) > 2139095039;
            v26 = COERCE_INT(fabs(v50)) > 2139095039;
            v37 = COERCE_INT(fabs(v56)) > 2139095039;
            v27 = COERCE_INT(fabs(v57)) > 2139095039;
            v28 = COERCE_INT(fabs(v49)) > 2139095039;
            v29 = COERCE_INT(fabs(v58)) > 2139095039;
            v44 = COERCE_INT(fabs(v62)) > 2139095039;
            if ( COERCE_INT(fabs(v47)) <= 2139095039 && v38 <= 2139095039 )
            {
              v30 = !v28;
              if ( !v28 )
                v30 = !v26;
              if ( v30 )
              {
                v31 = !v24;
                if ( !v24 )
                  v31 = !v43;
                if ( v31 )
                {
                  v32 = !v42;
                  if ( !v42 )
                    v32 = !v25;
                  if ( v32 )
                  {
                    v33 = !v40;
                    if ( !v40 )
                      v33 = !v37;
                    if ( v33 )
                    {
                      v34 = !v27;
                      if ( !v27 )
                        v34 = !v29;
                      if ( v34 )
                      {
                        v35 = v45 <= 2139095039;
                        if ( v45 <= 2139095039 )
                          v35 = SLODWORD(v41) <= 2139095039;
                        if ( v35 )
                        {
                          v36 = v39 <= 2139095039;
                          if ( v39 <= 2139095039 )
                            v36 = !v44;
                          if ( v36 )
                          {
                            off_BCE68(v46, *(_DWORD *)dword_BCE64, &v47);
                            return 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_2E918 @ 0x2e918 size=60 ===== */
_DWORD *__fastcall sub_2E918(_DWORD *result)
{
  bool v1; // zf

  v1 = off_BCE6C == 0;
  if ( off_BCE6C )
  {
    result = (_DWORD *)dword_BCE64;
    v1 = dword_BCE64 == 0;
  }
  if ( !v1 )
  {
    result = (_DWORD *)*result;
    if ( result )
      return (_DWORD *)off_BCE6C();
  }
  return result;
}


/* ===== sub_2E95C @ 0x2e95c size=188 ===== */
int __fastcall sub_2E95C(float a1, float a2, int a3, int *a4, float a5)
{
  float v9; // s0
  float v10; // s2
  int v12[16]; // [sp+0h] [bp-58h] BYREF

  if ( dword_BCE64
    && sub_2DC74((int **)dword_BCE64, v12, a3, a4)
    && (v9 = fabsf(*(float *)v12), v9 > 0.000001)
    && (v10 = fabsf(*(float *)&v12[5]), v10 > 0.000001) )
  {
    return sub_2DEA4((float)(a1 + a1) / v9, (float)(a2 + a2) / v10, a3, a4, a5);
  }
  else
  {
    return 0;
  }
}


/* ===== sub_2EA20 @ 0x2ea20 size=192 ===== */
int __fastcall sub_2EA20(float *a1, float *a2, int a3, int *a4)
{
  int v4; // r4
  float v7; // s0
  float v8; // s2
  int v9; // r0
  float v10; // s2
  _BOOL4 v11; // r2
  int v13[16]; // [sp+0h] [bp-50h] BYREF

  v4 = 0;
  if ( dword_BCE64 )
  {
    if ( sub_2DC74((int **)dword_BCE64, v13, (int)a1, a4) )
    {
      v7 = fabsf(*(float *)v13);
      if ( v7 > 0.000001 )
      {
        v8 = fabsf(*(float *)&v13[5]);
        if ( v8 > 0.000001 )
        {
          v9 = 0;
          v10 = 2.0 / v8;
          *a1 = 2.0 / v7;
          *a2 = v10;
          v11 = v10 < INFINITY;
          if ( v10 > INFINITY )
            v11 = 1;
          if ( (*(_DWORD *)a1 & 0x7FFFFFFFu) < 0x7F800000 )
            v9 = 1;
          return v11 & v9;
        }
      }
    }
  }
  return v4;
}


/* ===== sub_2EAEC @ 0x2eaec size=1160 ===== */
int __fastcall sub_2EAEC(float a1, float a2, int a3, int *a4)
{
  int result; // r0
  bool v6; // zf
  bool v7; // zf
  float v9; // s13
  float v10; // s7
  float v11; // s17
  float v12; // s19
  float v13; // r9
  float v14; // r0
  bool v15; // nf
  bool v16; // vf
  _BOOL4 v17; // lr
  _BOOL4 v18; // r8
  _BOOL4 v19; // r12
  _BOOL4 v20; // r3
  bool v21; // zf
  bool v22; // zf
  bool v23; // zf
  bool v24; // zf
  bool v25; // zf
  bool v26; // zf
  __int64 v27; // [sp+0h] [bp-128h]
  _BOOL4 v28; // [sp+8h] [bp-120h]
  int v29; // [sp+14h] [bp-114h]
  float v30; // [sp+18h] [bp-110h]
  int v31; // [sp+1Ch] [bp-10Ch]
  _BOOL4 v32; // [sp+20h] [bp-108h]
  int v33; // [sp+24h] [bp-104h]
  float v34; // [sp+28h] [bp-100h]
  _BOOL4 v35; // [sp+2Ch] [bp-FCh]
  _BYTE v36[16]; // [sp+34h] [bp-F4h] BYREF
  float v37; // [sp+44h] [bp-E4h] BYREF
  float v38; // [sp+48h] [bp-E0h]
  float v39; // [sp+4Ch] [bp-DCh]
  float v40; // [sp+50h] [bp-D8h]
  float v41; // [sp+54h] [bp-D4h]
  float v42; // [sp+58h] [bp-D0h]
  float v43; // [sp+5Ch] [bp-CCh]
  float v44; // [sp+60h] [bp-C8h]
  float v45; // [sp+64h] [bp-C4h]
  float v46; // [sp+68h] [bp-C0h]
  float v47; // [sp+6Ch] [bp-BCh]
  float v48; // [sp+70h] [bp-B8h]
  float v49; // [sp+74h] [bp-B4h]
  float v50; // [sp+78h] [bp-B0h]
  float v51; // [sp+7Ch] [bp-ACh]
  float v52; // [sp+80h] [bp-A8h]
  float v53; // [sp+84h] [bp-A4h] BYREF
  float v54; // [sp+88h] [bp-A0h]
  float v55; // [sp+8Ch] [bp-9Ch]
  float v56; // [sp+90h] [bp-98h]
  float v57; // [sp+94h] [bp-94h]
  float v58; // [sp+98h] [bp-90h]
  float v59; // [sp+9Ch] [bp-8Ch]
  float v60; // [sp+A0h] [bp-88h]
  float v61; // [sp+A4h] [bp-84h]
  float v62; // [sp+A8h] [bp-80h]
  float v63; // [sp+ACh] [bp-7Ch]
  float v64; // [sp+B0h] [bp-78h]
  float v65; // [sp+B4h] [bp-74h]
  float v66; // [sp+B8h] [bp-70h]
  float v67; // [sp+BCh] [bp-6Ch]
  float v68; // [sp+C0h] [bp-68h]

  result = 0;
  v6 = off_BCE68 == 0;
  if ( off_BCE68 )
    v6 = off_BCE6C == 0;
  if ( !v6 )
  {
    v7 = dword_BCE5C == 0;
    if ( dword_BCE5C )
    {
      a4 = *(int **)dword_BCE5C;
      v7 = *(_DWORD *)dword_BCE5C == 0;
    }
    if ( !v7 )
    {
      if ( sub_2DC74((int **)dword_BCE5C, (int *)&v53, dword_BCE5C, a4) )
      {
        v9 = (float)(v54 * 0.0) + 0.0;
        v10 = (float)(v53 * 0.0) + 0.0;
        v11 = (float)(v55 * 0.0) + 0.0;
        v12 = (float)(v56 * 0.0) + 0.0;
        v39 = (float)(v67 * 0.0) + (float)((float)(v63 * 0.0) + (float)((float)(v59 * 0.0) + (float)(v55 + 0.0)));
        v47 = (float)(v67 * 0.0) + (float)(v63 + (float)((float)(v59 * 0.0) + v11));
        v48 = (float)(v68 * 0.0) + (float)(v64 + (float)((float)(v60 * 0.0) + v12));
        v40 = (float)(v68 * 0.0) + (float)((float)(v64 * 0.0) + (float)((float)(v60 * 0.0) + (float)(v56 + 0.0)));
        v45 = (float)(v65 * 0.0) + (float)(v61 + (float)((float)(v57 * 0.0) + v10));
        v38 = (float)(v66 * 0.0) + (float)((float)(v62 * 0.0) + (float)((float)(v58 * 0.0) + (float)(v54 + 0.0)));
        v46 = (float)(v66 * 0.0) + (float)(v62 + (float)((float)(v58 * 0.0) + v9));
        v13 = fabs(v46);
        v37 = (float)(v65 * 0.0) + (float)((float)(v61 * 0.0) + (float)((float)(v57 * 0.0) + (float)(v53 + 0.0)));
        v29 = fabs(v38);
        v34 = fabs(v48);
        v33 = fabs(v39);
        v31 = fabs(v47);
        v30 = fabs(v40);
        v52 = v68 + (float)((float)(v64 * 0.0) + (float)(v12 - (float)(v60 * a2)));
        v41 = (float)(v65 * 0.0) + (float)((float)(v61 * 0.0) + (float)(v10 + (float)(v57 * a1)));
        v51 = v67 + (float)((float)(v63 * 0.0) + (float)(v11 - (float)(v59 * a2)));
        v42 = (float)(v66 * 0.0) + (float)((float)(v62 * 0.0) + (float)(v9 + (float)(v58 * a1)));
        v50 = v66 + (float)((float)(v62 * 0.0) + (float)(v9 - (float)(v58 * a2)));
        v43 = (float)(v67 * 0.0) + (float)((float)(v63 * 0.0) + (float)(v11 + (float)(v59 * a1)));
        v49 = v65 + (float)((float)(v61 * 0.0) + (float)(v10 - (float)(v57 * a2)));
        v44 = (float)(v68 * 0.0) + (float)((float)(v64 * 0.0) + (float)(v12 + (float)(v60 * a1)));
        v14 = fabs(v44);
        v16 = __OFSUB__(LODWORD(v14), 2139095039);
        v6 = LODWORD(v14) == 2139095039;
        v15 = LODWORD(v14) - 2139095039 < 0;
        result = 0;
        v35 = !(v15 ^ v16 | v6);
        v17 = COERCE_INT(fabs(v43)) > 2139095039;
        v28 = COERCE_INT(fabs(v50)) > 2139095039;
        v18 = COERCE_INT(fabs(v42)) > 2139095039;
        v32 = COERCE_INT(fabs(v49)) > 2139095039;
        HIDWORD(v27) = COERCE_INT(fabs(v51)) > 2139095039;
        v19 = COERCE_INT(fabs(v41)) > 2139095039;
        LODWORD(v27) = COERCE_INT(fabs(v52)) > 2139095039;
        v20 = COERCE_INT(fabs(v45)) > 2139095039;
        if ( COERCE_INT(fabs(v37)) <= 2139095039 && v29 <= 2139095039 )
        {
          v21 = v33 <= 2139095039;
          if ( v33 <= 2139095039 )
            v21 = SLODWORD(v30) <= 2139095039;
          if ( v21 )
          {
            v22 = !v19;
            if ( !v19 )
              v22 = !v18;
            if ( v22 )
            {
              v23 = !v17;
              if ( !v17 )
                v23 = !v35;
              if ( v23 )
              {
                v24 = !v20;
                if ( !v20 )
                  v24 = SLODWORD(v13) <= 2139095039;
                if ( v24 )
                {
                  v25 = v31 <= 2139095039;
                  if ( v31 <= 2139095039 )
                    v25 = SLODWORD(v34) <= 2139095039;
                  if ( v25 )
                  {
                    v26 = !v32;
                    if ( !v32 )
                      v26 = !v28;
                    if ( v26 && !v27 )
                    {
                      off_BCE68(v36, *(_DWORD *)dword_BCE5C, &v37);
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


/* ===== sub_2EF88 @ 0x2ef88 size=1068 ===== */
int __fastcall sub_2EF88(float a1, int a2, int a3, int *a4)
{
  int result; // r0
  bool v6; // zf
  float v7; // s8
  float v8; // s9
  float v9; // s2
  float v10; // s16
  float v11; // s25
  float v12; // s18
  float v13; // s28
  float v14; // s17
  _BOOL4 v15; // r9
  _BOOL4 v16; // r3
  _BOOL4 v17; // r7
  _BOOL4 v18; // r10
  _BOOL4 v19; // r8
  _BOOL4 v20; // r6
  _BOOL4 v21; // r5
  bool v22; // zf
  bool v23; // zf
  bool v24; // zf
  bool v25; // zf
  bool v26; // zf
  bool v27; // zf
  bool v28; // zf
  _BOOL4 v29; // [sp+0h] [bp-118h]
  _BOOL4 v30; // [sp+4h] [bp-114h]
  _BOOL4 v31; // [sp+8h] [bp-110h]
  _BOOL4 v32; // [sp+Ch] [bp-10Ch]
  float v33; // [sp+14h] [bp-104h]
  int v34; // [sp+18h] [bp-100h]
  _BOOL4 v35; // [sp+1Ch] [bp-FCh]
  int v36; // [sp+20h] [bp-F8h]
  _BYTE v37[16]; // [sp+24h] [bp-F4h] BYREF
  float v38; // [sp+34h] [bp-E4h] BYREF
  float v39; // [sp+38h] [bp-E0h]
  float v40; // [sp+3Ch] [bp-DCh]
  float v41; // [sp+40h] [bp-D8h]
  float v42; // [sp+44h] [bp-D4h]
  float v43; // [sp+48h] [bp-D0h]
  float v44; // [sp+4Ch] [bp-CCh]
  float v45; // [sp+50h] [bp-C8h]
  float v46; // [sp+54h] [bp-C4h]
  float v47; // [sp+58h] [bp-C0h]
  float v48; // [sp+5Ch] [bp-BCh]
  float v49; // [sp+60h] [bp-B8h]
  float v50; // [sp+64h] [bp-B4h]
  float v51; // [sp+68h] [bp-B0h]
  float v52; // [sp+6Ch] [bp-ACh]
  float v53; // [sp+70h] [bp-A8h]
  float v54; // [sp+74h] [bp-A4h] BYREF
  float v55; // [sp+78h] [bp-A0h]
  float v56; // [sp+7Ch] [bp-9Ch]
  float v57; // [sp+80h] [bp-98h]
  float v58; // [sp+84h] [bp-94h]
  float v59; // [sp+88h] [bp-90h]
  float v60; // [sp+8Ch] [bp-8Ch]
  float v61; // [sp+90h] [bp-88h]
  float v62; // [sp+94h] [bp-84h]
  float v63; // [sp+98h] [bp-80h]
  float v64; // [sp+9Ch] [bp-7Ch]
  float v65; // [sp+A0h] [bp-78h]
  float v66; // [sp+A4h] [bp-74h]
  float v67; // [sp+A8h] [bp-70h]
  float v68; // [sp+ACh] [bp-6Ch]
  float v69; // [sp+B0h] [bp-68h]

  result = 0;
  if ( off_BCE68 )
  {
    v6 = dword_BCE64 == 0;
    if ( dword_BCE64 )
      v6 = *(_DWORD *)dword_BCE64 == 0;
    if ( !v6 )
    {
      if ( sub_2DC74((int **)dword_BCE64, (int *)&v54, dword_BCE64, a4) )
      {
        v7 = (float)(v62 * 0.0) + 0.0;
        v8 = (float)(v58 * 0.0) + 0.0;
        v9 = (float)(v63 * 0.0) + v7;
        v10 = (float)(v59 * 0.0) + v8;
        v11 = (float)(v54 * 0.0) + 0.0;
        v49 = v65 + (float)((float)(v64 * 0.0) + v9);
        v48 = (float)(v65 * 0.0) + (float)(v64 + v9);
        v12 = (float)(v55 * 0.0) + v11;
        v44 = (float)(v61 * 0.0) + (float)(v60 + v10);
        v45 = v61 + (float)((float)(v60 * 0.0) + v10);
        v13 = (float)(v66 * 0.0) + 0.0;
        v38 = (float)(v57 * 0.0) + (float)((float)(v56 * 0.0) + (float)((float)(v55 * 0.0) + (float)(v54 + 0.0)));
        v40 = (float)(v57 * 0.0) + (float)(v56 + v12);
        v41 = v57 + (float)((float)(v56 * 0.0) + v12);
        v42 = (float)(v61 * 0.0) + (float)((float)(v60 * 0.0) + (float)((float)(v59 * 0.0) + (float)(v58 + 0.0)));
        v46 = (float)(v65 * 0.0) + (float)((float)(v64 * 0.0) + (float)((float)(v63 * 0.0) + (float)(v62 + 0.0)));
        v43 = (float)((float)(v60 * 0.0) + (float)(v8 + (float)(a1 * v59))) - (float)((float)(1.0 - a1) * v61);
        v39 = (float)((float)(v56 * 0.0) + (float)(v11 + (float)(a1 * v55))) - (float)((float)(1.0 - a1) * v57);
        v14 = (float)(v67 * 0.0) + v13;
        v47 = (float)((float)(v64 * 0.0) + (float)(v7 + (float)(a1 * v63))) - (float)((float)(1.0 - a1) * v65);
        v51 = (float)((float)(v68 * 0.0) + (float)(v13 + (float)(a1 * v67))) - (float)((float)(1.0 - a1) * v69);
        v50 = (float)(v69 * 0.0) + (float)((float)(v68 * 0.0) + (float)((float)(v67 * 0.0) + (float)(v66 + 0.0)));
        v53 = v69 + (float)((float)(v68 * 0.0) + v14);
        v52 = (float)(v69 * 0.0) + (float)(v68 + v14);
        v36 = fabs(v50);
        v34 = fabs(v52);
        v33 = fabs(v51);
        result = 0;
        v32 = COERCE_INT(fabs(v43)) > 2139095039;
        v30 = COERCE_INT(fabs(v47)) > 2139095039;
        v15 = COERCE_INT(fabs(v39)) > 2139095039;
        v31 = COERCE_INT(fabs(v45)) > 2139095039;
        v16 = COERCE_INT(fabs(v44)) > 2139095039;
        v17 = COERCE_INT(fabs(v46)) > 2139095039;
        v18 = COERCE_INT(fabs(v42)) > 2139095039;
        v29 = COERCE_INT(fabs(v48)) > 2139095039;
        v19 = COERCE_INT(fabs(v41)) > 2139095039;
        v20 = COERCE_INT(fabs(v49)) > 2139095039;
        v21 = COERCE_INT(fabs(v40)) > 2139095039;
        v35 = COERCE_INT(fabs(v53)) > 2139095039;
        if ( COERCE_INT(fabs(v38)) <= 2139095039 && !v15 )
        {
          v22 = !v21;
          if ( !v21 )
            v22 = !v19;
          if ( v22 )
          {
            v23 = !v18;
            if ( !v18 )
              v23 = !v32;
            if ( v23 )
            {
              v24 = !v16;
              if ( !v16 )
                v24 = !v31;
              if ( v24 )
              {
                v25 = !v17;
                if ( !v17 )
                  v25 = !v30;
                if ( v25 )
                {
                  v26 = !v29;
                  if ( !v29 )
                    v26 = !v20;
                  if ( v26 )
                  {
                    v27 = v36 <= 2139095039;
                    if ( v36 <= 2139095039 )
                      v27 = SLODWORD(v33) <= 2139095039;
                    if ( v27 )
                    {
                      v28 = v34 <= 2139095039;
                      if ( v34 <= 2139095039 )
                        v28 = !v35;
                      if ( v28 )
                      {
                        off_BCE68(v37, *(_DWORD *)dword_BCE64, &v38);
                        return 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


/* ===== sub_2F3C8 @ 0x2f3c8 size=60 ===== */
_DWORD *__fastcall sub_2F3C8(_DWORD *result)
{
  bool v1; // zf

  v1 = off_BCE6C == 0;
  if ( off_BCE6C )
  {
    result = (_DWORD *)dword_BCE64;
    v1 = dword_BCE64 == 0;
  }
  if ( !v1 )
  {
    result = (_DWORD *)*result;
    if ( result )
      return (_DWORD *)off_BCE6C();
  }
  return result;
}


/* ===== sub_2F40C @ 0x2f40c size=60 ===== */
_DWORD *__fastcall sub_2F40C(_DWORD *result)
{
  bool v1; // zf

  v1 = off_BCE6C == 0;
  if ( off_BCE6C )
  {
    result = (_DWORD *)dword_BCE5C;
    v1 = dword_BCE5C == 0;
  }
  if ( !v1 )
  {
    result = (_DWORD *)*result;
    if ( result )
      return (_DWORD *)off_BCE6C();
  }
  return result;
}


/* ===== sub_2F450 @ 0x2f450 size=1892 ===== */
int __fastcall sub_2F450(int a1, int a2, void (__fastcall *a3)(int, const char *, int (*)(), _UNKNOWN **))
{
  int v3; // r7
  int v7; // r9
  void *v8; // r4
  void *v9; // r0
  bool v10; // zf
  void *v12; // r0
  int v13; // r0
  bool v14; // zf
  void *v15; // r0

  v7 = 0;
  v8 = dlopen("libGLESv2.so", 0);
  v9 = dlopen("libEGL.so", 0);
  v10 = v8 == 0;
  if ( v8 )
  {
    v3 = (int)v9;
    v10 = v9 == 0;
  }
  if ( v10 )
    goto LABEL_5;
  v12 = (void *)sub_31AB0((int)v8, "glGetIntegerv");
  off_BCDA0 = v12;
  if ( !v12 )
    goto LABEL_5;
  off_BCDA4 = (_UNKNOWN *)sub_31AB0((int)v8, "glGetBooleanv");
  if ( !off_BCDA4 )
    goto LABEL_5;
  off_BCDA8 = (_UNKNOWN *)sub_31AB0((int)v8, "glIsEnabled");
  if ( !off_BCDA8 )
    goto LABEL_5;
  off_BCDAC = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glEnable");
  if ( !off_BCDAC )
    goto LABEL_5;
  off_BCDB0 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glDisable");
  if ( !off_BCDB0 )
    goto LABEL_5;
  off_BCDB4 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glDepthMask");
  if ( !off_BCDB4 )
    goto LABEL_5;
  off_BCDB8 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glDepthFunc");
  if ( !off_BCDB8 )
    goto LABEL_5;
  off_BCDBC = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glLineWidth");
  off_BCDC0 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glColorMask");
  if ( !off_BCDC0 )
    goto LABEL_5;
  off_BCDC4 = (_UNKNOWN *)sub_31AB0((int)v8, "glActiveTexture");
  if ( !off_BCDC4 )
    goto LABEL_5;
  off_BCDC8 = (_UNKNOWN *)sub_31AB0((int)v8, "glBindTexture");
  if ( !off_BCDC8 )
    goto LABEL_5;
  off_BCDCC = (_UNKNOWN *)sub_31AB0((int)v8, "glGenTextures");
  if ( !off_BCDCC )
    goto LABEL_5;
  off_BCDD0 = (_UNKNOWN *)sub_31AB0((int)v8, "glDeleteTextures");
  if ( !off_BCDD0 )
    goto LABEL_5;
  off_BCDD4 = (_UNKNOWN *)sub_31AB0((int)v8, "glTexParameteri");
  if ( !off_BCDD4 )
    goto LABEL_5;
  off_BCDD8 = (_UNKNOWN *)sub_31AB0((int)v8, "glTexImage2D");
  if ( !off_BCDD8 )
    goto LABEL_5;
  off_BCDDC = (_UNKNOWN *)sub_31AB0((int)v8, "glPixelStorei");
  if ( !off_BCDDC )
    goto LABEL_5;
  off_BCDE0 = (_UNKNOWN *)sub_31AB0((int)v8, "glGetError");
  if ( !off_BCDE0 )
    goto LABEL_5;
  off_BCDE4 = (_UNKNOWN *)sub_31AB0((int)v8, "glGetString");
  if ( !off_BCDE4 )
    goto LABEL_5;
  off_BCDE8 = (int (*)(void))sub_31AB0((int)v8, "glCreateShader");
  if ( !off_BCDE8 )
    goto LABEL_5;
  off_BCDEC = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glShaderSource");
  if ( !off_BCDEC )
    goto LABEL_5;
  off_BCDF0 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glCompileShader");
  if ( !off_BCDF0 )
    goto LABEL_5;
  off_BCDF4 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glGetShaderiv");
  if ( !off_BCDF4 )
    goto LABEL_5;
  off_BCDF8 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glDeleteShader");
  if ( !off_BCDF8 )
    goto LABEL_5;
  off_BCDFC = (int (*)(void))sub_31AB0((int)v8, "glCreateProgram");
  if ( !off_BCDFC )
    goto LABEL_5;
  off_BCE00 = (int (__fastcall *)(_DWORD, _DWORD))sub_31AB0((int)v8, "glAttachShader");
  if ( !off_BCE00 )
    goto LABEL_5;
  off_BCE04 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glBindAttribLocation");
  if ( !off_BCE04 )
    goto LABEL_5;
  off_BCE08 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glLinkProgram");
  if ( !off_BCE08 )
    goto LABEL_5;
  off_BCE0C = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glGetProgramiv");
  if ( !off_BCE0C )
    goto LABEL_5;
  off_BCE10 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glDeleteProgram");
  if ( !off_BCE10 )
    goto LABEL_5;
  off_BCE14 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glUseProgram");
  if ( !off_BCE14 )
    goto LABEL_5;
  off_BCE18 = (int (__fastcall *)(_DWORD, _DWORD))sub_31AB0((int)v8, "glGetUniformLocation");
  if ( !off_BCE18 )
    goto LABEL_5;
  off_BCE1C = (_UNKNOWN *)sub_31AB0((int)v8, "glUniform1i");
  if ( !off_BCE1C )
    goto LABEL_5;
  off_BCE20 = (_UNKNOWN *)sub_31AB0((int)v8, "glUniform2f");
  if ( !off_BCE20 )
    goto LABEL_5;
  off_BCE24 = (_UNKNOWN *)sub_31AB0((int)v8, "glUniform4f");
  if ( !off_BCE24 )
    goto LABEL_5;
  off_BCE28 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glUniformMatrix4fv");
  if ( !off_BCE28 )
    goto LABEL_5;
  off_BCE38 = (int (__fastcall *)(_DWORD, _DWORD))sub_31AB0((int)v8, "glGenBuffers");
  if ( !off_BCE38 )
    goto LABEL_5;
  off_BCE3C = (int (__fastcall *)(_DWORD, _DWORD))sub_31AB0((int)v8, "glBindBuffer");
  if ( !off_BCE3C )
    goto LABEL_5;
  off_BCE40 = (int (__fastcall *)(_DWORD, _DWORD))sub_31AB0((int)v8, "glDeleteBuffers");
  if ( !off_BCE40 )
    goto LABEL_5;
  off_BCE44 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glBufferData");
  if ( !off_BCE44 )
    goto LABEL_5;
  off_BCE48 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glBufferSubData");
  if ( !off_BCE48 )
    goto LABEL_5;
  off_BCE4C = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_31AB0(
                                                                                    (int)v8,
                                                                                    "glVertexAttribPointer");
  if ( off_BCE4C
    && (off_BCE50 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glEnableVertexAttribArray")) != 0
    && (off_BCE54 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))sub_31AB0((int)v8, "glDrawArrays")) != 0
    && (off_BCE2C = (int (__fastcall *)(_DWORD, _DWORD))sub_31AB0((int)v8, "glGenVertexArraysOES")) != 0
    && (off_BCE30 = (int (__fastcall *)(_DWORD))sub_31AB0((int)v8, "glBindVertexArrayOES")) != 0
    && (off_BCE34 = (int (__fastcall *)(_DWORD, _DWORD))sub_31AB0((int)v8, "glDeleteVertexArraysOES")) != 0
    && (off_BCE58 = (int (*)(void))sub_31AB0(v3, "eglGetCurrentContext")) != 0 )
  {
    dword_BCE70 = a2;
    dword_BCE5C = sub_31AB0(a1, "_ZN11MatrixStack5WorldE");
    dword_BCE60 = sub_31AB0(a1, "_ZN11MatrixStack4ViewE");
    v13 = sub_31AB0(a1, "_ZN11MatrixStack10ProjectionE");
    dword_BCE64 = v13;
    if ( dword_BCE5C )
    {
      v14 = dword_BCE60 == 0;
      if ( dword_BCE60 )
        v14 = v13 == 0;
      if ( !v14 )
      {
        off_BCE68 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))sub_31AB0(a1, "_ZN11MatrixStack4pushERK6Matrix");
        off_BCE6C = (int (*)(void))sub_31AB0(a1, "_ZN11MatrixStack3popEv");
        v15 = mmap(0, 0x1800000u, 3, 34, -1, 0);
        if ( v15 != (void *)-1 )
        {
          dword_BCE74 = (int)v15;
          __dmb(0xBu);
          dword_BCE9C = 25165824;
          __dmb(0xBu);
          dword_BCE98 = (int)v15;
          if ( ((int (__fastcall *)(int, const char *, int (*)(), _UNKNOWN **))a3)(
                 a1,
                 "_ZNK3mce4Mesh6renderERKNS_11MaterialPtrEjj",
                 sub_2FCF8,
                 &off_BCE78) )
          {
            v7 = 1;
            if ( ((int (__fastcall *)(int, const char *, int (*)(int, int, int, int, int), _UNKNOWN **))a3)(
                   a1,
                   "_ZNK3mce4Mesh6renderERKNS_11MaterialPtrERKNS_10TexturePtrEjj",
                   sub_2FE18,
                   &off_BCE7C) )
            {
              if ( ((int (__fastcall *)(int, const char *, int (*)(), _UNKNOWN **))a3)(
                     a1,
                     "_ZN19LevelRendererCamera15renderSunOrMoonEfb",
                     sub_2FEB0,
                     &off_BCE80)
                && ((int (__fastcall *)(int, const char *, int (*)(), _UNKNOWN **))a3)(
                     a1,
                     "_ZN19LevelRendererCamera11renderStarsEff",
                     sub_2FFF4,
                     &off_BCE84) )
              {
                a3(a1, "_ZNK7Options13getFancySkiesEv", sub_30134, &off_BCE88);
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_5:
    __dmb(0xBu);
    dword_BCEAC = 1;
  }
  return v7;
}


/* ===== sub_2FCF8 @ 0x2fcf8 size=264 ===== */
unsigned int *__fastcall sub_2FCF8(unsigned int *result)
{
  int v1; // lr
  unsigned int v2; // r7
  unsigned int *v3; // r5
  unsigned int v4; // r1
  int v5; // r0
  int v6; // r0
  unsigned int v7; // r1

  v2 = (v1 & 0xFFFFFFFE) - dword_BCE70;
  if ( v2 == 15165806 )
  {
    if ( byte_BCEBC || *(float *)&dword_4978C > 0.5 )
      return result;
    return (unsigned int *)off_BCE78();
  }
  if ( v2 != 15165768 )
    return (unsigned int *)off_BCE78();
  v3 = result;
  do
    v4 = __ldrex((unsigned int *)&dword_BCEB8);
  while ( __strex(v4 + 1, (unsigned int *)&dword_BCEB8) );
  v5 = sub_30214(&dword_BCEB8);
  if ( !sub_308B0(v5) )
  {
    result = v3;
    if ( byte_BCEBC )
      return result;
    return (unsigned int *)off_BCE78();
  }
  v6 = 6;
  if ( byte_BCEBC )
    v6 = 7;
  result = (unsigned int *)&dword_BCE8C[v6];
  do
    v7 = __ldrex(result);
  while ( __strex(v7 + 1, result) );
  return result;
}


/* ===== sub_2FE18 @ 0x2fe18 size=136 ===== */
int *__fastcall sub_2FE18(int a1)
{
  int v1; // lr
  int v2; // r0
  int *result; // r0
  unsigned int v4; // r1

  if ( byte_BCEBC != 1 || (v1 & 0xFFFFFFFE) - dword_BCE70 != 15165382 )
    return (int *)off_BCE7C();
  v2 = sub_30214(a1);
  result = (int *)sub_308B0(v2);
  if ( result )
  {
    result = &dword_BCEA8;
    do
      v4 = __ldrex((unsigned int *)&dword_BCEA8);
    while ( __strex(v4 + 1, (unsigned int *)&dword_BCEA8) );
  }
  return result;
}


/* ===== sub_2FEB0 @ 0x2feb0 size=284 ===== */
int sub_2FEB0()
{
  int v0; // lr
  unsigned int v1; // r12
  bool v2; // zf
  float v3; // s2
  float v4; // s8
  float v5; // s12
  bool v6; // fnf
  float v7; // s2
  float v8; // s2
  float v9; // s2
  bool v10; // fnf
  int result; // r0

  v1 = (v0 & 0xFFFFFFFE) - dword_BCE70;
  v2 = v1 == 15165832;
  if ( v1 != 15165832 )
    v2 = v1 == 15165822;
  if ( !v2 )
    return off_BCE80();
  if ( !byte_BCEBC )
  {
    if ( *(float *)&dword_4978C <= 0.5 )
      return off_BCE80();
    v3 = (float)(0.85 - flt_497A0) / 0.65;
    v4 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    v5 = v3;
    if ( v3 > 1.0 )
      v5 = 1.0;
    v6 = v3 < 0.0;
    v7 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    if ( v4 > 1.0 )
      v7 = 1.0;
    v8 = v7 * 0.55;
    if ( v6 )
      v5 = 0.0;
    if ( v4 < 0.0 )
      v8 = 0.0;
    v9 = v8 + (float)((float)(v5 * v5) * 0.85);
    v10 = v9 < 0.0;
    if ( v9 > 1.0 )
      v9 = 1.0;
    if ( v10 || v9 < 0.45 )
      return off_BCE80();
  }
  return result;
}


/* ===== sub_2FFF4 @ 0x2fff4 size=276 ===== */
int sub_2FFF4()
{
  int v0; // lr
  float v1; // s2
  float v2; // s0
  float v3; // s10
  bool v4; // fnf
  float v5; // s2
  bool v6; // nf
  bool v7; // fnf
  float v8; // s0
  float v9; // s0
  bool v10; // fnf
  int result; // r0

  if ( (v0 & 0xFFFFFFFE) - dword_BCE70 != 15165842 )
    return off_BCE84();
  if ( !byte_BCEBC )
  {
    if ( *(float *)&dword_4978C <= 0.5 )
      return off_BCE84();
    v1 = (float)(0.85 - flt_497A0) / 0.65;
    v2 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    v3 = v1;
    if ( v1 > 1.0 )
      v3 = 1.0;
    v4 = v1 < 0.0;
    v5 = (float)((float)((float)(flt_4979C + flt_497A0) * -0.5) + 0.6) / 0.45;
    if ( v2 > 1.0 )
      v5 = 1.0;
    v6 = v4;
    v7 = v2 < 0.0;
    v8 = v5 * 0.55;
    if ( v6 )
      v3 = 0.0;
    if ( v7 )
      v8 = 0.0;
    v9 = v8 + (float)((float)(v3 * v3) * 0.85);
    v10 = v9 < 0.0;
    if ( v9 > 1.0 )
      v9 = 1.0;
    if ( v10 || v9 < 0.35 )
      return off_BCE84();
  }
  return result;
}


/* ===== sub_30134 @ 0x30134 size=196 ===== */
int sub_30134()
{
  int result; // r0
  int v1; // lr
  int v2; // r0
  unsigned int v3; // r2

  result = off_BCE88();
  if ( (v1 & 0xFFFFFFFE) - dword_BCE70 == 18346592 )
  {
    byte_BCEBC = 0;
    if ( !result )
    {
      v2 = dword_49CBC;
      __dmb(0xBu);
      if ( (v2 & 0x4000) != 0 && (sub_30214(v2), dword_BCEC4) )
      {
        result = 0;
        if ( dword_BCECC )
        {
          result = 1;
          byte_BCEBC = 1;
          do
            v3 = __ldrex((unsigned int *)&dword_BCEB4);
          while ( __strex(v3 + 1, (unsigned int *)&dword_BCEB4) );
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


/* ===== sub_30214 @ 0x30214 size=1520 ===== */
int sub_30214()
{
  int result; // r0
  bool v1; // zf
  unsigned int v2; // r2
  int v3; // r6
  bool v4; // zf
  int v5; // r0
  unsigned int v6; // r0
  unsigned int v7; // r1
  const char *v8; // r2
  int v9; // r8
  _BOOL4 v10; // r0
  int v11; // r0
  int v12; // r4
  int v13; // r0
  int v14; // r9
  int v15; // r4
  int v16; // r10
  int v17; // r0
  int v18; // r8
  bool v19; // zf
  int v20; // r1
  bool v21; // zf
  int v22; // [sp+Ch] [bp-3Ch]
  int v23; // [sp+10h] [bp-38h]
  int v24; // [sp+18h] [bp-30h] BYREF
  int v25; // [sp+1Ch] [bp-2Ch] BYREF
  int v26; // [sp+20h] [bp-28h] BYREF
  int v27; // [sp+24h] [bp-24h] BYREF
  const char *v28; // [sp+28h] [bp-20h] BYREF

  result = off_BCE58();
  if ( result != dword_BCEC0 )
  {
    v1 = dword_BCEC0 == 0;
    if ( dword_BCEC0 )
      v1 = dword_BCEC4 == 0;
    if ( !v1 )
    {
      do
        v2 = __ldrex((unsigned int *)&dword_BCEB0);
      while ( __strex(v2 + 1, (unsigned int *)&dword_BCEB0) );
    }
    dword_BCEC8 = 0;
    dword_BCEC0 = result;
    dword_BCEC4 = 0;
    dword_BCECC = 0;
  }
  v3 = dword_BCE8C[0];
  __dmb(0xBu);
  v4 = v3 == 0;
  if ( v3 )
  {
    result = dword_BCED0;
    v4 = v3 == dword_BCED0;
  }
  if ( !v4 )
  {
    __dmb(0xBu);
    dword_BCE94 = -1;
    v5 = dword_BCE8C[0];
    __dmb(0xBu);
    if ( v5 != v3 )
    {
LABEL_56:
      result = dword_BCED0;
      __dmb(0xBu);
      dword_BCE94 = result;
      return result;
    }
    v6 = dword_BCE90;
    __dmb(0xBu);
    if ( !v6 )
    {
LABEL_51:
      if ( dword_BCEC4 )
        off_BCDD0(1, &dword_BCEC4);
      dword_BCEC4 = 0;
      goto LABEL_54;
    }
    if ( v6 > 0x400 )
    {
LABEL_49:
      __dmb(0xBu);
      dword_BCEAC = 2;
      if ( dword_BCED4 == v3 )
      {
        if ( (unsigned int)++dword_BCED8 > 2 )
          goto LABEL_51;
      }
      else
      {
        dword_BCED8 = 1;
        dword_BCED4 = v3;
      }
      goto LABEL_56;
    }
    if ( dword_BCECC )
    {
LABEL_16:
      if ( sub_312B0() )
      {
        do
          v7 = __ldrex((unsigned int *)&dword_BCEA0);
        while ( __strex(v7 + 1, (unsigned int *)&dword_BCEA0) );
LABEL_54:
        dword_BCED0 = v3;
        __dmb(0xBu);
        dword_BCE94 = v3;
        return madvise((void *)dword_BCE74, 0x1800000u, 4);
      }
      goto LABEL_49;
    }
    v8 = (const char *)off_BCDE4(7938);
    v9 = 0;
    v10 = 0;
    if ( v8 )
      v10 = strstr(v8, "OpenGL ES 3") != 0;
    v28 = "attribute vec3 position; uniform mat4 transform; varying vec3 direction; void main(){direction=vec3(position.x"
          "y,-position.z);vec4 p=transform*vec4(position,1.0);gl_Position=p.xyww;}";
    dword_BCEDC = v10;
    v11 = off_BCDE8(35633);
    if ( v11 )
    {
      v12 = v11;
      v27 = 0;
      off_BCDEC(v11, 1, &v28, 0);
      off_BCDF0(v12);
      off_BCDF4(v12, 35713, &v27);
      if ( v27 )
        v9 = v12;
      else
        off_BCDF8(v12);
    }
    v28 = "precision mediump float; varying vec3 direction; uniform samplerCube sky; uniform vec4 fogColor; uniform vec2 "
          "fogParams; void main(){vec3 c=textureCube(sky,direction).rgb;if(fogColor.a>0.5){float t=clamp(1.0-clamp(normal"
          "ize(direction).y,0.0,1.0),0.0,1.0);float f=mix(fogParams.x,1.0,t>0.0001?pow(t,fogParams.y):0.0);c=mix(c,fogCol"
          "or.rgb,clamp(f,0.0,1.0));}gl_FragColor=vec4(c,1.0);}";
    v13 = off_BCDE8(35632);
    if ( v13 )
    {
      v14 = 0;
      v15 = v13;
      v27 = 0;
      off_BCDEC(v13, 1, &v28, 0);
      off_BCDF0(v15);
      off_BCDF4(v15, 35713, &v27);
      if ( v27 )
      {
        v28 = 0;
        if ( v9 )
        {
          v14 = off_BCDFC();
          off_BCE00(v14, v9);
          off_BCE00(v14, v15);
          off_BCE04(v14, 0, "position");
          off_BCE08(v14);
          off_BCE0C(v14, 35714, &v28);
          off_BCDF8(v9);
        }
        off_BCDF8(v15);
        if ( v28 )
        {
          v16 = off_BCE18(v14, "transform");
          v17 = off_BCE18(v14, "sky");
          if ( v16 >= 0 && v17 > -1 )
          {
            v23 = v17;
            v22 = off_BCE18(v14, "fogColor");
            v18 = off_BCE18(v14, "fogParams");
            off_BCDA0(34229, &v27);
            off_BCDA0(34964, &v26);
            v25 = 0;
            v24 = 0;
            off_BCE2C(1, &v25);
            off_BCE38(1, &v24);
            v19 = v25 == 0;
            if ( v25 )
              v19 = v24 == 0;
            if ( !v19 )
            {
              off_BCE30(v25);
              off_BCE3C("_ZTV26LegacyClientNetworkHandler", v24);
              off_BCE44("_ZTV26LegacyClientNetworkHandler", 432, &unk_B50C, 35044);
              off_BCE4C(0, 3, 5126, 0, 12, 0);
              off_BCE50(0);
            }
            off_BCE30(v27);
            off_BCE3C("_ZTV26LegacyClientNetworkHandler", v26);
            v20 = v24;
            v21 = v25 == 0;
            if ( v25 )
              v21 = v24 == 0;
            if ( !v21 )
            {
              dword_BCEC8 = v25;
              dword_BCECC = v14;
              dword_BCEE4 = v23;
              dword_BCEE8 = v22;
              dword_BCEE0 = v16;
              dword_BCEEC = v18;
              goto LABEL_16;
            }
            if ( v25 )
            {
              off_BCE34(1, &v25);
              v20 = v24;
            }
            if ( v20 )
              off_BCE40(1, &v24);
          }
        }
        else if ( !v14 )
        {
          goto LABEL_49;
        }
        off_BCE10(v14);
        goto LABEL_49;
      }
      off_BCDF8(v15);
    }
    if ( v9 )
      off_BCDF8(v9);
    goto LABEL_49;
  }
  return result;
}


/* ===== sub_308B0 @ 0x308b0 size=2472 ===== */
int sub_308B0()
{
  int v0; // r4
  __int16 v1; // r0
  bool v2; // zf
  int v4; // r5
  int v5; // r0
  int v6; // r2
  int *v7; // r3
  int v8; // r2
  int *v9; // r3
  int v10; // r2
  int *v11; // r3
  float v12; // s10
  float v13; // s1
  float v14; // s3
  float v15; // s25
  float v16; // s14
  float v17; // s2
  float v18; // s1
  float v19; // s19
  float v20; // s21
  float v21; // s6
  float v22; // s26
  float v23; // s10
  float v24; // s10
  float v25; // s24
  float v26; // s18
  float v27; // s16
  float v28; // s20
  float v29; // s4
  float v30; // s0
  float v31; // s2
  float v32; // s16
  float v33; // s20
  float v34; // s4
  float v35; // s15
  float v36; // s7
  float v37; // s18
  float v38; // s5
  float v39; // s8
  float v40; // s12
  float v41; // s22
  float v42; // s6
  float v43; // s0
  float v44; // s18
  float v45; // s4
  int v46; // r9
  int v47; // r6
  int v48; // r8
  int v49; // r4
  void (*v50)(void); // r3
  float v51; // [sp+4h] [bp-20Ch]
  float v52; // [sp+8h] [bp-208h]
  float v53; // [sp+Ch] [bp-204h]
  float v54; // [sp+10h] [bp-200h]
  float v55; // [sp+14h] [bp-1FCh]
  float v56; // [sp+18h] [bp-1F8h]
  float v57; // [sp+1Ch] [bp-1F4h]
  float v58; // [sp+20h] [bp-1F0h]
  float v59; // [sp+24h] [bp-1ECh]
  float v60; // [sp+28h] [bp-1E8h]
  float v61; // [sp+2Ch] [bp-1E4h]
  float v62; // [sp+30h] [bp-1E0h]
  float v63; // [sp+34h] [bp-1DCh]
  float v64; // [sp+38h] [bp-1D8h]
  float v65; // [sp+3Ch] [bp-1D4h]
  float v66; // [sp+40h] [bp-1D0h]
  float v67; // [sp+44h] [bp-1CCh]
  float v68; // [sp+48h] [bp-1C8h]
  float v69; // [sp+4Ch] [bp-1C4h]
  float v70; // [sp+50h] [bp-1C0h]
  float v71; // [sp+54h] [bp-1BCh]
  float v72; // [sp+58h] [bp-1B8h]
  float v73; // [sp+5Ch] [bp-1B4h]
  int v74; // [sp+90h] [bp-180h] BYREF
  int v75; // [sp+94h] [bp-17Ch] BYREF
  _BYTE v76[4]; // [sp+9Bh] [bp-175h] BYREF
  unsigned __int8 v77; // [sp+9Fh] [bp-171h] BYREF
  int v78; // [sp+A0h] [bp-170h] BYREF
  int v79; // [sp+A4h] [bp-16Ch] BYREF
  int v80; // [sp+A8h] [bp-168h] BYREF
  int v81; // [sp+ACh] [bp-164h] BYREF
  int v82; // [sp+B0h] [bp-160h] BYREF
  float v83[16]; // [sp+B4h] [bp-15Ch] BYREF
  float v84; // [sp+F4h] [bp-11Ch] BYREF
  float v85; // [sp+F8h] [bp-118h]
  float v86; // [sp+FCh] [bp-114h]
  float v87; // [sp+100h] [bp-110h]
  float v88; // [sp+104h] [bp-10Ch]
  float v89; // [sp+108h] [bp-108h]
  float v90; // [sp+10Ch] [bp-104h]
  float v91; // [sp+110h] [bp-100h]
  float v92; // [sp+114h] [bp-FCh]
  float v93; // [sp+118h] [bp-F8h]
  float v94; // [sp+11Ch] [bp-F4h]
  float v95; // [sp+120h] [bp-F0h]
  float v96; // [sp+124h] [bp-ECh]
  float v97; // [sp+128h] [bp-E8h]
  float v98; // [sp+12Ch] [bp-E4h]
  float v99; // [sp+130h] [bp-E0h]
  float v100; // [sp+134h] [bp-DCh] BYREF
  float v101; // [sp+138h] [bp-D8h]
  float v102; // [sp+13Ch] [bp-D4h]
  float v103; // [sp+140h] [bp-D0h]
  float v104; // [sp+144h] [bp-CCh]
  float v105; // [sp+148h] [bp-C8h]
  float v106; // [sp+14Ch] [bp-C4h]
  float v107; // [sp+150h] [bp-C0h]
  float v108; // [sp+154h] [bp-BCh]
  float v109; // [sp+158h] [bp-B8h]
  float v110; // [sp+15Ch] [bp-B4h]
  float v111; // [sp+160h] [bp-B0h]
  __int64 v112; // [sp+164h] [bp-ACh]
  __int64 v113; // [sp+16Ch] [bp-A4h]
  float v114; // [sp+174h] [bp-9Ch] BYREF
  float v115; // [sp+178h] [bp-98h]
  float v116; // [sp+17Ch] [bp-94h]
  float v117; // [sp+180h] [bp-90h]
  float v118; // [sp+184h] [bp-8Ch]
  float v119; // [sp+188h] [bp-88h]
  float v120; // [sp+18Ch] [bp-84h]
  float v121; // [sp+190h] [bp-80h]
  float v122; // [sp+194h] [bp-7Ch]
  float v123; // [sp+198h] [bp-78h]
  float v124; // [sp+19Ch] [bp-74h]
  float v125; // [sp+1A0h] [bp-70h]
  __int64 v126; // [sp+1A4h] [bp-6Ch]
  __int64 v127; // [sp+1ACh] [bp-64h]

  v0 = 0;
  v1 = dword_49CBC;
  __dmb(0xBu);
  if ( (v1 & 0x4000) != 0 )
  {
    v2 = dword_BCEC4 == 0;
    if ( dword_BCEC4 )
      v2 = dword_BCECC == 0;
    if ( !v2 )
    {
      v4 = dword_BCEC0;
      v5 = off_BCE58();
      if ( v4 == v5 )
      {
        if ( sub_2DC74((int **)dword_BCE5C, (int *)&v114, v6, v7) )
        {
          if ( sub_2DC74((int **)dword_BCE60, (int *)&v100, v8, v9) )
          {
            if ( sub_2DC74((int **)dword_BCE64, (int *)&v84, v10, v11) )
            {
              v126 = 0;
              v127 = 0x3F80000000000000LL;
              v112 = 0;
              v113 = 0x3F80000000000000LL;
              v12 = (float)((float)((float)(v114 * v114) + 0.0) + (float)(v115 * v115)) + (float)(v116 * v116);
              if ( v12 > 0.000001 && v12 != INFINITY )
              {
                v13 = sqrtf(v12);
                v14 = v114 / v13;
                v15 = v116 / v13;
                v16 = v115 / v13;
                v116 = v116 / v13;
                v115 = v115 / v13;
                v114 = v114 / v13;
                v17 = (float)((float)((float)(v118 * v118) + 0.0) + (float)(v119 * v119)) + (float)(v120 * v120);
                if ( v17 > 0.000001 && v17 != INFINITY )
                {
                  v18 = sqrtf(v17);
                  v19 = v118 / v18;
                  v20 = v120 / v18;
                  v21 = v124;
                  v22 = v119 / v18;
                  v120 = v120 / v18;
                  v119 = v119 / v18;
                  v118 = v118 / v18;
                  v23 = (float)((float)((float)(v122 * v122) + 0.0) + (float)(v123 * v123)) + (float)(v21 * v21);
                  if ( v23 > 0.000001 && v23 != INFINITY )
                  {
                    v24 = sqrtf(v23);
                    v64 = v100;
                    v61 = v104;
                    v55 = v109;
                    v59 = v106;
                    v25 = (float)((float)((float)((float)(v100 * 0.0) + 0.0) + (float)(v104 * 0.0)) + (float)(v108 * 0.0))
                        + 0.0;
                    v57 = v110;
                    v124 = v124 / v24;
                    v70 = v124;
                    v73 = (float)((float)((float)((float)(v101 * 0.0) + 0.0) + (float)(v105 * 0.0)) + (float)(v109 * 0.0))
                        + 0.0;
                    v26 = (float)((float)((float)((float)(v102 * 0.0) + 0.0) + (float)(v106 * 0.0)) + (float)(v110 * 0.0))
                        + 0.0;
                    v51 = v105;
                    v67 = v98;
                    v53 = v108;
                    v52 = v101;
                    v123 = v123 / v24;
                    v69 = v123;
                    v122 = v122 / v24;
                    v68 = v122;
                    v72 = v26;
                    v27 = (float)((float)((float)((float)(v103 * 0.0) + 0.0) + (float)(v107 * 0.0)) + (float)(v111 * 0.0))
                        + 1.0;
                    v66 = v121;
                    v71 = v125;
                    v65 = v92;
                    v60 = v88;
                    v83[14] = (float)((float)((float)((float)(v86 * v25) + 0.0) + (float)(v90 * v73))
                                    + (float)(v94 * v26))
                            + (float)(v98 * v27);
                    v83[15] = (float)((float)((float)((float)(v87 * v25) + 0.0) + (float)(v91 * v73))
                                    + (float)(v95 * v26))
                            + (float)(v99 * v27);
                    v56 = v89;
                    v63 = v94;
                    v54 = v96;
                    v58 = v93;
                    v62 = v90;
                    v28 = (float)(v117 * 0.0)
                        + (float)((float)((float)((float)(v100 * v14) + 0.0) + (float)(v104 * v16)) + (float)(v108 * v15));
                    v29 = (float)(v117 * 0.0)
                        + (float)((float)((float)((float)(v101 * v14) + 0.0) + (float)(v105 * v16)) + (float)(v109 * v15));
                    v30 = (float)(v117 * 0.0)
                        + (float)((float)((float)((float)(v102 * v14) + 0.0) + (float)(v106 * v16)) + (float)(v110 * v15));
                    v31 = v117
                        + (float)((float)((float)((float)(v103 * v14) + 0.0) + (float)(v107 * v16)) + (float)(v111 * v15));
                    v83[0] = (float)((float)((float)((float)(v84 * v28) + 0.0) + (float)(v88 * v29)) + (float)(v92 * v30))
                           + (float)(v96 * v31);
                    v83[1] = (float)((float)((float)((float)(v85 * v28) + 0.0) + (float)(v89 * v29)) + (float)(v93 * v30))
                           + (float)(v97 * v31);
                    v83[3] = (float)((float)((float)((float)(v87 * v28) + 0.0) + (float)(v91 * v29)) + (float)(v95 * v30))
                           + (float)(v99 * v31);
                    v83[2] = (float)((float)((float)((float)(v86 * v28) + 0.0) + (float)(v90 * v29)) + (float)(v94 * v30))
                           + (float)(v98 * v31);
                    v32 = (float)(v121 * 0.0)
                        + (float)((float)((float)((float)(v101 * v19) + 0.0) + (float)(v105 * v22)) + (float)(v109 * v20));
                    v33 = (float)(v121 * 0.0)
                        + (float)((float)((float)((float)(v100 * v19) + 0.0) + (float)(v104 * v22)) + (float)(v108 * v20));
                    v34 = (float)(v121 * 0.0)
                        + (float)((float)((float)((float)(v102 * v19) + 0.0) + (float)(v106 * v22)) + (float)(v110 * v20));
                    v35 = v121
                        + (float)((float)((float)((float)(v103 * v19) + 0.0) + (float)(v107 * v22)) + (float)(v111 * v20));
                    v83[4] = (float)((float)((float)((float)(v84 * v33) + 0.0) + (float)(v88 * v32)) + (float)(v92 * v34))
                           + (float)(v96 * v35);
                    v36 = (float)(v125 * 0.0)
                        + (float)((float)((float)((float)(v100 * v122) + 0.0) + (float)(v104 * v123))
                                + (float)(v108 * (float)(v21 / v24)));
                    v37 = (float)(v125 * 0.0)
                        + (float)((float)((float)((float)(v101 * v122) + 0.0) + (float)(v105 * v123))
                                + (float)(v109 * (float)(v21 / v24)));
                    v38 = (float)(v125 * 0.0)
                        + (float)((float)((float)((float)(v102 * v122) + 0.0) + (float)(v106 * v123))
                                + (float)(v110 * (float)(v21 / v24)));
                    v39 = (float)((float)((float)(v85 * v36) + 0.0) + (float)(v89 * v37)) + (float)(v93 * v38);
                    v83[6] = (float)((float)((float)((float)(v86 * v33) + 0.0) + (float)(v90 * v32)) + (float)(v94 * v34))
                           + (float)(v98 * v35);
                    v83[5] = (float)((float)((float)((float)(v85 * v33) + 0.0) + (float)(v89 * v32)) + (float)(v93 * v34))
                           + (float)(v97 * v35);
                    v40 = (float)((float)((float)(v86 * v36) + 0.0) + (float)(v90 * v37)) + (float)(v94 * v38);
                    v41 = (float)((float)((float)((float)(v103 * 0.0) + 0.0) + (float)(v107 * 0.0)) + (float)(v111 * 0.0))
                        + 1.0;
                    v42 = (float)((float)((float)(v87 * v36) + 0.0) + (float)(v91 * v37)) + (float)(v95 * v38);
                    v83[7] = (float)((float)((float)((float)(v87 * v33) + 0.0) + (float)(v91 * v32)) + (float)(v95 * v34))
                           + (float)(v99 * v35);
                    v43 = (float)((float)(v84 * v36) + 0.0) + (float)(v88 * v37);
                    v44 = (float)((float)((float)((float)(v102 * 0.0) + 0.0) + (float)(v106 * 0.0)) + (float)(v110 * 0.0))
                        + 0.0;
                    v45 = v125
                        + (float)((float)((float)((float)(v103 * v122) + 0.0) + (float)(v107 * v123))
                                + (float)(v111 * v124));
                    v83[11] = v42 + (float)(v99 * v45);
                    v83[10] = v40 + (float)(v98 * v45);
                    v83[9] = v39 + (float)(v97 * v45);
                    v83[8] = (float)(v43 + (float)(v92 * v38)) + (float)(v96 * v45);
                    v83[13] = (float)((float)((float)((float)(v85 * v25) + 0.0) + (float)(v89 * v73))
                                    + (float)(v93 * v44))
                            + (float)(v97 * v41);
                    v83[12] = (float)((float)((float)((float)(v84 * v25) + 0.0) + (float)(v88 * v73))
                                    + (float)(v92 * v44))
                            + (float)(v96 * v41);
                    off_BCDA0(35725, &v82);
                    off_BCDA0(34229, &v81);
                    off_BCDA0(34016, &v80);
                    off_BCDC4(33991);
                    off_BCDA0("_ZNK14ClientInstance14useTouchscreenEv", &v79);
                    off_BCDA4(2930, &v77);
                    off_BCDA4(3107, v76);
                    off_BCDA0(2932, &v78);
                    v46 = off_BCDA8(2884);
                    off_BCDB0(2884);
                    v47 = off_BCDA8(3042);
                    off_BCDB0(3042);
                    v48 = off_BCDA8(2929);
                    off_BCDAC(2929);
                    off_BCDB8(515);
                    off_BCDB4(0);
                    off_BCDC0(1, 1, 1, 1);
                    off_BCE14(dword_BCECC);
                    off_BCE30(dword_BCEC8);
                    off_BCDC8(34067, dword_BCEC4);
                    off_BCE1C(dword_BCEE4, 7);
                    off_BCE28(dword_BCEE0, 1, 0, v83);
                    v49 = dword_BCEE8;
                    if ( dword_BCEE8 >= 0 )
                    {
                      if ( *(float *)&dword_4978C <= 0.5 )
                      {
                        off_BCE24(
                          dword_BCEE8,
                          0,
                          0,
                          0,
                          0,
                          LODWORD(v51),
                          LODWORD(v52),
                          LODWORD(v53),
                          LODWORD(v54),
                          LODWORD(v55),
                          LODWORD(v56),
                          LODWORD(v57),
                          LODWORD(v58),
                          LODWORD(v59),
                          LODWORD(v60),
                          LODWORD(v61),
                          LODWORD(v62),
                          LODWORD(v63),
                          LODWORD(v64),
                          LODWORD(v65),
                          LODWORD(v66),
                          LODWORD(v67),
                          LODWORD(v68),
                          LODWORD(v69),
                          LODWORD(v70),
                          LODWORD(v71),
                          LODWORD(v72));
                        if ( dword_BCEEC >= 0 )
                        {
                          v50 = (void (*)(void))off_BCE20;
                          goto LABEL_23;
                        }
                      }
                      else
                      {
                        sub_3183C(&v75, &v74);
                        off_BCE24(
                          v49,
                          LODWORD(flt_49790),
                          LODWORD(flt_49794),
                          LODWORD(flt_49798),
                          1065353216,
                          LODWORD(v51),
                          LODWORD(v52),
                          LODWORD(v53),
                          LODWORD(v54),
                          LODWORD(v55),
                          LODWORD(v56),
                          LODWORD(v57),
                          LODWORD(v58),
                          LODWORD(v59),
                          LODWORD(v60),
                          LODWORD(v61),
                          LODWORD(v62),
                          LODWORD(v63),
                          LODWORD(v64),
                          LODWORD(v65),
                          LODWORD(v66),
                          LODWORD(v67),
                          LODWORD(v68),
                          LODWORD(v69),
                          LODWORD(v70),
                          LODWORD(v71),
                          LODWORD(v72));
                        if ( dword_BCEEC >= 0 )
                        {
                          v50 = (void (*)(void))off_BCE20;
LABEL_23:
                          v50();
                        }
                      }
                    }
                    off_BCE54(4, 0, 36);
                    off_BCDC8(34067, v79);
                    off_BCDC4(v80);
                    off_BCE30(v81);
                    off_BCE14(v82);
                    off_BCDB4(v77);
                    off_BCDC0(v76[0], v76[1], v76[2], v76[3]);
                    if ( v46 )
                      off_BCDAC(2884);
                    if ( v47 )
                      off_BCDAC(3042);
                    off_BCDB8(v78);
                    if ( !v48 )
                      off_BCDB0(2929);
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v0;
}


/* ===== sub_312B0 @ 0x312b0 size=1336 ===== */
int __fastcall sub_312B0(int a1)
{
  int v2; // r4
  int v3; // r1
  int result; // r0
  int v5; // [sp+14h] [bp-44h] BYREF
  __int64 v6; // [sp+18h] [bp-40h] BYREF
  __int64 v7; // [sp+20h] [bp-38h] BYREF
  int v8; // [sp+28h] [bp-30h] BYREF
  int v9; // [sp+2Ch] [bp-2Ch] BYREF
  int v10; // [sp+30h] [bp-28h] BYREF
  int v11; // [sp+34h] [bp-24h] BYREF
  int v12; // [sp+38h] [bp-20h] BYREF

  v9 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v5 = 0;
  off_BCDA0(34016, &v12);
  off_BCDC4(33991);
  off_BCDA0("_ZNK14ClientInstance14useTouchscreenEv", &v11);
  off_BCDA0(3317, &v10);
  if ( dword_BCEDC )
  {
    off_BCDA0(35055, &v9);
    off_BCE3C(35052, 0);
    off_BCDA0(3314, &v6);
    off_BCDDC(3314, 0);
    off_BCDA0(3315, (char *)&v6 + 4);
    off_BCDDC(3315, 0);
    off_BCDA0(3316, &v7);
    off_BCDDC(3316, 0);
    off_BCDA0(32878, (char *)&v7 + 4);
    off_BCDDC(32878, 0);
    off_BCDA0(32877, &v8);
    off_BCDDC(32877, 0);
  }
  if ( off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0()
    && off_BCDE0() )
  {
    off_BCDE0();
  }
  off_BCDDC(3317, 4);
  off_BCDCC(1, &v5);
  off_BCDC8(34067, v5);
  off_BCDD4(34067, 10241, 9729);
  off_BCDD4(34067, 10240, 9729);
  off_BCDD4(34067, 10242, 33071);
  off_BCDD4(34067, 10243, 33071);
  off_BCDD8(34073, 0, 6408, a1, a1, 0, 6408, 5121, dword_BCE74);
  off_BCDD8(34069, 0, 6408, a1, a1, 0, 6408, 5121, dword_BCE74 + 4 * a1 * a1);
  off_BCDD8(34074, 0, 6408, a1, a1, 0, 6408, 5121, dword_BCE74 + 8 * a1 * a1);
  off_BCDD8(34070, 0, 6408, a1, a1, 0, 6408, 5121, dword_BCE74 + 12 * a1 * a1);
  off_BCDD8(34071, 0, 6408, a1, a1, 0, 6408, 5121, dword_BCE74 + 16 * a1 * a1);
  off_BCDD8(34072, 0, 6408, a1, a1, 0, 6408, 5121, dword_BCE74 + 20 * a1 * a1);
  v2 = off_BCDE0();
  off_BCDC8(34067, v11);
  off_BCDC4(v12);
  off_BCDDC(3317, v10);
  if ( dword_BCEDC )
  {
    off_BCDDC(3314, v6);
    off_BCDDC(3315, HIDWORD(v6));
    off_BCDDC(3316, v7);
    off_BCDDC(32878, HIDWORD(v7));
    off_BCDDC(32877, v8);
    off_BCE3C(35052, v9);
  }
  v3 = v5;
  if ( v2 || !v5 )
  {
    result = 0;
    if ( v5 )
    {
      off_BCDD0(1, &v5);
      return 0;
    }
  }
  else
  {
    if ( dword_BCEC4 )
    {
      off_BCDD0(1, &dword_BCEC4);
      v3 = v5;
    }
    result = 1;
    dword_BCEC4 = v3;
  }
  return result;
}


/* ===== sub_3183C @ 0x3183c size=220 ===== */
float *__fastcall sub_3183C(float *result, float *a2)
{
  float v2; // s0
  float v3; // s1
  float v4; // s4
  float v5; // s0
  float v6; // s10
  bool v7; // fnf
  bool v8; // nf
  bool v9; // fnf
  float v10; // s4
  float v11; // s0
  float v12; // s4
  float v13; // s12
  float v14; // s0
  bool v15; // fnf
  bool v16; // fnf
  float v17; // s4

  v4 = (float)(0.85 - v3) / 0.65;
  v5 = (float)((float)((float)(v2 + v3) * -0.5) + 0.6) / 0.45;
  v6 = v4;
  if ( v4 > 1.0 )
    v6 = 1.0;
  v7 = v5 < 0.0;
  if ( v5 > 1.0 )
    v5 = 1.0;
  v8 = v7;
  v9 = v4 < 0.0;
  if ( v8 )
    v5 = 0.0;
  v10 = v5 * 0.3;
  v11 = v5 * 0.55;
  if ( v9 )
    v6 = 0.0;
  v12 = v10 + (float)(v6 * 0.7);
  v13 = v12;
  v14 = v11 + (float)((float)(v6 * v6) * 0.85);
  if ( v12 > 1.0 )
    v13 = 1.0;
  v15 = v14 < 0.0;
  if ( v14 > 1.0 )
    v14 = 1.0;
  v8 = v15;
  v16 = v12 < 0.0;
  v17 = (float)(v13 * -2.4) + 3.2;
  if ( v8 )
    v14 = 0.0;
  *result = v14;
  if ( v16 )
    v17 = 3.2;
  *a2 = v17;
  return result;
}


/* ===== sub_31940 @ 0x31940 size=12 ===== */
void sub_31940()
{
  ;
}


/* ===== sub_3194C @ 0x3194c size=12 ===== */
void sub_3194C()
{
  ;
}


/* ===== sub_31958 @ 0x31958 size=16 ===== */
int sub_31958()
{
  return -1;
}


/* ===== sub_31968 @ 0x31968 size=316 ===== */
int *__fastcall sub_31968(int a1, int a2)
{
  int *result; // r0
  int v4; // r4
  int v5; // r6
  int v6; // r7
  bool v7; // zf
  int (__fastcall *v9)(int, int **, int); // r3
  int *v10; // r8
  int *v11; // [sp+4h] [bp-1Ch] BYREF

  result = &dword_BCEF0;
  v4 = dword_BCEF0;
  __dmb(0xBu);
  v5 = dword_BCEF4;
  __dmb(0xBu);
  v6 = dword_BCEF8;
  __dmb(0xBu);
  if ( v4 )
  {
    v7 = v5 == 0;
    if ( v5 )
      v7 = v6 == 0;
    if ( !v7 )
    {
      v9 = *(int (__fastcall **)(int, int **, int))(*(_DWORD *)v4 + 24);
      v11 = 0;
      result = (int *)v9(v4, &v11, 65542);
      v10 = result;
      if ( result == (int *)-2 )
      {
        result = (int *)(*(int (__fastcall **)(int, int **, _DWORD))(*(_DWORD *)v4 + 16))(v4, &v11, 0);
        if ( result )
          return result;
      }
      else if ( result )
      {
        return result;
      }
      result = v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(int *, int, int, bool, bool))(*v11 + 564))(v11, v5, v6, a1 != 0, a2 != 0);
        result = (int *)(*(int (__fastcall **)(int *))(*v11 + 912))(v11);
        if ( result )
          result = (int *)(*(int (__fastcall **)(int *))(*v11 + 68))(v11);
        if ( v10 == (int *)-2 )
          return (int *)(*(int (__fastcall **)(int))(*(_DWORD *)v4 + 20))(v4);
      }
    }
  }
  return result;
}


/* ===== sub_31AB0 @ 0x31ab0 size=504 ===== */
void *__fastcall sub_31AB0(int a1, char *name, char *a3)
{
  int v3; // r9
  int v6; // r10
  int v7; // r8
  bool v8; // zf
  int v9; // r10
  int v10; // r8
  bool v11; // zf
  int v12; // r1
  int v13; // r5
  int v14; // r7
  unsigned int v15; // r0
  int v16; // r0
  int v17; // t1
  int v18; // r1
  int v19; // r5
  int v20; // r7
  unsigned int v21; // r0
  int v22; // r0
  int v23; // t1
  int v24; // r1
  int v25; // r6
  int v26; // r5
  int v27; // r7
  int v28; // r1
  int v29; // r1
  int v30; // r6
  int v31; // r5
  int v32; // r7
  int v33; // r1

  if ( (_UNKNOWN *)a1 != &unk_BCEFC )
    return dlsym((void *)a1, name);
  v6 = dword_BCF00;
  if ( !dword_BCF00 || !dword_BCF0C )
    goto LABEL_9;
  v7 = dword_BCF04;
  v8 = dword_BCF04 == 0;
  if ( dword_BCF04 )
  {
    v3 = dword_BCF08;
    v8 = dword_BCF08 == 0;
  }
  if ( v8 )
    goto LABEL_9;
  v18 = (unsigned __int8)*name;
  v19 = dword_BCF0C + 8;
  v20 = *(_DWORD *)dword_BCF0C;
  if ( *name )
  {
    a3 = name + 1;
    v21 = 0;
    do
    {
      v22 = v18 + 16 * v21;
      v23 = (unsigned __int8)*a3++;
      v18 = v23;
      v21 = (v22 ^ ((v22 & 0xF0000000) >> 24)) & ~(v22 & 0xF0000000);
    }
    while ( v23 );
  }
  else
  {
    v21 = 0;
  }
  sub_40490(v21, v20, a3);
  v25 = *(_DWORD *)(v19 + 4 * v24);
  if ( !v25 )
    goto LABEL_9;
  v26 = v19 + 4 * v20;
  while ( 1 )
  {
    v27 = v7 + 16 * v25;
    if ( *(_WORD *)(v27 + 14) )
    {
      if ( !strcmp((const char *)(v3 + *(_DWORD *)v27), name) )
        break;
    }
    v25 = *(_DWORD *)(v26 + 4 * v25);
    if ( !v25 )
      goto LABEL_9;
  }
  v28 = *(_DWORD *)(v27 + 4) + v6;
  if ( !v28 )
  {
LABEL_9:
    a1 = -1;
    v9 = dword_BCF10;
    if ( !dword_BCF10 || !dword_BCF1C )
      return dlsym((void *)a1, name);
    v10 = dword_BCF14;
    v11 = dword_BCF14 == 0;
    if ( dword_BCF14 )
    {
      v3 = dword_BCF18;
      v11 = dword_BCF18 == 0;
    }
    if ( v11 )
      return dlsym((void *)a1, name);
    v12 = (unsigned __int8)*name;
    v13 = dword_BCF1C + 8;
    v14 = *(_DWORD *)dword_BCF1C;
    if ( *name )
    {
      a3 = name + 1;
      v15 = 0;
      do
      {
        v16 = v12 + 16 * v15;
        v17 = (unsigned __int8)*a3++;
        v12 = v17;
        v15 = (v16 ^ ((v16 & 0xF0000000) >> 24)) & ~(v16 & 0xF0000000);
      }
      while ( v17 );
    }
    else
    {
      v15 = 0;
    }
    sub_40490(v15, v14, a3);
    v30 = *(_DWORD *)(v13 + 4 * v29);
    if ( !v30 )
    {
      a1 = -1;
      return dlsym((void *)a1, name);
    }
    v31 = v13 + 4 * v14;
    a1 = -1;
    while ( 1 )
    {
      v32 = v10 + 16 * v30;
      if ( *(_WORD *)(v32 + 14) )
      {
        v33 = strcmp((const char *)(v3 + *(_DWORD *)v32), name);
        a1 = -1;
        if ( !v33 )
          break;
      }
      v30 = *(_DWORD *)(v31 + 4 * v30);
      if ( !v30 )
        return dlsym((void *)a1, name);
    }
    v28 = *(_DWORD *)(v32 + 4) + v9;
    if ( !v28 )
      return dlsym((void *)a1, name);
  }
  return (void *)v28;
}


/* ===== sub_31CBC @ 0x31cbc size=868 ===== */
int __fastcall sub_31CBC(_DWORD *a1)
{
  int (__fastcall *ProcAddress)(_DWORD, _DWORD); // r6
  _BOOL4 v3; // r0
  bool v4; // zf
  int v5; // r1
  int v6; // r7
  int addr; // r0
  _BYTE *v8; // r5
  _DWORD *v9; // r7
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r1
  int v14; // r0
  char v15; // r0
  char v16; // r0
  char v17; // r0
  int v18; // r0
  int v19; // r1
  _DWORD v21[4]; // [sp+0h] [bp-118h] BYREF
  _BYTE v22[192]; // [sp+10h] [bp-108h] BYREF
  int v23; // [sp+D0h] [bp-48h]
  int v24; // [sp+D4h] [bp-44h]
  int v25; // [sp+D8h] [bp-40h]

  ProcAddress = off_BCF20;
  if ( !off_BCF20 )
  {
    ProcAddress = (int (__fastcall *)(_DWORD, _DWORD))eglGetProcAddress("glGetIntegerv");
    off_BCF20 = ProcAddress;
  }
  v3 = 1;
  if ( !off_BCF24 )
  {
    off_BCF24 = (int (__fastcall *)(_DWORD, _DWORD))eglGetProcAddress("glGetFloatv");
    v3 = off_BCF24 != 0;
    ProcAddress = off_BCF20;
  }
  v4 = ProcAddress == 0;
  v5 = 0;
  if ( ProcAddress )
    v4 = !v3;
  if ( !v4 )
  {
    v6 = (unsigned __int8)byte_BCF28;
    addr = _tls_get_addr(&dword_4538C);
    if ( v6 == 1 )
    {
      v8 = (_BYTE *)addr;
      v9 = (_DWORD *)_tls_get_addr(&dword_45394);
      if ( *v9 )
      {
        v10 = *(_DWORD *)v8;
        if ( *(_DWORD *)v8 != -1 )
        {
LABEL_15:
          *a1 = v10;
          v11 = *((_DWORD *)v8 + 44);
          if ( v11 == -1 )
          {
            v21[0] = 0;
            off_BCF20(34229, v21);
            v11 = v21[0];
            *((_DWORD *)v8 + 44) = v21[0];
          }
          a1[1] = v11;
          v12 = *((_DWORD *)v8 + 43);
          if ( v12 == -1 )
          {
            v21[0] = 0;
            off_BCF20(34964, v21);
            v12 = v21[0];
            *((_DWORD *)v8 + 43) = v21[0];
          }
          a1[2] = v12;
          v13 = *((_DWORD *)v8 + 41);
          if ( v13 == -1 )
          {
            v21[0] = 0;
            off_BCF20(2930, v21);
            v13 = v21[0];
            *((_DWORD *)v8 + 41) = v21[0];
          }
          v14 = *((_DWORD *)v8 + 42);
          a1[3] = v13;
          if ( v14 == -1 )
          {
            off_BCF20(3107, v21);
            v14 = v21[0];
            if ( v21[0] )
              v14 = 1;
            if ( v21[1] )
              v14 |= 2u;
            if ( v21[2] )
              v14 |= 4u;
            if ( v21[3] )
              v14 |= 8u;
            *((_DWORD *)v8 + 42) = v14;
          }
          a1[4] = v14;
          if ( (char)v8[180] < 0 )
          {
            v21[0] = 0;
            off_BCF20(3042, v21);
            v15 = v21[0];
            if ( v21[0] )
              v15 = 1;
            v8[180] = v15;
          }
          if ( (char)v8[181] <= -1 )
          {
            v21[0] = 0;
            off_BCF20(2884, v21);
            v16 = v21[0];
            if ( v21[0] )
              v16 = 1;
            v8[181] = v16;
          }
          if ( (char)v8[182] <= -1 )
          {
            v21[0] = 0;
            off_BCF20(2929, v21);
            v17 = v21[0];
            if ( v21[0] )
              v17 = 1;
            v8[182] = v17;
          }
          a1[6] = (char)v8[180];
          a1[5] = (char)v8[181];
          a1[7] = (char)v8[182];
          v18 = *((_DWORD *)v8 + 38);
          if ( v18 == -1 )
          {
            v21[0] = 0;
            off_BCF20(2932, v21);
            v18 = v21[0];
            *((_DWORD *)v8 + 38) = v21[0];
          }
          v19 = *((_DWORD *)v8 + 50);
          a1[8] = v18;
          if ( !v19 )
          {
            off_BCF24(2849, v8 + 204);
            *((_DWORD *)v8 + 50) = 1;
          }
          v5 = 1;
          a1[9] = *((_DWORD *)v8 + 51);
          return v5;
        }
      }
      else
      {
        sub_40474((int)v8, 0xC0u, 255);
        *((_DWORD *)v8 + 48) = 0;
        *((_DWORD *)v8 + 49) = 0;
        *((_DWORD *)v8 + 50) = 0;
        *v9 = 1;
      }
    }
    else
    {
      v8 = v22;
      sub_40474((int)v22, 0xC0u, 255);
      v24 = 0;
      v25 = 0;
      v23 = 0;
    }
    v21[0] = 0;
    ProcAddress(35725, v21);
    v10 = v21[0];
    *(_DWORD *)v8 = v21[0];
    goto LABEL_15;
  }
  return v5;
}


/* ===== Java_com_zhenyaclient_host_NativeFeatures_nativeRelocateData @ 0x3206c size=916 ===== */
int __fastcall Java_com_zhenyaclient_host_NativeFeatures_nativeRelocateData(int a1, int a2, int a3)
{
  int v4; // r7
  const char *v6; // r0
  const char *v7; // r10
  size_t v8; // r0
  int v9; // r4
  const char *v10; // r3
  int v11; // r6
  const char *v12; // r9
  int v14; // r0
  unsigned int v15; // r3
  int v16; // r0
  __int64 v17; // d17
  __int64 v18; // d18
  size_t len; // [sp+8h] [bp-40h]
  void *addr; // [sp+Ch] [bp-3Ch]
  int (*v21)(); // [sp+10h] [bp-38h] BYREF
  int v22; // [sp+14h] [bp-34h] BYREF
  int v23; // [sp+18h] [bp-30h]
  int v24; // [sp+1Ch] [bp-2Ch]
  struct sigaltstack ss; // [sp+20h] [bp-28h] BYREF

  v4 = 1;
  if ( !dword_BCF2C )
  {
    if ( dword_BCF00 || (v4 = 0, dl_iterate_phdr(sub_32474, 0)) )
    {
      v4 = 0;
      v6 = (const char *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 676))(a1, a3, 0);
      if ( v6 )
      {
        v7 = v6;
        v8 = strlen(v6);
        v9 = 6;
        v10 = "unchanged";
        if ( v8 == 22 )
        {
          v11 = dword_BCF00 + 35982573;
          v12 = "com.mojang.minecraftpe";
          v4 = 0;
          if ( !strcmp((const char *)(dword_BCF00 + 35982573), "com.mojang.minecraftpe") )
          {
            v14 = sysconf(39);
            if ( v14 < 1 )
            {
              v10 = "unchanged";
            }
            else
            {
              v15 = v11 & -v14;
              if ( v15 >= dword_BCF00 + 35979264 )
              {
                addr = (void *)(v11 & -v14);
                len = ((v11 + v14 + 22) & -v14) - v15;
                v16 = mprotect(addr, len, 3);
                v10 = "unchanged";
                if ( !v16 )
                {
                  v17 = *((_QWORD *)v7 + 1);
                  v4 = 1;
                  v18 = *(_QWORD *)(v7 + 14);
                  *(_QWORD *)v11 = *(_QWORD *)v7;
                  *(_QWORD *)(v11 + 8) = v17;
                  *(_QWORD *)(v11 + 14) = v18;
                  mprotect(addr, len, 1);
                  v9 = 4;
                  v12 = v7;
                  v10 = "relocated";
                }
              }
              else
              {
                v10 = "unchanged";
              }
            }
          }
          else
          {
            v10 = "unchanged";
          }
        }
        else
        {
          v4 = 0;
          v12 = "com.mojang.minecraftpe";
        }
        _android_log_print(v9, "ZhenyaHost", "Game data path: /data/data/%s (%s)", v12, v10);
        if ( snprintf(&byte_BCFF8, 0xA0u, "/data/data/%s/files/native-crash.txt", v7) < 160 )
        {
          ss.ss_size = (size_t)&aNamespaceChatD[6592];
          *(double *)&ss.ss_sp = dbl_450D0;
          sigaltstack(&ss, 0);
          v21 = sub_3B2A8;
          v23 = 134217732;
          v22 = 0;
          v24 = 0;
          sigemptyset((sigset_t *)&v22);
          sigaction(11, (const struct sigaction *)&v21, (struct sigaction *)&unk_C1148);
          v22 = 0;
          v23 = 134217732;
          v24 = 0;
          v21 = sub_3B2A8;
          sigemptyset((sigset_t *)&v22);
          sigaction(7, (const struct sigaction *)&v21, (struct sigaction *)&unk_C1108);
          v22 = 0;
          v23 = 134217732;
          v24 = 0;
          v21 = sub_3B2A8;
          sigemptyset((sigset_t *)&v22);
          sigaction(4, (const struct sigaction *)&v21, (struct sigaction *)&unk_C10D8);
          v22 = 0;
          v23 = 134217732;
          v24 = 0;
          v21 = sub_3B2A8;
          sigemptyset((sigset_t *)&v22);
          sigaction(8, (const struct sigaction *)&v21, (struct sigaction *)&unk_C1118);
          v22 = 0;
          v23 = 134217732;
          v24 = 0;
          v21 = sub_3B2A8;
          sigemptyset((sigset_t *)&v22);
          sigaction(6, (const struct sigaction *)&v21, (struct sigaction *)&unk_C10F8);
        }
        else
        {
          byte_BCFF8 = 0;
        }
        (*(void (__fastcall **)(int, int, const char *))(*(_DWORD *)a1 + 680))(a1, a3, v7);
        dword_BCF2C = v4;
      }
    }
  }
  return v4;
}


/* ===== sub_32474 @ 0x32474 size=480 ===== */
int __fastcall sub_32474(int a1)
{
  int v1; // r5
  size_t v3; // r0
  size_t v4; // r4
  int v5; // r12
  int *v6; // r0
  int v7; // r1
  int v8; // r3
  int v9; // r5
  int v10; // r2
  int v11; // r2
  int v12; // r6
  int v13; // t1
  _DWORD *v14; // r4
  int v15; // r12
  int v16; // r1
  int v17; // r3
  int v18; // r5
  int v19; // r2
  int v20; // r2
  int v21; // r6
  int v22; // t1
  _DWORD *v23; // r4
  int v24; // r1
  bool v25; // zf
  char v26; // r0

  v1 = *(_DWORD *)(a1 + 4);
  if ( !v1 )
    goto LABEL_37;
  v3 = strlen(*(const char **)(a1 + 4));
  v4 = v1 + v3;
  if ( v3 < 0x11 )
  {
    if ( v3 < 0xA )
      goto LABEL_37;
    goto LABEL_18;
  }
  if ( strcmp((const char *)(v4 - 17), "libminecraftpe.so") )
  {
LABEL_18:
    if ( strcmp((const char *)(v4 - 10), "libfmod.so") )
      goto LABEL_37;
    v15 = *(unsigned __int16 *)(a1 + 12);
    v6 = &dword_BCF10;
    if ( *(_WORD *)(a1 + 12) )
    {
      v16 = *(_DWORD *)(a1 + 8);
      v17 = 0;
      do
      {
        if ( *(_DWORD *)(v16 + 32 * v17) == 2 )
        {
          v18 = *(_DWORD *)a1;
          v19 = *(_DWORD *)(v16 + 32 * v17 + 8);
          v22 = *(_DWORD *)(v19 + *(_DWORD *)a1);
          v20 = v19 + *(_DWORD *)a1;
          v21 = v22;
          if ( v22 )
          {
            v23 = (_DWORD *)(v20 + 4);
            do
            {
              switch ( v21 )
              {
                case 4:
                  dword_BCF1C = *v23 + v18;
                  break;
                case 5:
                  dword_BCF18 = *v23 + v18;
                  break;
                case 6:
                  dword_BCF14 = *v23 + v18;
                  break;
              }
              v21 = v23[1];
              v23 += 2;
            }
            while ( v21 );
          }
        }
        ++v17;
      }
      while ( v17 != v15 );
    }
    goto LABEL_32;
  }
  v5 = *(unsigned __int16 *)(a1 + 12);
  v6 = &dword_BCF00;
  if ( *(_WORD *)(a1 + 12) )
  {
    v7 = *(_DWORD *)(a1 + 8);
    v8 = 0;
    do
    {
      if ( *(_DWORD *)(v7 + 32 * v8) == 2 )
      {
        v9 = *(_DWORD *)a1;
        v10 = *(_DWORD *)(v7 + 32 * v8 + 8);
        v13 = *(_DWORD *)(v10 + *(_DWORD *)a1);
        v11 = v10 + *(_DWORD *)a1;
        v12 = v13;
        if ( v13 )
        {
          v14 = (_DWORD *)(v11 + 4);
          do
          {
            switch ( v12 )
            {
              case 4:
                dword_BCF0C = *v14 + v9;
                break;
              case 5:
                dword_BCF08 = *v14 + v9;
                break;
              case 6:
                dword_BCF04 = *v14 + v9;
                break;
            }
            v12 = v14[1];
            v14 += 2;
          }
          while ( v12 );
        }
      }
      ++v8;
    }
    while ( v8 != v5 );
  }
LABEL_32:
  v24 = v6[1];
  v25 = v24 == 0;
  if ( v24 )
    v25 = v6[2] == 0;
  if ( !v25 && v6[3] )
    *v6 = *(_DWORD *)a1;
LABEL_37:
  v26 = dword_BCF10;
  if ( dword_BCF10 )
    v26 = 1;
  return (dword_BCF00 != 0) & (unsigned __int8)v26;
}


/* ===== Java_com_zhenyaclient_host_NativeFeatures_nativeDebug @ 0x3266c size=108 ===== */
unsigned int Java_com_zhenyaclient_host_NativeFeatures_nativeDebug()
{
  char v1[72]; // [sp+0h] [bp-60h] BYREF
  int v2; // [sp+48h] [bp-18h]
  __int64 v3; // [sp+4Ch] [bp-14h]
  __int64 v4; // [sp+54h] [bp-Ch]

  memset(v1, 0, sizeof(v1));
  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( _system_property_get("debug.zc.native") < 1 )
    return 0;
  else
    return strtoul(v1, 0, 0);
}


/* ===== Java_com_zhenyaclient_host_NativeFeatures_nativeInstall @ 0x326e0 size=3612 ===== */
int __fastcall Java_com_zhenyaclient_host_NativeFeatures_nativeInstall(int a1)
{
  int v2; // r0
  int result; // r0
  __int64 v4; // d8
  __int64 v5; // d9
  int v6; // r7
  unsigned int v7; // r9
  int v8; // r0
  int v9; // r0
  int v10; // r10
  int v11; // r8
  int v12; // r6
  int v13; // r0
  _BOOL4 v14; // r5
  int (__fastcall *v15)(int, __int64 *); // r2
  int v16; // r0
  int v17; // r5
  int v18; // r0
  int v19; // r6
  int v20; // r0
  int v21; // r3
  int32_t (**v22)(ANativeWindow *, int32_t, int32_t, int32_t); // r2
  bool v23; // zf
  int v24; // r4
  _DWORD *v25; // r0
  bool v26; // zf
  int v27; // r5
  int v28; // [sp+24h] [bp-104h]
  __int64 nptr; // [sp+88h] [bp-A0h] BYREF
  __int64 v30; // [sp+90h] [bp-98h]
  __int64 v31; // [sp+98h] [bp-90h]
  __int64 v32; // [sp+A0h] [bp-88h]
  __int64 v33; // [sp+A8h] [bp-80h]
  __int64 v34; // [sp+B0h] [bp-78h]
  __int64 v35; // [sp+B8h] [bp-70h]
  __int64 v36; // [sp+C0h] [bp-68h]
  __int64 v37; // [sp+C8h] [bp-60h]
  int v38; // [sp+D0h] [bp-58h]
  __int64 v39; // [sp+D4h] [bp-54h]
  __int64 v40; // [sp+DCh] [bp-4Ch]

  if ( a1 )
  {
    v2 = dword_BCEF8;
    __dmb(0xBu);
    if ( !v2 )
    {
      v15 = *(int (__fastcall **)(int, __int64 *))(*(_DWORD *)a1 + 876);
      LODWORD(nptr) = 0;
      if ( !v15(a1, &nptr) )
      {
        if ( (_DWORD)nptr )
        {
          v16 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)a1 + 24))(
                  a1,
                  "com/zhenyaclient/client/ZhenyaFunctions");
          if ( v16 )
          {
            v17 = v16;
            v18 = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)a1 + 452))(
                    a1,
                    v16,
                    "onNativeScreenChanged",
                    "(ZZ)V");
            if ( v18 )
            {
              v19 = v18;
              v20 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 84))(a1, v17);
              if ( v20 )
              {
                v21 = nptr;
                __dmb(0xBu);
                dword_BCEF0 = v21;
                __dmb(0xBu);
                dword_BCEF4 = v20;
                __dmb(0xBu);
                dword_BCEF8 = v19;
              }
            }
            (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 92))(a1, v17);
          }
          if ( (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 912))(a1) )
            (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 68))(a1);
        }
      }
    }
  }
  result = dword_BCF30;
  if ( !dword_BCF30 )
  {
    if ( !dword_BCF00 )
    {
      dl_iterate_phdr(sub_32474, 0);
      if ( !dword_BCF00 )
      {
        _android_log_print(6, "ZhenyaHost", "libminecraftpe.so is not loaded");
        return 0;
      }
    }
    *(float *)&v4 = 1.0;
    *((float *)&v4 + 1) = 1.0;
    *(float *)&v5 = 1.0;
    *((float *)&v5 + 1) = 1.0;
    *(_QWORD *)dword_49584 = 0xBF8000003F800000LL;
    *(_QWORD *)&dword_4958C = 0xBF800000BF800000LL;
    *(_QWORD *)&dword_49594 = 0x3DCCCCCDBF800000LL;
    *(_QWORD *)&dword_4959C = 0x3F8000003F800000LL;
    *(_QWORD *)&dword_495A4 = 0xBF800000BF800000LL;
    *(_QWORD *)&dword_495AC = 0x3F8000003F800000LL;
    *(_QWORD *)&dword_495B4 = v4;
    unk_495BC = v5;
    *(_QWORD *)&dword_495C4 = 0;
    *(_QWORD *)&dword_495CC = 0x3F8000003F800000LL;
    nptr = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v6 = 0;
    v7 = 0;
    if ( _system_property_get("debug.zc.native") >= 1 )
      v7 = strtoul((const char *)&nptr, 0, 0);
    dword_BCF34 = (v7 >> 5) & 1;
    nptr = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v8 = _system_property_get("debug.zr.frames");
    dword_49684 = 1065353216;
    dword_49688 = 1065353216;
    dword_4968C = 1065353216;
    dword_49678 = 0;
    dword_4967C = 0;
    dword_49758 = v8 < 1 || (unsigned __int8)nptr != 48;
    *(_QWORD *)&dword_495D4 = 0x40800000477FFF00LL;
    *(_QWORD *)algn_495DC = 0;
    *(_QWORD *)&dword_495E4 = 0x3F8000003F800000LL;
    unk_495EC = 0;
    *(_QWORD *)&dword_495F4 = 0x3F8000003F800000LL;
    *(_QWORD *)&dword_495FC = 0;
    *(_QWORD *)&dword_49604 = v4;
    *(_QWORD *)&dword_4960C = v5;
    *(_QWORD *)&dword_49614 = 1065353216;
    *(_QWORD *)&dword_4961C = 0x3F19999A00000000LL;
    *(_QWORD *)&dword_49624 = 0x3F0CCCCD00000000LL;
    *(_QWORD *)&dword_4962C = 0x3F0CCCCD3F0CCCCDLL;
    *(_QWORD *)&dword_49634 = 1041865114;
    *(_QWORD *)algn_4963C = 1053609165;
    *(_QWORD *)&dword_49644 = 0xBF8000003F59999ALL;
    *(_QWORD *)&dword_4964C = 0;
    *(_QWORD *)&dword_49654 = 0x4080000041A00000LL;
    unk_4965C = 0x3F80000040800000LL;
    *(_QWORD *)&dword_49664 = 0x3F8000003F800000LL;
    unk_4966C = *(_QWORD *)"33s?";
    dword_49674 = 0;
    v9 = 0x80000000;
    if ( (v7 & 1) == 0 )
      v9 = sub_14500((int)&unk_BCEFC);
    v10 = 0;
    v11 = 0;
    dword_BCF30 = v9;
    if ( (v7 & 2) == 0 )
    {
      v11 = sub_13E74();
      v6 = sub_13E74();
    }
    if ( (v7 & 0x80) == 0 )
    {
      _system_property_get("debug.zr.glfilter");
      if ( sub_13E74() )
      {
        if ( sub_13E74() )
        {
          v10 = 1;
          byte_BCF28 = 1;
        }
      }
    }
    v12 = 0;
    v13 = 0;
    if ( (v7 & 4) == 0 )
      v13 = sub_13E74();
    v28 = v13;
    if ( (v7 & 0x40) != 0 )
      goto LABEL_61;
    v14 = 0;
    if ( sub_13E74() && sub_13E74() && sub_13E74() )
      v14 = sub_13E74() != 0;
    off_BCF4C = &AMotionEvent_getX;
    off_BCF50 = &AMotionEvent_getY;
    v12 = 0;
    off_BCF54 = &AMotionEvent_getRawX;
    off_BCF58 = &AMotionEvent_getRawY;
    if ( v14 )
      v12 = sub_13E74();
    v22 = &ANativeWindow_setBuffersGeometry;
    if ( !v12 )
      v22 = 0;
    off_BCF5C = v22;
    if ( (v7 & 4) != 0 )
      goto LABEL_61;
    v23 = v28 == 0;
    if ( v28 )
      v23 = v12 == 0;
    if ( v23 )
    {
LABEL_61:
      v24 = 0;
      v27 = 0;
      if ( (v7 & 4) != 0 )
      {
        if ( (v7 & 0x1F) == 0 )
        {
LABEL_64:
          if ( v11 )
          {
            if ( !off_BCF3C )
              off_BCF3C = &eglSwapInterval;
          }
          prctl(4, 0, 0, 0, 0);
          _android_log_print(
            4,
            "ZhenyaHost",
            "Native mode: features mask=%u swap=%d interval=%d input=%d stretch=%d input_guard=%d win_guard=%d gl_filter=%d",
            dword_BCF30,
            v11,
            v6,
            v28,
            v12,
            v24,
            v27,
            v10);
          return dword_BCF30;
        }
LABEL_63:
        _android_log_print(5, "ZhenyaHost", "debug.zc.native=%u: some features are off", v7);
        goto LABEL_64;
      }
    }
    else
    {
      v24 = 0;
      if ( sub_13E74() )
      {
        off_C9648 = 0;
        if ( sub_13E74() )
        {
          off_C9644 = 0;
          if ( !sub_13E74() )
            goto LABEL_69;
          off_D4C7C = 0;
          if ( !sub_13E74() )
            goto LABEL_69;
          off_D4C80 = 0;
          if ( !sub_13E74() )
            goto LABEL_69;
          off_C964C = 0;
          if ( !sub_13E74() )
            goto LABEL_69;
          off_D4C84 = 0;
          if ( !sub_13E74() )
            goto LABEL_69;
          off_D4C88 = 0;
          if ( !sub_13E74() )
            goto LABEL_69;
          off_C963C = 0;
          if ( sub_13E74()
            && (off_D4C8C = 0, sub_13E74())
            && (off_D4C90 = 0, sub_13E74())
            && (off_C9660 = 0, sub_13E74())
            && (off_D4C94 = 0, sub_13E74())
            && (off_C942C = 0, sub_13E74())
            && (off_D4C98 = 0, sub_13E74()) )
          {
            off_D4C9C = 0;
            v25 = (_DWORD *)sub_13E74();
            v26 = v25 == 0;
            if ( v25 )
              v25 = &unk_A1B14;
            v24 = 0;
            if ( !v26 )
            {
              v24 = 1;
              v25[52323] = 0;
            }
          }
          else
          {
LABEL_69:
            v24 = 0;
          }
        }
      }
      if ( !off_C9648 )
        off_C9648 = &AInputEvent_getType;
      if ( !off_C9644 )
        off_C9644 = &AInputEvent_getSource;
      if ( !off_D4C7C )
        off_D4C7C = &AInputEvent_getDeviceId;
      if ( !off_D4C80 )
        off_D4C80 = &AKeyEvent_getAction;
      if ( !off_C964C )
        off_C964C = &AKeyEvent_getKeyCode;
      if ( !off_D4C84 )
        off_D4C84 = &AKeyEvent_getMetaState;
      if ( !off_D4C88 )
        off_D4C88 = &AKeyEvent_getRepeatCount;
      if ( !off_C963C )
        off_C963C = &AMotionEvent_getAction;
      if ( !off_D4C8C )
        off_D4C8C = &AMotionEvent_getPointerCount;
      if ( !off_D4C90 )
        off_D4C90 = &AMotionEvent_getPointerId;
      if ( !off_C9660 )
        off_C9660 = &AMotionEvent_getAxisValue;
      if ( !off_D4C94 )
        off_D4C94 = &AInputQueue_preDispatchEvent;
      if ( !off_C942C )
        off_C942C = &AInputQueue_finishEvent;
      if ( !off_D4C98 )
        off_D4C98 = &AInputQueue_detachLooper;
      if ( !off_D4C9C )
        off_D4C9C = &ALooper_pollOnce;
      if ( !off_D4CA0 )
        off_D4CA0 = &AInputQueue_attachLooper;
      dword_D4CA4 = v24;
    }
    v27 = sub_13E74();
    if ( (v7 & 0x1F) == 0 )
      goto LABEL_64;
    goto LABEL_63;
  }
  return result;
}


/* ===== sub_337F8 @ 0x337f8 size=10880 ===== */
int __fastcall sub_337F8(unsigned int a1, int a2)
{
  int v2; // r9
  int v3; // r6
  int v4; // r10
  unsigned int v5; // r2
  _DWORD *addr; // r5
  id_t v7; // r7
  int v8; // r8
  int v9; // r0
  int v10; // r0
  void *v11; // r0
  void *v12; // r4
  int v13; // r6
  int (*v14)(void); // r8
  int v15; // r0
  int v16; // r1
  bool v17; // zf
  const char *v18; // r0
  unsigned __int64 v19; // kr18_8
  unsigned int v20; // r1
  int v21; // r0
  bool v22; // zf
  int v23; // r8
  float v24; // r0
  float v25; // s16
  double *v26; // r0
  double v27; // d8
  __int64 v28; // kr20_8
  double v29; // r0
  unsigned int *v30; // r4
  int CurrentContext; // r6
  unsigned int v32; // r0
  bool v33; // zf
  int v34; // r0
  int v35; // r5
  const char *v36; // r3
  int v37; // r5
  int v38; // r6
  int v39; // r8
  _QWORD *v40; // r9
  int v41; // r0
  bool v42; // zf
  int v43; // r5
  void (__fastcall *v44)(int, int); // r2
  int v45; // r0
  bool v46; // zf
  float v47; // r0
  float v48; // r1
  float v49; // s16
  float v50; // s2
  _DWORD *v51; // r4
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // r0
  int v54; // r12
  unsigned __int64 v55; // kr30_8
  int v56; // r6
  int v57; // r6
  __useconds_t v58; // r2
  int v59; // r4
  unsigned int v60; // r1
  unsigned __int64 v61; // r0
  int v62; // r3
  int v63; // r6
  unsigned __int64 v64; // kr38_8
  __int64 v65; // r8
  unsigned int v66; // r0
  int v67; // r1
  bool v68; // cf
  double v69; // d17
  unsigned int *v70; // r1
  double v71; // d8
  int v72; // r5
  int v73; // r2
  double v74; // d9
  unsigned __int64 v75; // kr40_8
  unsigned int v76; // t1
  __int64 v77; // r0
  void *v78; // r0
  void *v79; // r6
  int v80; // r7
  int v81; // r6
  int v82; // r5
  bool v83; // zf
  int v84; // r0
  double v85; // d10
  unsigned __int64 v86; // r0
  unsigned int *v87; // r3
  int v88; // r2
  unsigned __int64 v89; // kr48_8
  unsigned int v90; // t1
  __int64 v91; // r0
  double v92; // d12
  unsigned __int64 v93; // r0
  unsigned int *v94; // r2
  unsigned __int64 v95; // kr50_8
  unsigned int v96; // t1
  __int64 v97; // r0
  double v98; // d17
  double v99; // d16
  const char *v100; // r7
  unsigned int *v102; // r5
  unsigned int v103; // r4
  unsigned int v104; // r7
  int v105; // r0
  unsigned int v106; // r0
  int v107; // lr
  int v108; // r12
  int v109; // r3
  int v110; // r5
  int v111; // r6
  bool v112; // cc
  __int64 v113; // r0
  bool v114; // cc
  int v115; // r2
  bool v116; // zf
  int v117; // r2
  int v118; // r7
  _BOOL4 v119; // r1
  _BOOL4 v120; // r0
  int v121; // r6
  bool v122; // cc
  int v123; // r5
  int v124; // r4
  int v125; // r4
  int v126; // r0
  int v127; // r0
  int v128; // r0
  bool v129; // zf
  int v130; // r2
  bool v131; // zf
  int v132; // r4
  _BOOL4 v133; // r5
  bool v134; // zf
  int v135; // r5
  int v136; // r3
  int v137; // r5
  unsigned int v138; // r4
  int v139; // r1
  int v140; // r0
  bool v141; // zf
  void (__fastcall *v142)(int, int); // r2
  int v143; // r1
  int v144; // r0
  int v145; // r4
  int v146; // r0
  bool v147; // zf
  int v148; // r0
  int v149; // r0
  bool v150; // zf
  int v151; // r2
  int v152; // r4
  void (__fastcall *v153)(int); // r2
  bool v154; // zf
  int v155; // r0
  int v156; // r0
  int v157; // r1
  int v158; // lr
  int v159; // r12
  int v160; // r5
  int CurrentSurface; // r7
  unsigned int v162; // r6
  __int64 v163; // r2
  int v164; // r4
  ANativeWindow *v165; // r7
  int v166; // r4
  bool v167; // zf
  int v168; // r5
  int v169; // r3
  int v170; // r0
  int v171; // r0
  int Context; // r0
  int WindowSurface; // r0
  int Current; // r0
  int v175; // r2
  int v176; // r9
  int v177; // r3
  bool v178; // cc
  int v179; // r12
  int v180; // lr
  int v181; // r7
  unsigned __int64 v182; // r0
  unsigned __int64 v183; // kr60_8
  int v184; // r3
  int v185; // r6
  int v186; // r0
  int v187; // r5
  int v188; // r6
  int Error; // r0
  int v190; // r0
  int v191; // r0
  int v192; // r0
  int v193; // r5
  int v194; // r7
  int (__fastcall *v195)(int, const char *); // r2
  int v196; // r0
  int (__fastcall *v197)(int, const char *); // r2
  int v198; // r0
  int (__fastcall *v199)(int, const char *); // r2
  int v200; // r0
  int (__fastcall *v201)(int, const char *); // r2
  int v202; // r0
  void (__fastcall *v203)(int, int); // r2
  int v204; // r1
  bool v205; // cc
  unsigned int v206; // r9
  bool v207; // zf
  int v208; // r2
  unsigned int v209; // r1
  int v210; // r0
  void (__fastcall *v211)(int, int); // r2
  int v212; // r0
  _DWORD *v213; // r5
  bool v214; // zf
  bool v215; // cc
  bool v216; // zf
  int v217; // r0
  int v218; // r7
  bool v219; // cc
  bool v220; // cc
  int v221; // r6
  int v222; // r0
  int v223; // r1
  int v224; // r2
  int v225; // r1
  int v226; // r2
  int v227; // [sp+4h] [bp-13Ch]
  int v228; // [sp+8h] [bp-138h]
  int v229; // [sp+8h] [bp-138h]
  int v230; // [sp+10h] [bp-130h]
  int v231; // [sp+3Ch] [bp-104h]
  int v232; // [sp+40h] [bp-100h]
  int v233; // [sp+40h] [bp-100h]
  _DWORD *v234; // [sp+44h] [bp-FCh]
  ANativeWindow *v235; // [sp+44h] [bp-FCh]
  int v236; // [sp+48h] [bp-F8h]
  int v237; // [sp+48h] [bp-F8h]
  unsigned int v238; // [sp+4Ch] [bp-F4h]
  int v239; // [sp+4Ch] [bp-F4h]
  unsigned int v240; // [sp+50h] [bp-F0h]
  int v241; // [sp+50h] [bp-F0h]
  int v242; // [sp+50h] [bp-F0h]
  unsigned int v243; // [sp+54h] [bp-ECh]
  __int64 v244; // [sp+54h] [bp-ECh]
  unsigned int v245; // [sp+58h] [bp-E8h]
  int v246; // [sp+5Ch] [bp-E4h]
  int v247; // [sp+5Ch] [bp-E4h]
  int v248; // [sp+5Ch] [bp-E4h]
  int v249; // [sp+60h] [bp-E0h]
  int v250; // [sp+64h] [bp-DCh]
  int v251; // [sp+64h] [bp-DCh]
  int v252; // [sp+64h] [bp-DCh]
  int (__fastcall *v253)(int, __int64 *, int, void *, int, _DWORD); // [sp+68h] [bp-D8h]
  int v254; // [sp+68h] [bp-D8h]
  int v255; // [sp+6Ch] [bp-D4h]
  int v256; // [sp+6Ch] [bp-D4h]
  unsigned int v258; // [sp+70h] [bp-D0h]
  unsigned int v260; // [sp+74h] [bp-CCh]
  __int64 v261; // [sp+78h] [bp-C8h] BYREF
  __int64 v262; // [sp+80h] [bp-C0h]
  __int64 v263; // [sp+88h] [bp-B8h]
  __int64 v264; // [sp+90h] [bp-B0h]
  __int64 v265; // [sp+98h] [bp-A8h]
  __int64 v266; // [sp+A0h] [bp-A0h]
  __int64 v267; // [sp+A8h] [bp-98h]
  __int64 v268; // [sp+B0h] [bp-90h]
  __int64 v269; // [sp+B8h] [bp-88h]
  int v270; // [sp+C0h] [bp-80h]
  __int64 v271; // [sp+C4h] [bp-7Ch]
  __int64 v272; // [sp+CCh] [bp-74h]
  int v273; // [sp+D4h] [bp-6Ch] BYREF
  int v274; // [sp+D8h] [bp-68h] BYREF
  int v275; // [sp+DCh] [bp-64h] BYREF
  _DWORD v276[3]; // [sp+E0h] [bp-60h] BYREF
  int v277; // [sp+ECh] [bp-54h] BYREF
  _DWORD v278[2]; // [sp+F0h] [bp-50h] BYREF

  clock_gettime(1, (struct timespec *)&v261);
  v2 = v261;
  v3 = SHIDWORD(v261) / 1000;
  v4 = (SHIDWORD(v261) / 1000) >> 31;
  addr = (_DWORD *)_tls_get_addr(&dword_4539C);
  if ( !*addr )
  {
    v255 = v3;
    *addr = 1;
    v7 = gettid();
    v8 = getpriority(0, v7);
    v261 = 0;
    v262 = 0;
    v263 = 0;
    v264 = 0;
    v265 = 0;
    v266 = 0;
    v267 = 0;
    v268 = 0;
    v269 = 0;
    v270 = 0;
    v271 = 0;
    v272 = 0;
    v9 = _system_property_get("debug.zr.prio");
    if ( (v9 < 1 || (unsigned __int8)v261 != 48) && v8 >= -7 )
      setpriority(0, v7, -8);
    v10 = getpriority(0, v7);
    _android_log_print(4, "ZhenyaHost", "render thread %d: priority %d -> %d", v7, v8, v10);
    v261 = 0;
    v262 = 0;
    v263 = 0;
    v264 = 0;
    v265 = 0;
    v266 = 0;
    v267 = 0;
    v268 = 0;
    v269 = 0;
    v270 = 0;
    v271 = 0;
    v272 = 0;
    if ( (_system_property_get("debug.zr.adpf") < 1 || (unsigned __int8)v261 != 48)
      && android_get_device_api_level() >= 33 )
    {
      v11 = dlopen("libandroid.so", 0);
      v12 = v11;
      if ( v11 )
      {
        v13 = 0;
        v14 = (int (*)(void))dlsym(v11, "APerformanceHint_getManager");
        v253 = (int (__fastcall *)(int, __int64 *, int, void *, int, _DWORD))dlsym(
                                                                               v12,
                                                                               "APerformanceHint_createSession");
        addr[2] = dlsym(v12, "APerformanceHint_reportActualWorkDuration");
        if ( v14 )
          v13 = v14();
        LODWORD(v261) = v7;
        addr[3] = dlsym(v12, "APerformanceHint_updateTargetWorkDuration");
        v15 = v13;
        v17 = v13 == 0;
        v16 = addr[2];
        v3 = v255;
        addr[4] = 16666667;
        addr[5] = 0;
        if ( !v17 )
        {
          v17 = v253 == 0;
          if ( v253 )
            v17 = v16 == 0;
          if ( !v17 )
            addr[1] = v253(v15, &v261, 1, v253, 16666667, 0);
        }
      }
      else
      {
        addr[4] = 16666667;
        addr[2] = 0;
        addr[3] = 0;
        addr[5] = 0;
        LODWORD(v261) = v7;
      }
      v18 = "unavailable";
      if ( addr[1] )
        v18 = "on";
      _android_log_print(4, "ZhenyaHost", "render thread %d: performance hint session %s", v7, v18);
      if ( v12 )
        dlclose(v12);
    }
  }
  v19 = 1000000LL * v2 + __PAIR64__(v4, v3);
  v20 = dword_49CBC;
  __dmb(0xBu);
  v21 = addr[1];
  v22 = v21 == 0;
  v23 = (v20 >> 17) & 1;
  if ( v21 )
  {
    v20 = HIDWORD(qword_C12A0);
    v5 = qword_C12A0;
    v22 = qword_C12A0 == 0;
  }
  if ( !v22 && __PAIR64__(v20, v5) < v19 )
    ((void (*)(void))addr[2])();
  v24 = *(float *)&dword_495CC;
  __dmb(0xBu);
  v254 = v23;
  if ( addr[1] )
  {
    v25 = v24;
    if ( v24 <= 250.0 && v24 >= 30.0 )
    {
      if ( addr[3] )
      {
        v261 = 0;
        v262 = 0;
        v263 = 0;
        v264 = 0;
        v265 = 0;
        v266 = 0;
        v267 = 0;
        v268 = 0;
        v269 = 0;
        v270 = 0;
        v271 = 0;
        v272 = 0;
        if ( _system_property_get("debug.zr.adpf60") < 1 || (unsigned __int8)v261 != 49 )
        {
          v26 = &dbl_33E30;
          v27 = v25;
          if ( !v23 )
            v26 = &dbl_33E38;
          v28 = sub_40214(COERCE_UNSIGNED_INT64(*v26 / v27), HIDWORD(COERCE_UNSIGNED_INT64(*v26 / v27)));
          if ( abs64(*((_QWORD *)addr + 2) - v28) >= 0x30D40
            && !((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))addr[3])(addr[1], addr[3], v28, HIDWORD(v28)) )
          {
            v29 = sub_402F0(v28, HIDWORD(v28));
            *((_QWORD *)addr + 2) = v28;
            _android_log_print(
              4,
              "ZhenyaHost",
              "render thread: performance hint target %.1f ms (display %.0f Hz, vsync=%d)",
              v29 / 1000000.0,
              v27,
              v23);
          }
        }
      }
    }
  }
  if ( qword_C12A0 )
    dword_BCFD8 = v19 - qword_C12A0;
  v30 = (unsigned int *)_tls_get_addr(&dword_453A4);
  CurrentContext = eglGetCurrentContext();
  if ( !v30[4] || *v30 != a1 )
    goto LABEL_44;
  v32 = v30[1];
  v33 = v32 == CurrentContext;
  if ( v32 == CurrentContext )
    v33 = v30[2] == a2;
  if ( !v33 || v30[3] != v23 )
  {
LABEL_44:
    v34 = off_BCF3C(a1, v23);
    v35 = v34;
    if ( v34 )
      v35 = 1;
    v36 = "on";
    v30[2] = a2;
    if ( !v23 )
      v36 = "off";
    *v30 = a1;
    v30[1] = CurrentContext;
    v30[3] = v23;
    v30[4] = v35;
    _android_log_print(4, "ZhenyaHost", "Presentation: VSync %s, interval %d, applied=%d", v36, v23, v34);
  }
  v249 = CurrentContext;
  v37 = dword_BCFE8;
  v38 = dword_BCFF0;
  v39 = _tls_get_addr(&dword_453AC);
  *(_DWORD *)(v39 + 148) = 0;
  *(_DWORD *)(v39 + 144) = 0;
  v40 = (_QWORD *)(v39 + 144);
  v41 = dword_C92D8;
  __dmb(0xBu);
  if ( !v41 )
  {
    if ( *(_QWORD *)(v39 + 20) )
    {
      v43 = *(_DWORD *)v39 ^ a1 | *(_DWORD *)(v39 + 4) ^ v249;
      sub_3B5C4(v39, *(_QWORD *)v39 == __PAIR64__(v249, a1));
      if ( !v43 && dword_C92F0 )
      {
        v45 = *(_DWORD *)(v39 + 28);
        v46 = v45 == 0;
        if ( v45 )
        {
          v44 = (void (__fastcall *)(int, int))off_C9324;
          v46 = off_C9324 == 0;
        }
        if ( !v46 )
          v44(1, v39 + 28);
        if ( *(_DWORD *)(v39 + 24) )
          off_C930C(1, v39 + 24);
      }
      sub_40484(v39, 0x98u);
    }
    goto LABEL_68;
  }
  v246 = v38;
  v250 = v37;
  if ( !a1 )
    goto LABEL_68;
  v42 = a2 == 0;
  if ( a2 )
    v42 = v249 == 0;
  if ( v42 )
  {
LABEL_68:
    v251 = off_BCF38(a1, a2);
    goto LABEL_69;
  }
  if ( dword_C92EC )
  {
    if ( !dword_C92F0 )
      goto LABEL_68;
  }
  else
  {
    dword_C92EC = 1;
    v78 = dlopen("libGLESv2.so", 0);
    if ( !v78 )
      goto LABEL_68;
    v79 = v78;
    off_C92F4 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v78, "glGetIntegerv");
    off_C92F8 = (int (__fastcall *)(_DWORD))dlsym(v79, "glIsEnabled");
    off_C92FC = (int (__fastcall *)(_DWORD))dlsym(v79, "glEnable");
    off_C9300 = (int (__fastcall *)(_DWORD))dlsym(v79, "glDisable");
    off_C9304 = (int (__fastcall *)(_DWORD))dlsym(v79, "glActiveTexture");
    off_C9308 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glGenTextures");
    off_C930C = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glDeleteTextures");
    off_C9310 = (int (__fastcall *)(_DWORD))dlsym(v79, "glBindTexture");
    off_C9314 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))dlsym(v79, "glTexParameteri");
    off_C9318 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glTexImage2D");
    off_C931C = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glCopyTexSubImage2D");
    off_C9320 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glGenFramebuffers");
    off_C9324 = dlsym(v79, "glDeleteFramebuffers");
    off_C9328 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glBindFramebuffer");
    off_C932C = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glFramebufferTexture2D");
    dword_C9330 = (int)dlsym(v79, "glCheckFramebufferStatus");
    off_C9334 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glBlitFramebuffer");
    dword_C9338 = (int)dlsym(v79, "glFlush");
    off_C933C = (int (__fastcall *)(_DWORD))dlsym(v79, "glCreateShader");
    off_C9340 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glShaderSource");
    off_C9344 = (int (__fastcall *)(_DWORD))dlsym(v79, "glCompileShader");
    off_C9348 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))dlsym(v79, "glGetShaderiv");
    off_C934C = (int (__fastcall *)(_DWORD))dlsym(v79, "glDeleteShader");
    off_C9350 = (int (*)(void))dlsym(v79, "glCreateProgram");
    off_C9354 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glAttachShader");
    off_C9358 = (int (__fastcall *)(_DWORD))dlsym(v79, "glLinkProgram");
    off_C935C = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))dlsym(v79, "glGetProgramiv");
    off_C9360 = (int (__fastcall *)(_DWORD))dlsym(v79, "glUseProgram");
    off_C9364 = dlsym(v79, "glDeleteProgram");
    off_C9368 = dlsym(v79, "glGetAttribLocation");
    off_C936C = dlsym(v79, "glGetUniformLocation");
    off_C9370 = (int (__fastcall *)(_DWORD))dlsym(v79, "glUniform1i");
    off_C9374 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glUniform1f");
    off_C9378 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glBlendFunc");
    off_C937C = dlsym(v79, "glGenBuffers");
    off_C9380 = dlsym(v79, "glDeleteBuffers");
    off_C9384 = (int (__fastcall *)(_DWORD, _DWORD))dlsym(v79, "glBindBuffer");
    off_C9388 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glBufferData");
    off_C938C = (int (*)(void))dlsym(v79, "glEnableVertexAttribArray");
    off_C9390 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glVertexAttribPointer");
    off_C9394 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))dlsym(v79, "glViewport");
    off_C9398 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))dlsym(v79, "glClearColor");
    off_C939C = (int (__fastcall *)(_DWORD))dlsym(v79, "glClear");
    off_C93A0 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))dlsym(v79, "glDrawArrays");
    off_C93A4 = (int (*)(void))dlsym(v79, "glGetError");
    if ( !off_C9334 )
      off_C9334 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))eglGetProcAddress("glBlitFramebuffer");
    off_C93A8 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))eglGetProcAddress("eglPresentationTimeANDROID");
    dword_C92F0 = off_C92F4 != 0
               && off_C9310 != 0
               && off_C931C != 0
               && off_C9350 != 0
               && off_C93A0 != 0
               && off_C9394 != 0;
    if ( off_C92F4 == 0 || off_C9310 == 0 || off_C931C == 0 || off_C9350 == 0 || off_C93A0 == 0 || off_C9394 == 0 )
      goto LABEL_68;
  }
  pthread_mutex_lock((pthread_mutex_t *)&unk_C92DC);
  v80 = dword_C92E0;
  v81 = dword_C92E4;
  v82 = dword_C92E8;
  pthread_mutex_unlock((pthread_mutex_t *)&unk_C92DC);
  if ( !v82 || v81 < 1 )
    goto LABEL_68;
  v83 = *(_DWORD *)v39 == a1;
  if ( *(_DWORD *)v39 == a1 )
    v83 = *(_DWORD *)(v39 + 4) == v249;
  if ( v83 )
  {
    v84 = *(_DWORD *)(v39 + 20);
  }
  else
  {
    if ( *(_DWORD *)v39 )
    {
      if ( !*(_DWORD *)(v39 + 12) || (eglDestroySurface(), *(_DWORD *)v39) )
      {
        if ( *(_DWORD *)(v39 + 8) )
          eglDestroyContext();
      }
    }
    sub_40484(v39 + 8, 0x90u);
    *(_QWORD *)v39 = __PAIR64__(v249, a1);
    v84 = 0;
  }
  v102 = (unsigned int *)(v39 + 136);
  if ( v84 != v80 )
  {
    sub_3B5C4(v39, 1);
    *(_DWORD *)(v39 + 20) = v80;
    *v102 = 0;
    *(_DWORD *)(v39 + 140) = 0;
  }
  if ( *(_DWORD *)(v39 + 108) )
    goto LABEL_68;
  clock_gettime(1, (struct timespec *)&v261);
  v103 = *v102;
  v104 = *(_DWORD *)(v39 + 140);
  v245 = 1000000000 * v261 + HIDWORD(v261);
  v243 = (unsigned __int64)(1000000000LL * (int)v261 + SHIDWORD(v261)) >> 32;
  if ( *v102 | v104 )
  {
    if ( 1000000000LL * (int)v261 + SHIDWORD(v261) + 1200000 < __PAIR64__(v104, v103) )
      goto LABEL_68;
  }
  LOWORD(v105) = -13824;
  if ( (unsigned int)v81 >= 0xF0 )
    v81 = 240;
  HIWORD(v105) = 15258;
  v106 = sub_40044(v105, v81);
  v107 = *(_DWORD *)(v39 + 16);
  v108 = *(_DWORD *)(v39 + 68);
  if ( ((v103 | v104) == 0) | (__PAIR64__(v104, v103) + __PAIR64__(v106 >> 31, 2 * v106) < __PAIR64__(v243, v245)) )
  {
    v104 = v243;
    v103 = v245;
  }
  v109 = *(_DWORD *)(v39 + 72);
  *(_QWORD *)v102 = __PAIR64__(v104, v103) + v106;
  v110 = v250;
  v111 = v246;
  if ( a2 != v107 )
    goto LABEL_168;
  v112 = v108 < 16;
  if ( v108 >= 16 )
    v112 = v109 < 16;
  if ( v112 || (v127 = *(_DWORD *)(v39 + 40) + 1, *(_DWORD *)(v39 + 40) = v127, (v127 & 0x3F) == 0) )
  {
LABEL_168:
    LODWORD(v261) = 0;
    v276[0] = 0;
    if ( eglQuerySurface(a1, a2, 12375, &v261) && eglQuerySurface(a1, a2, 12374, v276) )
    {
      LODWORD(v113) = v261;
      v114 = (int)v261 < 16;
      if ( (int)v261 >= 16 )
      {
        HIDWORD(v113) = v276[0];
        v114 = v276[0] < 16;
      }
      if ( !v114 )
      {
        v115 = *(_DWORD *)(v39 + 16);
        *(_QWORD *)(v39 + 68) = v113;
        v116 = a2 == v115;
        if ( a2 != v115 )
          v115 = 0;
        *(_DWORD *)(v39 + 16) = a2;
        if ( !v116 )
          *(_DWORD *)(v39 + 124) = v115;
      }
    }
    v108 = *(_DWORD *)(v39 + 68);
    v109 = *(_DWORD *)(v39 + 72);
  }
  v117 = v108;
  if ( v250 <= 15 || v246 <= 15 )
  {
    v111 = v109;
    v110 = v108;
  }
  v118 = v109;
  if ( v110 < v108 )
    v117 = v110;
  if ( v111 < v109 )
    v118 = v111;
  v119 = v109 > 15;
  v120 = v108 > 15;
  if ( !v120 || !v119 )
    v118 = v111;
  v121 = v117;
  if ( !v120 || !v119 )
    v121 = v110;
  v122 = v121 < 16;
  if ( v121 >= 16 )
    v122 = v118 < 16;
  if ( v122 )
    goto LABEL_68;
  v123 = *(_DWORD *)(v39 + 116);
  if ( !v123 )
  {
    v123 = 2;
    LODWORD(v261) = 2;
    eglQueryContext(a1, v249, 12440, &v261);
    if ( (int)v261 > 2 )
      v123 = 3;
    *(_DWORD *)(v39 + 116) = v123;
  }
  v124 = 0;
  v276[0] = 0;
  LODWORD(v261) = 33984;
  v278[0] = 0;
  v277 = 0;
  v275 = 0;
  v274 = 0;
  if ( off_C92F8 && off_C92F8(3089) )
  {
    off_C9300(3089);
    v124 = 1;
  }
  v236 = v124;
  off_C92F4(34016, &v261);
  off_C9304(33990);
  off_C92F4(32873, v276);
  if ( v123 >= 3 )
  {
    if ( off_C9384 )
    {
      off_C92F4(35055, &v274);
      if ( v274 )
        off_C9384(35052, 0);
    }
  }
  if ( off_C9328 )
  {
    if ( v123 < 3 )
    {
      v125 = 36160;
      off_C92F4(36160, v278);
      v126 = v278[0];
    }
    else
    {
      off_C92F4(36006, &v275);
      v125 = 36008;
      off_C92F4(36008, &v277);
      v126 = v277;
    }
    if ( v126 )
      off_C9328(v125, 0);
  }
  v128 = *(_DWORD *)(v39 + 124);
  v252 = v118;
  v129 = v128 == 0;
  if ( v128 )
    v129 = *(_DWORD *)(v39 + 24) == 0;
  if ( v129 )
    goto LABEL_216;
  v130 = *(_DWORD *)(v39 + 76);
  v131 = v130 == v121;
  if ( v130 == v121 )
    v131 = *(_DWORD *)(v39 + 80) == v118;
  if ( !v131 )
  {
LABEL_216:
    v132 = v123;
    v133 = 0;
    v273 = 0;
    off_C92F4(32936, &v273);
    *(_DWORD *)(v39 + 120) = v273;
    ((void (*)(void))sub_3B6C0)();
    v232 = v132;
    if ( v132 >= 3 && off_C9320 )
    {
      v134 = off_C9328 == 0;
      if ( off_C9328 )
        v134 = off_C932C == 0;
      if ( !v134 )
        v133 = off_C9334 != 0;
    }
    if ( !v273 )
    {
      if ( !*(_DWORD *)(v39 + 24) )
        goto LABEL_278;
      v149 = *(_DWORD *)(v39 + 76);
      v150 = v149 == v121;
      if ( v149 == v121 )
        v150 = *(_DWORD *)(v39 + 80) == v118;
      if ( v150 )
        off_C9310(3553);
      else
LABEL_278:
        sub_3B75C(v39, v121, v118, 0);
      off_C931C(3553, 0, 0, 0, 0, 0, v121, v118);
      v145 = 1;
      if ( !off_C93A4 )
      {
LABEL_282:
        v118 = v252;
LABEL_294:
        v123 = v232;
        *(_DWORD *)(v39 + 124) = v145;
        goto LABEL_295;
      }
      if ( !off_C93A4() )
        goto LABEL_294;
    }
    if ( !v133 )
    {
LABEL_265:
      if ( v273 )
      {
        if ( !*(_DWORD *)(v39 + 24) )
          goto LABEL_270;
        v146 = *(_DWORD *)(v39 + 76);
        v147 = v146 == v121;
        if ( v146 == v121 )
          v147 = *(_DWORD *)(v39 + 80) == v118;
        if ( v147 && !*(_DWORD *)(v39 + 84) )
          v148 = off_C9310(3553);
        else
LABEL_270:
          v148 = sub_3B75C(v39, v121, v118, 0);
        sub_3B6C0(v148);
        v145 = 0;
        off_C931C(3553, 0, 0, 0, 0, 0, v121, v118);
        if ( off_C93A4 )
        {
          if ( !off_C93A4() )
            v145 = 3;
        }
        else
        {
          v145 = 3;
        }
      }
      else
      {
        v145 = 0;
      }
      goto LABEL_294;
    }
    v234 = (_DWORD *)(v39 + 28);
    if ( !*(_DWORD *)(v39 + 28) )
      off_C9320(1, v234);
    v135 = 1;
    v136 = *(_DWORD *)(v39 + 84);
    v247 = v121;
    if ( v136 <= 1 )
      v136 = 1;
    if ( *(_DWORD *)(v39 + 80) != v118 )
      v136 = 1;
    if ( *(_DWORD *)(v39 + 76) != v121 )
      v136 = 1;
    if ( !*(_DWORD *)(v39 + 24) )
      v136 = 1;
    if ( v136 == 1 )
      v135 = 2;
    v240 = v136;
    v238 = v135;
    v137 = 0;
    while ( 1 )
    {
      v138 = v240;
      if ( v137 )
      {
        v138 = v238;
        if ( v137 != 1 )
          v138 = 3;
      }
      v139 = *(_DWORD *)(v39 + 24);
      if ( !v139 )
        goto LABEL_440;
      v140 = *(_DWORD *)(v39 + 76);
      v141 = v140 == v121;
      if ( v140 == v121 )
        v141 = *(_DWORD *)(v39 + 80) == v118;
      if ( v141 && *(_DWORD *)(v39 + 84) == v138 )
      {
        off_C9328(36009, *v234);
      }
      else
      {
LABEL_440:
        if ( !v139 )
          off_C9308(1, v39 + 24);
        off_C9310(3553);
        off_C9314(3553, 10241, 9729);
        off_C9314(3553, 10240, 9729);
        off_C9314(3553, 10242, 33071);
        off_C9314(3553, 10243, 33071);
        if ( v138 >= 4 )
          v138 = 0;
        off_C9318(3553, 0, *(&off_F88C + v138), v247, v252, 0, off_F86C[v138], dword_F87C[v138], 0);
        v142 = (void (__fastcall *)(int, int))off_C9328;
        v143 = *(_DWORD *)(v39 + 28);
        *(_DWORD *)(v39 + 76) = v247;
        *(_DWORD *)(v39 + 80) = v252;
        *(_DWORD *)(v39 + 84) = v138;
        v142(36009, v143);
        off_C932C(36009, 36064, 3553, *(_DWORD *)(v39 + 24), 0);
      }
      off_C9328(36008, 0);
      if ( off_C93A4
        && off_C93A4()
        && off_C93A4()
        && off_C93A4()
        && off_C93A4()
        && off_C93A4()
        && off_C93A4()
        && off_C93A4() )
      {
        off_C93A4();
      }
      v121 = v247;
      v144 = 9728;
      if ( !v273 )
        v144 = 9729;
      off_C9334(0, 0, v247, v252, 0, 0, v247, v252, 0x4000, v144);
      v145 = 2;
      if ( !off_C93A4 )
        goto LABEL_282;
      v118 = v252;
      if ( !off_C93A4() )
        goto LABEL_294;
      if ( ++v137 == 3 )
        goto LABEL_265;
    }
  }
  if ( v128 == 2 )
  {
    off_C9328(36009, *(_DWORD *)(v39 + 28));
    off_C9328(36008, 0);
    v151 = 9728;
    if ( !*(_DWORD *)(v39 + 120) )
      v151 = 9729;
    v152 = v118;
    off_C9334(0, 0, v121, v118, 0, 0, v121, v118, 0x4000, v151);
  }
  else
  {
    off_C9310(3553);
    v152 = v118;
    ((void (__fastcall *)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, int, int))off_C931C)(
      3553,
      0,
      0,
      0,
      0,
      0,
      v121,
      v118,
      v230);
  }
  v118 = v152;
  v145 = *(_DWORD *)(v39 + 124);
LABEL_295:
  v153 = (void (__fastcall *)(int))off_C9328;
  if ( off_C9328 )
  {
    if ( v123 < 3 )
    {
      off_C9328(36160, v278[0]);
    }
    else
    {
      off_C9328(36009, v275);
      off_C9328(36008, v277);
    }
  }
  v154 = v274 == 0;
  if ( v274 )
  {
    v153 = (void (__fastcall *)(int))off_C9384;
    v154 = off_C9384 == 0;
  }
  if ( !v154 )
    v153(35052);
  off_C9310(3553);
  off_C9304(v261);
  v155 = (int)off_C92FC;
  if ( off_C92FC )
    v155 = 1;
  if ( (v236 & v155) == 1 )
    off_C92FC(3089);
  v156 = *(_DWORD *)(v39 + 112);
  if ( !v145 )
  {
    if ( !v156 )
    {
      v184 = v121;
      v185 = *(_DWORD *)(v39 + 120);
      v227 = *(_DWORD *)(v39 + 68);
      v229 = *(_DWORD *)(v39 + 72);
      *(_DWORD *)(v39 + 112) = 1;
      _android_log_print(
        5,
        "ZhenyaRec",
        "pre_swap capture failed (fb=%dx%d surf=%dx%d msaa=%d es=%d)",
        v184,
        v118,
        v227,
        v229,
        v185,
        v123);
    }
    goto LABEL_68;
  }
  if ( !v156 )
  {
    v157 = v123;
    v158 = *(_DWORD *)(v39 + 72);
    v159 = *(_DWORD *)(v39 + 84);
    v160 = *(_DWORD *)(v39 + 120);
    v228 = *(_DWORD *)(v39 + 68);
    *(_DWORD *)(v39 + 112) = 1;
    _android_log_print(
      4,
      "ZhenyaRec",
      "pre_swap capture ok (path=%d fb=%dx%d surf=%dx%d msaa=%d fmt=%d es=%d)",
      v145,
      v121,
      v118,
      v228,
      v158,
      v160,
      v159,
      v157);
  }
  *v40 = __PAIR64__(v243, v245);
  CurrentSurface = eglGetCurrentSurface(12378);
  v162 = a1;
  v251 = off_BCF38(a1, a2);
  HIDWORD(v163) = *(_DWORD *)v40;
  LODWORD(v163) = *(_DWORD *)(v39 + 148);
  *(_DWORD *)v40 = 0;
  *(_DWORD *)(v39 + 148) = 0;
  v164 = v254;
  if ( v163 && !*(_DWORD *)(v39 + 108) )
  {
    v244 = v163;
    v248 = CurrentSurface;
    pthread_mutex_lock((pthread_mutex_t *)&unk_C92DC);
    v165 = (ANativeWindow *)dword_C92E8;
    if ( !dword_C92E8 || dword_C92E0 != *(_DWORD *)(v39 + 20) )
    {
      pthread_mutex_unlock((pthread_mutex_t *)&unk_C92DC);
      goto LABEL_434;
    }
    v241 = dword_C93B0;
    v239 = dword_C93AC;
    ANativeWindow_acquire((ANativeWindow *)dword_C92E8);
    pthread_mutex_unlock((pthread_mutex_t *)&unk_C92DC);
    v166 = *(_DWORD *)(v39 + 8);
    v167 = v166 == 0;
    if ( v166 )
    {
      v40 = *(_QWORD **)(v39 + 12);
      v167 = v40 == 0;
    }
    if ( !v167 )
    {
LABEL_331:
      Current = eglMakeCurrent(a1, v40, v40, v166);
      v164 = v254;
      if ( Current )
      {
        if ( !*(_DWORD *)(v39 + 128) )
        {
          eglSwapInterval(a1, 0);
          *(_DWORD *)(v39 + 128) = 1;
        }
        v235 = v165;
        if ( *(_DWORD *)(v39 + 32) )
        {
LABEL_335:
          if ( off_C9328 )
            off_C9328(36160, 0);
          off_C9300(2929);
          off_C9300(2884);
          off_C9300(3042);
          off_C9300(3089);
          off_C9360(*(_DWORD *)(v39 + 32));
          off_C9384("_ZTV26LegacyClientNetworkHandler", *(_DWORD *)(v39 + 36));
          if ( *(int *)(v39 + 52) >= 0 )
          {
            off_C938C();
            off_C9390(*(_DWORD *)(v39 + 52), 2, 5126, 0, 16, 0);
          }
          if ( *(int *)(v39 + 56) >= 0 )
          {
            off_C938C();
            off_C9390(*(_DWORD *)(v39 + 56), 2, 5126, 0, 16, 8);
          }
          off_C9304(33984);
          v237 = 0;
          off_C9370(*(_DWORD *)(v39 + 60));
          if ( *(int *)(v39 + 64) >= 0 && off_C9374 )
            ((void (*)(void))off_C9374)();
          off_C9310(3553);
          v175 = *(_DWORD *)(v39 + 76);
          v176 = *(_DWORD *)(v39 + 80);
          if ( *(int *)(v39 + 72) > 15 )
            v176 = *(_DWORD *)(v39 + 72);
          if ( *(int *)(v39 + 68) > 15 )
            v175 = *(_DWORD *)(v39 + 68);
          if ( v175 < 1 )
          {
            v177 = v241;
            v179 = v239;
          }
          else
          {
            v177 = v241;
            v178 = v176 < 1;
            v179 = v239;
            if ( v176 >= 1 )
              v178 = v239 < 1;
            if ( !v178 )
            {
              v180 = v241;
              v181 = 0;
              v233 = v239;
              if ( v241 >= 1 )
              {
                v237 = 0;
                v182 = (unsigned int)v175 * (unsigned __int64)(unsigned int)v241;
                v183 = (unsigned int)v176 * (unsigned __int64)(unsigned int)v239;
                if ( v183 + (unsigned int)v241 >= v182 )
                {
                  v162 = a1;
                  v233 = v239;
                  v181 = 0;
                  v179 = v239;
                  v180 = v241;
                  if ( v182 + (unsigned int)v239 < v183 )
                  {
                    v237 = 0;
                    v190 = sub_4068C(v182, HIDWORD(v182), v176, 0);
                    v179 = v239;
                    v233 = v190;
                    v180 = v241;
                    v181 = (v239 - v190) / 2;
                  }
                }
                else
                {
                  v180 = sub_4068C(v183, HIDWORD(v183), v175, 0);
                  v179 = v239;
                  v181 = 0;
                  v233 = v239;
                  v162 = a1;
                  v237 = (v241 - v180) / 2;
                }
              }
              goto LABEL_382;
            }
          }
          v180 = v177;
          v233 = v179;
          v181 = 0;
LABEL_382:
          v204 = v237;
          v205 = v181 < 0;
          if ( v181 <= 0 )
            v205 = v237 < 1;
          if ( !v205 )
          {
            v231 = v180;
            off_C9394(0, 0, v179);
            off_C9398(0, 0, 0, 1065353216);
            off_C939C(0x4000);
            v204 = v237;
            v180 = v231;
          }
          v242 = v181;
          v206 = v180;
          off_C9394(v181, v204, v233);
          off_C93A0(5, 0, 4);
          if ( off_C92FC )
          {
            v207 = off_C9378 == 0;
            if ( off_C9378 )
              v207 = off_C9374 == 0;
            if ( !v207 && *(int *)(v39 + 64) >= 0 )
            {
              v210 = dword_C93B4;
              __dmb(0xBu);
              if ( v210 != *(_DWORD *)(v39 + 48) )
              {
                pthread_mutex_lock((pthread_mutex_t *)&unk_C92DC);
                v213 = (_DWORD *)(v39 + 44);
                v212 = *(_DWORD *)(v39 + 44);
                v214 = v212 == 0;
                if ( v212 )
                {
                  v211 = (void (__fastcall *)(int, int))off_C930C;
                  v214 = off_C930C == 0;
                }
                if ( !v214 )
                {
                  v211(1, v39 + 44);
                  *v213 = 0;
                }
                *(_DWORD *)(v39 + 96) = 0;
                *(_DWORD *)(v39 + 100) = 0;
                *(_DWORD *)(v39 + 104) = 0;
                if ( dword_C93B8 )
                {
                  v215 = dword_C93BC < 8;
                  if ( dword_C93BC >= 8 )
                    v215 = dword_C93C0 < 8;
                  if ( !v215 )
                  {
                    v216 = off_C9308 == 0;
                    if ( off_C9308 )
                      v216 = off_C9318 == 0;
                    if ( !v216 )
                    {
                      off_C9308(1, v39 + 44);
                      if ( *v213 )
                      {
                        off_C9310(3553);
                        off_C9314(3553, 10241, 9729);
                        off_C9314(3553, 10240, 9729);
                        off_C9314(3553, 10242, 33071);
                        off_C9314(3553, 10243, 33071);
                        off_C9318(3553, 0, 6408, dword_C93BC, dword_C93C0, 0, 6408, 5121, dword_C93B8);
                        v225 = dword_C93C0;
                        v226 = dword_C93C4;
                        *(_DWORD *)(v39 + 96) = dword_C93BC;
                        *(_DWORD *)(v39 + 100) = v225;
                        *(_DWORD *)(v39 + 104) = v226;
                      }
                    }
                  }
                }
                *(_DWORD *)(v39 + 48) = dword_C93B4;
                pthread_mutex_unlock((pthread_mutex_t *)&unk_C92DC);
                v162 = a1;
                v164 = v254;
              }
              v217 = *(_DWORD *)(v39 + 44);
              if ( v217 )
              {
                v218 = *(_DWORD *)(v39 + 96);
                v219 = v218 < 1;
                if ( v218 >= 1 )
                {
                  v217 = *(_DWORD *)(v39 + 100);
                  v219 = v217 < 1;
                }
                if ( !v219 )
                {
                  v220 = v218 < v233;
                  if ( v218 < v233 )
                    v220 = v217 < (int)v206;
                  if ( v220 )
                  {
                    v221 = *(_DWORD *)(v39 + 104);
                    off_C92FC(3042);
                    off_C9378(1, 771);
                    off_C9374(*(_DWORD *)(v39 + 64), 0);
                    off_C9310(3553);
                    if ( v221 <= 2 )
                      v221 = 2;
                    v222 = v242;
                    if ( v221 >= (int)((unsigned int)v233 >> 3) )
                      v221 = (unsigned int)v233 >> 3;
                    if ( v221 >= v206 >> 3 )
                      v221 = v206 >> 3;
                    if ( v242 + v233 - (v218 + v221) > v242 )
                      v222 = v242 + v233 - (v218 + v221);
                    v223 = v221 + v237;
                    v162 = a1;
                    off_C9394(v222, v223, *(_DWORD *)(v39 + 96));
                    off_C93A0(5, 0, 4);
                    off_C9300(3042);
                  }
                }
              }
            }
          }
          v208 = HIDWORD(v244);
          if ( off_C93A8 )
            off_C93A8(v162, *(_DWORD *)(v39 + 12), HIDWORD(v244), v244);
          if ( eglSwapBuffers(v162, *(_DWORD *)(v39 + 12), v208) )
          {
            do
              v209 = __ldrex((unsigned int *)&dword_BCFE0);
            while ( __strex(v209 + 1, (unsigned int *)&dword_BCFE0) );
          }
          goto LABEL_430;
        }
        LODWORD(v261) = "attribute vec2 aPos;\n"
                        "attribute vec2 aUv;\n"
                        "varying vec2 vUv;\n"
                        "void main(){ vUv = aUv; gl_Position = vec4(aPos, 0.0, 1.0); }\n";
        v186 = off_C933C(35633);
        if ( v186 )
        {
          v187 = v186;
          v188 = 0;
          off_C9340(v186, 1, &v261, 0);
          off_C9344(v187);
          v276[0] = 0;
          off_C9348(v187, 35713, v276);
          if ( v276[0] )
            v188 = v187;
          else
            off_C934C(v187);
        }
        else
        {
          v188 = 0;
        }
        LODWORD(v261) = "precision mediump float;\n"
                        "varying vec2 vUv;\n"
                        "uniform sampler2D uTex;\n"
                        "uniform float uOpaque;\n"
                        "void main(){ vec4 c = texture2D(uTex, vUv); gl_FragColor = vec4(c.rgb, max(c.a, uOpaque)); }\n";
        v192 = off_C933C(35632);
        if ( v192 )
        {
          v193 = v192;
          off_C9340(v192, 1, &v261, 0);
          off_C9344(v193);
          v276[0] = 0;
          off_C9348(v193, 35713, v276);
          if ( v276[0] )
          {
            if ( v188 )
            {
              v194 = off_C9350();
              off_C9354(v194, v188);
              off_C9354(v194, v193);
              off_C9358(v194);
              off_C934C(v188);
              off_C934C(v193);
              LODWORD(v261) = 0;
              off_C935C(v194, 35714, &v261);
              if ( (_DWORD)v261 )
              {
                v195 = (int (__fastcall *)(int, const char *))off_C9368;
                *(_DWORD *)(v39 + 32) = v194;
                v196 = v195(v194, "aPos");
                v197 = (int (__fastcall *)(int, const char *))off_C9368;
                *(_DWORD *)(v39 + 52) = v196;
                v198 = v197(v194, "aUv");
                v199 = (int (__fastcall *)(int, const char *))off_C936C;
                *(_DWORD *)(v39 + 56) = v198;
                v200 = v199(v194, "uTex");
                v201 = (int (__fastcall *)(int, const char *))off_C936C;
                *(_DWORD *)(v39 + 60) = v200;
                v202 = v201(v194, "uOpaque");
                v203 = (void (__fastcall *)(int, int))off_C937C;
                *(_DWORD *)(v39 + 64) = v202;
                v203(1, v39 + 36);
                off_C9384("_ZTV26LegacyClientNetworkHandler", *(_DWORD *)(v39 + 36));
                off_C9388("_ZTV26LegacyClientNetworkHandler", 64, &unk_BC38, 35044);
                v162 = a1;
                v164 = v254;
                goto LABEL_335;
              }
              ((void (__fastcall *)(int))off_C9364)(v194);
            }
            else
            {
              off_C934C(v193);
            }
LABEL_429:
            *(_DWORD *)(v39 + 108) = 1;
            v162 = a1;
            v164 = v254;
LABEL_430:
            v224 = v248;
            if ( !v248 )
              v224 = a2;
            eglMakeCurrent(v162, a2, v224, v249);
            v165 = v235;
            goto LABEL_433;
          }
          off_C934C(v193);
        }
        if ( v188 )
          off_C934C(v188);
        goto LABEL_429;
      }
LABEL_433:
      ANativeWindow_release(v165);
      goto LABEL_434;
    }
    v278[0] = 0;
    v277 = 0;
    if ( !eglChooseConfig(a1, &off_BBD4, v278, 1, &v277) || v277 <= 0 )
    {
      eglChooseConfig(a1, &off_BC08, v278, 1, &v277);
      if ( v277 <= 0 )
      {
        *(_DWORD *)(v39 + 108) = 1;
        ANativeWindow_release(v165);
        v164 = v254;
        goto LABEL_434;
      }
    }
    v168 = *(_DWORD *)(v39 + 116);
    v169 = 2;
    if ( !v168 )
      v168 = 2;
    if ( v168 > 2 )
      v169 = 3;
    LODWORD(v262) = 12344;
    v276[2] = 12344;
    v170 = 3;
    LODWORD(v261) = 12440;
    if ( v168 > 2 )
      v170 = 2;
    v276[0] = 12440;
    HIDWORD(v261) = v169;
    v276[1] = v170;
    v171 = eglCreateContext(a1, v278[0], v249, &v261);
    *(_DWORD *)(v39 + 8) = v171;
    if ( v171 || (Context = eglCreateContext(a1, v278[0], v249, v276), (*(_DWORD *)(v39 + 8) = Context) != 0) )
    {
      WindowSurface = eglCreateWindowSurface(a1, v278[0], v165, &off_BC34);
      *(_DWORD *)(v39 + 12) = WindowSurface;
      if ( WindowSurface )
      {
        *(_DWORD *)(v39 + 128) = 0;
        *(_DWORD *)(v39 + 88) = v239;
        *(_DWORD *)(v39 + 92) = v241;
        _android_log_print(
          4,
          "ZhenyaRec",
          "GPU capture ready: game %dx%d -> encoder %dx%d (ctx es%d)",
          *(_DWORD *)(v39 + 76),
          *(_DWORD *)(v39 + 80),
          v239,
          v241,
          v168);
        v166 = *(_DWORD *)(v39 + 8);
        v40 = *(_QWORD **)(v39 + 12);
        goto LABEL_331;
      }
      Error = eglGetError();
      _android_log_print(5, "ZhenyaRec", "encoder EGLSurface failed (err 0x%x)", Error);
      sub_3B5C4(v39, 1);
    }
    else
    {
      v191 = eglGetError();
      _android_log_print(5, "ZhenyaRec", "shared EGLContext failed (err 0x%x)", v191);
    }
    v164 = v254;
    *(_DWORD *)(v39 + 108) = 1;
    goto LABEL_433;
  }
LABEL_434:
  if ( off_BCF3C )
    off_BCF3C(v162, v164);
LABEL_69:
  clock_gettime(1, (struct timespec *)&v261);
  qword_C12A0 = 1000000LL * (int)v261 + SHIDWORD(v261) / 1000;
  v47 = *(float *)&dword_495CC;
  __dmb(0xBu);
  v48 = *(float *)&dword_495D0;
  __dmb(0xBu);
  v49 = v47;
  v50 = v47;
  if ( v48 <= 250.0 )
    v50 = v48;
  if ( v48 > v47 )
    v49 = v50;
  v51 = (_DWORD *)_tls_get_addr(&dword_453B4);
  v52 = qword_C12A0;
  if ( v49 > 250.0 || !v254 || v49 < 30.0 )
  {
    *v51 = qword_C12A0;
    v51[1] = HIDWORD(v52);
    v51[2] = 0;
    v51[3] = 0;
    goto LABEL_94;
  }
  LODWORD(v53) = sub_40298(1000000.0 / v49);
  v54 = v51[2];
  v55 = v52 - *(_QWORD *)v51;
  if ( *(_QWORD *)v51 == 0 || *(_QWORD *)v51 >= v52 )
    v55 = v53;
  if ( 4 * v55 >= __PAIR64__(((3 * (unsigned __int64)(unsigned int)v53) >> 32) + 3 * HIDWORD(v53), 3 * (int)v53) )
  {
    v56 = -1;
    if ( v54 < 1 )
    {
LABEL_85:
      v57 = v51[3] != 0;
      goto LABEL_86;
    }
  }
  else
  {
    v56 = 1;
    if ( v54 >= 100 )
      goto LABEL_84;
  }
  v51[2] = v56 + v54;
  if ( v56 + v54 <= 20 )
    goto LABEL_85;
LABEL_84:
  v57 = 1;
  v51[3] = 1;
LABEL_86:
  v58 = 0;
  if ( v57 )
    v57 = v53 - v55;
  if ( v55 < v53 )
    v58 = 1;
  if ( v58 )
    v58 = v57;
  *(_QWORD *)v51 = v52 + v58;
  if ( v58 )
  {
    usleep(v58);
    clock_gettime(1, (struct timespec *)&v261);
    v52 = 1000000LL * (int)v261 + SHIDWORD(v261) / 1000;
    qword_C12A0 = v52;
  }
LABEL_94:
  dword_BCFDC = v52 - v19;
  v59 = v251;
  if ( !v251 )
    return v59;
  do
    v60 = __ldrex((unsigned int *)&dword_BCFD4);
  while ( __strex(v60 + 1, (unsigned int *)&dword_BCFD4) );
  if ( !dword_49758 )
    return v59;
  if ( !qword_C12A8 || qword_C12A8 >= v52 )
  {
LABEL_151:
    qword_C12A8 = v52;
    qword_C12B8 = 0;
    *(_QWORD *)&dword_C12C0 = 0;
    dword_C12C8 = 0;
    qword_C12B0 = v52;
    sub_40484((int)&dword_C12D0, 0x8008u);
    return v59;
  }
  v61 = v52 - qword_C12A8;
  v62 = dword_C12C4;
  v63 = dword_C12C8;
  if ( v52 - qword_C12A8 > 0xC350 )
    v63 = dword_C12C8 + 1;
  if ( v61 > 0x8235 )
    v62 = dword_C12C4 + 1;
  v258 = dword_C12C0;
  v64 = v52 - qword_C12B0;
  qword_C12A8 = v52;
  v260 = dword_C12C0 + 1;
  v256 = v62;
  v65 = *(_QWORD *)&dword_C12D0;
  ++dword_C12C0;
  dword_C12C4 = v62;
  qword_C12B8 = v64;
  if ( *(_QWORD *)&dword_C12D0 < v61 )
    LODWORD(v65) = v61;
  dword_C12C8 = v63;
  if ( *(_QWORD *)&dword_C12D0 < v61 )
  {
    HIDWORD(v65) = HIDWORD(v61);
    *(_QWORD *)&dword_C12D0 = v61;
  }
  v66 = sub_4068C(v61, HIDWORD(v61), 125, 0);
  if ( v66 >= 0x1FFF )
    v66 = 0x1FFF;
  if ( v67 )
    v66 = 0x1FFF;
  ++*((_DWORD *)&qword_C12A8 + v66 + 12);
  v68 = v64 >= 0x4C4B40;
  if ( v64 >= 0x4C4B40 )
    v68 = v260 >= 2;
  if ( v68 )
  {
    v69 = COERCE_DOUBLE(((__int64 (__fastcall *)(_DWORD, _DWORD))sub_40330)(v64, HIDWORD(v64)));
    v70 = (unsigned int *)&unk_C12D8;
    v71 = v69 / 1000000.0;
    v72 = -1024000;
    v73 = -1024000;
    v74 = (double)v260 / (v69 / 1000000.0);
    v75 = 0;
    while ( 1 )
    {
      v76 = *v70++;
      v75 += v76;
      if ( v258 >> 1 < v75 )
        break;
      v73 += 125;
      if ( !v73 )
      {
        v77 = v65;
        goto LABEL_136;
      }
    }
    v77 = v65;
    if ( v73 != -125 )
      v77 = (unsigned int)(v73 + 1024000);
LABEL_136:
    v85 = sub_40330(v77, HIDWORD(v77)) / 1000.0;
    LODWORD(v86) = sub_4068C(95 * v258, (95 * (unsigned __int64)v258) >> 32, 100, 0);
    v87 = (unsigned int *)&unk_C12D8;
    v88 = -1024000;
    v89 = 0;
    while ( 1 )
    {
      v90 = *v87++;
      v89 += v90;
      if ( v86 < v89 )
        break;
      v88 += 125;
      if ( !v88 )
      {
        v91 = v65;
        goto LABEL_142;
      }
    }
    v91 = v65;
    if ( v88 != -125 )
      v91 = (unsigned int)(v88 + 1024000);
LABEL_142:
    v92 = sub_40330(v91, HIDWORD(v91)) / 1000.0;
    LODWORD(v93) = sub_4068C(99 * v258, (99 * (unsigned __int64)v258) >> 32, 100, 0);
    v94 = (unsigned int *)&unk_C12D8;
    v95 = 0;
    while ( 1 )
    {
      v96 = *v94++;
      v95 += v96;
      if ( v93 < v95 )
        break;
      v72 += 125;
      if ( !v72 )
      {
        v97 = v65;
        goto LABEL_148;
      }
    }
    v97 = v65;
    if ( v72 != -125 )
      v97 = (unsigned int)(v72 + 1024000);
LABEL_148:
    v98 = sub_40330(v97, HIDWORD(v97));
    v99 = sub_40330(v65, HIDWORD(v65)) / 1000.0;
    v17 = dword_51EEC == 0;
    __dmb(0xBu);
    v100 = "false";
    if ( !v17 )
      v100 = "true";
    _android_log_print(
      4,
      "ZhenyaFrames",
      "frames: %u in %.1f s = %.0f fps; p50 %.1f p95 %.1f p99 %.1f max %.1f ms; >33ms %u, >50ms %u; JIT 0.0 ms compiling;"
      " mode=native32 menu=%s",
      v260,
      v71,
      v74,
      v85,
      v92,
      v98 / 1000.0,
      v99,
      v256,
      v63,
      v100);
    v52 = qword_C12A0;
    v59 = v251;
    goto LABEL_151;
  }
  return v59;
}


/* ===== sub_36358 @ 0x36358 size=276 ===== */
int __fastcall sub_36358(int a1)
{
  unsigned int v2; // r5
  int CurrentContext; // r10
  int CurrentSurface; // r6
  int v5; // r8
  int *addr; // r7
  int v7; // r5
  int v8; // r9
  bool v9; // zf
  const char *v10; // r3
  int v12; // [sp+Ch] [bp-2Ch]
  int v13; // [sp+10h] [bp-28h]
  int v14; // [sp+14h] [bp-24h]
  int v15; // [sp+18h] [bp-20h]

  v2 = dword_49CBC;
  __dmb(0xBu);
  CurrentContext = eglGetCurrentContext();
  CurrentSurface = eglGetCurrentSurface(12377);
  v5 = (v2 >> 17) & 1;
  addr = (int *)_tls_get_addr(&dword_453A4);
  v15 = *addr;
  v14 = addr[1];
  v13 = addr[2];
  v12 = addr[3];
  v7 = addr[4];
  v8 = off_BCF3C(a1, v5);
  *addr = a1;
  addr[1] = CurrentContext;
  addr[2] = CurrentSurface;
  addr[3] = v5;
  addr[4] = v8 != 0;
  if ( !v7 || v15 != a1 )
    goto LABEL_6;
  v9 = v14 == CurrentContext;
  if ( v14 == CurrentContext )
    v9 = v13 == CurrentSurface;
  if ( !v9 || v12 != v5 )
  {
LABEL_6:
    v10 = "on";
    if ( !v5 )
      v10 = "off";
    _android_log_print(4, "ZhenyaHost", "Presentation: VSync %s, interval %d, applied=%d", v10, v5, v8);
  }
  return v8;
}


/* ===== sub_36488 @ 0x36488 size=96 ===== */
int sub_36488()
{
  int v0; // r4
  _DWORD *addr; // r5

  v0 = off_BCF40();
  addr = (_DWORD *)_tls_get_addr(&dword_4538C);
  sub_40474((int)addr, 0xC0u, 255);
  addr[48] = 0;
  addr[49] = 0;
  addr[50] = 0;
  *(_DWORD *)_tls_get_addr(&dword_45394) = 1;
  return v0;
}


/* ===== sub_364F4 @ 0x364f4 size=1204 ===== */
int (*__fastcall sub_364F4(const char *a1))()
{
  int (*result)(); // r0
  bool v3; // zf
  int (*v4)(); // r4

  result = (int (*)())off_BCF44();
  v3 = a1 == 0;
  v4 = result;
  if ( a1 )
    v3 = result == 0;
  if ( !v3 )
  {
    if ( !strcmp(a1, "glUseProgram") )
    {
      off_C93C8 = v4;
      return sub_3B878;
    }
    else if ( !strcmp(a1, "glDeleteProgram") )
    {
      off_C93CC = v4;
      return sub_3B90C;
    }
    else if ( !strcmp(a1, "glLinkProgram") )
    {
      off_C93D0 = v4;
      return sub_3B96C;
    }
    else if ( !strcmp(a1, "glActiveTexture") )
    {
      off_C93D4 = v4;
      return sub_3B9CC;
    }
    else if ( !strcmp(a1, "glBindTexture") )
    {
      off_C93D8 = v4;
      return sub_3BA94;
    }
    else if ( !strcmp(a1, "glDeleteTextures") )
    {
      off_C93DC = v4;
      return sub_3BB68;
    }
    else if ( !strcmp(a1, "glEnable") )
    {
      off_C93E0 = v4;
      return sub_3BC98;
    }
    else if ( !strcmp(a1, "glDisable") )
    {
      off_C93E4 = v4;
      return sub_3BE00;
    }
    else if ( !strcmp(a1, "glDepthMask") )
    {
      off_C93E8 = v4;
      return sub_3BF68;
    }
    else if ( !strcmp(a1, "glDepthFunc") )
    {
      off_C93EC = v4;
      return sub_3C008;
    }
    else if ( !strcmp(a1, "glBlendFunc") )
    {
      off_C93F0 = v4;
      return sub_3C09C;
    }
    else if ( !strcmp(a1, "glBlendFuncSeparate") )
    {
      off_C93F4 = v4;
      return sub_3C160;
    }
    else if ( !strcmp(a1, "glCullFace") )
    {
      off_C93F8 = v4;
      return sub_3C240;
    }
    else if ( !strcmp(a1, "glFrontFace") )
    {
      off_C93FC = v4;
      return sub_3C2D4;
    }
    else if ( !strcmp(a1, "glColorMask") )
    {
      off_C9400 = v4;
      return sub_3C368;
    }
    else if ( !strcmp(a1, "glViewport") )
    {
      off_C9404 = v4;
      return sub_3C464;
    }
    else if ( !strcmp(a1, "glScissor") )
    {
      off_C9408 = v4;
      return sub_3C558;
    }
    else if ( !strcmp(a1, "glBindBuffer") )
    {
      off_C940C = v4;
      return sub_3C64C;
    }
    else if ( !strcmp(a1, "glDeleteBuffers") )
    {
      off_C9410 = v4;
      return sub_3C6F0;
    }
    else if ( !strcmp(a1, "glBindVertexArray") )
    {
      off_C9414 = v4;
      return sub_3C778;
    }
    else if ( !strcmp(a1, "glBindVertexArrayOES") )
    {
      off_C9418 = v4;
      return sub_3C7FC;
    }
    else if ( !strcmp(a1, "glDeleteVertexArrays") )
    {
      off_C941C = v4;
      return sub_3C880;
    }
    else if ( !strcmp(a1, "glDeleteVertexArraysOES") )
    {
      off_C9420 = v4;
      return sub_3C908;
    }
    else if ( !strcmp(a1, "glLineWidth") )
    {
      off_C9424 = v4;
      return sub_3C990;
    }
    else
    {
      return v4;
    }
  }
  return result;
}


/* ===== sub_36ACC @ 0x36acc size=328 ===== */
int __fastcall sub_36ACC(AInputQueue *a1, AInputEvent **a2)
{
  int v4; // r0
  bool v5; // zf
  int v6; // r0
  AInputEvent *v7; // r7
  int v8; // r0
  AInputEvent *v9; // r1
  int v10; // r6

  v4 = pthread_mutex_lock((pthread_mutex_t *)&unk_C9428);
  v5 = a2 == 0;
  if ( a2 )
  {
    v4 = dword_C9430;
    v5 = dword_C9430 == 0;
  }
  if ( v5 )
  {
    v6 = off_BCF48(a1, a2);
    v10 = v6;
    if ( a2 && v6 >= 0 )
    {
      do
      {
        v7 = *a2;
        if ( !*a2 )
          break;
        if ( !sub_3CA40(*a2) && !sub_3CCB8(v7) )
        {
          sub_3D368(v7);
          break;
        }
        if ( off_C942C )
          off_C942C(a1, v7, 1);
        else
          AInputQueue_finishEvent(a1, v7, 1);
        *a2 = 0;
        v10 = off_BCF48(a1, a2);
      }
      while ( v10 > -1 );
    }
  }
  else
  {
    v8 = v4 - 1;
    dword_C9430 = v8;
    v9 = (AInputEvent *)dword_C9434[dword_C9634];
    dword_C9634 = ((_BYTE)dword_C9634 + 1) & 0x7F;
    v10 = 0;
    *a2 = v9;
    __dmb(0xBu);
    dword_C9638 = v8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&unk_C9428);
  return v10;
}


/* ===== sub_36C40 @ 0x36c40 size=88 ===== */
int __fastcall sub_36C40(unsigned int a1, unsigned int a2)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
  {
    a1 = off_BCF4C();
  }
  else if ( a2 < *(_DWORD *)(a1 + 32) )
  {
    a1 += 4 * a2;
  }
  return sub_36C98(a1);
}


/* ===== sub_36C98 @ 0x36c98 size=84 ===== */
float sub_36C98()
{
  float v0; // s0
  bool v1; // cc

  if ( dword_BCFE4 == dword_BCFE8 )
    return v0;
  v1 = dword_BCFE4 < 1;
  if ( dword_BCFE4 >= 1 )
    v1 = dword_BCFE8 < 1;
  if ( v1 )
    return v0;
  else
    return (float)(v0 * (float)(unsigned int)dword_BCFE8) / (float)(unsigned int)dword_BCFE4;
}


/* ===== sub_36D00 @ 0x36d00 size=88 ===== */
int __fastcall sub_36D00(unsigned int a1, unsigned int a2)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
  {
    a1 = off_BCF50();
  }
  else if ( a2 < *(_DWORD *)(a1 + 32) )
  {
    a1 += 4 * a2;
  }
  return sub_36D58(a1);
}


/* ===== sub_36D58 @ 0x36d58 size=84 ===== */
float sub_36D58()
{
  float v0; // s0
  bool v1; // cc

  if ( dword_BCFEC == dword_BCFF0 )
    return v0;
  v1 = dword_BCFEC < 1;
  if ( dword_BCFEC >= 1 )
    v1 = dword_BCFF0 < 1;
  if ( v1 )
    return v0;
  else
    return (float)(v0 * (float)(unsigned int)dword_BCFF0) / (float)(unsigned int)dword_BCFEC;
}


/* ===== sub_36DC0 @ 0x36dc0 size=88 ===== */
int __fastcall sub_36DC0(unsigned int a1, unsigned int a2)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
  {
    a1 = off_BCF54();
  }
  else if ( a2 < *(_DWORD *)(a1 + 32) )
  {
    a1 += 4 * a2;
  }
  return sub_36E18(a1);
}


/* ===== sub_36E18 @ 0x36e18 size=84 ===== */
float sub_36E18()
{
  float v0; // s0
  bool v1; // cc

  if ( dword_BCFE4 == dword_BCFE8 )
    return v0;
  v1 = dword_BCFE4 < 1;
  if ( dword_BCFE4 >= 1 )
    v1 = dword_BCFE8 < 1;
  if ( v1 )
    return v0;
  else
    return (float)(v0 * (float)(unsigned int)dword_BCFE8) / (float)(unsigned int)dword_BCFE4;
}


/* ===== sub_36E80 @ 0x36e80 size=88 ===== */
int __fastcall sub_36E80(unsigned int a1, unsigned int a2)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
  {
    a1 = off_BCF58();
  }
  else if ( a2 < *(_DWORD *)(a1 + 32) )
  {
    a1 += 4 * a2;
  }
  return sub_36ED8(a1);
}


/* ===== sub_36ED8 @ 0x36ed8 size=84 ===== */
float sub_36ED8()
{
  float v0; // s0
  bool v1; // cc

  if ( dword_BCFEC == dword_BCFF0 )
    return v0;
  v1 = dword_BCFEC < 1;
  if ( dword_BCFEC >= 1 )
    v1 = dword_BCFF0 < 1;
  if ( v1 )
    return v0;
  else
    return (float)(v0 * (float)(unsigned int)dword_BCFF0) / (float)(unsigned int)dword_BCFEC;
}


/* ===== sub_36F40 @ 0x36f40 size=688 ===== */
int __fastcall sub_36F40(ANativeWindow *a1, unsigned int a2, signed int a3, int a4)
{
  unsigned int v8; // r1
  __int64 v9; // r6
  bool v10; // cc
  int v11; // r6
  unsigned int v12; // r1
  unsigned int v13; // r0
  int v14; // r2
  int v15; // r3
  bool v16; // cc
  int v17; // r0
  int v19; // s2

  if ( !a1 )
    return -22;
  pthread_mutex_lock((pthread_mutex_t *)&unk_BCFC0);
  if ( a1 != (ANativeWindow *)dword_D4C64 )
  {
    dword_D4C64 = (int)a1;
    dword_D4C68 = ANativeWindow_getWidth(a1);
    dword_D4C6C = ANativeWindow_getHeight(a1);
  }
  if ( a4 )
    dword_D4C70 = a4;
  v8 = (unsigned __int8)byte_D4C78;
  if ( !byte_D4C78 )
  {
    LODWORD(v9) = dword_49768;
    __dmb(0xBu);
    HIDWORD(v9) = dword_4976C;
    v8 = 1;
    __dmb(0xBu);
    byte_D4C78 = 1;
    *(_QWORD *)&dword_49760 = v9;
  }
  v10 = dword_D4C68 < 1;
  if ( dword_D4C68 >= 1 )
  {
    v8 = dword_D4C6C;
    v10 = dword_D4C6C < 1;
  }
  if ( !v10 && *(float *)&dword_49760 < 0.995 && *(float *)&dword_49760 >= 0.5 && *(float *)&dword_49760 <= 1.0 )
  {
    a2 = 64;
    v19 = (int)(float)((float)((float)(unsigned int)dword_D4C68 * *(float *)&dword_49760) + 0.5);
    a3 = (int)(float)((float)((float)v8 * *(float *)&dword_49760) + 0.5) & 0xFFFFFFFE;
    if ( a3 <= 64 )
      a3 = 64;
    if ( (int)(v19 & 0xFFFFFFFE) > 64 )
      a2 = v19 & 0xFFFFFFFE;
  }
  v11 = off_BCF5C(dword_D4C64, a2, a3, dword_D4C70);
  v12 = dword_D4C68;
  dword_BCFE4 = dword_D4C68;
  v13 = dword_D4C6C;
  dword_BCFEC = dword_D4C6C;
  v14 = a2;
  if ( !a2 )
    v14 = dword_D4C68;
  dword_BCFE8 = v14;
  v15 = a3;
  if ( !a3 )
    v15 = dword_D4C6C;
  v16 = dword_D4C68 < 1;
  if ( dword_D4C68 >= 1 )
    v16 = dword_D4C6C < 1;
  dword_BCFF0 = v15;
  if ( !v16 )
  {
    __dmb(0xBu);
    *(float *)&dword_496A0 = (float)v14 / (float)v12;
    __dmb(0xBu);
    *(float *)&dword_496A4 = (float)v15 / (float)v13;
  }
  dword_D4C74 = 0;
  ((void (*)(void))sub_39F18)();
  if ( !a3 )
    a3 = dword_D4C6C;
  if ( !a2 )
    a2 = dword_D4C68;
  v17 = _android_log_print(
          4,
          "ZhenyaHost",
          "Stretched Screen: window %dx%d, game buffer %dx%d (result %d)",
          dword_D4C68,
          dword_D4C6C,
          a2,
          a3,
          v11);
  sub_39F18(v17);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_BCFC0);
  return v11;
}


/* ===== sub_37264 @ 0x37264 size=532 ===== */
int *__fastcall sub_37264(int *result, int **a2)
{
  bool v3; // zf
  int (*v4)(); // r1
  int v5; // r5
  void *v6; // r6
  int v7; // r7
  int v8; // r5
  int v9; // r2
  void *v10; // r7
  int v11; // r5
  int v12; // r2
  int v13; // r9
  int v14; // r2
  int v15; // r3
  int v16; // r4
  int v17; // r5
  void *v18; // r6

  if ( off_BCF60 )
    result = (int *)off_BCF60(result, a2);
  v3 = a2 == 0;
  if ( a2 )
  {
    result = *a2;
    v3 = *a2 == 0;
  }
  if ( !v3 )
  {
    v4 = (int (*)())result[10];
    if ( v4 != sub_3E460 )
    {
      v5 = result[1];
      v6 = (void *)result[2];
      v7 = result[3];
      dword_D4CDC = *result;
      dword_D4CE0 = v5;
      v8 = result[4];
      off_D4CE4 = v6;
      v9 = result[5];
      dword_D4CE8 = v7;
      v10 = (void *)result[6];
      dword_D4CEC = v8;
      dword_D4CF0 = v9;
      v11 = result[7];
      off_D4CF4 = v10;
      v12 = result[8];
      v13 = result[9];
      dword_D4CF8 = v11;
      dword_D4CFC = v12;
      dword_D4D00 = v13;
      v14 = result[11];
      v15 = result[12];
      v16 = result[13];
      v17 = result[14];
      v18 = (void *)result[15];
      dword_D4D04 = (int)v4;
      dword_D4D08 = v14;
      dword_D4D0C = v15;
      dword_D4D10 = v16;
      dword_D4D14 = v17;
      off_D4D18 = v18;
      result[8] = (int)sub_3EB6C;
      result[9] = (int)sub_3EBFC;
      result[11] = (int)sub_3EC8C;
      result[10] = (int)sub_3E460;
      *result = (int)sub_3E5B8;
      result[12] = (int)sub_3ECC4;
      result[13] = (int)sub_3ECFC;
      result[14] = (int)sub_3ED8C;
      result[15] = (int)sub_3EE18;
      result[1] = (int)sub_3E644;
      result[2] = (int)sub_3E6D0;
      result[3] = (int)sub_3E864;
      result[4] = (int)sub_3E8F0;
      result[5] = (int)sub_3E97C;
      result[6] = (int)sub_3EA08;
      result[7] = (int)sub_3EADC;
      return (int *)_android_log_print(
                      4,
                      "ZhenyaHost",
                      "window guard: installed bounded timeouts on all ANativeActivity callbacks");
    }
  }
  return result;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeAudit @ 0x37508 size=7904 ===== */
int Java_com_zhenyaclient_client_ZhenyaFunctions_nativeAudit()
{
  __int64 v0; // d8
  __int64 v1; // d9
  __int64 v2; // d10
  __int64 v3; // d11
  int v4; // r0
  int v5; // r2
  int v6; // r4
  int v7; // r0
  int result; // r0
  char *v9; // r0
  int v10; // r8
  char *v11; // r0
  int v12; // r0
  int v13; // r6
  ssize_t v14; // r5
  char *v15; // r0
  unsigned __int8 *i; // r0
  int v17; // r1
  bool v18; // zf
  size_t v19; // r9
  int v20; // r6
  ssize_t v21; // r0
  size_t v22; // r2
  int v23; // r3
  int v24; // r0
  int v25; // r1
  char *v26; // r9
  unsigned int v27; // r5
  int v28; // r1
  unsigned int v29; // r0
  int v30; // r0
  char *v31; // r1
  int v32; // r2
  int v33; // r2
  int v34; // r2
  int v35; // r2
  int v36; // r2
  int v37; // r2
  int v38; // r2
  int v39; // r1
  int v40; // r2
  char *v41; // r0
  int v42; // r1
  int v43; // r2
  int v44; // r3
  int v45; // r10
  size_t v46; // r0
  bool v47; // cf
  int v48; // lr
  unsigned __int8 *v49; // r6
  unsigned __int8 *v50; // r3
  char *v51; // r7
  size_t v52; // r4
  int v53; // r1
  int v54; // t1
  int v55; // r5
  int v56; // t1
  unsigned int v57; // r3
  int j; // r10
  size_t v59; // r0
  bool v60; // cf
  int v61; // lr
  unsigned __int8 *v62; // r6
  unsigned __int8 *v63; // r3
  char *v64; // r7
  size_t v65; // r5
  int v66; // r4
  int v67; // t1
  int v68; // r1
  int v69; // t1
  unsigned int v70; // r3
  int v71; // r2
  char *v72; // r0
  int v73; // r1
  int v74; // r2
  int v75; // r3
  int v76; // r0
  char *v77; // r1
  int v78; // r2
  int v79; // r2
  int v80; // r2
  int v81; // r2
  int v82; // r2
  int v83; // r2
  int v84; // r2
  int v85; // r2
  int v86; // r2
  int v87; // r2
  int v88; // r2
  int v89; // r1
  int v90; // r0
  char *v91; // r1
  int v92; // r2
  int v93; // r2
  int v94; // r2
  int v95; // r2
  int v96; // r2
  int v97; // r2
  int v98; // r2
  int v99; // r2
  int v100; // r2
  int v101; // r2
  int v102; // r1
  int v103; // r0
  char *v104; // r1
  int v105; // r2
  int v106; // r2
  int v107; // r2
  int v108; // r2
  int v109; // r2
  int v110; // r2
  int v111; // r2
  int v112; // r2
  int v113; // r2
  int v114; // r2
  int v115; // r2
  int v116; // r1
  size_t v117; // r7
  DIR *v118; // r0
  DIR *v119; // r4
  int v120; // r7
  struct dirent *v121; // r0
  char *v122; // r9
  size_t v123; // r0
  size_t v124; // r5
  int v125; // r0
  int v126; // r6
  unsigned int v127; // r5
  int v128; // r0
  char *v129; // r1
  int v130; // r2
  int v131; // r2
  int v132; // r2
  int v133; // r2
  int v134; // r2
  int v135; // r2
  int v136; // r2
  int v137; // r2
  int v138; // r2
  int v139; // r1
  int v140; // r0
  char *v141; // r1
  int v142; // r2
  int v143; // r2
  int v144; // r2
  int v145; // r2
  int v146; // r2
  int v147; // r2
  int v148; // r2
  int v149; // r2
  int v150; // r2
  int v151; // r2
  int v152; // r1
  int v153; // r0
  char *v154; // r1
  int v155; // r2
  int v156; // r2
  int v157; // r2
  int v158; // r2
  int v159; // r2
  int v160; // r2
  int v161; // r2
  int v162; // r2
  int v163; // r1
  int v164; // r0
  char *v165; // r1
  int v166; // r2
  int v167; // r2
  bool v168; // zf
  int v169; // r2
  int v170; // r2
  int v171; // r2
  int v172; // r2
  int v173; // r2
  int v174; // r1
  int v175; // r0
  char *v176; // r1
  int v177; // r2
  int v178; // r2
  int v179; // r2
  int v180; // r2
  int v181; // r2
  int v182; // r2
  int v183; // r2
  int v184; // r2
  int v185; // r2
  int v186; // r2
  int v187; // r2
  int v188; // r1
  int v189; // r0
  char *v190; // r1
  int v191; // r2
  int v192; // r2
  int v193; // r2
  int v194; // r2
  int v195; // r2
  int v196; // r2
  int v197; // r2
  int v198; // r2
  int v199; // r2
  int v200; // r2
  int v201; // r2
  int v202; // r1
  int v203; // r0
  _BYTE *v204; // r4
  int v205; // r6
  ssize_t v206; // r5
  int v207; // r0
  bool v208; // zf
  const char *v209; // r3
  int v210; // r0
  int v211; // r9
  _QWORD *v212; // r12
  int v213; // r4
  char *v214; // r6
  _QWORD *v215; // r7
  ssize_t v216; // r0
  char *v217; // r5
  int v218; // lr
  int v219; // r4
  _QWORD *v220; // r6
  int v221; // r8
  int v222; // r0
  unsigned int v223; // r10
  char *v224; // r9
  int v225; // r1
  int v226; // r0
  int v227; // r1
  unsigned __int8 *v228; // r1
  int v229; // r2
  int v230; // r2
  int v231; // r2
  int v232; // r1
  size_t v233; // r0
  unsigned int v234; // r1
  bool v235; // cf
  int v236; // r7
  _QWORD *v237; // r3
  char *v238; // r12
  size_t v239; // r2
  int v240; // lr
  int v241; // r0
  int v242; // t1
  unsigned int v243; // r2
  int v244; // r0
  char *v245; // r1
  int v246; // r2
  int v247; // r2
  int v248; // r2
  int v249; // r2
  int v250; // r2
  int v251; // r2
  int v252; // r2
  int v253; // r2
  int v254; // r1
  _QWORD *v255; // r10
  int v256; // r2
  int v257; // r7
  int v258; // r1
  bool v259; // zf
  int v260; // r0
  char *v261; // r1
  int v262; // r2
  int v263; // r2
  int v264; // r2
  int v265; // r2
  int v266; // r2
  int v267; // r2
  int v268; // r2
  int v269; // r2
  int v270; // r2
  int v271; // r2
  int v272; // r2
  int v273; // r2
  int v274; // r1
  int v275; // r0
  char *v276; // r1
  int v277; // r2
  int v278; // r2
  int v279; // r2
  int v280; // r2
  int v281; // r2
  int v282; // r2
  int v283; // r2
  int v284; // r2
  int v285; // r2
  int v286; // r2
  int v287; // r1
  int v288; // r0
  char *v289; // r1
  int v290; // r2
  int v291; // r2
  int v292; // r2
  int v293; // r2
  int v294; // r2
  int v295; // r2
  int v296; // r2
  int v297; // r2
  int v298; // r2
  int v299; // r2
  int v300; // r1
  int v301; // r0
  int v302; // r7
  int v303; // r5
  int v304; // r0
  int v305; // r5
  __off_t v306; // r0
  size_t v307; // r7
  __off_t v308; // r8
  char *v309; // r0
  char *v310; // r6
  unsigned int v311; // r5
  int v312; // r0
  int k; // r10
  int v314; // r0
  int *v315; // r9
  unsigned int v316; // r8
  int v317; // r4
  char *v318; // r7
  size_t v319; // r6
  unsigned int v320; // r1
  unsigned int v321; // r1
  int v322; // r1
  char *v325; // r0
  size_t v326; // r2
  size_t v327; // r1
  int v328; // r3
  char *v329; // r7
  int v330; // r5
  bool v331; // zf
  int v332; // r5
  bool v333; // zf
  unsigned int v334; // r4
  unsigned int v335; // r7
  int v336; // r0
  int v337; // r0
  size_t v338; // r5
  char *v339; // r0
  unsigned int v340; // r4
  unsigned int v341; // r7
  int v342; // r0
  int v343; // r4
  int v344; // [sp+8h] [bp-1310h]
  int v345; // [sp+8h] [bp-1310h]
  int v346; // [sp+Ch] [bp-130Ch]
  int fd; // [sp+10h] [bp-1308h]
  int fda; // [sp+10h] [bp-1308h]
  ssize_t v349; // [sp+14h] [bp-1304h]
  size_t v350; // [sp+14h] [bp-1304h]
  int v351; // [sp+18h] [bp-1300h]
  _QWORD *v352; // [sp+18h] [bp-1300h]
  int v353; // [sp+18h] [bp-1300h]
  char *s; // [sp+1Ch] [bp-12FCh]
  char *sa; // [sp+1Ch] [bp-12FCh]
  size_t v356; // [sp+20h] [bp-12F8h]
  int v357; // [sp+24h] [bp-12F4h]
  int v358; // [sp+24h] [bp-12F4h]
  int v359; // [sp+28h] [bp-12F0h]
  int v360; // [sp+28h] [bp-12F0h]
  void *dest; // [sp+2Ch] [bp-12ECh]
  char *desta; // [sp+2Ch] [bp-12ECh]
  __int64 v363; // [sp+30h] [bp-12E8h] BYREF
  _BYTE v364[7]; // [sp+38h] [bp-12E0h] BYREF
  char v365; // [sp+3Fh] [bp-12D9h] BYREF
  _QWORD buf[2]; // [sp+48h] [bp-12D0h] BYREF
  _QWORD v367[2]; // [sp+58h] [bp-12C0h] BYREF
  unsigned int v368; // [sp+68h] [bp-12B0h]
  int v369; // [sp+6Ch] [bp-12ACh]
  int v370; // [sp+70h] [bp-12A8h]
  _BYTE v371[4052]; // [sp+74h] [bp-12A4h] BYREF
  char v372[512]; // [sp+1048h] [bp-2D0h] BYREF
  _DWORD v373[34]; // [sp+1248h] [bp-D0h] BYREF
  __int64 v374; // [sp+12D0h] [bp-48h]
  __int64 v375; // [sp+12D8h] [bp-40h]
  __int64 v376; // [sp+12E0h] [bp-38h]
  __int64 v377; // [sp+12E8h] [bp-30h]

  v4 = dword_BCF64;
  __dmb(0xBu);
  if ( v4 )
  {
    __dmb(0xBu);
    dword_D5950 = 1;
  }
  v374 = v0;
  v375 = v1;
  v376 = v2;
  v377 = v3;
  v5 = dword_BCF00;
  v6 = dword_D5954;
  __dmb(0xBu);
  v7 = dword_D5958;
  __dmb(0xBu);
  if ( v7 == 1 )
    return v6 | 1;
  if ( !v5 )
    return 4;
  v346 = v5;
  v9 = getenv("LD_PRELOAD");
  if ( v9 )
    v10 = 32 * (*v9 != 0);
  else
    v10 = 0;
  v11 = getenv("XPOSED_BRIDGE");
  if ( v11 && *v11 )
    v10 |= 2u;
  v12 = open("/proc/self/status", 0x80000);
  v344 = v6;
  if ( v12 >= 0 )
  {
    v13 = v12;
    v14 = read(v12, buf, 0x7FFu);
    close(v13);
    if ( v14 >= 1 )
    {
      *((_BYTE *)buf + v14) = 0;
      v15 = strstr((const char *)buf, "TracerPid:");
      if ( v15 )
      {
        for ( i = (unsigned __int8 *)(v15 + 10); ; ++i )
        {
          v17 = *i;
          v18 = v17 == 32;
          if ( v17 != 32 )
            v18 = v17 == 9;
          if ( !v18 )
            break;
        }
        if ( (unsigned int)(v17 - 58) > 0xFFFFFFF6 )
          v10 |= 2u;
      }
    }
  }
  fd = open("/proc/self/maps", 0x80000);
  if ( fd >= 0 )
  {
    v19 = 0;
    v20 = 0;
    do
    {
      v21 = read(fd, (char *)buf + v19, 4095 - v19);
      if ( v21 < 1 )
        break;
      v22 = v21 + v19;
      v349 = v21;
      v23 = 0;
      v24 = 0;
      v351 = v20;
      *((_BYTE *)buf + v22) = 0;
      v356 = v22;
      do
      {
        if ( *((_BYTE *)buf + v23) == 10 )
        {
          v26 = (char *)buf + v24;
          v27 = v23 - v24;
          v357 = v23;
          if ( v23 == v24 )
          {
            v29 = 0;
          }
          else
          {
            v28 = v23 - v24;
            v29 = 0;
            while ( v26[v29] != 32 )
            {
              if ( v28 == ++v29 )
              {
                v29 = v27;
                break;
              }
            }
          }
          if ( v29 + 4 >= v27 || v26[v29 + 3] != 120 )
            goto LABEL_81;
          if ( v27 >= 0x10 )
          {
            v40 = 0;
            v41 = v26;
            do
            {
              v42 = v40;
              v43 = 0;
              while ( 1 )
              {
                v44 = (unsigned __int8)v41[v43];
                if ( (unsigned int)(v44 - 65) < 0x1A )
                  v44 |= 0x20u;
                if ( v44 != (unsigned __int8)aDataLocalTmp[v43] )
                  break;
                if ( ++v43 == 16 )
                  goto LABEL_68;
              }
              v40 = v42 + 1;
              ++v41;
            }
            while ( v42 + 17 <= v27 );
          }
          if ( v27 >= 8 )
          {
            v30 = 8;
            while ( 1 )
            {
              v31 = &v26[v30];
              v32 = (unsigned __int8)v26[v30 - 8];
              if ( (unsigned int)(v32 - 65) < 0x1A )
                v32 |= 0x20u;
              if ( v32 == 47 )
              {
                v33 = (unsigned __int8)*(v31 - 7);
                if ( (unsigned int)(v33 - 65) < 0x1A )
                  v33 |= 0x20u;
                if ( v33 == 115 )
                {
                  v34 = (unsigned __int8)*(v31 - 6);
                  if ( (unsigned int)(v34 - 65) < 0x1A )
                    v34 |= 0x20u;
                  if ( v34 == 100 )
                  {
                    v35 = (unsigned __int8)*(v31 - 5);
                    if ( (unsigned int)(v35 - 65) < 0x1A )
                      v35 |= 0x20u;
                    if ( v35 == 99 )
                    {
                      v36 = (unsigned __int8)*(v31 - 4);
                      if ( (unsigned int)(v36 - 65) < 0x1A )
                        v36 |= 0x20u;
                      if ( v36 == 97 )
                      {
                        v37 = (unsigned __int8)*(v31 - 3);
                        if ( (unsigned int)(v37 - 65) < 0x1A )
                          v37 |= 0x20u;
                        if ( v37 == 114 )
                        {
                          v38 = (unsigned __int8)*(v31 - 2);
                          if ( (unsigned int)(v38 - 65) < 0x1A )
                            v38 |= 0x20u;
                          if ( v38 == 100 )
                          {
                            v39 = (unsigned __int8)*(v31 - 1);
                            if ( (unsigned int)(v39 - 65) < 0x1A )
                              v39 |= 0x20u;
                            if ( v39 == 47 )
                              break;
                          }
                        }
                      }
                    }
                  }
                }
              }
              if ( ++v30 > v27 )
              {
                if ( v27 >= 0x12 )
                {
                  v71 = 0;
                  v72 = v26;
                  do
                  {
                    v73 = v71;
                    v74 = 0;
                    while ( 1 )
                    {
                      v75 = (unsigned __int8)v72[-v74];
                      if ( (unsigned int)(v75 - 65) < 0x1A )
                        v75 |= 0x20u;
                      if ( v75 != (unsigned __int8)aStorageEmulate[-v74] )
                        break;
                      if ( --v74 == -18 )
                        goto LABEL_68;
                    }
                    v71 = v73 + 1;
                    ++v72;
                  }
                  while ( v73 + 19 <= v27 );
                }
                if ( v27 >= 0xC )
                {
                  v76 = 12;
                  while ( 1 )
                  {
                    v77 = &v26[v76];
                    v78 = (unsigned __int8)v26[v76 - 12];
                    if ( (unsigned int)(v78 - 65) < 0x1A )
                      v78 |= 0x20u;
                    if ( v78 == 47 )
                    {
                      v79 = (unsigned __int8)*(v77 - 11);
                      if ( (unsigned int)(v79 - 65) < 0x1A )
                        v79 |= 0x20u;
                      if ( v79 == 109 )
                      {
                        v80 = (unsigned __int8)*(v77 - 10);
                        if ( (unsigned int)(v80 - 65) < 0x1A )
                          v80 |= 0x20u;
                        if ( v80 == 110 )
                        {
                          v81 = (unsigned __int8)*(v77 - 9);
                          if ( (unsigned int)(v81 - 65) < 0x1A )
                            v81 |= 0x20u;
                          if ( v81 == 116 )
                          {
                            v82 = (unsigned __int8)*(v77 - 8);
                            if ( (unsigned int)(v82 - 65) < 0x1A )
                              v82 |= 0x20u;
                            if ( v82 == 47 )
                            {
                              v83 = (unsigned __int8)*(v77 - 7);
                              if ( (unsigned int)(v83 - 65) < 0x1A )
                                v83 |= 0x20u;
                              if ( v83 == 115 )
                              {
                                v84 = (unsigned __int8)*(v77 - 6);
                                if ( (unsigned int)(v84 - 65) < 0x1A )
                                  v84 |= 0x20u;
                                if ( v84 == 100 )
                                {
                                  v85 = (unsigned __int8)*(v77 - 5);
                                  if ( (unsigned int)(v85 - 65) < 0x1A )
                                    v85 |= 0x20u;
                                  if ( v85 == 99 )
                                  {
                                    v86 = (unsigned __int8)*(v77 - 4);
                                    if ( (unsigned int)(v86 - 65) < 0x1A )
                                      v86 |= 0x20u;
                                    if ( v86 == 97 )
                                    {
                                      v87 = (unsigned __int8)*(v77 - 3);
                                      if ( (unsigned int)(v87 - 65) < 0x1A )
                                        v87 |= 0x20u;
                                      if ( v87 == 114 )
                                      {
                                        v88 = (unsigned __int8)*(v77 - 2);
                                        if ( (unsigned int)(v88 - 65) < 0x1A )
                                          v88 |= 0x20u;
                                        if ( v88 == 100 )
                                        {
                                          v89 = (unsigned __int8)*(v77 - 1);
                                          if ( (unsigned int)(v89 - 65) < 0x1A )
                                            v89 |= 0x20u;
                                          if ( v89 == 47 )
                                            break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( ++v76 > v27 )
                    {
                      v103 = 12;
                      while ( 1 )
                      {
                        v104 = &v26[v103];
                        v105 = (unsigned __int8)v26[v103 - 12];
                        if ( (unsigned int)(v105 - 65) < 0x1A )
                          v105 |= 0x20u;
                        if ( v105 == 47 )
                        {
                          v106 = (unsigned __int8)*(v104 - 11);
                          if ( (unsigned int)(v106 - 65) < 0x1A )
                            v106 |= 0x20u;
                          if ( v106 == 99 )
                          {
                            v107 = (unsigned __int8)*(v104 - 10);
                            if ( (unsigned int)(v107 - 65) < 0x1A )
                              v107 |= 0x20u;
                            if ( v107 == 111 )
                            {
                              v108 = (unsigned __int8)*(v104 - 9);
                              if ( (unsigned int)(v108 - 65) < 0x1A )
                                v108 |= 0x20u;
                              if ( v108 == 109 )
                              {
                                v109 = (unsigned __int8)*(v104 - 8);
                                if ( (unsigned int)(v109 - 65) < 0x1A )
                                  v109 |= 0x20u;
                                if ( v109 == 46 )
                                {
                                  v110 = (unsigned __int8)*(v104 - 7);
                                  if ( (unsigned int)(v110 - 65) < 0x1A )
                                    v110 |= 0x20u;
                                  if ( v110 == 116 )
                                  {
                                    v111 = (unsigned __int8)*(v104 - 6);
                                    if ( (unsigned int)(v111 - 65) < 0x1A )
                                      v111 |= 0x20u;
                                    if ( v111 == 101 )
                                    {
                                      v112 = (unsigned __int8)*(v104 - 5);
                                      if ( (unsigned int)(v112 - 65) < 0x1A )
                                        v112 |= 0x20u;
                                      if ( v112 == 114 )
                                      {
                                        v113 = (unsigned __int8)*(v104 - 4);
                                        if ( (unsigned int)(v113 - 65) < 0x1A )
                                          v113 |= 0x20u;
                                        if ( v113 == 109 )
                                        {
                                          v114 = (unsigned __int8)*(v104 - 3);
                                          if ( (unsigned int)(v114 - 65) < 0x1A )
                                            v114 |= 0x20u;
                                          if ( v114 == 117 )
                                          {
                                            v115 = (unsigned __int8)*(v104 - 2);
                                            if ( (unsigned int)(v115 - 65) < 0x1A )
                                              v115 |= 0x20u;
                                            if ( v115 == 120 )
                                            {
                                              v116 = (unsigned __int8)*(v104 - 1);
                                              if ( (unsigned int)(v116 - 65) < 0x1A )
                                                v116 |= 0x20u;
                                              if ( v116 == 47 )
                                                goto LABEL_68;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( ++v103 > v27 )
                          goto LABEL_80;
                      }
                    }
                  }
                }
                else
                {
LABEL_80:
                  if ( v27 < 0xB )
                    goto LABEL_81;
                  v90 = 11;
                  while ( 1 )
                  {
                    v91 = &v26[v90];
                    v92 = (unsigned __int8)v26[v90 - 11];
                    if ( (unsigned int)(v92 - 65) < 0x1A )
                      v92 |= 0x20u;
                    if ( v92 == 109 )
                    {
                      v93 = (unsigned __int8)*(v91 - 10);
                      if ( (unsigned int)(v93 - 65) < 0x1A )
                        v93 |= 0x20u;
                      if ( v93 == 101 )
                      {
                        v94 = (unsigned __int8)*(v91 - 9);
                        if ( (unsigned int)(v94 - 65) < 0x1A )
                          v94 |= 0x20u;
                        if ( v94 == 109 )
                        {
                          v95 = (unsigned __int8)*(v91 - 8);
                          if ( (unsigned int)(v95 - 65) < 0x1A )
                            v95 |= 0x20u;
                          if ( v95 == 102 )
                          {
                            v96 = (unsigned __int8)*(v91 - 7);
                            if ( (unsigned int)(v96 - 65) < 0x1A )
                              v96 |= 0x20u;
                            if ( v96 == 100 )
                            {
                              v97 = (unsigned __int8)*(v91 - 6);
                              if ( (unsigned int)(v97 - 65) < 0x1A )
                                v97 |= 0x20u;
                              if ( v97 == 58 )
                              {
                                v98 = (unsigned __int8)*(v91 - 5);
                                if ( (unsigned int)(v98 - 65) < 0x1A )
                                  v98 |= 0x20u;
                                if ( v98 == 102 )
                                {
                                  v99 = (unsigned __int8)*(v91 - 4);
                                  if ( (unsigned int)(v99 - 65) < 0x1A )
                                    v99 |= 0x20u;
                                  if ( v99 == 114 )
                                  {
                                    v100 = (unsigned __int8)*(v91 - 3);
                                    if ( (unsigned int)(v100 - 65) < 0x1A )
                                      v100 |= 0x20u;
                                    if ( v100 == 105 )
                                    {
                                      v101 = (unsigned __int8)*(v91 - 2);
                                      if ( (unsigned int)(v101 - 65) < 0x1A )
                                        v101 |= 0x20u;
                                      if ( v101 == 100 )
                                      {
                                        v102 = (unsigned __int8)*(v91 - 1);
                                        if ( (unsigned int)(v102 - 65) < 0x1A )
                                          v102 |= 0x20u;
                                        if ( v102 == 97 )
                                          break;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( ++v90 > v27 )
                      goto LABEL_81;
                  }
                }
                break;
              }
            }
LABEL_68:
            v359 = v10 | 0x20;
            s = (char *)(v10 | 0x20);
          }
          else
          {
LABEL_81:
            s = (char *)v10;
            v359 = v10 | 0x20;
          }
          v45 = 0;
          dest = (void *)v27;
          while ( 1 )
          {
            v46 = strlen(off_45124[v45]);
            v47 = v46 >= v27;
            if ( v46 <= v27 )
              v47 = v46 - 1 >= v27;
            if ( !v47 )
              break;
LABEL_87:
            if ( ++v45 == 24 )
            {
              v359 = (int)s;
              goto LABEL_98;
            }
          }
          v48 = 0;
          v49 = (unsigned __int8 *)v26;
          while ( 1 )
          {
            v50 = v49;
            v51 = off_45124[v45];
            v52 = v46;
            while ( 1 )
            {
              v54 = *v50++;
              v53 = v54;
              v56 = (unsigned __int8)*v51++;
              v55 = v56;
              if ( (unsigned int)(v53 - 65) < 0x1A )
                v53 |= 0x20u;
              if ( v53 != v55 )
                break;
              if ( !--v52 )
              {
                v27 = (unsigned int)dest;
                goto LABEL_98;
              }
            }
            v27 = (unsigned int)dest;
            if ( !v52 )
              break;
            v57 = v46 + 1 + v48;
            ++v49;
            ++v48;
            if ( v57 > (unsigned int)dest )
              goto LABEL_87;
          }
LABEL_98:
          for ( j = 0; j != 19; ++j )
          {
            v59 = strlen(off_45184[j]);
            v60 = v59 >= v27;
            if ( v59 <= v27 )
              v60 = v59 - 1 >= v27;
            if ( !v60 )
            {
              v61 = 0;
              v62 = (unsigned __int8 *)v26;
              while ( 2 )
              {
                v63 = v62;
                v64 = off_45184[j];
                v65 = v59;
                while ( 1 )
                {
                  v67 = *v63++;
                  v66 = v67;
                  v69 = (unsigned __int8)*v64++;
                  v68 = v69;
                  if ( (unsigned int)(v66 - 65) < 0x1A )
                    v66 |= 0x20u;
                  if ( v66 != v68 )
                    break;
                  if ( !--v65 )
                    goto LABEL_114;
                }
                if ( !v65 )
                {
LABEL_114:
                  v10 = v359 | 2;
                  goto LABEL_115;
                }
                v27 = (unsigned int)dest;
                v70 = v59 + 1 + v61;
                ++v62;
                ++v61;
                if ( v70 <= (unsigned int)dest )
                  continue;
                break;
              }
            }
          }
          v10 = v359;
LABEL_115:
          v23 = v357;
          v25 = v357 + 1;
          v22 = v356;
          v24 = v357 + 1;
        }
        else
        {
          v25 = v23 + 1;
        }
        ++v23;
      }
      while ( v25 != v22 );
      v117 = v22 - v24;
      v19 = 0;
      if ( v22 - v24 - 2048 >= 0xFFFFF801 )
      {
        j_memmove(buf, (char *)buf + v24, v117);
        v19 = v117;
      }
      v20 = v349 + v351;
    }
    while ( (unsigned int)(v349 + v351) < 0x400000 );
    close(fd);
  }
  v118 = opendir("/proc/self/task");
  if ( v118 )
  {
    v119 = v118;
    v120 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v121 = readdir(v119);
          if ( !v121 || v120 > 255 )
          {
            closedir(v119);
            goto LABEL_467;
          }
          ++v120;
          if ( (unsigned int)(unsigned __int8)v121->d_name[8] - 58 >= 0xFFFFFFF7 )
          {
            v122 = &v121->d_name[8];
            v123 = strlen(&v121->d_name[8]);
            if ( v123 <= 0x10 )
            {
              v124 = v123;
              qmemcpy(buf, "/proc/self/task/", sizeof(buf));
              j_memcpy(v367, v122, v123);
              strcpy((char *)v367 + v124, "/comm");
              v125 = open((const char *)buf, 0x80000);
              if ( v125 >= 0 )
              {
                v126 = v125;
                v127 = read(v125, v372, 0x1Fu);
                close(v126);
                if ( (int)v127 >= 1 )
                  break;
              }
            }
          }
        }
        if ( v127 < 0xB )
          break;
        v140 = 11;
        while ( 1 )
        {
          v141 = &v372[v140];
          v142 = (unsigned __int8)v371[v140 + 4041];
          if ( (unsigned int)(v142 - 65) < 0x1A )
            v142 |= 0x20u;
          if ( v142 == 103 )
          {
            v143 = (unsigned __int8)*(v141 - 10);
            if ( (unsigned int)(v143 - 65) < 0x1A )
              v143 |= 0x20u;
            if ( v143 == 117 )
            {
              v144 = (unsigned __int8)*(v141 - 9);
              if ( (unsigned int)(v144 - 65) < 0x1A )
                v144 |= 0x20u;
              if ( v144 == 109 )
              {
                v145 = (unsigned __int8)*(v141 - 8);
                if ( (unsigned int)(v145 - 65) < 0x1A )
                  v145 |= 0x20u;
                if ( v145 == 45 )
                {
                  v146 = (unsigned __int8)*(v141 - 7);
                  if ( (unsigned int)(v146 - 65) < 0x1A )
                    v146 |= 0x20u;
                  if ( v146 == 106 )
                  {
                    v147 = (unsigned __int8)*(v141 - 6);
                    if ( (unsigned int)(v147 - 65) < 0x1A )
                      v147 |= 0x20u;
                    if ( v147 == 115 )
                    {
                      v148 = (unsigned __int8)*(v141 - 5);
                      if ( (unsigned int)(v148 - 65) < 0x1A )
                        v148 |= 0x20u;
                      if ( v148 == 45 )
                      {
                        v149 = (unsigned __int8)*(v141 - 4);
                        if ( (unsigned int)(v149 - 65) < 0x1A )
                          v149 |= 0x20u;
                        if ( v149 == 108 )
                        {
                          v150 = (unsigned __int8)*(v141 - 3);
                          if ( (unsigned int)(v150 - 65) < 0x1A )
                            v150 |= 0x20u;
                          if ( v150 == 111 )
                          {
                            v151 = (unsigned __int8)*(v141 - 2);
                            if ( (unsigned int)(v151 - 65) < 0x1A )
                              v151 |= 0x20u;
                            if ( v151 == 111 )
                            {
                              v152 = (unsigned __int8)*(v141 - 1);
                              if ( (unsigned int)(v152 - 65) < 0x1A )
                                v152 |= 0x20u;
                              if ( v152 == 112 )
                                break;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ( ++v140 > v127 )
            goto LABEL_251;
        }
LABEL_324:
        v10 |= 0x20u;
      }
LABEL_251:
      if ( v127 >= 0xA )
      {
        v128 = 10;
        while ( 1 )
        {
          v129 = &v372[v128];
          v130 = (unsigned __int8)v371[v128 + 4042];
          if ( (unsigned int)(v130 - 65) < 0x1A )
            v130 |= 0x20u;
          if ( v130 == 112 )
          {
            v131 = (unsigned __int8)*(v129 - 9);
            if ( (unsigned int)(v131 - 65) < 0x1A )
              v131 |= 0x20u;
            if ( v131 == 111 )
            {
              v132 = (unsigned __int8)*(v129 - 8);
              if ( (unsigned int)(v132 - 65) < 0x1A )
                v132 |= 0x20u;
              if ( v132 == 111 )
              {
                v133 = (unsigned __int8)*(v129 - 7);
                if ( (unsigned int)(v133 - 65) < 0x1A )
                  v133 |= 0x20u;
                if ( v133 == 108 )
                {
                  v134 = (unsigned __int8)*(v129 - 6);
                  if ( (unsigned int)(v134 - 65) < 0x1A )
                    v134 |= 0x20u;
                  if ( v134 == 45 )
                  {
                    v135 = (unsigned __int8)*(v129 - 5);
                    if ( (unsigned int)(v135 - 65) < 0x1A )
                      v135 |= 0x20u;
                    if ( v135 == 102 )
                    {
                      v136 = (unsigned __int8)*(v129 - 4);
                      if ( (unsigned int)(v136 - 65) < 0x1A )
                        v136 |= 0x20u;
                      if ( v136 == 114 )
                      {
                        v137 = (unsigned __int8)*(v129 - 3);
                        if ( (unsigned int)(v137 - 65) < 0x1A )
                          v137 |= 0x20u;
                        if ( v137 == 105 )
                        {
                          v138 = (unsigned __int8)*(v129 - 2);
                          if ( (unsigned int)(v138 - 65) < 0x1A )
                            v138 |= 0x20u;
                          if ( v138 == 100 )
                          {
                            v139 = (unsigned __int8)*(v129 - 1);
                            if ( (unsigned int)(v139 - 65) < 0x1A )
                              v139 |= 0x20u;
                            if ( v139 == 97 )
                              goto LABEL_324;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ( ++v128 > v127 )
          {
            if ( v127 < 0xC )
              break;
            v175 = 12;
            while ( 1 )
            {
              v176 = &v372[v175];
              v177 = (unsigned __int8)v371[v175 + 4040];
              if ( (unsigned int)(v177 - 65) < 0x1A )
                v177 |= 0x20u;
              if ( v177 == 102 )
              {
                v178 = (unsigned __int8)*(v176 - 11);
                if ( (unsigned int)(v178 - 65) < 0x1A )
                  v178 |= 0x20u;
                if ( v178 == 114 )
                {
                  v179 = (unsigned __int8)*(v176 - 10);
                  if ( (unsigned int)(v179 - 65) < 0x1A )
                    v179 |= 0x20u;
                  if ( v179 == 105 )
                  {
                    v180 = (unsigned __int8)*(v176 - 9);
                    if ( (unsigned int)(v180 - 65) < 0x1A )
                      v180 |= 0x20u;
                    if ( v180 == 100 )
                    {
                      v181 = (unsigned __int8)*(v176 - 8);
                      if ( (unsigned int)(v181 - 65) < 0x1A )
                        v181 |= 0x20u;
                      if ( v181 == 97 )
                      {
                        v182 = (unsigned __int8)*(v176 - 7);
                        if ( (unsigned int)(v182 - 65) < 0x1A )
                          v182 |= 0x20u;
                        if ( v182 == 45 )
                        {
                          v183 = (unsigned __int8)*(v176 - 6);
                          if ( (unsigned int)(v183 - 65) < 0x1A )
                            v183 |= 0x20u;
                          if ( v183 == 104 )
                          {
                            v184 = (unsigned __int8)*(v176 - 5);
                            if ( (unsigned int)(v184 - 65) < 0x1A )
                              v184 |= 0x20u;
                            if ( v184 == 101 )
                            {
                              v185 = (unsigned __int8)*(v176 - 4);
                              if ( (unsigned int)(v185 - 65) < 0x1A )
                                v185 |= 0x20u;
                              if ( v185 == 108 )
                              {
                                v186 = (unsigned __int8)*(v176 - 3);
                                if ( (unsigned int)(v186 - 65) < 0x1A )
                                  v186 |= 0x20u;
                                if ( v186 == 112 )
                                {
                                  v187 = (unsigned __int8)*(v176 - 2);
                                  if ( (unsigned int)(v187 - 65) < 0x1A )
                                    v187 |= 0x20u;
                                  if ( v187 == 101 )
                                  {
                                    v188 = (unsigned __int8)*(v176 - 1);
                                    if ( (unsigned int)(v188 - 65) < 0x1A )
                                      v188 |= 0x20u;
                                    if ( v188 == 114 )
                                      goto LABEL_324;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              if ( ++v175 > v127 )
              {
                v189 = 12;
                while ( 1 )
                {
                  v190 = &v372[v189];
                  v191 = (unsigned __int8)v371[v189 + 4040];
                  if ( (unsigned int)(v191 - 65) < 0x1A )
                    v191 |= 0x20u;
                  if ( v191 == 102 )
                  {
                    v192 = (unsigned __int8)*(v190 - 11);
                    if ( (unsigned int)(v192 - 65) < 0x1A )
                      v192 |= 0x20u;
                    if ( v192 == 114 )
                    {
                      v193 = (unsigned __int8)*(v190 - 10);
                      if ( (unsigned int)(v193 - 65) < 0x1A )
                        v193 |= 0x20u;
                      if ( v193 == 105 )
                      {
                        v194 = (unsigned __int8)*(v190 - 9);
                        if ( (unsigned int)(v194 - 65) < 0x1A )
                          v194 |= 0x20u;
                        if ( v194 == 100 )
                        {
                          v195 = (unsigned __int8)*(v190 - 8);
                          if ( (unsigned int)(v195 - 65) < 0x1A )
                            v195 |= 0x20u;
                          if ( v195 == 97 )
                          {
                            v196 = (unsigned __int8)*(v190 - 7);
                            if ( (unsigned int)(v196 - 65) < 0x1A )
                              v196 |= 0x20u;
                            if ( v196 == 45 )
                            {
                              v197 = (unsigned __int8)*(v190 - 6);
                              if ( (unsigned int)(v197 - 65) < 0x1A )
                                v197 |= 0x20u;
                              if ( v197 == 115 )
                              {
                                v198 = (unsigned __int8)*(v190 - 5);
                                if ( (unsigned int)(v198 - 65) < 0x1A )
                                  v198 |= 0x20u;
                                if ( v198 == 101 )
                                {
                                  v199 = (unsigned __int8)*(v190 - 4);
                                  if ( (unsigned int)(v199 - 65) < 0x1A )
                                    v199 |= 0x20u;
                                  if ( v199 == 114 )
                                  {
                                    v200 = (unsigned __int8)*(v190 - 3);
                                    if ( (unsigned int)(v200 - 65) < 0x1A )
                                      v200 |= 0x20u;
                                    if ( v200 == 118 )
                                    {
                                      v201 = (unsigned __int8)*(v190 - 2);
                                      if ( (unsigned int)(v201 - 65) < 0x1A )
                                        v201 |= 0x20u;
                                      if ( v201 == 101 )
                                      {
                                        v202 = (unsigned __int8)*(v190 - 1);
                                        if ( (unsigned int)(v202 - 65) < 0x1A )
                                          v202 |= 0x20u;
                                        if ( v202 == 114 )
                                          goto LABEL_324;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( ++v189 > v127 )
                    goto LABEL_322;
                }
              }
            }
          }
        }
      }
LABEL_322:
      if ( v127 >= 9 )
      {
        v153 = 9;
        while ( 1 )
        {
          v154 = &v372[v153];
          v155 = (unsigned __int8)v371[v153 + 4043];
          if ( (unsigned int)(v155 - 65) < 0x1A )
            v155 |= 0x20u;
          if ( v155 == 108 )
          {
            v156 = (unsigned __int8)*(v154 - 8);
            if ( (unsigned int)(v156 - 65) < 0x1A )
              v156 |= 0x20u;
            if ( v156 == 105 )
            {
              v157 = (unsigned __int8)*(v154 - 7);
              if ( (unsigned int)(v157 - 65) < 0x1A )
                v157 |= 0x20u;
              if ( v157 == 110 )
              {
                v158 = (unsigned __int8)*(v154 - 6);
                if ( (unsigned int)(v158 - 65) < 0x1A )
                  v158 |= 0x20u;
                if ( v158 == 106 )
                {
                  v159 = (unsigned __int8)*(v154 - 5);
                  if ( (unsigned int)(v159 - 65) < 0x1A )
                    v159 |= 0x20u;
                  if ( v159 == 101 )
                  {
                    v160 = (unsigned __int8)*(v154 - 4);
                    if ( (unsigned int)(v160 - 65) < 0x1A )
                      v160 |= 0x20u;
                    if ( v160 == 99 )
                    {
                      v161 = (unsigned __int8)*(v154 - 3);
                      if ( (unsigned int)(v161 - 65) < 0x1A )
                        v161 |= 0x20u;
                      if ( v161 == 116 )
                      {
                        v162 = (unsigned __int8)*(v154 - 2);
                        if ( (unsigned int)(v162 - 65) < 0x1A )
                          v162 |= 0x20u;
                        if ( v162 == 111 )
                        {
                          v163 = (unsigned __int8)*(v154 - 1);
                          if ( (unsigned int)(v163 - 65) < 0x1A )
                            v163 |= 0x20u;
                          if ( v163 == 114 )
                            goto LABEL_324;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ( ++v153 > v127 )
          {
            v164 = 9;
            while ( 1 )
            {
              v165 = &v372[v164];
              v166 = (unsigned __int8)v371[v164 + 4043];
              if ( (unsigned int)(v166 - 65) < 0x1A )
                v166 |= 0x20u;
              if ( v166 == 103 )
              {
                v167 = (unsigned __int8)*(v165 - 8);
                if ( (unsigned int)(v167 - 65) < 0x1A )
                  v167 |= 0x20u;
                v168 = v167 == 103;
                if ( v167 == 103 )
                  v168 = *(v165 - 7) == 95;
                if ( v168 )
                {
                  v169 = (unsigned __int8)*(v165 - 6);
                  if ( (unsigned int)(v169 - 65) < 0x1A )
                    v169 |= 0x20u;
                  if ( v169 == 100 )
                  {
                    v170 = (unsigned __int8)*(v165 - 5);
                    if ( (unsigned int)(v170 - 65) < 0x1A )
                      v170 |= 0x20u;
                    if ( v170 == 97 )
                    {
                      v171 = (unsigned __int8)*(v165 - 4);
                      if ( (unsigned int)(v171 - 65) < 0x1A )
                        v171 |= 0x20u;
                      if ( v171 == 101 )
                      {
                        v172 = (unsigned __int8)*(v165 - 3);
                        if ( (unsigned int)(v172 - 65) < 0x1A )
                          v172 |= 0x20u;
                        if ( v172 == 109 )
                        {
                          v173 = (unsigned __int8)*(v165 - 2);
                          if ( (unsigned int)(v173 - 65) < 0x1A )
                            v173 |= 0x20u;
                          if ( v173 == 111 )
                          {
                            v174 = (unsigned __int8)*(v165 - 1);
                            if ( (unsigned int)(v174 - 65) < 0x1A )
                              v174 |= 0x20u;
                            if ( v174 == 110 )
                              goto LABEL_324;
                          }
                        }
                      }
                    }
                  }
                }
              }
              if ( ++v164 > v127 )
                goto LABEL_323;
            }
          }
        }
      }
LABEL_323:
      if ( sub_3F7C0((int)v372, v127, "ceserver") )
        goto LABEL_324;
      if ( sub_3F7C0((int)v372, v127, "lsposed") )
        v10 |= 2u;
    }
  }
LABEL_467:
  LOBYTE(v373[0]) = 0;
  v203 = open("/proc/self/cmdline", 0x80000);
  if ( v203 >= 0 )
  {
    v204 = v373;
    v205 = v203;
    v206 = read(v203, v373, 0x7Fu);
    close(v205);
    if ( v206 >= 1 )
    {
      *((_BYTE *)v373 + v206) = 0;
      while ( 1 )
      {
        v207 = (unsigned __int8)*v204;
        v208 = v207 == 58;
        if ( v207 != 58 )
          v208 = v207 == 0;
        if ( v208 )
          break;
        ++v204;
        if ( !--v206 )
          goto LABEL_476;
      }
      *v204 = 0;
    }
  }
LABEL_476:
  v209 = (const char *)v373;
  v345 = v10 | v344;
  if ( !LOBYTE(v373[0]) )
    v209 = "com.zhenyaclient.";
  sa = (char *)v209;
  v210 = open("/proc/self/maps", 0x80000);
  if ( v210 >= 0 )
  {
    v211 = v210;
    v372[0] = 0;
    v212 = buf;
    v213 = 0;
    v214 = 0;
    v358 = v210;
    do
    {
      v215 = v212;
      v216 = read(v211, (char *)v212 + v213, 4095 - v213);
      if ( v216 < 1 )
        goto LABEL_694;
      v217 = &v365;
      v218 = v216 + v213;
      v219 = 0;
      desta = &v214[v216];
      v220 = v215;
      v221 = 0;
      v212 = v215;
      *((_BYTE *)v215 + v218) = 0;
      do
      {
        if ( *((_BYTE *)v212 + v219) == 10 )
        {
          v223 = v219 - v221;
          if ( (unsigned int)(v219 - v221) >= 5 )
          {
            v224 = (char *)v212 + v221;
            v225 = 0;
            while ( 1 )
            {
              v226 = v225;
              v227 = (unsigned __int8)v224[v225];
              if ( (unsigned int)(v227 - 65) < 0x1A )
                v227 |= 0x20u;
              if ( v227 == 47 )
              {
                v228 = (unsigned __int8 *)&v224[v226];
                v229 = (unsigned __int8)v224[v226 + 1];
                if ( (unsigned int)(v229 - 65) < 0x1A )
                  v229 |= 0x20u;
                if ( v229 == 97 )
                {
                  v230 = v228[2];
                  if ( (unsigned int)(v230 - 65) < 0x1A )
                    v230 |= 0x20u;
                  if ( v230 == 112 )
                  {
                    v231 = v228[3];
                    if ( (unsigned int)(v231 - 65) < 0x1A )
                      v231 |= 0x20u;
                    if ( v231 == 112 )
                    {
                      v232 = v228[4];
                      if ( (unsigned int)(v232 - 65) < 0x1A )
                        v232 |= 0x20u;
                      if ( v232 == 47 )
                        break;
                    }
                  }
                }
              }
              v225 = v226 + 1;
              if ( v226 + 6 > v223 )
                goto LABEL_486;
            }
            v360 = v218;
            v233 = strlen(sa);
            v235 = v233 >= v223;
            v218 = v360;
            if ( v233 <= v223 )
              v234 = v233 - 1;
            v212 = buf;
            if ( v233 <= v223 )
              v235 = v234 >= v223;
            if ( !v235 )
            {
              v350 = v233 + 1;
              v236 = 0;
              v237 = buf;
              fda = v233;
              while ( 2 )
              {
                v238 = sa;
                v239 = v233;
                v352 = v237;
                while ( 1 )
                {
                  v240 = *((unsigned __int8 *)v237 + v221);
                  v242 = (unsigned __int8)*v238++;
                  v241 = v242;
                  if ( (unsigned int)(v240 - 65) < 0x1A )
                    v240 |= 0x20u;
                  if ( v240 != v241 )
                    break;
                  v237 = (_QWORD *)((char *)v237 + 1);
                  if ( !--v239 )
                    goto LABEL_519;
                }
                if ( v239 )
                {
                  v212 = buf;
                  v243 = v350 + v236;
                  v218 = v360;
                  v233 = fda;
                  v237 = (_QWORD *)((char *)v352 + 1);
                  ++v236;
                  if ( v243 <= v223 )
                    continue;
                  goto LABEL_486;
                }
                break;
              }
LABEL_519:
              v218 = v360;
              v212 = buf;
              if ( v223 < 9 )
                goto LABEL_486;
              v244 = 9;
              while ( 1 )
              {
                v245 = &v224[v244];
                v246 = (unsigned __int8)v224[v244 - 9];
                if ( (unsigned int)(v246 - 65) < 0x1A )
                  v246 |= 0x20u;
                if ( v246 == 47 )
                {
                  v247 = (unsigned __int8)*(v245 - 8);
                  if ( (unsigned int)(v247 - 65) < 0x1A )
                    v247 |= 0x20u;
                  if ( v247 == 98 )
                  {
                    v248 = (unsigned __int8)*(v245 - 7);
                    if ( (unsigned int)(v248 - 65) < 0x1A )
                      v248 |= 0x20u;
                    if ( v248 == 97 )
                    {
                      v249 = (unsigned __int8)*(v245 - 6);
                      if ( (unsigned int)(v249 - 65) < 0x1A )
                        v249 |= 0x20u;
                      if ( v249 == 115 )
                      {
                        v250 = (unsigned __int8)*(v245 - 5);
                        if ( (unsigned int)(v250 - 65) < 0x1A )
                          v250 |= 0x20u;
                        if ( v250 == 101 )
                        {
                          v251 = (unsigned __int8)*(v245 - 4);
                          if ( (unsigned int)(v251 - 65) < 0x1A )
                            v251 |= 0x20u;
                          if ( v251 == 46 )
                          {
                            v252 = (unsigned __int8)*(v245 - 3);
                            if ( (unsigned int)(v252 - 65) < 0x1A )
                              v252 |= 0x20u;
                            if ( v252 == 97 )
                            {
                              v253 = (unsigned __int8)*(v245 - 2);
                              if ( (unsigned int)(v253 - 65) < 0x1A )
                                v253 |= 0x20u;
                              if ( v253 == 112 )
                              {
                                v254 = (unsigned __int8)*(v245 - 1);
                                if ( (unsigned int)(v254 - 65) < 0x1A )
                                  v254 |= 0x20u;
                                if ( v254 == 107 )
                                  break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                if ( ++v244 > v223 )
                  goto LABEL_486;
              }
              if ( v223 >= 0xD )
              {
                v260 = 13;
                while ( 1 )
                {
                  v261 = &v224[v260];
                  v262 = (unsigned __int8)v224[v260 - 13];
                  if ( (unsigned int)(v262 - 65) < 0x1A )
                    v262 |= 0x20u;
                  if ( v262 == 47 )
                  {
                    v263 = (unsigned __int8)*(v261 - 12);
                    if ( (unsigned int)(v263 - 65) < 0x1A )
                      v263 |= 0x20u;
                    if ( v263 == 122 )
                    {
                      v264 = (unsigned __int8)*(v261 - 11);
                      if ( (unsigned int)(v264 - 65) < 0x1A )
                        v264 |= 0x20u;
                      if ( v264 == 104 )
                      {
                        v265 = (unsigned __int8)*(v261 - 10);
                        if ( (unsigned int)(v265 - 65) < 0x1A )
                          v265 |= 0x20u;
                        if ( v265 == 101 )
                        {
                          v266 = (unsigned __int8)*(v261 - 9);
                          if ( (unsigned int)(v266 - 65) < 0x1A )
                            v266 |= 0x20u;
                          if ( v266 == 110 )
                          {
                            v267 = (unsigned __int8)*(v261 - 8);
                            if ( (unsigned int)(v267 - 65) < 0x1A )
                              v267 |= 0x20u;
                            if ( v267 == 121 )
                            {
                              v268 = (unsigned __int8)*(v261 - 7);
                              if ( (unsigned int)(v268 - 65) < 0x1A )
                                v268 |= 0x20u;
                              if ( v268 == 97 )
                              {
                                v269 = (unsigned __int8)*(v261 - 6);
                                if ( (unsigned int)(v269 - 65) < 0x1A )
                                  v269 |= 0x20u;
                                if ( v269 == 45 )
                                {
                                  v270 = (unsigned __int8)*(v261 - 5);
                                  if ( (unsigned int)(v270 - 65) < 0x1A )
                                    v270 |= 0x20u;
                                  if ( v270 == 104 )
                                  {
                                    v271 = (unsigned __int8)*(v261 - 4);
                                    if ( (unsigned int)(v271 - 65) < 0x1A )
                                      v271 |= 0x20u;
                                    if ( v271 == 111 )
                                    {
                                      v272 = (unsigned __int8)*(v261 - 3);
                                      if ( (unsigned int)(v272 - 65) < 0x1A )
                                        v272 |= 0x20u;
                                      if ( v272 == 115 )
                                      {
                                        v273 = (unsigned __int8)*(v261 - 2);
                                        if ( (unsigned int)(v273 - 65) < 0x1A )
                                          v273 |= 0x20u;
                                        if ( v273 == 116 )
                                        {
                                          v274 = (unsigned __int8)*(v261 - 1);
                                          if ( (unsigned int)(v274 - 65) < 0x1A )
                                            v274 |= 0x20u;
                                          if ( v274 == 47 )
                                            break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( ++v260 > v223 )
                    goto LABEL_550;
                }
              }
              else
              {
LABEL_550:
                if ( v223 >= 0xB )
                {
                  v275 = 11;
                  while ( 1 )
                  {
                    v276 = &v224[v275];
                    v277 = (unsigned __int8)v224[v275 - 11];
                    if ( (unsigned int)(v277 - 65) < 0x1A )
                      v277 |= 0x20u;
                    if ( v277 == 47 )
                    {
                      v278 = (unsigned __int8)*(v276 - 10);
                      if ( (unsigned int)(v278 - 65) < 0x1A )
                        v278 |= 0x20u;
                      if ( v278 == 100 )
                      {
                        v279 = (unsigned __int8)*(v276 - 9);
                        if ( (unsigned int)(v279 - 65) < 0x1A )
                          v279 |= 0x20u;
                        if ( v279 == 97 )
                        {
                          v280 = (unsigned __int8)*(v276 - 8);
                          if ( (unsigned int)(v280 - 65) < 0x1A )
                            v280 |= 0x20u;
                          if ( v280 == 116 )
                          {
                            v281 = (unsigned __int8)*(v276 - 7);
                            if ( (unsigned int)(v281 - 65) < 0x1A )
                              v281 |= 0x20u;
                            if ( v281 == 97 )
                            {
                              v282 = (unsigned __int8)*(v276 - 6);
                              if ( (unsigned int)(v282 - 65) < 0x1A )
                                v282 |= 0x20u;
                              if ( v282 == 47 )
                              {
                                v283 = (unsigned __int8)*(v276 - 5);
                                if ( (unsigned int)(v283 - 65) < 0x1A )
                                  v283 |= 0x20u;
                                if ( v283 == 117 )
                                {
                                  v284 = (unsigned __int8)*(v276 - 4);
                                  if ( (unsigned int)(v284 - 65) < 0x1A )
                                    v284 |= 0x20u;
                                  if ( v284 == 115 )
                                  {
                                    v285 = (unsigned __int8)*(v276 - 3);
                                    if ( (unsigned int)(v285 - 65) < 0x1A )
                                      v285 |= 0x20u;
                                    if ( v285 == 101 )
                                    {
                                      v286 = (unsigned __int8)*(v276 - 2);
                                      if ( (unsigned int)(v286 - 65) < 0x1A )
                                        v286 |= 0x20u;
                                      if ( v286 == 114 )
                                      {
                                        v287 = (unsigned __int8)*(v276 - 1);
                                        if ( (unsigned int)(v287 - 65) < 0x1A )
                                          v287 |= 0x20u;
                                        if ( v287 == 47 )
                                          break;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( ++v275 > v223 )
                    {
                      v288 = 11;
                      while ( 1 )
                      {
                        v289 = &v224[v288];
                        v290 = (unsigned __int8)v224[v288 - 11];
                        if ( (unsigned int)(v290 - 65) < 0x1A )
                          v290 |= 0x20u;
                        if ( v290 == 47 )
                        {
                          v291 = (unsigned __int8)*(v289 - 10);
                          if ( (unsigned int)(v291 - 65) < 0x1A )
                            v291 |= 0x20u;
                          if ( v291 == 100 )
                          {
                            v292 = (unsigned __int8)*(v289 - 9);
                            if ( (unsigned int)(v292 - 65) < 0x1A )
                              v292 |= 0x20u;
                            if ( v292 == 97 )
                            {
                              v293 = (unsigned __int8)*(v289 - 8);
                              if ( (unsigned int)(v293 - 65) < 0x1A )
                                v293 |= 0x20u;
                              if ( v293 == 116 )
                              {
                                v294 = (unsigned __int8)*(v289 - 7);
                                if ( (unsigned int)(v294 - 65) < 0x1A )
                                  v294 |= 0x20u;
                                if ( v294 == 97 )
                                {
                                  v295 = (unsigned __int8)*(v289 - 6);
                                  if ( (unsigned int)(v295 - 65) < 0x1A )
                                    v295 |= 0x20u;
                                  if ( v295 == 47 )
                                  {
                                    v296 = (unsigned __int8)*(v289 - 5);
                                    if ( (unsigned int)(v296 - 65) < 0x1A )
                                      v296 |= 0x20u;
                                    if ( v296 == 100 )
                                    {
                                      v297 = (unsigned __int8)*(v289 - 4);
                                      if ( (unsigned int)(v297 - 65) < 0x1A )
                                        v297 |= 0x20u;
                                      if ( v297 == 97 )
                                      {
                                        v298 = (unsigned __int8)*(v289 - 3);
                                        if ( (unsigned int)(v298 - 65) < 0x1A )
                                          v298 |= 0x20u;
                                        if ( v298 == 116 )
                                        {
                                          v299 = (unsigned __int8)*(v289 - 2);
                                          if ( (unsigned int)(v299 - 65) < 0x1A )
                                            v299 |= 0x20u;
                                          if ( v299 == 97 )
                                          {
                                            v300 = (unsigned __int8)*(v289 - 1);
                                            if ( (unsigned int)(v300 - 65) < 0x1A )
                                              v300 |= 0x20u;
                                            if ( v300 == 47 )
                                              goto LABEL_486;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( ++v288 > v223 )
                          goto LABEL_551;
                      }
                    }
                  }
                }
                else
                {
LABEL_551:
                  v255 = buf;
                  v256 = v219;
                  while ( *((_BYTE *)v255 + v221) != 47 )
                  {
                    --v256;
                    v255 = (_QWORD *)((char *)v255 + 1);
                    if ( v221 == v256 )
                      goto LABEL_486;
                  }
                  if ( v221 != v256 )
                  {
                    v257 = 0;
                    while ( 1 )
                    {
                      v258 = *((unsigned __int8 *)v220 + v257 - 1);
                      v259 = v258 == 32;
                      if ( v258 != 32 )
                        v259 = v258 == 13;
                      if ( !v259 )
                        break;
                      --v257;
                      if ( !(v256 - v221 + v257) )
                        goto LABEL_486;
                    }
                    if ( (unsigned int)(v364 - v224 + v256 + v257) >> 4 <= 0x1E )
                    {
                      v353 = v256;
                      v301 = memcmp(&v217[v257], "/base.apk", 9u);
                      v212 = buf;
                      v218 = v360;
                      if ( !v301 )
                      {
                        j_memcpy(v372, (char *)v255 + v221, (char *)buf - v224 + v353 + v257);
                        v218 = v360;
                        v212 = buf;
                        *(_BYTE *)(&v372[(_DWORD)buf] - v224 + v353 + v257) = 0;
                        break;
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_486:
          v222 = v219 + 1;
          v221 = v219 + 1;
        }
        else
        {
          v222 = v219 + 1;
        }
        v220 = (_QWORD *)((char *)v220 + 1);
        ++v217;
        ++v219;
      }
      while ( v222 != v218 );
      v302 = v218 - v221;
      v213 = 0;
      if ( (unsigned int)(v218 - v221 - 2048) >= 0xFFFFF801 )
      {
        j_memmove(v212, (char *)v212 + v221, v218 - v221);
        v212 = buf;
        v213 = v302;
      }
      v303 = (unsigned __int8)v372[0];
      v211 = v358;
      v214 = desta;
    }
    while ( !v372[0] && (unsigned int)desta < 0x400000 );
    close(v358);
    if ( v303 )
    {
      v304 = open(v372, 0x80000);
      if ( v304 >= 0 )
      {
        v305 = v304;
        v306 = lseek(v304, 0, 2);
        if ( v306 >= 64 )
        {
          v307 = 65557;
          v308 = v306;
          if ( (unsigned int)v306 < 0x10015 )
            v307 = v306;
          v211 = v305;
          v309 = (char *)malloc(v307);
          if ( !v309 )
            goto LABEL_694;
          v310 = v309;
          v311 = 0;
          while ( v307 > v311 )
          {
            v312 = pread(v211, &v310[v311], v307 - v311, v308 - v307 + v311);
            v311 += v312;
            if ( v312 <= 0 )
            {
LABEL_693:
              free(v310);
              goto LABEL_694;
            }
          }
          v325 = &v310[v307];
          v326 = v307 - 21;
          v327 = v307 - 22;
          v328 = 0;
          while ( 1 )
          {
            v329 = &v325[v328];
            v330 = (unsigned __int8)v325[v328 - 22];
            v331 = v330 == 80;
            if ( v330 == 80 )
              v331 = *(v329 - 21) == 75;
            if ( v331 )
            {
              v332 = (unsigned __int8)*(v329 - 20);
              v333 = v332 == 5;
              if ( v332 == 5 )
                v333 = *(v329 - 19) == 6;
              if ( v333 && !(v328 + *((unsigned __int16 *)v329 - 1)) )
                break;
            }
            --v328;
            if ( (int)(v326 + v328) <= 0 )
              goto LABEL_741;
          }
          if ( (int)(v327 + v328) <= -1 )
          {
LABEL_741:
            free(v310);
            v305 = v211;
            goto LABEL_742;
          }
          v334 = *(_DWORD *)(v329 - 6);
          free(v310);
          v305 = v211;
          if ( v334 >= 0x20 && v334 <= v308 - 22 )
          {
            v335 = 0;
            while ( v335 <= 0x17 )
            {
              v336 = pread(v211, &v364[v335 - 8], 24 - v335, v334 - 24 + v335);
              v335 += v336;
              if ( v336 <= 0 )
                goto LABEL_748;
            }
            if ( memcmp(v364, &unk_F738, 0x10u)
              || __PAIR64__(HIDWORD(v363) - (unsigned int)!__CFADD__((_DWORD)v363, -4194281), (int)v363 - 4194281) - 24 < 0xFFFFFFFFFFC00017LL
              || (v338 = v363 + 8, v334 < (unsigned __int64)(v363 + 8)) )
            {
LABEL_748:
              v337 = v211;
              goto LABEL_743;
            }
            v339 = (char *)malloc(v338);
            if ( v339 )
            {
              v340 = v334 - v338;
              v310 = v339;
              v341 = 0;
              while ( v338 > v341 )
              {
                v342 = pread(v211, &v310[v341], v338 - v341, v340 + v341);
                v341 += v342;
                if ( v342 <= 0 )
                  goto LABEL_693;
              }
              close(v211);
              v343 = sub_3F860(v310, v338);
              free(v310);
              if ( !v343 )
                goto LABEL_695;
              goto LABEL_744;
            }
LABEL_694:
            close(v211);
            goto LABEL_695;
          }
        }
LABEL_742:
        v337 = v305;
LABEL_743:
        close(v337);
LABEL_744:
        v345 |= 0x10u;
      }
    }
  }
LABEL_695:
  for ( k = 0; k != 376; ++k )
  {
    v315 = (int *)((char *)&unk_BC78 + 40 * k);
    v314 = *v315;
    v316 = v315[1];
    v368 = v316;
    v369 = 0;
    buf[0] = 0xBB67AE856A09E667LL;
    buf[1] = unk_F8A8;
    v367[0] = 0x9B05688C510E527FLL;
    v367[1] = unk_F8B8;
    v370 = 0;
    if ( v316 )
    {
      v317 = 0;
      v318 = (char *)(v346 + v314);
      do
      {
        v319 = 64 - v317;
        if ( 64 - v317 >= v316 )
          v319 = v316;
        j_memcpy(&v371[v317], v318, v319);
        v317 += v319;
        v370 = v317;
        if ( v317 == 64 )
        {
          sub_3FC70(buf, v371);
          v317 = 0;
          v370 = 0;
        }
        v316 -= v319;
        v318 += v319;
      }
      while ( v316 );
    }
    sub_3F6EC(buf, v372);
    if ( memcmp(v372, v315 + 2, 0x20u) )
    {
      __dmb(0xBu);
      do
        v320 = __ldrex((unsigned int *)&dword_D5954);
      while ( __strex(v320 | 1, (unsigned int *)&dword_D5954) );
      __dmb(0xBu);
      dword_D5958 = 1;
      return v345 | 1;
    }
    if ( (k & 7) == 7 )
    {
      v373[1] = &unk_7A120;
      v373[0] = 0;
      nanosleep((const struct timespec *)v373, 0);
    }
  }
  result = v345;
  if ( v345 )
  {
    __dmb(0xBu);
    do
      v321 = __ldrex((unsigned int *)&dword_D5954);
    while ( __strex(v321 | v345, (unsigned int *)&dword_D5954) );
    if ( dword_D5950 )
      result = v345 | 8;
LABEL_715:
    __dmb(0xBu);
    return result;
  }
  v322 = dword_D5950;
  result = 8;
  __dmb(0xBu);
  if ( !v322 )
  {
    if ( __ldrex((unsigned int *)&dword_D5958) )
    {
LABEL_721:
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(2u, (unsigned int *)&dword_D5958) )
      {
        if ( __ldrex((unsigned int *)&dword_D5958) )
          goto LABEL_721;
      }
    }
    result = dword_D5958 != 2;
    goto LABEL_715;
  }
  return result;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeBadgeProof @ 0x3941c size=392 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeBadgeProof(int a1, int a2, int a3)
{
  int v4; // r0
  int result; // r0
  int v6; // r3
  int v7; // r3
  int v8; // r3
  int v9; // r8
  int v11; // r4
  int v12; // r4
  _BYTE v13[32]; // [sp+8h] [bp-240h] BYREF
  _BYTE v14[536]; // [sp+28h] [bp-220h] BYREF

  v4 = dword_BCF64;
  __dmb(0xBu);
  if ( v4 )
  {
    __dmb(0xBu);
    dword_D5950 = 1;
  }
  result = 0;
  if ( a3 )
  {
    v6 = dword_D5958;
    __dmb(0xBu);
    if ( v6 == 2 )
    {
      v7 = dword_D5954;
      __dmb(0xBu);
      if ( !v7 )
      {
        v8 = dword_D5950;
        __dmb(0xBu);
        if ( !v8 )
        {
          v9 = a1;
          v11 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 684))(a1, a3);
          result = 0;
          if ( (unsigned int)(v11 - 513) >= 0xFFFFFE00 )
          {
            (*(void (__fastcall **)(int, int, _DWORD, int, _BYTE *))(*(_DWORD *)v9 + 800))(v9, a3, 0, v11, v14);
            if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 912))(v9) )
            {
              return 0;
            }
            else
            {
              sub_3FE40(v14, v11, v13);
              sub_40484((int)v14, 0x200u);
              v12 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 704))(v9, 32);
              result = 0;
              if ( v12 )
              {
                (*(void (__fastcall **)(int, int, _DWORD, int, _BYTE *))(*(_DWORD *)v9 + 832))(v9, v12, 0, 32, v13);
                return v12;
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeInputGuard @ 0x395b8 size=272 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeInputGuard(int a1, int a2, int a3, int a4)
{
  int v6; // r0
  int v7; // r5
  int result; // r0
  _BYTE src[64]; // [sp+8h] [bp-50h] BYREF

  __dmb(0xBu);
  dword_BCF68 = a3;
  if ( a4 )
  {
    v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 684))(a1, a4);
    if ( v6 >= 1 )
    {
      v7 = v6;
      if ( (unsigned int)v6 >= 0x10 )
        v7 = 16;
      (*(void (__fastcall **)(int, int, _DWORD, int, _BYTE *))(*(_DWORD *)a1 + 812))(a1, a4, 0, v7, src);
      if ( !(*(int (__fastcall **)(int))(*(_DWORD *)a1 + 912))(a1) )
      {
        pthread_mutex_lock((pthread_mutex_t *)&unk_BCF6C);
        dword_BCF70 = v7;
        j_memcpy(&unk_BCF78, src, 4 * v7);
        goto LABEL_8;
      }
      (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 68))(a1);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&unk_BCF6C);
  dword_BCF70 = 0;
LABEL_8:
  pthread_mutex_unlock((pthread_mutex_t *)&unk_BCF6C);
  result = dword_BCFB8;
  __dmb(0xBu);
  return result;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeSettings @ 0x396e8 size=28 ===== */
int *__fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeSettings(int a1, int a2, int a3)
{
  __dmb(0xBu);
  dword_49CBC = a3;
  return &dword_49CBC;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeStretchLive @ 0x39708 size=16 ===== */
int Java_com_zhenyaclient_client_ZhenyaFunctions_nativeStretchLive()
{
  return 0;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeBadges @ 0x39718 size=236 ===== */
int *__fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeBadges(int a1, int a2, int a3)
{
  signed int v5; // r0
  unsigned int v6; // r4
  unsigned int v7; // r2
  unsigned int v8; // r1
  int *result; // r0
  unsigned int v10; // r1

  if ( a3 )
  {
    v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 684))(a1, a3);
    __dmb(0xBu);
    v6 = __usat(0xFu, v5);
    do
      v7 = __ldrex((unsigned int *)&dword_51DC8);
    while ( __strex(v7 + 1, (unsigned int *)&dword_51DC8) );
    __dmb(0xBu);
    if ( v5 >= 1 )
      (*(void (__fastcall **)(int, int, _DWORD, unsigned int, _BYTE *))(*(_DWORD *)a1 + 800))(a1, a3, 0, v6, byte_49DC8);
  }
  else
  {
    __dmb(0xBu);
    do
      v8 = __ldrex((unsigned int *)&dword_51DC8);
    while ( __strex(v8 + 1, (unsigned int *)&dword_51DC8) );
    __dmb(0xBu);
    v6 = 0;
  }
  byte_49DC8[v6] = 0;
  __dmb(0xBu);
  result = &dword_51DC8;
  do
    v10 = __ldrex((unsigned int *)&dword_51DC8);
  while ( __strex(v10 + 1, (unsigned int *)&dword_51DC8) );
  __dmb(0xBu);
  return result;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeOptions @ 0x39818 size=1764 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeOptions(int result, int a2, int a3)
{
  int v3; // r6
  int v5; // r7
  float *v6; // r4
  unsigned int v7; // r1
  unsigned int v8; // r0
  unsigned int v9; // r2
  unsigned int v10; // r3
  bool v11; // zf
  unsigned int v12; // r1
  unsigned int v13; // r0
  unsigned int v14; // r1
  int v15; // r0
  int v16; // r2
  float v17; // s23
  bool v18; // cc
  bool v19; // fnf
  float v20; // s25
  bool v21; // nf
  bool v22; // fcf
  bool v23; // fzf
  bool v24; // cc
  bool v25; // fnf
  bool v26; // fcf
  bool v27; // fzf
  float v28; // s25
  int v29; // r2
  bool v30; // fcf
  bool v31; // fzf
  bool v32; // zf
  float v33; // s25
  float v34; // s27
  bool v35; // fnf
  bool v36; // fzf
  _DWORD dest[72]; // [sp+8h] [bp-178h] BYREF

  if ( a3 )
  {
    v3 = result;
    v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)result + 684))(result, a3);
    result = v5 - 6;
    switch ( v5 )
    {
      case 6:
      case 20:
      case 22:
      case 34:
      case 36:
      case 40:
      case 45:
      case 48:
      case 49:
      case 51:
      case 61:
      case 63:
      case 71:
        v6 = (float *)dest;
        j_memcpy(dest, &unk_BAB8, 0x11Cu);
        (*(void (__fastcall **)(int, int, _DWORD, int, _DWORD *))(*(_DWORD *)v3 + 820))(v3, a3, 0, v5, dest);
        v7 = dest[11];
        v8 = dest[12];
        __dmb(0xBu);
        do
          v9 = __ldrex((unsigned int *)&dword_49768);
        while ( __strex(v7, (unsigned int *)&dword_49768) );
        __dmb(0xBu);
        do
          v10 = __ldrex((unsigned int *)&dword_4976C);
        while ( __strex(v8, (unsigned int *)&dword_4976C) );
        v11 = v9 == v7;
        __dmb(0xBu);
        if ( v9 == v7 )
          v11 = v10 == v8;
        if ( !v11 )
        {
          __dmb(0xBu);
          do
            v12 = __ldrex(&dword_D595C);
          while ( __strex(v12 + 1, &dword_D595C) );
          __dmb(0xBu);
        }
        v13 = dest[19];
        __dmb(0xBu);
        do
          v14 = __ldrex((unsigned int *)&dword_BCFBC);
        while ( __strex(v13, (unsigned int *)&dword_BCFBC) );
        __dmb(0xBu);
        if ( v14 != v13 )
        {
          v15 = pthread_mutex_lock((pthread_mutex_t *)&unk_BCFC0);
          sub_39F18(v15);
          pthread_mutex_unlock((pthread_mutex_t *)&unk_BCFC0);
        }
        result = 0;
        break;
      default:
        return result;
    }
    while ( 1 )
    {
      v17 = *v6;
      if ( result == 51 )
      {
        v16 = (int)(float)(v17 + 0.5);
        if ( (unsigned int)v16 > 3 )
          v16 = 0;
        v17 = (float)v16;
        goto LABEL_21;
      }
      if ( (unsigned int)(result - 52) > 2 )
        break;
      if ( v17 < 0.0 || v17 > 256.0 )
      {
        v17 = 4.0;
        if ( result == 52 )
          v17 = 20.0;
      }
LABEL_21:
      __dmb(0xBu);
      ++v6;
      *(float *)&dword_49584[result++] = v17;
      if ( result == 71 )
        return result;
    }
    if ( (unsigned int)(result - 55) <= 3 )
      goto LABEL_30;
    if ( (unsigned int)(result - 59) > 1 )
    {
      switch ( result )
      {
        case '(':
          v28 = *v6;
          if ( v17 != 2.0 )
            v28 = 0.0;
          if ( v17 != 1.0 )
            v17 = v28;
          goto LABEL_21;
        case '-':
          v23 = v17 == 1.0;
          v22 = v17 >= 1.0;
          goto LABEL_36;
        case '.':
          v20 = 0.4;
          if ( v17 <= 1.0 )
            v20 = *v6;
          v21 = v17 < 0.15;
          v17 = 0.4;
          break;
        case '/':
          v23 = v17 == 0.08;
          v22 = v17 >= 0.08;
          goto LABEL_36;
        case '1':
          v27 = v17 == 24000.0;
          v26 = v17 >= 24000.0;
LABEL_49:
          v20 = -1.0;
          if ( v27 || !v26 )
            v20 = *v6;
          v21 = v17 < 0.0;
          v17 = -1.0;
          break;
        case '2':
        case '=':
        case '>':
        case '?':
        case '@':
        case 'C':
        case 'D':
        case 'E':
          v21 = v17 < 0.5;
          v17 = 0.0;
          if ( !v21 )
            v17 = 1.0;
          goto LABEL_21;
        case 'A':
          v18 = v17 > 1.4;
          v19 = v17 < 0.6;
          goto LABEL_31;
        case 'B':
          goto LABEL_30;
        default:
          if ( (unsigned int)(result - 36) <= 2 )
          {
            if ( v17 < 0.0 || v17 > 1.0 )
            {
              v17 = 0.0;
              if ( result == 36 )
                v17 = 1.0;
            }
            goto LABEL_21;
          }
          if ( result == 39 )
          {
            v20 = 0.6;
            if ( v17 <= 1.0 )
              v20 = *v6;
            v21 = v17 < 0.05;
            v17 = 0.6;
          }
          else
          {
            v29 = result & 0x7E;
            if ( v29 == 34 )
            {
              v18 = v17 > 3.0;
              v19 = v17 < 0.25;
              goto LABEL_31;
            }
            if ( result != 5 )
            {
              if ( !result )
              {
                v31 = v17 == 1.6;
                v30 = v17 >= 1.6;
LABEL_89:
                v18 = !v31 && v30;
                v19 = v17 < 0.5;
                goto LABEL_31;
              }
              v32 = result == 10;
              if ( result != 10 )
                v32 = v29 == 6;
              if ( v32 )
              {
LABEL_84:
                v31 = v17 == 2.0;
                v30 = v17 >= 2.0;
                goto LABEL_89;
              }
              if ( result == 12 )
              {
                v31 = v17 == 1.5;
                v30 = v17 >= 1.5;
                goto LABEL_89;
              }
              if ( result == 11 )
              {
                v31 = v17 == 1.0;
                v30 = v17 >= 1.0;
                goto LABEL_89;
              }
              if ( (unsigned int)(result - 13) > 2 )
              {
                if ( v29 != 16 )
                {
                  switch ( result )
                  {
                    case 18:
                    case 19:
                      v24 = v17 > 250.0;
                      v25 = v17 < 30.0;
                      goto LABEL_37;
                    case 20:
                      v34 = 65535.0;
                      if ( v17 == (float)(unsigned int)v17 )
                        v34 = (float)(unsigned int)v17;
                      v18 = v17 > 65535.0;
                      v20 = 65535.0;
                      v35 = v17 < 0.0;
                      v17 = 65535.0;
                      if ( !v18 )
                        v20 = v34;
                      v21 = v35;
                      goto LABEL_40;
                    case 21:
                      v11 = v17 == 8.0;
                      v36 = v17 == 6.0;
                      v17 = 4.0;
                      if ( v11 )
                        v17 = 8.0;
                      if ( v36 )
                        v17 = 6.0;
                      goto LABEL_21;
                    default:
                      if ( (unsigned int)(result - 22) > 0xB )
                      {
                        v27 = v17 == 1.0;
                        v26 = v17 >= 1.0;
                        goto LABEL_49;
                      }
                      if ( (result & 3 ^ 2u) <= 1 )
                        break;
                      if ( (result & 3) == 0 )
                        goto LABEL_84;
                      goto LABEL_30;
                  }
                }
                v33 = 0.0;
                if ( fabsf(v17) <= 1.0 )
                  v33 = *v6;
                v17 = v33;
                goto LABEL_21;
              }
LABEL_30:
              v18 = v17 > 1.0;
              v19 = v17 < 0.0;
LABEL_31:
              v20 = 1.0;
              if ( !v18 )
                v20 = *v6;
              v21 = v19;
              v17 = 1.0;
              break;
            }
            v20 = 0.1;
            if ( v17 <= 1.0 )
              v20 = *v6;
            v21 = v17 < 0.01;
            v17 = 0.1;
          }
          break;
      }
    }
    else
    {
      v23 = v17 == 64.0;
      v22 = v17 >= 64.0;
LABEL_36:
      v24 = !v23 && v22;
      v25 = v17 < 0.0;
LABEL_37:
      v20 = 0.0;
      if ( !v24 )
        v20 = *v6;
      v21 = v25;
      v17 = 0.0;
    }
LABEL_40:
    if ( !v21 )
      v17 = v20;
    goto LABEL_21;
  }
  return result;
}


/* ===== sub_39F18 @ 0x39f18 size=416 ===== */
unsigned int sub_39F18()
{
  int v0; // r4
  unsigned int result; // r0
  bool v2; // zf
  unsigned int v3; // r6
  void *v4; // r0
  void *v5; // r5
  int v6; // r0
  int (__fastcall *v7)(_DWORD, _DWORD, _DWORD, _DWORD); // r8

  v0 = dword_BCFBC;
  __dmb(0xBu);
  result = dword_D4C64;
  if ( dword_D4C64 && *(float *)&v0 >= 30.0 && *(float *)&v0 <= 250.0 )
  {
    v2 = dword_D4C74 == dword_D4C64;
    if ( dword_D4C74 == dword_D4C64 )
    {
      result = dword_D5960;
      v2 = dword_D5960 == v0;
    }
    if ( !v2 )
    {
      if ( byte_D596C == 1 )
      {
        v3 = (unsigned int)off_D5964;
      }
      else
      {
        byte_D596C = 1;
        v3 = 0;
        v4 = dlopen("libandroid.so", 0);
        if ( v4 )
        {
          v5 = v4;
          off_D5968 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))dlsym(
                                                                            v4,
                                                                            "ANativeWindow_setFrameRateWithChangeStrategy");
          v3 = (unsigned int)dlsym(v5, "ANativeWindow_setFrameRate");
        }
        else
        {
          off_D5968 = 0;
        }
        off_D5964 = (_UNKNOWN *)v3;
      }
      result = v3 | (unsigned int)off_D5968;
      if ( v3 | (unsigned int)off_D5968 )
      {
        if ( off_D5968 )
          v6 = off_D5968(dword_D4C64, v0, 0, 1);
        else
          v6 = ((int (__fastcall *)(int, int, _DWORD))v3)(dword_D4C64, v0, 0);
        v7 = off_D5968;
        if ( off_D5968 )
          v7 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))(&dword_0 + 1);
        dword_D4C74 = dword_D4C64;
        dword_D5960 = v0;
        return _android_log_print(
                 4,
                 "ZhenyaHost",
                 "Refresh rate: asked %.0f Hz for the game window (strategy=%d, result %d)",
                 v6,
                 *(float *)&v0,
                 v7,
                 v6);
      }
    }
  }
  return result;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeLayout @ 0x3a10c size=444 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeLayout(int a1)
{
  int v2; // r1
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r0
  int i; // r0
  int v11; // r2
  _DWORD *v12; // r3
  int v13; // r1
  int v14; // r1
  int v15; // r1
  int v16; // r0
  int v17; // r1
  int v18; // r1
  int v19; // r1
  int v20; // r1
  int v21; // r1
  int v22; // r0
  int v23; // r0
  unsigned int v24; // s0
  int v25; // r0
  int v26; // r2
  _DWORD *v27; // r3
  int v28; // r0
  int v29; // r5
  _DWORD v31[266]; // [sp+8h] [bp-440h] BYREF

  v2 = dword_72724[0];
  __dmb(0xBu);
  v31[0] = v2;
  v3 = dword_72728;
  __dmb(0xBu);
  v31[1] = v3;
  v4 = dword_7272C;
  __dmb(0xBu);
  v31[2] = v4;
  v5 = dword_72730;
  __dmb(0xBu);
  v31[3] = v5;
  v6 = dword_72734;
  __dmb(0xBu);
  v31[4] = v6;
  v7 = dword_72738;
  __dmb(0xBu);
  v31[5] = v7;
  v8 = dword_7273C;
  __dmb(0xBu);
  v31[6] = v8;
  v9 = dword_72740;
  __dmb(0xBu);
  v31[7] = v9;
  for ( i = 0; i != -112; --i )
  {
    v11 = *((_DWORD *)qword_72744 - i);
    v12 = &v31[-i];
    __dmb(0xBu);
    v12[8] = v11;
  }
  v13 = dword_72904;
  __dmb(0xBu);
  v31[120] = v13;
  v14 = dword_72908;
  __dmb(0xBu);
  v31[121] = v14;
  v15 = dword_7290C;
  __dmb(0xBu);
  v31[122] = v15;
  v16 = dword_72910;
  __dmb(0xBu);
  v31[123] = v16;
  v17 = dword_496A8[0];
  __dmb(0xBu);
  v31[124] = v17;
  v18 = dword_496AC;
  __dmb(0xBu);
  v31[125] = v18;
  v19 = dword_496B0;
  __dmb(0xBu);
  v31[126] = v19;
  v20 = dword_496B4;
  __dmb(0xBu);
  v31[127] = v20;
  v21 = dword_496B8;
  __dmb(0xBu);
  v31[128] = v21;
  v22 = dword_496BC;
  __dmb(0xBu);
  v31[129] = v22;
  v23 = dword_51EF0;
  __dmb(0xBu);
  v24 = v23;
  v25 = 0;
  *(float *)&v31[130] = (float)v24;
  do
  {
    v26 = *((_DWORD *)&unk_51EF4 - v25);
    v27 = &v31[-v25--];
    __dmb(0xBu);
    v27[131] = v26;
  }
  while ( v25 != -135 );
  v28 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 724))(a1, 266);
  v29 = v28;
  if ( v28 )
    (*(void (__fastcall **)(int, int, _DWORD, int, _DWORD *))(*(_DWORD *)a1 + 852))(a1, v28, 0, 266, v31);
  return v29;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeStats @ 0x3a2e0 size=1216 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeStats(int a1)
{
  int i; // r5
  __int64 v2; // d17
  _QWORD *v3; // r0
  int v4; // r8
  int v5; // r9
  __int64 v6; // r4
  __int64 v7; // r6
  __int64 v8; // r0
  int v9; // r10
  double v10; // d16
  double v11; // d16
  bool v12; // zf
  const char *v13; // r7
  int v14; // r4
  unsigned int v15; // r3
  unsigned int v16; // r3
  unsigned int v17; // r3
  unsigned int v18; // r3
  unsigned int v19; // r3
  unsigned int v20; // r1
  unsigned int v21; // r1
  unsigned int v22; // r1
  unsigned int v23; // r1
  unsigned int v24; // r7
  unsigned int v25; // r6
  unsigned int v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r0
  int v30; // r1
  unsigned int v31; // r1
  unsigned int v32; // r0
  int v33; // r0
  int v34; // r4
  unsigned int v36; // [sp+1Ch] [bp-ACh]
  unsigned int v37; // [sp+20h] [bp-A8h]
  struct sigaction oact; // [sp+28h] [bp-A0h] BYREF

  if ( byte_BCFF8 )
  {
    for ( i = 0; i != -5; --i )
    {
      v4 = *((_DWORD *)&unk_F858 - i);
      memset(&oact, 0, 16);
      if ( !sigaction(v4, 0, &oact) && ((oact.sa_mask.__val[1] & 4) == 0 || (int (*)())oact.sa_handler != sub_3B2A8) )
      {
        oact.sa_mask.__val[24] = 0;
        oact.sa_mask.__val[26] = 0;
        memset(&oact.sa_mask.__val[19], 0, 16);
        oact.sa_mask.__val[23] = (unsigned int)sub_3B2A8;
        oact.sa_mask.__val[25] = 134217732;
        sigemptyset((sigset_t *)&oact.sa_mask.__val[24]);
        sigaction(v4, (const struct sigaction *)&oact.sa_mask.__val[23], (struct sigaction *)&oact.sa_mask.__val[19]);
        if ( dword_BCF00 - 1 >= oact.sa_mask.__val[19] || dword_BCF00 + 39845888 <= oact.sa_mask.__val[19] )
        {
          v2 = *(_QWORD *)&oact.sa_mask.__val[21];
          v3 = (_QWORD *)((char *)&unk_C1098 + 16 * v4);
          *v3 = *(_QWORD *)&oact.sa_mask.__val[19];
          v3[1] = v2;
        }
        _android_log_print(4, "ZhenyaHost", "crash note: handler for signal %d restored over the game's", v4);
      }
    }
  }
  if ( dword_BCF34 )
  {
    clock_gettime(1, (struct timespec *)&oact);
    v5 = dword_BCFD4;
    v6 = 1000000LL * (int)oact.sa_handler + (signed int)oact.sa_mask.__val[0] / 1000;
    if ( qword_BCFC8 )
    {
      v7 = v6 - qword_BCFC8;
      if ( (unsigned __int64)(v6 - qword_BCFC8) < 0x989680 )
        goto LABEL_19;
      v8 = sub_4068C(v7, HIDWORD(v7), 1000, 0);
      v36 = HIDWORD(v8);
      v37 = v8;
      v9 = v5 - dword_BCFD0;
      v10 = (double)(unsigned int)(v5 - dword_BCFD0);
      v11 = v10 * 1000000.0 / sub_40330(v7, HIDWORD(v7));
      v12 = dword_51EEC == 0;
      v13 = "false";
      __dmb(0xBu);
      if ( !v12 )
        v13 = "true";
      _android_log_print(
        4,
        "ZhenyaHost",
        "frame-window ms=%llu frames=%u fps=%.2f menu=%s",
        __PAIR64__(v36, v37),
        v9,
        v11,
        v13);
    }
    qword_BCFC8 = v6;
    dword_BCFD0 = v5;
  }
LABEL_19:
  v14 = 1;
  memset(&oact.sa_mask.__val[1], 0, 72);
  oact.sa_handler = (__sighandler_t)dword_BCFD4;
  oact.sa_mask.__val[0] = dword_BCF30;
  v15 = dword_51EEC;
  __dmb(0xBu);
  oact.sa_mask.__val[1] = v15;
  oact.sa_mask.__val[2] = dword_BCFD8;
  oact.sa_mask.__val[3] = dword_BCFDC;
  v16 = dword_51DCC;
  __dmb(0xBu);
  oact.sa_mask.__val[4] = v16;
  v17 = dword_51DD0;
  __dmb(0xBu);
  oact.sa_mask.__val[5] = v17;
  v18 = dword_51DD4;
  __dmb(0xBu);
  oact.sa_mask.__val[6] = v18;
  v19 = dword_51DD8;
  __dmb(0xBu);
  oact.sa_mask.__val[7] = v19;
  v20 = dword_51DDC;
  __dmb(0xBu);
  oact.sa_mask.__val[8] = v20;
  v21 = dword_51DE0;
  __dmb(0xBu);
  oact.sa_mask.__val[9] = v21;
  v22 = dword_51DE4;
  __dmb(0xBu);
  oact.sa_mask.__val[10] = v22;
  v23 = dword_51DE8;
  __dmb(0xBu);
  oact.sa_mask.__val[11] = v23;
  clock_gettime(1, (struct timespec *)&oact.sa_mask.__val[23]);
  v24 = oact.sa_mask.__val[23];
  v25 = 0;
  v26 = sub_4068C(oact.sa_mask.__val[24], (int)oact.sa_mask.__val[24] >> 31, 1000000, 0) + 1000 * v24;
  v27 = 0;
  if ( v26 > 1 )
    v14 = v26;
  do
  {
    v28 = dword_49CC8[v27++];
    __dmb(0xBu);
    v25 += v28 != 0 && (unsigned int)(v14 - v28) <= 0x3E8;
  }
  while ( v27 != 64 );
  oact.sa_mask.__val[12] = v25;
  oact.sa_mask.__val[13] = dword_BCFE0;
  v29 = dword_49580;
  __dmb(0xBu);
  oact.sa_mask.__val[14] = v29 == 0;
  v30 = dword_72720;
  __dmb(0xBu);
  oact.sa_mask.__val[16] = 0;
  oact.sa_mask.__val[15] = v30 != 0;
  __dmb(0xBu);
  do
    v31 = __ldrex((unsigned int *)&dword_49CC0);
  while ( __strex(0, (unsigned int *)&dword_49CC0) );
  __dmb(0xBu);
  oact.sa_mask.__val[17] = v31;
  v32 = dword_49CC4;
  __dmb(0xBu);
  oact.sa_mask.__val[18] = v32;
  v33 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 716))(a1, 20);
  v34 = v33;
  if ( v33 )
    (*(void (__fastcall **)(int, int, _DWORD, int, struct sigaction *))(*(_DWORD *)a1 + 844))(a1, v33, 0, 20, &oact);
  return v34;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeMouse @ 0x3a824 size=492 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeMouse(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  float v11; // s16
  bool v12; // cc
  float v13; // s18
  bool v14; // cc
  float v15; // s20
  float v16; // s22
  float v17; // s4
  int v18; // r1
  float v19; // s0
  float v20; // s2
  float v21; // s8
  int *v22; // r2
  int v23; // s0

  __dmb(0xBu);
  v11 = (float)a5;
  dword_72720 = 1;
  if ( dword_BCFE4 != dword_BCFE8 )
  {
    v12 = dword_BCFE4 < 1;
    if ( dword_BCFE4 >= 1 )
      v12 = dword_BCFE8 < 1;
    if ( !v12 )
      v11 = (float)(v11 * (float)(unsigned int)dword_BCFE8) / (float)(unsigned int)dword_BCFE4;
  }
  v13 = (float)a6;
  if ( dword_BCFEC != dword_BCFF0 )
  {
    v14 = dword_BCFEC < 1;
    if ( dword_BCFEC >= 1 )
      v14 = dword_BCFF0 < 1;
    if ( !v14 )
      v13 = (float)(v13 * (float)(unsigned int)dword_BCFF0) / (float)(unsigned int)dword_BCFEC;
  }
  v15 = 1.0;
  v16 = 1.0;
  if ( dword_BCFE4 >= 1 )
    v16 = (float)dword_BCFE8 / (float)dword_BCFE4;
  if ( dword_BCFEC >= 1 )
    v15 = (float)dword_BCFF0 / (float)dword_BCFEC;
  pthread_mutex_lock((pthread_mutex_t *)&unk_D5970);
  v17 = -0.5;
  v18 = dword_7211C[0] + 1;
  v19 = v15 * (float)a8;
  v20 = v16 * (float)a7;
  v21 = -0.5;
  v22 = &dword_7211C[6 * (dword_7211C[0] & 0x3F)];
  v22[1] = a3;
  v22[2] = a4;
  if ( v19 >= 0.0 )
    v21 = 0.5;
  v23 = (int)(float)(v19 + v21);
  if ( v20 >= 0.0 )
    v17 = 0.5;
  v22[3] = (int)(float)(v11 + 0.5);
  v22[4] = (int)(float)(v13 + 0.5);
  v22[5] = (int)(float)(v20 + v17);
  v22[6] = v23;
  __dmb(0xBu);
  dword_7211C[0] = v18;
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_D5970);
}


/* ===== sub_3AA2C @ 0x3aa2c size=120 ===== */
int __fastcall sub_3AA2C(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v10; // r1
  int *v11; // r4

  pthread_mutex_lock((pthread_mutex_t *)&unk_D5970);
  v10 = dword_7211C[0] + 1;
  v11 = &dword_7211C[6 * (dword_7211C[0] & 0x3F)];
  v11[1] = a1;
  v11[2] = a2;
  v11[3] = a3;
  v11[4] = a4;
  v11[5] = a5;
  v11[6] = a6;
  __dmb(0xBu);
  dword_7211C[0] = v10;
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_D5970);
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeRecorder @ 0x3aaac size=248 ===== */
bool __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeRecorder(
        JNIEnv *a1,
        int a2,
        jobject surface,
        int a4,
        int a5,
        int a6)
{
  int v6; // r7
  int v7; // r5
  int v8; // r6
  ANativeWindow *v9; // r4
  bool v10; // cc
  ANativeWindow *v11; // r9
  int v12; // r0
  int v13; // r0

  v6 = a6;
  v7 = a4;
  v8 = a5;
  v9 = 0;
  if ( surface && a4 >= 64 )
  {
    v10 = a5 < 64;
    if ( a5 >= 64 )
      v10 = a6 < 10;
    if ( !v10 )
      v9 = ANativeWindow_fromSurface(a1, surface);
  }
  pthread_mutex_lock((pthread_mutex_t *)&unk_C92DC);
  v11 = (ANativeWindow *)dword_C92E8;
  dword_C92E8 = (int)v9;
  v12 = dword_C92E0 + 1;
  if ( (unsigned int)(dword_C92E0 + 1) <= 1 )
    v12 = 1;
  if ( !v9 )
  {
    v7 = 0;
    v8 = 0;
  }
  dword_C93AC = v7;
  if ( !v9 )
    v6 = 0;
  dword_C93B0 = v8;
  dword_C92E4 = v6;
  dword_C92E0 = v12;
  v13 = (int)v9;
  if ( v9 )
    v13 = 1;
  __dmb(0xBu);
  dword_C92D8 = v13;
  pthread_mutex_unlock((pthread_mutex_t *)&unk_C92DC);
  if ( v11 )
    ANativeWindow_release(v11);
  return v9 != 0;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeRecorderWatermark @ 0x3abc8 size=360 ===== */
void __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeRecorderWatermark(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // r4
  int v7; // r8
  int v10; // r7
  int v11; // r9
  int v13; // r0
  int v14; // r1
  int v15; // r8
  void *v16; // r0
  void *v17; // r5
  int v18; // r0
  unsigned int v19; // r0

  v6 = 0;
  v7 = 0;
  if ( a3 && (unsigned int)(a4 - 8) <= 0x3F8 )
  {
    v10 = 0;
    v11 = 0;
    if ( (unsigned int)(a5 - 8) <= 0xF8 )
    {
      v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 684))(a1, a3);
      v14 = a4 * a5;
      if ( v13 == 4 * a4 * a5 )
      {
        v15 = 4 * v14;
        v16 = malloc(4 * v14);
        if ( v16 )
        {
          v6 = (int)v16;
          (*(void (__fastcall **)(int, int, _DWORD, int, void *))(*(_DWORD *)a1 + 800))(a1, a3, 0, v15, v16);
          v7 = a6;
          v11 = a4;
          v10 = a5;
        }
        else
        {
          v7 = 0;
        }
      }
    }
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&unk_C92DC);
  v17 = (void *)dword_C93B8;
  dword_C93B8 = v6;
  dword_C93BC = v11;
  dword_C93C0 = v10;
  dword_C93C4 = v7;
  v18 = dword_C93B4;
  __dmb(0xBu);
  v19 = v18 + 1;
  if ( v19 <= 1 )
    v19 = 1;
  dword_C93B4 = v19;
  pthread_mutex_unlock((pthread_mutex_t *)&unk_C92DC);
  if ( v17 )
    free(v17);
}


/* ===== Java_com_zhenyaclient_client_ZhenyaFunctions_nativeRecorderAudio @ 0x3ad50 size=612 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaFunctions_nativeRecorderAudio(
        int *a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // r5
  int v6; // r1
  int v7; // r6
  int v10; // r1
  int v11; // r7
  int v12; // r8
  unsigned int v13; // r0
  int v15; // r6
  int v17; // r1
  void (__fastcall *v18)(int *, int, _DWORD, int, int *); // r6
  int v19; // [sp+8h] [bp-28h] BYREF
  int v20; // [sp+Ch] [bp-24h] BYREF
  int v21; // [sp+10h] [bp-20h] BYREF

  if ( a3 <= 0 )
  {
    __dmb(0xBu);
    v5 = 0;
    dword_52110 = 0;
  }
  else if ( a4 )
  {
    v5 = 0;
    v6 = dword_52110;
    __dmb(0xBu);
    if ( v6 )
    {
      __dmb(0xBu);
      v7 = dword_52118;
      __dmb(0xBu);
      if ( a5 )
      {
        if ( (*(int (__fastcall **)(int *, int))(*a1 + 684))(a1, a5) >= 1 )
        {
          v10 = *a1;
          v20 = 0;
          (*(void (__fastcall **)(int *, int, _DWORD, int, int *))(v10 + 812))(a1, a5, 0, 1, &v20);
          v11 = v20;
          if ( v7 != v20 )
          {
            v12 = (*(int (__fastcall **)(int *, int))(*a1 + 684))(a1, a4);
            v13 = v7 - v11;
            if ( (unsigned int)(v7 - v11) > 0x10000 )
              v11 = v7 - 0x10000;
            if ( v12 >= 1 )
            {
              if ( v13 < v12 )
                v12 = v13;
              if ( (unsigned int)v12 >= 0x10000 )
                v12 = 0x10000;
              if ( v12 + (unsigned int)(unsigned __int16)v11 > 0x10000 )
              {
                (*(void (__fastcall **)(int *, int, _DWORD, int, char *))(*a1 + 840))(
                  a1,
                  a4,
                  0,
                  0x10000 - (unsigned __int16)v11,
                  &byte_5211C[2 * (unsigned __int16)v11]);
                (*(void (__fastcall **)(int *, int, int, int, char *))(*a1 + 840))(
                  a1,
                  a4,
                  0x10000 - (unsigned __int16)v11,
                  v12 - (0x10000 - (unsigned __int16)v11),
                  byte_5211C);
              }
              else
              {
                (*(void (__fastcall **)(int *, int, _DWORD, int, char *))(*a1 + 840))(
                  a1,
                  a4,
                  0,
                  v12,
                  &byte_5211C[2 * (unsigned __int16)v11]);
              }
              v18 = *(void (__fastcall **)(int *, int, _DWORD, int, int *))(*a1 + 844);
              v19 = v12 + v11;
              v18(a1, a5, 0, 1, &v19);
              return v12;
            }
          }
        }
      }
    }
  }
  else
  {
    __dmb(0xBu);
    dword_52110 = 1;
    v5 = dword_52114;
    __dmb(0xBu);
    v15 = dword_52118;
    __dmb(0xBu);
    if ( a5 && (*(int (__fastcall **)(int *, int))(*a1 + 684))(a1, a5) >= 1 )
    {
      v17 = *a1;
      v21 = v15;
      (*(void (__fastcall **)(int *, int, _DWORD, int, int *))(v17 + 844))(a1, a5, 0, 1, &v21);
    }
  }
  return v5;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaSky_nativeSkyUpload @ 0x3afdc size=452 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaSky_nativeSkyUpload(int a1, int a2, int a3, unsigned int a4)
{
  int result; // r0
  char v8; // r1
  unsigned int v9; // r8
  bool v10; // zf
  int v11; // r6
  int v12; // r0
  int v13; // r1
  unsigned int v14; // r1
  bool v15; // cf
  unsigned int v16; // r1
  unsigned int v17; // r1
  _QWORD nptr[9]; // [sp+8h] [bp-80h] BYREF
  int v19; // [sp+50h] [bp-38h]
  __int64 v20; // [sp+54h] [bp-34h]
  __int64 v21; // [sp+5Ch] [bp-2Ch]

  if ( a4 > 0x400 )
    return 0;
  if ( !dword_BCE98 )
    return 0;
  memset(nptr, 0, sizeof(nptr));
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( _system_property_get("debug.zc.native") > 0 )
  {
    v8 = strtoul((const char *)nptr, 0, 0);
    result = 0;
    if ( (v8 & 0x10) != 0 )
      return result;
  }
  v9 = 24 * a4 * a4;
  if ( a4 )
  {
    if ( a3 )
    {
      v10 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 684))(a1, a3) == v9;
      result = 0;
      if ( !v10 )
        return result;
      goto LABEL_10;
    }
    return 0;
  }
LABEL_10:
  __dmb(0xBu);
  dword_BCE8C[0] = 0;
  v11 = 2000;
  __dmb(0xBu);
  do
  {
    v12 = dword_BCE94;
    __dmb(0xBu);
    if ( v12 != -1 )
      break;
    usleep(0x3E8u);
    --v11;
  }
  while ( v11 );
  v13 = dword_BCE94;
  result = 0;
  __dmb(0xBu);
  if ( v13 != -1 )
  {
    if ( a4 )
    {
      if ( v9 > dword_BCE9C )
        return result;
      (*(void (__fastcall **)(int, int, _DWORD, unsigned int, int))(*(_DWORD *)a1 + 800))(
        a1,
        a3,
        0,
        24 * a4 * a4,
        dword_BCE98);
    }
    __dmb(0xBu);
    dword_BCE90 = a4;
    __dmb(0xBu);
    do
      v14 = __ldrex(&dword_BCFF4);
    while ( __strex(v14 + 1, &dword_BCFF4) );
    v15 = __CFADD__(v14, 1);
    v16 = v14 + 1;
    __dmb(0xBu);
    if ( v15 )
    {
      __dmb(0xBu);
      do
      {
        v17 = __ldrex(&dword_BCFF4);
        v16 = v17 + 1;
      }
      while ( __strex(v16, &dword_BCFF4) );
      __dmb(0xBu);
    }
    __dmb(0xBu);
    dword_BCE8C[0] = v16;
    result = 1;
    __dmb(0xBu);
  }
  return result;
}


/* ===== Java_com_zhenyaclient_client_ZhenyaSky_nativeSkyState @ 0x3b1ac size=248 ===== */
int __fastcall Java_com_zhenyaclient_client_ZhenyaSky_nativeSkyState(int *a1)
{
  int v2; // r1
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r1
  int v12; // r1
  int v13; // r0
  int v14; // r1
  int v15; // r0
  int v16; // r5
  _DWORD v18[12]; // [sp+8h] [bp-38h] BYREF

  v2 = dword_BCE8C[0];
  __dmb(0xBu);
  v18[0] = v2;
  v3 = dword_BCE90;
  __dmb(0xBu);
  v18[1] = v3;
  v4 = dword_BCE94;
  __dmb(0xBu);
  v18[2] = v4;
  v5 = dword_BCE98;
  __dmb(0xBu);
  v18[3] = v5;
  v6 = dword_BCE9C;
  __dmb(0xBu);
  v18[4] = v6;
  v7 = dword_BCEA0;
  __dmb(0xBu);
  v18[5] = v7;
  v8 = dword_BCEA4;
  __dmb(0xBu);
  v18[6] = v8;
  v9 = dword_BCEA8;
  __dmb(0xBu);
  v18[7] = v9;
  v10 = dword_BCEAC;
  __dmb(0xBu);
  v18[8] = v10;
  v11 = dword_BCEB0;
  __dmb(0xBu);
  v18[9] = v11;
  v12 = dword_BCEB4;
  __dmb(0xBu);
  v18[10] = v12;
  v13 = dword_BCEB8;
  __dmb(0xBu);
  v14 = *a1;
  v18[11] = v13;
  v15 = (*(int (__fastcall **)(int *, int))(v14 + 716))(a1, 12);
  v16 = v15;
  if ( v15 )
    (*(void (__fastcall **)(int *, int, _DWORD, int, _DWORD *))(*a1 + 844))(a1, v15, 0, 12, v18);
  return v16;
}


/* ===== sub_3B2A8 @ 0x3b2a8 size=532 ===== */
__sighandler_t __fastcall sub_3B2A8(int a1, int a2, _DWORD *a3)
{
  int v4; // r6
  __int64 v5; // r0
  signed int v6; // r0
  int v7; // r5
  int v8; // r7
  unsigned int v9; // r9
  unsigned int v10; // r0
  unsigned int v11; // r2
  bool v12; // cc
  int (*v13)(void); // r3
  int v15; // [sp+Ch] [bp-C4h]
  int sig; // [sp+10h] [bp-C0h]
  char s[160]; // [sp+14h] [bp-BCh] BYREF

  if ( dword_C1298 )
    return signal(a1, 0);
  dword_C1298 = 1;
  if ( byte_BCFF8 )
  {
    sig = a1;
    v15 = a2;
    v4 = open(&byte_BCFF8, 577, 384);
    a2 = v15;
    a1 = sig;
    if ( v4 >= 0 )
    {
      if ( v15 )
        v5 = *(_QWORD *)(v15 + 8);
      else
        v5 = 0;
      v6 = snprintf(s, 0xA0u, "signal %d code %d fault 0x%08lx\n", sig, (_DWORD)v5, HIDWORD(v5));
      if ( v6 >= 1 )
        write(v4, s, v6);
      if ( a3 )
      {
        sub_3B4F0(v4, "pc", a3[23]);
        sub_3B4F0(v4, "lr", a3[22]);
        v7 = a3[21];
        if ( v7 )
        {
          v8 = 0;
          v9 = 0;
          v10 = dword_BCF00;
          do
          {
            if ( v10 )
            {
              v11 = *(_DWORD *)(v7 + 4 * v9);
              v12 = (v11 & 1) != 0;
              if ( (v11 & 1) != 0 )
                v12 = v11 > v10;
              if ( v12 && v11 < v10 + 39845888 )
              {
                sub_3B4F0(v4, "stack", v11);
                ++v8;
                v10 = dword_BCF00;
              }
            }
            if ( v9 > 0x7FE )
              break;
            ++v9;
          }
          while ( v8 < 24 );
        }
      }
      close(v4);
      a1 = sig;
      a2 = v15;
    }
  }
  if ( (unsigned int)(a1 - 1) > 0x1E )
    return signal(a1, 0);
  v13 = (int (*)(void))*((_DWORD *)&unk_C1098 + 4 * a1);
  if ( (*((_BYTE *)&unk_C1098 + 16 * a1 + 8) & 4) == 0 )
    goto LABEL_29;
  if ( !v13 )
    return signal(a1, 0);
  if ( dword_BCF00 - 1 >= (unsigned int)v13 || dword_BCF00 + 39845888 <= (unsigned int)v13 )
    return (__sighandler_t)((int (__fastcall *)(int, int, _DWORD *))v13)(a1, a2, a3);
LABEL_29:
  if ( (unsigned int)v13 < 2 || dword_BCF00 - 1 < (unsigned int)v13 && dword_BCF00 + 39845888 > (unsigned int)v13 )
    return signal(a1, 0);
  return (__sighandler_t)v13();
}


/* ===== sub_3B4F0 @ 0x3b4f0 size=200 ===== */
ssize_t __fastcall sub_3B4F0(int a1, int a2, int a3)
{
  const char *v3; // r7
  int v7; // r0
  bool v8; // zf
  ssize_t result; // r0
  char *v10; // r0
  const char *v11; // r4
  size_t v12; // r2
  char *s[2]; // [sp+10h] [bp-128h] BYREF
  const char *v14; // [sp+18h] [bp-120h]
  char buf[256]; // [sp+20h] [bp-118h] BYREF

  if ( !a3 )
    goto LABEL_6;
  v7 = dladdr(a3, s);
  v8 = v7 == 0;
  if ( v7 )
  {
    v3 = s[0];
    v8 = s[0] == 0;
  }
  if ( v8 )
  {
LABEL_6:
    result = snprintf(buf, 0x100u, "%s 0x%08lx\n", a2, a3);
  }
  else
  {
    v10 = strrchr(v3, 47);
    v11 = "?";
    if ( v14 )
      v11 = v14;
    if ( v10 )
      v3 = v10 + 1;
    result = snprintf(buf, 0x100u, "%s 0x%08lx %s+0x%lx (%s)\n", a2, a3, v3, a3 - (unsigned int)s[1], v11);
  }
  v12 = result;
  if ( result >= 1 )
  {
    if ( (unsigned int)result >= 0xFF )
      v12 = 255;
    return write(a1, buf, v12);
  }
  return result;
}


/* ===== sub_3B5C4 @ 0x3b5c4 size=248 ===== */
int __fastcall sub_3B5C4(int a1, int a2, void (__fastcall *a3)(int, int))
{
  int *v3; // r5
  bool v4; // zf
  int v6; // r0
  bool v7; // zf
  int v8; // r0
  void (*v9)(void); // r1
  bool v10; // zf
  int v11; // r0
  bool v12; // zf

  v4 = a2 == 0;
  if ( a2 )
  {
    v3 = &dword_C92EC;
    v4 = dword_C92F0 == 0;
  }
  if ( !v4 )
  {
    v6 = *(_DWORD *)(a1 + 44);
    v7 = v6 == 0;
    if ( v6 )
    {
      a3 = *(void (__fastcall **)(int, int))((char *)&dword_20 + (_DWORD)v3);
      v7 = a3 == 0;
    }
    if ( !v7 )
      a3(1, a1 + 44);
    v9 = (void (*)(void))(a1 + 36);
    v8 = *(_DWORD *)(a1 + 36);
    v10 = v8 == 0;
    if ( v8 )
    {
      a3 = *(void (__fastcall **)(int, int))((char *)&dword_94 + (_DWORD)v3);
      v10 = a3 == 0;
    }
    if ( !v10 )
      a3(1, (int)v9);
    v11 = *(_DWORD *)(a1 + 32);
    v12 = v11 == 0;
    if ( v11 )
    {
      v9 = *(void (**)(void))((char *)&dword_78 + (_DWORD)v3);
      v12 = v9 == 0;
    }
    if ( !v12 )
      v9();
  }
  if ( *(_DWORD *)a1 )
  {
    if ( !*(_DWORD *)(a1 + 12) || (eglDestroySurface(), *(_DWORD *)a1) )
    {
      if ( *(_DWORD *)(a1 + 8) )
        eglDestroyContext();
    }
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return 0;
}


/* ===== sub_3B6C0 @ 0x3b6c0 size=152 ===== */
int (*sub_3B6C0())(void)
{
  int (*result)(void); // r0

  result = off_C93A4;
  if ( off_C93A4 )
  {
    result = (int (*)(void))off_C93A4();
    if ( result )
    {
      result = (int (*)(void))off_C93A4();
      if ( result )
      {
        result = (int (*)(void))off_C93A4();
        if ( result )
        {
          result = (int (*)(void))off_C93A4();
          if ( result )
          {
            result = (int (*)(void))off_C93A4();
            if ( result )
            {
              result = (int (*)(void))off_C93A4();
              if ( result )
              {
                result = (int (*)(void))off_C93A4();
                if ( result )
                  return (int (*)(void))off_C93A4();
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_3B75C @ 0x3b75c size=268 ===== */
int __fastcall sub_3B75C(_DWORD *a1, int a2, int a3, unsigned int a4)
{
  int result; // r0

  if ( !a1[6] )
    off_C9308(1, a1 + 6);
  off_C9310(3553);
  off_C9314(3553, 10241, 9729);
  off_C9314(3553, 10240, 9729);
  off_C9314(3553, 10242, 33071);
  off_C9314(3553, 10243, 33071);
  if ( a4 >= 4 )
    a4 = 0;
  result = off_C9318(3553, 0, *(&off_F88C + a4), a2, a3, 0, off_F86C[a4], dword_F87C[a4], 0);
  a1[19] = a2;
  a1[20] = a3;
  a1[21] = a4;
  return result;
}


/* ===== sub_3B878 @ 0x3b878 size=136 ===== */
int __fastcall sub_3B878(int a1)
{
  int *addr; // r5
  int v3; // r7
  int v4; // r0
  int *v5; // r6
  int result; // r0

  addr = (int *)_tls_get_addr(&dword_45394);
  v3 = *addr;
  v4 = _tls_get_addr(&dword_4538C);
  v5 = (int *)v4;
  if ( !v3 )
  {
    sub_40474(v4, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  result = *v5;
  if ( *v5 != a1 )
  {
    *v5 = a1;
    return off_C93C8(a1);
  }
  return result;
}


/* ===== sub_3B90C @ 0x3b90c size=84 ===== */
int __fastcall sub_3B90C(int a1)
{
  _DWORD *addr; // r0

  if ( *(_DWORD *)_tls_get_addr(&dword_45394) )
  {
    addr = (_DWORD *)_tls_get_addr(&dword_4538C);
    if ( *addr == a1 )
      *addr = -1;
  }
  return off_C93CC(a1);
}


/* ===== sub_3B96C @ 0x3b96c size=84 ===== */
int __fastcall sub_3B96C(int a1)
{
  _DWORD *addr; // r0

  if ( *(_DWORD *)_tls_get_addr(&dword_45394) )
  {
    addr = (_DWORD *)_tls_get_addr(&dword_4538C);
    if ( *addr == a1 )
      *addr = -1;
  }
  return off_C93D0(a1);
}


/* ===== sub_3B9CC @ 0x3b9cc size=180 ===== */
int __fastcall sub_3B9CC(unsigned int a1)
{
  _DWORD *addr; // r5
  _DWORD *v3; // r6
  int result; // r0
  int v5; // r1

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( !*addr )
  {
    v3 = (_DWORD *)_tls_get_addr(&dword_4538C);
    sub_40474((int)v3, 0xC0u, 255);
    v3[48] = 0;
    v3[49] = 0;
    v3[50] = 0;
    *addr = 1;
  }
  if ( a1 >> 5 != 1062 )
  {
    result = _tls_get_addr(&dword_4538C);
    v5 = -1;
    goto LABEL_7;
  }
  result = _tls_get_addr(&dword_4538C);
  v5 = a1 - 33984;
  if ( *(_DWORD *)(result + 4) != a1 - 33984 )
  {
LABEL_7:
    *(_DWORD *)(result + 4) = v5;
    return off_C93D4(a1);
  }
  return result;
}


/* ===== sub_3BA94 @ 0x3ba94 size=196 ===== */
int __fastcall sub_3BA94(int a1, int a2)
{
  _DWORD *addr; // r6
  _DWORD *v5; // r7
  int v6; // r0
  unsigned int v7; // r1
  int result; // r0

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( !*addr )
  {
    v5 = (_DWORD *)_tls_get_addr(&dword_4538C);
    sub_40474((int)v5, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  if ( a1 != 3553 )
    return off_C93D8(a1, a2);
  v6 = _tls_get_addr(&dword_4538C);
  v7 = *(_DWORD *)(v6 + 4);
  result = v6 + 8;
  if ( v7 >= 0x20 )
  {
    sub_40474(result, 0x80u, 255);
    return off_C93D8(a1, a2);
  }
  if ( *(_DWORD *)(result + 4 * v7) != a2 )
  {
    *(_DWORD *)(result + 4 * v7) = a2;
    return off_C93D8(a1, a2);
  }
  return result;
}


/* ===== sub_3BB68 @ 0x3bb68 size=292 ===== */
int __fastcall sub_3BB68(int a1, unsigned int a2)
{
  _DWORD *addr; // r0
  bool v5; // zf
  int v7; // r0
  int v8; // r2
  int v9; // r5
  int i; // r7
  int v11; // r6
  int v12; // r7
  unsigned __int64 v13; // d18
  int32x4_t v14; // 0:d16.8,8:d17.8

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( a1 >= 1 )
  {
    v5 = a2 == 0;
    if ( a2 )
      v5 = *addr == 0;
    if ( !v5 )
    {
      v7 = _tls_get_addr(&dword_4538C);
      v8 = v7 + 8;
      v9 = 0;
      do
      {
        if ( v7 + 8 < a2 + 4 * a1 && a2 < v7 + 136 )
        {
          for ( i = 0; i != 32; ++i )
          {
            if ( *(_DWORD *)(v8 + 4 * i) == *(_DWORD *)(a2 + 4 * v9) )
              *(_DWORD *)(v8 + 4 * i) = 0;
          }
        }
        else
        {
          v11 = 0;
          v14 = (int32x4_t)vld1q_dup_f32((const float *)(a2 + 4 * v9));
          do
          {
            v12 = v7 + v11;
            v11 += 16;
            v13 = vmovn_s32(vceqq_s32(*(int32x4_t *)(v12 + 8), v14)).n64_u64[0];
            if ( (v13 & 1) != 0 )
              *(_DWORD *)(v12 + 8) = 0;
            if ( (v13 & 0x10000) != 0 )
              *(_DWORD *)(v12 + 12) = 0;
            if ( (v13 & 0x100000000LL) != 0 )
              *(_DWORD *)(v12 + 16) = 0;
            if ( (v13 & 0x1000000000000LL) != 0 )
              *(_DWORD *)(v12 + 20) = 0;
          }
          while ( v11 != 128 );
        }
        ++v9;
      }
      while ( v9 != a1 );
    }
  }
  return off_C93DC(a1, a2);
}


/* ===== sub_3BC98 @ 0x3bc98 size=344 ===== */
int __fastcall sub_3BC98(int a1)
{
  _DWORD *addr; // r5
  _DWORD *v3; // r6
  int v4; // r5
  int result; // r0

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( !*addr )
  {
    v3 = (_DWORD *)_tls_get_addr(&dword_4538C);
    sub_40474((int)v3, 0xC0u, 255);
    v3[48] = 0;
    v3[49] = 0;
    v3[50] = 0;
    *addr = 1;
  }
  if ( a1 <= 3041 )
  {
    if ( a1 >= 2960 )
    {
      if ( a1 == 2960 )
      {
        v4 = 8;
      }
      else
      {
        if ( a1 != 3024 )
          return off_C93E0(a1);
        v4 = 3;
      }
    }
    else if ( a1 == 2884 )
    {
      v4 = 1;
    }
    else
    {
      if ( a1 != 2929 )
        return off_C93E0(a1);
      v4 = 2;
    }
  }
  else if ( a1 <= 32822 )
  {
    v4 = 0;
    if ( a1 != 3042 )
    {
      if ( a1 != 3089 )
        return off_C93E0(a1);
      v4 = 7;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 32823:
        v4 = 4;
        break;
      case 32926:
        v4 = 5;
        break;
      case 32928:
        v4 = 6;
        break;
      default:
        return off_C93E0(a1);
    }
  }
  result = _tls_get_addr(&dword_4538C) + 180;
  if ( *(_BYTE *)(result + v4) == 1 )
    return result;
  *(_BYTE *)(result + v4) = 1;
  return off_C93E0(a1);
}


/* ===== sub_3BE00 @ 0x3be00 size=344 ===== */
int __fastcall sub_3BE00(int a1)
{
  _DWORD *addr; // r5
  _DWORD *v3; // r6
  int v4; // r5
  int result; // r0

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( !*addr )
  {
    v3 = (_DWORD *)_tls_get_addr(&dword_4538C);
    sub_40474((int)v3, 0xC0u, 255);
    v3[48] = 0;
    v3[49] = 0;
    v3[50] = 0;
    *addr = 1;
  }
  if ( a1 <= 3041 )
  {
    if ( a1 >= 2960 )
    {
      if ( a1 == 2960 )
      {
        v4 = 8;
      }
      else
      {
        if ( a1 != 3024 )
          return off_C93E4(a1);
        v4 = 3;
      }
    }
    else if ( a1 == 2884 )
    {
      v4 = 1;
    }
    else
    {
      if ( a1 != 2929 )
        return off_C93E4(a1);
      v4 = 2;
    }
  }
  else if ( a1 <= 32822 )
  {
    v4 = 0;
    if ( a1 != 3042 )
    {
      if ( a1 != 3089 )
        return off_C93E4(a1);
      v4 = 7;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 32823:
        v4 = 4;
        break;
      case 32926:
        v4 = 5;
        break;
      case 32928:
        v4 = 6;
        break;
      default:
        return off_C93E4(a1);
    }
  }
  result = _tls_get_addr(&dword_4538C) + 180;
  if ( !*(_BYTE *)(result + v4) )
    return result;
  *(_BYTE *)(result + v4) = 0;
  return off_C93E4(a1);
}


/* ===== sub_3BF68 @ 0x3bf68 size=148 ===== */
int __fastcall sub_3BF68(int a1)
{
  int *addr; // r6
  int v3; // r7
  int v4; // r0
  _DWORD *v5; // r5
  int result; // r0

  addr = (int *)_tls_get_addr(&dword_45394);
  v3 = *addr;
  v4 = _tls_get_addr(&dword_4538C);
  v5 = (_DWORD *)v4;
  if ( !v3 )
  {
    sub_40474(v4, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  result = a1;
  if ( a1 )
    result = 1;
  if ( v5[41] != result )
  {
    v5[41] = result;
    return off_C93E8(a1);
  }
  return result;
}


/* ===== sub_3C008 @ 0x3c008 size=136 ===== */
int __fastcall sub_3C008(int a1)
{
  int *addr; // r5
  int v3; // r7
  int v4; // r0
  _DWORD *v5; // r6
  int result; // r0

  addr = (int *)_tls_get_addr(&dword_45394);
  v3 = *addr;
  v4 = _tls_get_addr(&dword_4538C);
  v5 = (_DWORD *)v4;
  if ( !v3 )
  {
    sub_40474(v4, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  result = v5[38];
  if ( result != a1 )
  {
    v5[38] = a1;
    return off_C93EC(a1);
  }
  return result;
}


/* ===== sub_3C09C @ 0x3c09c size=184 ===== */
int __fastcall sub_3C09C(int a1, int a2)
{
  int *addr; // r8
  int v5; // r7
  int v6; // r0
  _DWORD *v7; // r6
  int v8; // r0
  bool v9; // zf
  int result; // r0
  bool v11; // zf

  addr = (int *)_tls_get_addr(&dword_45394);
  v5 = *addr;
  v6 = _tls_get_addr(&dword_4538C);
  v7 = (_DWORD *)v6;
  if ( !v5 )
  {
    sub_40474(v6, 0xC0u, 255);
    v7[48] = 0;
    v7[49] = 0;
    v7[50] = 0;
    *addr = 1;
  }
  v8 = v7[34];
  v9 = v8 == a1;
  if ( v8 == a1 )
    v9 = v7[35] == a2;
  if ( !v9 )
    goto LABEL_10;
  result = v7[36];
  v11 = result == a1;
  if ( result == a1 )
  {
    result = v7[37];
    v11 = result == a2;
  }
  if ( !v11 )
  {
LABEL_10:
    v7[34] = a1;
    v7[35] = a2;
    v7[36] = a1;
    v7[37] = a2;
    return off_C93F0(a1, a2);
  }
  return result;
}


/* ===== sub_3C160 @ 0x3c160 size=212 ===== */
int __fastcall sub_3C160(int a1, int a2, int a3, int a4)
{
  int *addr; // r5
  int v9; // r6
  int v10; // r0
  _DWORD *v11; // r4
  int v12; // r0
  bool v13; // zf
  int result; // r0
  bool v15; // zf

  addr = (int *)_tls_get_addr(&dword_45394);
  v9 = *addr;
  v10 = _tls_get_addr(&dword_4538C);
  v11 = (_DWORD *)v10;
  if ( !v9 )
  {
    sub_40474(v10, 0xC0u, 255);
    v11[48] = 0;
    v11[49] = 0;
    v11[50] = 0;
    *addr = 1;
  }
  v12 = v11[34];
  v13 = v12 == a1;
  if ( v12 == a1 )
    v13 = v11[35] == a2;
  if ( !v13 )
    goto LABEL_10;
  result = v11[36];
  v15 = result == a3;
  if ( result == a3 )
  {
    result = v11[37];
    v15 = result == a4;
  }
  if ( !v15 )
  {
LABEL_10:
    v11[34] = a1;
    v11[35] = a2;
    v11[36] = a3;
    v11[37] = a4;
    return off_C93F4(a1, a2, a3, a4);
  }
  return result;
}


/* ===== sub_3C240 @ 0x3c240 size=136 ===== */
int __fastcall sub_3C240(int a1)
{
  int *addr; // r5
  int v3; // r7
  int v4; // r0
  _DWORD *v5; // r6
  int result; // r0

  addr = (int *)_tls_get_addr(&dword_45394);
  v3 = *addr;
  v4 = _tls_get_addr(&dword_4538C);
  v5 = (_DWORD *)v4;
  if ( !v3 )
  {
    sub_40474(v4, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  result = v5[39];
  if ( result != a1 )
  {
    v5[39] = a1;
    return off_C93F8(a1);
  }
  return result;
}


/* ===== sub_3C2D4 @ 0x3c2d4 size=136 ===== */
int __fastcall sub_3C2D4(int a1)
{
  int *addr; // r5
  int v3; // r7
  int v4; // r0
  _DWORD *v5; // r6
  int result; // r0

  addr = (int *)_tls_get_addr(&dword_45394);
  v3 = *addr;
  v4 = _tls_get_addr(&dword_4538C);
  v5 = (_DWORD *)v4;
  if ( !v3 )
  {
    sub_40474(v4, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  result = v5[40];
  if ( result != a1 )
  {
    v5[40] = a1;
    return off_C93FC(a1);
  }
  return result;
}


/* ===== sub_3C368 @ 0x3c368 size=240 ===== */
int __fastcall sub_3C368(int a1, int a2, int a3, int a4)
{
  int *addr; // r5
  int v9; // r6
  int v10; // r0
  _DWORD *v11; // r4
  int result; // r0

  addr = (int *)_tls_get_addr(&dword_45394);
  v9 = *addr;
  v10 = _tls_get_addr(&dword_4538C);
  v11 = (_DWORD *)v10;
  if ( !v9 )
  {
    sub_40474(v10, 0xC0u, 255);
    v11[48] = 0;
    v11[49] = 0;
    v11[50] = 0;
    *addr = 1;
  }
  result = a1;
  if ( a1 )
    result = 1;
  if ( a2 )
    result |= 2u;
  if ( a3 )
    result |= 4u;
  if ( a4 )
    result |= 8u;
  if ( v11[42] != result )
  {
    v11[42] = result;
    return off_C9400(a1 != 0, a2 != 0, a3 != 0, a4 != 0);
  }
  return result;
}


/* ===== sub_3C464 @ 0x3c464 size=232 ===== */
int __fastcall sub_3C464(int a1, int a2, int a3, int a4)
{
  int *addr; // r5
  int v9; // r6
  int v10; // r0
  _DWORD *v11; // r4
  int v12; // r0
  bool v13; // zf
  int result; // r0
  bool v15; // zf

  addr = (int *)_tls_get_addr(&dword_45394);
  v9 = *addr;
  v10 = _tls_get_addr(&dword_4538C);
  v11 = (_DWORD *)v10;
  if ( !v9 )
  {
    sub_40474(v10, 0xC0u, 255);
    v11[48] = 0;
    v11[49] = 0;
    v11[50] = 0;
    *addr = 1;
  }
  if ( !v11[48] )
    goto LABEL_11;
  v12 = v11[52];
  v13 = v12 == a1;
  if ( v12 == a1 )
    v13 = v11[53] == a2;
  if ( !v13 )
    goto LABEL_11;
  result = v11[54];
  v15 = result == a3;
  if ( result == a3 )
  {
    result = v11[55];
    v15 = result == a4;
  }
  if ( !v15 )
  {
LABEL_11:
    v11[52] = a1;
    v11[48] = 1;
    v11[53] = a2;
    v11[54] = a3;
    v11[55] = a4;
    return off_C9404(a1, a2, a3, a4);
  }
  return result;
}


/* ===== sub_3C558 @ 0x3c558 size=232 ===== */
int __fastcall sub_3C558(int a1, int a2, int a3, int a4)
{
  int *addr; // r5
  int v9; // r6
  int v10; // r0
  _DWORD *v11; // r4
  int v12; // r0
  bool v13; // zf
  int result; // r0
  bool v15; // zf

  addr = (int *)_tls_get_addr(&dword_45394);
  v9 = *addr;
  v10 = _tls_get_addr(&dword_4538C);
  v11 = (_DWORD *)v10;
  if ( !v9 )
  {
    sub_40474(v10, 0xC0u, 255);
    v11[48] = 0;
    v11[49] = 0;
    v11[50] = 0;
    *addr = 1;
  }
  if ( !v11[49] )
    goto LABEL_11;
  v12 = v11[56];
  v13 = v12 == a1;
  if ( v12 == a1 )
    v13 = v11[57] == a2;
  if ( !v13 )
    goto LABEL_11;
  result = v11[58];
  v15 = result == a3;
  if ( result == a3 )
  {
    result = v11[59];
    v15 = result == a4;
  }
  if ( !v15 )
  {
LABEL_11:
    v11[56] = a1;
    v11[49] = 1;
    v11[57] = a2;
    v11[58] = a3;
    v11[59] = a4;
    return off_C9408(a1, a2, a3, a4);
  }
  return result;
}


/* ===== sub_3C64C @ 0x3c64c size=148 ===== */
int __fastcall sub_3C64C(int a1, int a2)
{
  _DWORD *addr; // r6
  _DWORD *v5; // r7

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( !*addr )
  {
    v5 = (_DWORD *)_tls_get_addr(&dword_4538C);
    sub_40474((int)v5, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  if ( a1 == 34962 )
    *(_DWORD *)(_tls_get_addr(&dword_4538C) + 172) = a2;
  return off_C940C(a1, a2);
}


/* ===== sub_3C6F0 @ 0x3c6f0 size=124 ===== */
int __fastcall sub_3C6F0(int a1, int *a2)
{
  _DWORD *addr; // r0
  bool v5; // zf
  int v6; // r0
  int v7; // r1
  int *v8; // r2
  int v9; // r3
  int v10; // t1

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  v5 = a2 == 0;
  if ( a2 )
    v5 = *addr == 0;
  if ( !v5 && a1 >= 1 )
  {
    v6 = _tls_get_addr(&dword_4538C);
    v7 = *(_DWORD *)(v6 + 172);
    v8 = a2;
    v9 = a1;
    do
    {
      v10 = *v8++;
      if ( v7 == v10 )
      {
        v7 = 0;
        *(_DWORD *)(v6 + 172) = 0;
      }
      --v9;
    }
    while ( v9 );
  }
  return off_C9410(a1, a2);
}


/* ===== sub_3C778 @ 0x3c778 size=120 ===== */
int __fastcall sub_3C778(int a1)
{
  int *addr; // r5
  int v3; // r7
  int v4; // r0
  _DWORD *v5; // r6

  addr = (int *)_tls_get_addr(&dword_45394);
  v3 = *addr;
  v4 = _tls_get_addr(&dword_4538C);
  v5 = (_DWORD *)v4;
  if ( !v3 )
  {
    sub_40474(v4, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  v5[44] = a1;
  return off_C9414(a1);
}


/* ===== sub_3C7FC @ 0x3c7fc size=120 ===== */
int __fastcall sub_3C7FC(int a1)
{
  int *addr; // r5
  int v3; // r7
  int v4; // r0
  _DWORD *v5; // r6

  addr = (int *)_tls_get_addr(&dword_45394);
  v3 = *addr;
  v4 = _tls_get_addr(&dword_4538C);
  v5 = (_DWORD *)v4;
  if ( !v3 )
  {
    sub_40474(v4, 0xC0u, 255);
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    *addr = 1;
  }
  v5[44] = a1;
  return off_C9418(a1);
}


/* ===== sub_3C880 @ 0x3c880 size=124 ===== */
int __fastcall sub_3C880(int a1, int *a2)
{
  _DWORD *addr; // r0
  bool v5; // zf
  int v6; // r0
  int v7; // r1
  int *v8; // r2
  int v9; // r3
  int v10; // t1

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( a1 >= 1 )
  {
    v5 = a2 == 0;
    if ( a2 )
      v5 = *addr == 0;
    if ( !v5 )
    {
      v6 = _tls_get_addr(&dword_4538C);
      v7 = *(_DWORD *)(v6 + 176);
      v8 = a2;
      v9 = a1;
      do
      {
        v10 = *v8++;
        if ( v7 == v10 )
        {
          v7 = 0;
          *(_DWORD *)(v6 + 176) = 0;
        }
        --v9;
      }
      while ( v9 );
    }
  }
  return off_C941C(a1, a2);
}


/* ===== sub_3C908 @ 0x3c908 size=124 ===== */
int __fastcall sub_3C908(int a1, int *a2)
{
  _DWORD *addr; // r0
  bool v5; // zf
  int v6; // r0
  int v7; // r1
  int *v8; // r2
  int v9; // r3
  int v10; // t1

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( a1 >= 1 )
  {
    v5 = a2 == 0;
    if ( a2 )
      v5 = *addr == 0;
    if ( !v5 )
    {
      v6 = _tls_get_addr(&dword_4538C);
      v7 = *(_DWORD *)(v6 + 176);
      v8 = a2;
      v9 = a1;
      do
      {
        v10 = *v8++;
        if ( v7 == v10 )
        {
          v7 = 0;
          *(_DWORD *)(v6 + 176) = 0;
        }
        --v9;
      }
      while ( v9 );
    }
  }
  return off_C9420(a1, a2);
}


/* ===== sub_3C990 @ 0x3c990 size=160 ===== */
int __fastcall sub_3C990(float a1)
{
  _DWORD *addr; // r5
  _DWORD *v3; // r6
  int v4; // r0

  addr = (_DWORD *)_tls_get_addr(&dword_45394);
  if ( !*addr )
  {
    v3 = (_DWORD *)_tls_get_addr(&dword_4538C);
    sub_40474((int)v3, 0xC0u, 255);
    v3[48] = 0;
    v3[49] = 0;
    v3[50] = 0;
    *addr = 1;
  }
  if ( a1 > 0.0 )
  {
    v4 = _tls_get_addr(&dword_4538C);
    *(float *)(v4 + 204) = a1;
    *(_DWORD *)(v4 + 200) = 1;
  }
  return off_C9424(LODWORD(a1));
}


/* ===== sub_3CA40 @ 0x3ca40 size=576 ===== */
int32_t __fastcall sub_3CA40(const AInputEvent *a1)
{
  int32_t ToolType; // r6
  int32_t Type; // r5
  int32_t Source; // r4
  int32_t DeviceId; // r8
  char v6; // r9
  bool v7; // zf
  unsigned __int8 Action; // r0
  bool v9; // zf
  int v11; // r5
  _BOOL4 v12; // r10
  int v13; // r0
  int *v14; // r1
  int v15; // t1
  int32_t v16; // r7
  const char *v17; // r3
  unsigned int v18; // r1
  size_t PointerCount; // [sp+1Ch] [bp-24h]
  int32_t Flags; // [sp+20h] [bp-20h]

  ToolType = 0;
  if ( a1 )
  {
    Type = AInputEvent_getType(a1);
    Source = AInputEvent_getSource(a1);
    DeviceId = AInputEvent_getDeviceId(a1);
    v6 = dword_BCF68;
    __dmb(0xBu);
    if ( Type == 2 )
    {
      v7 = (Source & 0x1002) == 4098;
      if ( (Source & 0x1002) != 0x1002 )
        v7 = (Source & 0x20004) == 131076;
      if ( v7 || (Source & 0x7002) == 0x2002 )
      {
        if ( off_C963C )
          Action = off_C963C(a1);
        else
          Action = AMotionEvent_getAction(a1);
        v9 = (Action & 0xFD) == 1;
        if ( (Action & 0xFD) != 1 )
          v9 = (Action & 0xFE) == 6;
        if ( !v9 && (unsigned int)Action - 9 >= 2 )
        {
          v11 = Action;
          v12 = Action < 0xCu;
          Flags = AMotionEvent_getFlags(a1);
          PointerCount = AMotionEvent_getPointerCount(a1);
          if ( PointerCount )
            ToolType = AMotionEvent_getToolType(a1, 0);
          if ( DeviceId >= 1 )
          {
            pthread_mutex_lock((pthread_mutex_t *)&unk_BCF6C);
            v13 = dword_BCF70;
            if ( dword_BCF70 )
            {
              v14 = (int *)&unk_BCF78;
              while ( 1 )
              {
                v15 = *v14++;
                if ( v15 == DeviceId )
                  break;
                if ( !--v13 )
                  goto LABEL_25;
              }
              v16 = ToolType;
              pthread_mutex_unlock((pthread_mutex_t *)&unk_BCF6C);
              v17 = "banned-uinput-dev";
LABEL_30:
              ToolType = 1;
              __dmb(0xBu);
              dword_BCF64 = 1;
              if ( (v12 & (0x821u >> v11)) != 0 )
              {
                __dmb(0xBu);
                do
                  v18 = __ldrex((unsigned int *)&dword_BCFB8);
                while ( __strex(v18 + 1, (unsigned int *)&dword_BCFB8) );
                __dmb(0xBu);
              }
              if ( !byte_C9640 )
              {
                ToolType = 1;
                byte_C9640 = 1;
                _android_log_print(
                  5,
                  "ZhenyaHost",
                  "anti-macro: blocked %s motion (kind=%d src=0x%x dev=%d tool=%d flags=0x%x ptrs=%zu)",
                  v17,
                  v11,
                  Source,
                  DeviceId,
                  v16,
                  Flags,
                  PointerCount);
              }
              return ToolType;
            }
LABEL_25:
            pthread_mutex_unlock((pthread_mutex_t *)&unk_BCF6C);
          }
          v16 = ToolType;
          ToolType = 0;
          if ( DeviceId > 0 || (v6 & 1) == 0 )
            return ToolType;
          v17 = "active-auto-dev0";
          goto LABEL_30;
        }
      }
    }
  }
  return ToolType;
}


/* ===== sub_3CCB8 @ 0x3ccb8 size=1592 ===== */
bool __fastcall sub_3CCB8(const AInputEvent *a1)
{
  int v1; // r7
  int32_t Source; // r0
  int v4; // r6
  bool v5; // zf
  int32_t Type; // r0
  int32_t KeyCode; // r0
  float v8; // r0
  float v9; // s18
  float v10; // r0
  float v11; // s16
  float v12; // s28
  float v13; // s24
  float AxisValue; // r0
  float v15; // s18
  float v16; // r0
  float v17; // s2
  float v18; // s4
  float v19; // s0
  char v20; // r7
  float v21; // s2
  float v22; // s0
  float v23; // s20
  float v24; // s26
  float v25; // s30
  int v26; // s0
  int v27; // s2
  unsigned __int8 Action; // r0
  unsigned __int8 v29; // r7
  int32_t ButtonState; // r0
  int v31; // r5
  unsigned int v32; // r6
  char v33; // r7
  int v34; // r1
  int *v35; // r2
  int v36; // r1
  int *v37; // r2
  int v39; // r1
  int *v40; // r2
  int v41; // r1
  int *v42; // r2
  float v43; // r0

  v1 = 0;
  if ( a1 )
  {
    if ( off_C9644 )
      Source = off_C9644();
    else
      Source = AInputEvent_getSource(a1);
    v4 = Source & 0x20004;
    v5 = (Source & 0x20004) == 131076;
    if ( (Source & 0x20004) != 0x20004 )
      v5 = (Source & 0x7002) == 8194;
    if ( v5 )
    {
      __dmb(0xBu);
      dword_72720 = 1;
      if ( off_C9648 )
      {
        Type = off_C9648(a1);
        if ( Type != 2 )
          goto LABEL_11;
      }
      else
      {
        Type = AInputEvent_getType(a1);
        if ( Type != 2 )
        {
LABEL_11:
          if ( Type == 1 )
          {
            if ( off_C964C )
              KeyCode = off_C964C(a1);
            else
              KeyCode = AKeyEvent_getKeyCode(a1);
            return KeyCode == 4;
          }
          return v1;
        }
      }
      if ( off_BCF4C )
        v8 = COERCE_FLOAT(off_BCF4C(a1, 0));
      else
        v8 = AMotionEvent_getX(a1, 0);
      v9 = v8;
      if ( off_BCF50 )
        v10 = COERCE_FLOAT(off_BCF50(a1, 0));
      else
        v10 = AMotionEvent_getY(a1, 0);
      v11 = v10;
      if ( v4 == 131076 )
      {
        v12 = flt_C9654;
        v13 = flt_C9650;
      }
      else
      {
        if ( dword_BCFE4 == dword_BCFE8 || dword_BCFE4 < 1 || dword_BCFE8 < 1 )
          v13 = v9;
        else
          v13 = (float)(v9 * (float)(unsigned int)dword_BCFE8) / (float)(unsigned int)dword_BCFE4;
        if ( dword_BCFEC == dword_BCFF0 || dword_BCFEC < 1 || dword_BCFF0 < 1 )
          v12 = v10;
        else
          v12 = (float)(v10 * (float)(unsigned int)dword_BCFF0) / (float)(unsigned int)dword_BCFEC;
        if ( off_C9660 )
          AxisValue = COERCE_FLOAT(off_C9660(a1, 27, 0));
        else
          AxisValue = AMotionEvent_getAxisValue(a1, 27, 0);
        v15 = AxisValue;
        if ( off_C9660 )
          v16 = COERCE_FLOAT(off_C9660(a1, 28, 0));
        else
          v16 = AMotionEvent_getAxisValue(a1, 28, 0);
        v17 = 1.0;
        v18 = 1.0;
        if ( dword_BCFE4 >= 1 )
          v18 = (float)dword_BCFE8 / (float)dword_BCFE4;
        if ( dword_BCFEC >= 1 )
          v17 = (float)dword_BCFF0 / (float)dword_BCFEC;
        v11 = v16 * v17;
        v9 = v15 * v18;
        v19 = flt_C9650;
        v20 = byte_C9658;
        v21 = v12 - flt_C9654;
        flt_C9650 = v13;
        v22 = v13 - v19;
        flt_C9654 = v12;
        byte_C9658 = 1;
        if ( ((v9 == 0.0 && v11 == 0.0) & (unsigned __int8)v20) != 0 )
        {
          v9 = v22;
          v11 = v21;
        }
      }
      v23 = -0.5;
      v24 = -0.5;
      v25 = -0.5;
      v26 = (int)(float)(v12 + 0.5);
      v27 = (int)(float)(v13 + 0.5);
      if ( v11 >= 0.0 )
        v24 = 0.5;
      if ( v9 >= 0.0 )
        v25 = 0.5;
      if ( off_C963C )
        Action = off_C963C(a1);
      else
        Action = AMotionEvent_getAction(a1);
      v29 = Action;
      ButtonState = AMotionEvent_getButtonState(a1);
      v31 = v29;
      v32 = (v29 & 0xFD) - 1;
      if ( (v29 & 0xFD) != 1 )
        v32 = ButtonState;
      if ( !(v29 | ButtonState) )
        v32 = 1;
      if ( v32 == dword_C965C )
      {
LABEL_64:
        v1 = 1;
        switch ( v31 )
        {
          case 0:
          case 2:
          case 7:
            pthread_mutex_lock((pthread_mutex_t *)&unk_D5970);
            v36 = dword_7211C[0] + 1;
            v37 = &dword_7211C[6 * (dword_7211C[0] & 0x3F)];
            v37[1] = 0;
            v37[2] = 0;
            v37[3] = (int)(float)(v13 + 0.5);
            v37[4] = (int)(float)(v12 + 0.5);
            v37[5] = (int)(float)(v9 + v25);
            v37[6] = (int)(float)(v11 + v24);
            __dmb(0xBu);
            dword_7211C[0] = v36;
            pthread_mutex_unlock((pthread_mutex_t *)&unk_D5970);
            break;
          case 8:
            if ( off_C9660 )
              v43 = COERCE_FLOAT(off_C9660(a1, 9, 0));
            else
              v43 = AMotionEvent_getAxisValue(a1, 9, 0);
            if ( v43 != 0.0 )
            {
              if ( v43 > 0.0 )
                v23 = 0.5;
              sub_3AA2C(
                4,
                (int)(float)(v23 + (float)(v43 * 120.0)),
                (int)(float)(v13 + 0.5),
                (int)(float)(v12 + 0.5),
                0,
                0);
            }
            break;
          default:
            return v1;
        }
        return v1;
      }
      v33 = v32 ^ dword_C965C;
      if ( ((v32 ^ dword_C965C) & 1) != 0 )
      {
        pthread_mutex_lock((pthread_mutex_t *)&unk_D5970);
        v39 = dword_7211C[0] + 1;
        v40 = &dword_7211C[6 * (dword_7211C[0] & 0x3F)];
        v40[1] = 1;
        v40[2] = v32 & 1;
        v40[3] = v27;
        v40[4] = v26;
        v40[5] = 0;
        v40[6] = 0;
        __dmb(0xBu);
        dword_7211C[0] = v39;
        pthread_mutex_unlock((pthread_mutex_t *)&unk_D5970);
        if ( (v33 & 2) == 0 )
        {
LABEL_61:
          if ( (v33 & 4) == 0 )
          {
LABEL_63:
            dword_C965C = v32;
            goto LABEL_64;
          }
LABEL_62:
          pthread_mutex_lock((pthread_mutex_t *)&unk_D5970);
          v34 = dword_7211C[0] + 1;
          v35 = &dword_7211C[6 * (dword_7211C[0] & 0x3F)];
          v35[1] = 3;
          v35[2] = (v32 >> 2) & 1;
          v35[3] = v27;
          v35[4] = v26;
          v35[5] = 0;
          v35[6] = 0;
          __dmb(0xBu);
          dword_7211C[0] = v34;
          pthread_mutex_unlock((pthread_mutex_t *)&unk_D5970);
          goto LABEL_63;
        }
      }
      else if ( (((unsigned __int8)v32 ^ (unsigned __int8)dword_C965C) & 2) == 0 )
      {
        goto LABEL_61;
      }
      pthread_mutex_lock((pthread_mutex_t *)&unk_D5970);
      v41 = dword_7211C[0] + 1;
      v42 = &dword_7211C[6 * (dword_7211C[0] & 0x3F)];
      v42[1] = 2;
      v42[2] = (v32 >> 1) & 1;
      v42[3] = v27;
      v42[4] = v26;
      v42[5] = 0;
      v42[6] = 0;
      __dmb(0xBu);
      dword_7211C[0] = v41;
      pthread_mutex_unlock((pthread_mutex_t *)&unk_D5970);
      if ( (v33 & 4) == 0 )
        goto LABEL_63;
      goto LABEL_62;
    }
  }
  return v1;
}


/* ===== sub_3D368 @ 0x3d368 size=584 ===== */
unsigned int __fastcall sub_3D368(unsigned int result)
{
  const AInputEvent *v1; // r4
  size_t v2; // r5
  int v3; // r1
  int i; // r3
  unsigned int *v5; // r5
  unsigned int v6; // r4
  size_t v7; // r5
  unsigned int *v8; // r1
  unsigned int v9; // r2

  if ( result )
  {
    v1 = (const AInputEvent *)result;
    result = AInputEvent_getType((const AInputEvent *)result);
    if ( result == 2 )
    {
      result = AMotionEvent_getAction(v1);
      switch ( (char)result )
      {
        case 0:
          __dmb(0xBu);
          dword_51E6C[0] = 0;
          __dmb(0xBu);
          dword_51E70 = 0;
          __dmb(0xBu);
          dword_51E74 = 0;
          __dmb(0xBu);
          dword_51E78 = 0;
          __dmb(0xBu);
          dword_51E7C = 0;
          __dmb(0xBu);
          dword_51E80 = 0;
          __dmb(0xBu);
          dword_51E84 = 0;
          __dmb(0xBu);
          dword_51E88 = 0;
          __dmb(0xBu);
          dword_51E8C = 0;
          __dmb(0xBu);
          dword_51E90 = 0;
          __dmb(0xBu);
          dword_51E94 = 0;
          __dmb(0xBu);
          dword_51E98 = 0;
          __dmb(0xBu);
          dword_51E9C = 0;
          __dmb(0xBu);
          dword_51EA0 = 0;
          __dmb(0xBu);
          dword_51EA4 = 0;
          __dmb(0xBu);
          dword_51EA8 = 0;
          __dmb(0xBu);
          dword_51EAC = 0;
          __dmb(0xBu);
          dword_51EB0 = 0;
          __dmb(0xBu);
          dword_51EB4 = 0;
          __dmb(0xBu);
          dword_51EB8 = 0;
          __dmb(0xBu);
          dword_51EBC = 0;
          __dmb(0xBu);
          dword_51EC0 = 0;
          __dmb(0xBu);
          dword_51EC4 = 0;
          __dmb(0xBu);
          dword_51EC8 = 0;
          __dmb(0xBu);
          dword_51ECC = 0;
          __dmb(0xBu);
          dword_51ED0 = 0;
          __dmb(0xBu);
          dword_51ED4 = 0;
          __dmb(0xBu);
          dword_51ED8 = 0;
          __dmb(0xBu);
          dword_51EDC = 0;
          __dmb(0xBu);
          dword_51EE0 = 0;
          __dmb(0xBu);
          dword_51EE4 = 0;
          __dmb(0xBu);
          dword_51EE8 = 0;
          goto LABEL_13;
        case 1:
        case 6:
          v2 = BYTE1(result);
          result = AMotionEvent_getPointerCount(v1);
          if ( v2 >= result )
            return result;
          result = AMotionEvent_getPointerId(v1, v2);
          if ( result > 0x1F )
            return result;
          v3 = 0;
          break;
        case 3:
          for ( i = 0; i != 32; ++i )
          {
            v5 = &dword_51DEC[i];
            __dmb(0xBu);
            do
            {
              v6 = __ldrex(v5);
              result = __strex(v6 + 1, v5);
            }
            while ( result );
            __dmb(0xBu);
            dword_51E6C[i] = 0;
          }
          return result;
        case 5:
LABEL_13:
          v7 = BYTE1(result);
          result = AMotionEvent_getPointerCount(v1);
          if ( v7 >= result )
            return result;
          result = AMotionEvent_getPointerId(v1, v7);
          if ( result > 0x1F )
            return result;
          __dmb(0xBu);
          v8 = &dword_51DEC[result];
          do
            v9 = __ldrex(v8);
          while ( __strex(v9 + 1, v8) );
          v3 = 1;
          break;
        default:
          return result;
      }
      __dmb(0xBu);
      dword_51E6C[result] = v3;
    }
  }
  return result;
}


/* ===== sub_3D5C4 @ 0x3d5c4 size=56 ===== */
int __fastcall sub_3D5C4(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_C9648(a1);
  else
    return *(_DWORD *)(a1 + 4);
}


/* ===== sub_3D604 @ 0x3d604 size=56 ===== */
int __fastcall sub_3D604(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_C9644();
  else
    return *(_DWORD *)(a1 + 8);
}


/* ===== sub_3D644 @ 0x3d644 size=56 ===== */
int __fastcall sub_3D644(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_D4C7C();
  else
    return *(_DWORD *)(a1 + 12);
}


/* ===== sub_3D684 @ 0x3d684 size=56 ===== */
int __fastcall sub_3D684(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_D4C80();
  else
    return *(_DWORD *)(a1 + 16);
}


/* ===== sub_3D6C4 @ 0x3d6c4 size=72 ===== */
int __fastcall sub_3D6C4(unsigned int a1)
{
  int result; // r0

  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    result = off_C964C(a1);
  else
    result = *(_DWORD *)(a1 + 20);
  if ( result == 60 )
    return 59;
  return result;
}


/* ===== sub_3D714 @ 0x3d714 size=56 ===== */
int __fastcall sub_3D714(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_D4C84();
  else
    return *(_DWORD *)(a1 + 24);
}


/* ===== sub_3D754 @ 0x3d754 size=56 ===== */
int __fastcall sub_3D754(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_D4C88();
  else
    return *(_DWORD *)(a1 + 28);
}


/* ===== sub_3D794 @ 0x3d794 size=56 ===== */
int __fastcall sub_3D794(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_C963C(a1);
  else
    return *(_DWORD *)(a1 + 16);
}


/* ===== sub_3D7D4 @ 0x3d7d4 size=56 ===== */
int __fastcall sub_3D7D4(unsigned int a1)
{
  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_D4C8C();
  else
    return *(_DWORD *)(a1 + 32);
}


/* ===== sub_3D814 @ 0x3d814 size=80 ===== */
int __fastcall sub_3D814(unsigned int a1, unsigned int a2)
{
  int v2; // r2

  if ( a1 < (unsigned int)&unk_C9664 || a1 >= (unsigned int)&dword_D4C64 )
    return off_D4C90();
  v2 = 0;
  if ( a2 < *(_DWORD *)(a1 + 32) )
    return *(_DWORD *)(a1 + 4 * a2 + 36);
  return v2;
}


/* ===== sub_3D86C @ 0x3d86c size=184 ===== */
int __fastcall sub_3D86C(int *a1, int a2, unsigned int a3)
{
  int v4; // s0

  if ( a1 < dword_C9664 || a1 >= &dword_D4C64 )
    return off_C9660(a1, a2, a3);
  if ( a2 == 10 )
  {
    if ( a3 )
      return 0;
    return a1[90];
  }
  else
  {
    if ( a2 == 9 )
    {
      if ( !a3 )
        return a1[89];
      return 0;
    }
    v4 = 0;
    if ( a3 < a1[8] )
    {
      if ( a2 == 1 )
      {
        return a1[a3 + 41];
      }
      else if ( !a2 )
      {
        return a1[a3 + 25];
      }
    }
    return v4;
  }
}


/* ===== sub_3D930 @ 0x3d930 size=104 ===== */
int __fastcall sub_3D930(int a1, unsigned int a2)
{
  int v5; // r5

  if ( a2 >= (unsigned int)dword_C9664 && a2 < (unsigned int)&dword_D4C64 )
    return 0;
  pthread_mutex_lock((pthread_mutex_t *)&unk_C9428);
  v5 = off_D4C94(a1, a2);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_C9428);
  return v5;
}


/* ===== sub_3D9A4 @ 0x3d9a4 size=112 ===== */
int __fastcall sub_3D9A4(int a1, int *a2, int a3)
{
  pthread_mutex_lock((pthread_mutex_t *)&unk_C9428);
  if ( a2 < dword_C9664 || a2 >= &dword_D4C64 )
    off_C942C(a1, a2, a3);
  else
    *a2 = 0;
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_C9428);
}


/* ===== sub_3DA24 @ 0x3da24 size=100 ===== */
int __fastcall sub_3DA24(int a1)
{
  pthread_mutex_lock((pthread_mutex_t *)&unk_C9428);
  off_D4C98(a1);
  if ( a1 == dword_D4CA8 )
  {
    dword_D4CAC = 0;
    dword_D4CA8 = 0;
  }
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_C9428);
}


/* ===== sub_3DAA0 @ 0x3daa0 size=712 ===== */
int __fastcall sub_3DAA0(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  ALooper *v8; // r4
  int v10; // r0
  int v11; // r8
  int v12; // r0
  __int64 v13; // r2
  unsigned __int64 v14; // r0
  int v15; // r0
  int v16; // r5
  int v17; // r0
  __int64 v18; // r2
  unsigned __int64 v19; // r0
  int v20[18]; // [sp+0h] [bp-78h] BYREF
  int v21; // [sp+48h] [bp-30h]
  __int64 v22; // [sp+4Ch] [bp-2Ch]
  __int64 v23; // [sp+54h] [bp-24h]

  v8 = (ALooper *)dword_D4CAC;
  __dmb(0xBu);
  if ( !v8 || ALooper_forThread() != v8 )
    return off_D4C9C(a1, a2, a3, a4);
  clock_gettime(1, (struct timespec *)v20);
  if ( 1000000000LL * v20[0] + v20[1] - qword_D4CB0 >= 2000000001 )
  {
    qword_D4CB0 = 1000000000LL * v20[0] + v20[1];
    memset(v20, 0, sizeof(v20));
    v21 = 0;
    v22 = 0;
    v23 = 0;
    if ( _system_property_get("debug.zr.input_stall") < 1 )
      goto LABEL_10;
    v10 = atoi((const char *)v20);
    if ( (unsigned int)(v10 - 20001) >= 0xFFFFB1E0 && v10 != dword_D4CB8 )
    {
      v11 = v10;
      dword_D4CB8 = v10;
      _android_log_print(4, "ZhenyaHost", "input guard test: game thread sleeps %d ms", v10);
      usleep(1000 * v11);
      goto LABEL_11;
    }
    if ( v10 <= 0 )
LABEL_10:
      dword_D4CB8 = 0;
  }
LABEL_11:
  clock_gettime(1, (struct timespec *)v20);
  LODWORD(v13) = v20[1];
  v12 = v20[0];
  __dmb(0xBu);
  HIDWORD(v13) = (unsigned __int64)(1000000000LL * v12) >> 32;
  v14 = __PAIR64__((int)v13 >> 31, 1000000000 * v12) + v13;
  do
    __ldrexd(&qword_D4CC0);
  while ( __strexd(v14, &qword_D4CC0) );
  if ( dword_D4CC8 )
  {
    _android_log_print(
      4,
      "ZhenyaHost",
      "input guard: the game reads input again (%u events answered for it)",
      dword_D4CC8);
    dword_D4CC8 = 0;
  }
  v15 = dword_C9638;
  __dmb(0xBu);
  if ( v15 )
  {
    if ( a2 )
      *a2 = -1;
    if ( a3 )
      *a3 = 1;
    if ( a4 )
      *a4 = dword_D4CCC;
    return dword_D4CD0;
  }
  else
  {
    __dmb(0xBu);
    dword_D4CD4 = 1;
    v16 = off_D4C9C(a1, a2, a3, a4);
    clock_gettime(1, (struct timespec *)v20);
    LODWORD(v18) = v20[1];
    v17 = v20[0];
    __dmb(0xBu);
    HIDWORD(v18) = (unsigned __int64)(1000000000LL * v17) >> 32;
    v19 = __PAIR64__((int)v18 >> 31, 1000000000 * v17) + v18;
    do
      __ldrexd(&qword_D4CC0);
    while ( __strexd(v19, &qword_D4CC0) );
    __dmb(0xBu);
    dword_D4CD4 = 0;
    return v16;
  }
}


/* ===== sub_3DDB8 @ 0x3ddb8 size=292 ===== */
int __fastcall sub_3DDB8(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r0
  int v10; // r2
  unsigned __int64 v11; // r0
  pthread_t newthread; // [sp+4h] [bp-24h] BYREF
  int v14; // [sp+8h] [bp-20h] BYREF
  int v15; // [sp+Ch] [bp-1Ch]

  pthread_mutex_lock((pthread_mutex_t *)&unk_C9428);
  off_D4CA0(a1, a2, a3, a4, a5);
  dword_D4CAC = a2;
  dword_D4CA8 = a1;
  dword_D4CD0 = a3;
  dword_D4CCC = a5;
  clock_gettime(1, (struct timespec *)&v14);
  v9 = v15;
  v10 = v14;
  __dmb(0xBu);
  v11 = 1000000000LL * v10 + v9;
  do
    __ldrexd(&qword_D4CC0);
  while ( __strexd(v11, &qword_D4CC0) );
  if ( dword_D4CA4 )
  {
    if ( !byte_D4CD8 )
    {
      byte_D4CD8 = 1;
      if ( !pthread_create(&newthread, 0, (void *(*)(void *))sub_3DF08, 0) )
        pthread_detach(newthread);
    }
  }
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_C9428);
}


/* ===== sub_3DF08 @ 0x3df08 size=1248 ===== */
void __noreturn sub_3DF08()
{
  struct timespec *v0; // r9
  unsigned __int64 v1; // r4
  int v2; // r0
  __int64 v3; // kr00_8
  AInputEvent *v4; // r1
  int v5; // r5
  AInputEvent *v6; // r4
  int32_t Type; // r5
  size_t PointerCount; // r0
  int v9; // r1
  int v10; // r7
  size_t v11; // r5
  struct timespec *v12; // r6
  _DWORD *v13; // r9
  _DWORD *v14; // r5
  int v15; // r0
  bool v16; // zf
  _DWORD *v17; // r5
  unsigned int v18; // r0
  int v19; // r1
  int v20; // t1
  int v21; // r4
  int v22; // r0
  double v23; // r0
  int v24; // [sp+14h] [bp-18Ch]
  int32_t Action; // [sp+18h] [bp-188h]
  int v26; // [sp+1Ch] [bp-184h]
  int v27; // [sp+20h] [bp-180h]
  AInputEvent *event; // [sp+24h] [bp-17Ch] BYREF
  int v29; // [sp+28h] [bp-178h] BYREF
  int32_t v30; // [sp+2Ch] [bp-174h]
  int32_t Source; // [sp+30h] [bp-170h]
  int32_t DeviceId; // [sp+34h] [bp-16Ch]
  _DWORD v33[2]; // [sp+38h] [bp-168h] BYREF
  int32_t MetaState; // [sp+40h] [bp-160h]
  int32_t RepeatCount; // [sp+44h] [bp-15Ch]
  int v36; // [sp+48h] [bp-158h]
  _DWORD v37[83]; // [sp+4Ch] [bp-154h] BYREF

  v0 = (struct timespec *)&v29;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        usleep(0x30D40u);
        v1 = __ldrexd(&qword_D4CC0);
        __clrex();
        __dmb(0xBu);
      }
      while ( !v1 );
      v2 = dword_D4CD4;
      __dmb(0xBu);
      if ( !v2 )
      {
        clock_gettime(1, v0);
        v3 = 1000000000LL * v29 + v30 - v1;
        if ( v3 >= 2500000000LL )
          break;
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)&unk_C9428);
    if ( dword_D4CA8 )
    {
      event = 0;
      if ( off_BCF48(dword_D4CA8, &event) >= 0 )
      {
        v4 = event;
        if ( event )
          break;
      }
    }
LABEL_3:
    pthread_mutex_unlock((pthread_mutex_t *)&unk_C9428);
  }
  v5 = 0;
  while ( 1 )
  {
    if ( AInputQueue_preDispatchEvent((AInputQueue *)dword_D4CA8, v4) )
    {
      event = 0;
      if ( off_BCF48(dword_D4CA8, &event) < 0 )
        goto LABEL_42;
      goto LABEL_13;
    }
    if ( !sub_3CA40(event) && !sub_3CCB8(event) )
      break;
LABEL_37:
    AInputQueue_finishEvent((AInputQueue *)dword_D4CA8, event, 1);
    event = 0;
    ++v5;
    if ( off_BCF48(dword_D4CA8, &event) < 0 )
    {
LABEL_42:
      if ( v5 )
      {
        v22 = dword_D4CC8;
        if ( !dword_D4CC8 )
        {
          v23 = sub_40330(v3, HIDWORD(v3));
          _android_log_print(
            5,
            "ZhenyaHost",
            "input guard: the game has not read input for %.1f s; answering Android for it",
            v23 / 1000000000.0);
          v22 = dword_D4CC8;
        }
        dword_D4CC8 = v22 + v5;
      }
      goto LABEL_3;
    }
LABEL_13:
    v4 = event;
    if ( !event )
      goto LABEL_42;
  }
  v26 = v5;
  sub_3D368((unsigned int)event);
  v6 = event;
  sub_40484((int)v33, 0x15Cu);
  v29 = 1;
  Type = AInputEvent_getType(v6);
  v30 = Type;
  Source = AInputEvent_getSource(v6);
  DeviceId = AInputEvent_getDeviceId(v6);
  if ( Type == 2 )
  {
    Action = AMotionEvent_getAction(v6);
    v33[0] = Action;
    MetaState = AMotionEvent_getMetaState(v6);
    PointerCount = AMotionEvent_getPointerCount(v6);
    v9 = PointerCount;
    if ( PointerCount >= 0x10 )
      v9 = 16;
    v24 = v9;
    v36 = v9;
    if ( PointerCount )
    {
      v10 = 0;
      v11 = 0;
      v27 = 4 * v9;
      do
      {
        v12 = v0;
        v13 = (_DWORD *)((char *)v0 + v10);
        v13[9] = AMotionEvent_getPointerId(v6, v11);
        v13[25] = off_BCF4C(v6, v11);
        v13[41] = off_BCF50(v6, v11);
        v13[57] = off_BCF54(v6, v11);
        v13[73] = off_BCF58(v6, v11++);
        v10 += 4;
        v0 = v12;
      }
      while ( v27 != v10 );
    }
    v37[80] = AMotionEvent_getAxisValue(v6, 9, 0);
    v37[81] = AMotionEvent_getAxisValue(v6, 10, 0);
    if ( (unsigned __int8)Action != 2 || !dword_C9430 )
      goto LABEL_30;
    v14 = (_DWORD *)dword_C9434[((_BYTE)dword_C9430 + (_BYTE)dword_C9634 - 1) & 0x7F];
    v15 = v14[1];
    v16 = v15 == 2;
    if ( v15 == 2 )
      v16 = v14[4] == Action;
    if ( !v16 || v14[8] != v24 || memcmp(v14 + 9, v37, 4 * v24) )
      goto LABEL_30;
    j_memcpy(v14, v0, 0x16Cu);
  }
  else if ( Type == 1 )
  {
    v33[0] = AKeyEvent_getAction(v6);
    v33[1] = AKeyEvent_getKeyCode(v6);
    MetaState = AKeyEvent_getMetaState(v6);
    RepeatCount = AKeyEvent_getRepeatCount(v6);
LABEL_30:
    v17 = &dword_C9434[49];
    v18 = 0;
    do
    {
      v20 = v17[91];
      v17 += 91;
      v19 = v20;
      if ( v18 > 0x7E )
        break;
      ++v18;
    }
    while ( v19 );
    if ( !v19 )
    {
      v21 = dword_C9430;
      if ( (unsigned int)dword_C9430 <= 0x7F )
      {
        j_memcpy(v17, v0, 0x16Cu);
        dword_C9434[((_BYTE)dword_C9634 + (_BYTE)v21) & 0x7F] = v17;
        dword_C9430 = v21 + 1;
        __dmb(0xBu);
        dword_C9638 = v21 + 1;
      }
    }
  }
  v5 = v26;
  goto LABEL_37;
}


/* ===== sub_3E460 @ 0x3e460 size=296 ===== */
int __fastcall sub_3E460(int a1, ANativeWindow *a2)
{
  pthread_mutex_lock((pthread_mutex_t *)&unk_BCFC0);
  if ( a2 == (ANativeWindow *)dword_D4C64 )
  {
    dword_D4C74 = 0;
    dword_D4C64 = 0;
    dword_D4C6C = 0;
    dword_D4C68 = 0;
    dword_BCFE4 = 0;
    dword_BCFEC = 0;
    dword_BCFE8 = 0;
    dword_BCFF0 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&unk_BCFC0);
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(12, a1, a2, 0, 0, 0, 0);
}


/* ===== sub_3E5B8 @ 0x3e5b8 size=136 ===== */
int __fastcall sub_3E5B8(int a1)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(1, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3E644 @ 0x3e644 size=136 ===== */
int __fastcall sub_3E644(int a1)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(2, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3E6D0 @ 0x3e6d0 size=396 ===== */
int __fastcall sub_3E6D0(int a1, int *a2)
{
  int (__fastcall *v4)(int, int *); // r7
  pthread_mutex_t *v5; // r0
  pthread_mutex_t *v6; // r5
  int v7; // r6
  unsigned int count; // r6
  int owner; // r9
  void *v11; // r0
  int v12; // r7

  if ( a2 )
    *a2 = 0;
  v4 = (int (__fastcall *)(int, int *))off_D4CE4;
  if ( !off_D4CE4 )
    return 0;
  v5 = (pthread_mutex_t *)calloc(1u, 0x14u);
  if ( !v5 )
    return v4(a1, a2);
  v6 = v5;
  pthread_mutex_init(v5, 0);
  v6->__nusers = 2;
  _system_property_get("debug.zc.windowwait");
  v7 = sub_3EEA4(3, a1, 0, 0, 0, (int)v6, 1500);
  pthread_mutex_lock(v6);
  if ( v7 )
  {
    count = v6->__count;
    owner = v6->__owner;
    v6->__count = 0;
  }
  else
  {
    v11 = (void *)v6->__count;
    v6->__kind = 1;
    if ( v11 )
    {
      free(v11);
      count = 0;
      v6->__count = 0;
    }
    else
    {
      count = 0;
    }
    owner = 0;
  }
  pthread_mutex_unlock(v6);
  pthread_mutex_lock(v6);
  v12 = v6->__nusers - 1;
  v6->__nusers = v12;
  pthread_mutex_unlock(v6);
  if ( !v12 )
  {
    pthread_mutex_destroy(v6);
    free(v6);
  }
  if ( a2 )
    *a2 = owner;
  return count;
}


/* ===== sub_3E864 @ 0x3e864 size=136 ===== */
int __fastcall sub_3E864(int a1)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(4, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3E8F0 @ 0x3e8f0 size=136 ===== */
int __fastcall sub_3E8F0(int a1)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(5, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3E97C @ 0x3e97c size=136 ===== */
int __fastcall sub_3E97C(int a1)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(6, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3EA08 @ 0x3ea08 size=200 ===== */
int __fastcall sub_3EA08(int a1, int a2)
{
  int v3; // r5

  if ( a2 )
  {
    pthread_mutex_lock((pthread_mutex_t *)&unk_BCFC0);
    dword_D4C74 = 0;
    sub_39F18();
    pthread_mutex_unlock((pthread_mutex_t *)&unk_BCFC0);
    v3 = 7;
  }
  else
  {
    v3 = 8;
  }
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(v3, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3EADC @ 0x3eadc size=140 ===== */
int __fastcall sub_3EADC(int a1, ANativeWindow *a2)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(9, a1, a2, 0, 0, 0, 2500);
}


/* ===== sub_3EB6C @ 0x3eb6c size=140 ===== */
int __fastcall sub_3EB6C(int a1, ANativeWindow *a2)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(10, a1, a2, 0, 0, 0, 1500);
}


/* ===== sub_3EBFC @ 0x3ebfc size=140 ===== */
int __fastcall sub_3EBFC(int a1, ANativeWindow *a2)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(11, a1, a2, 0, 0, 0, 1500);
}


/* ===== sub_3EC8C @ 0x3ec8c size=56 ===== */
int __fastcall sub_3EC8C(int a1, int a2)
{
  return sub_3EEA4(13, a1, 0, a2, 0, 0, -1);
}


/* ===== sub_3ECC4 @ 0x3ecc4 size=56 ===== */
int __fastcall sub_3ECC4(int a1, int a2)
{
  return sub_3EEA4(14, a1, 0, a2, 0, 0, -1);
}


/* ===== sub_3ECFC @ 0x3ecfc size=140 ===== */
int __fastcall sub_3ECFC(int a1, int a2)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(15, a1, 0, 0, a2, 0, 1500);
}


/* ===== sub_3ED8C @ 0x3ed8c size=136 ===== */
int __fastcall sub_3ED8C(int a1)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(16, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3EE18 @ 0x3ee18 size=136 ===== */
int __fastcall sub_3EE18(int a1)
{
  _system_property_get("debug.zc.windowwait");
  return sub_3EEA4(17, a1, 0, 0, 0, 0, 1500);
}


/* ===== sub_3EEA4 @ 0x3eea4 size=960 ===== */
int __fastcall sub_3EEA4(
        unsigned int a1,
        unsigned int a2,
        unsigned __int64 window,
        unsigned __int64 *a4,
        int a5,
        int a6)
{
  unsigned __int64 v9; // d17
  int v10; // r7
  int v11; // r0
  bool v12; // zf
  char v13; // r1
  unsigned __int64 v14; // d17
  unsigned __int64 v15; // d18
  unsigned __int64 v16; // d19
  unsigned __int64 v17; // r4
  unsigned __int64 v18; // d20
  __int64 v19; // d21
  unsigned __int64 *v20; // r1
  unsigned int v21; // r9
  int v23; // r9
  pthread_condattr_t v24; // r0
  int v25; // r1
  const char *v26; // r0
  pthread_condattr_t attr; // [sp+Ch] [bp-5Ch] BYREF
  int v28; // [sp+10h] [bp-58h]
  pthread_t newthread; // [sp+14h] [bp-54h] BYREF
  unsigned __int64 v30; // [sp+18h] [bp-50h] BYREF
  unsigned __int64 v31; // [sp+20h] [bp-48h]
  unsigned __int64 v32; // [sp+28h] [bp-40h]
  unsigned __int64 v33; // [sp+30h] [bp-38h]
  unsigned __int64 v34; // [sp+38h] [bp-30h]
  __int64 v35; // [sp+40h] [bp-28h]

  if ( (_DWORD)window )
    ANativeWindow_acquire((ANativeWindow *)window);
  v30 = __PAIR64__(a2, a1);
  v32 = 0;
  v33 = 0;
  LODWORD(v34) = 0;
  v35 = 0;
  HIDWORD(v34) = a5;
  v31 = window;
  if ( a4 )
  {
    v9 = a4[1];
    v32 = *a4;
    v33 = v9;
    LODWORD(v34) = 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&unk_D4D1C);
  v10 = 1;
  v11 = (unsigned __int8)byte_D4D20;
  if ( !byte_D4D20 )
  {
    v12 = a2 == 0;
    if ( a2 )
    {
      v11 = *(_DWORD *)(a2 + 4);
      v12 = v11 == 0;
    }
    if ( !v12 )
      dword_D4D24 = v11;
    pthread_condattr_init(&attr);
    pthread_condattr_setclock(&attr, 1);
    pthread_cond_init((pthread_cond_t *)&unk_D4D28, &attr);
    pthread_cond_init((pthread_cond_t *)&unk_D4D2C, &attr);
    pthread_condattr_destroy(&attr);
    if ( !pthread_create(&newthread, 0, (void *(*)(void *))sub_3F2D4, 0) )
    {
      pthread_detach(newthread);
      byte_D4D20 = 1;
      goto LABEL_13;
    }
    v10 = (unsigned __int8)byte_D4D20;
  }
  if ( !v10 )
  {
LABEL_25:
    pthread_mutex_unlock((pthread_mutex_t *)&unk_D4D1C);
    sub_3F410(&v30);
    return 1;
  }
LABEL_13:
  v13 = dword_D4D30;
  if ( (unsigned int)dword_D4D30 >= 0x40 )
    goto LABEL_25;
  v14 = v31;
  ++dword_D4D30;
  v15 = v32;
  v16 = v33;
  v35 = ++qword_D4D38;
  v17 = qword_D4D38;
  v18 = v34;
  v19 = qword_D4D38;
  v20 = (unsigned __int64 *)((char *)&unk_D4D40 + 48 * (((_BYTE)dword_D5940 + v13) & 0x3F));
  *v20 = v30;
  v20[1] = v14;
  v20 += 2;
  *v20 = v15;
  v20[1] = v16;
  v20 += 2;
  *v20 = v18;
  v20[1] = v19;
  pthread_cond_signal((pthread_cond_t *)&unk_D4D28);
  if ( !a6 )
  {
    pthread_mutex_unlock((pthread_mutex_t *)&unk_D4D1C);
    return 1;
  }
  if ( a6 <= -1 )
  {
    v23 = 1;
    while ( qword_D5948 < v17 )
      pthread_cond_wait((pthread_cond_t *)&unk_D4D2C, (pthread_mutex_t *)&unk_D4D1C);
  }
  else
  {
    if ( qword_D5948 + 1 >= v17 )
    {
      v21 = a6;
    }
    else
    {
      v21 = 20;
      if ( a1 == 12 )
        v21 = 1000;
      if ( a1 == 9 )
        v21 = 1000;
      if ( a6 < v21 )
        v21 = a6;
    }
    clock_gettime(1, (struct timespec *)&attr);
    v24.__align = attr.__align + ((unsigned int)(8389 * ((unsigned __int16)v21 >> 3)) >> 20);
    attr = v24;
    v25 = v28
        + 1000000
        * (unsigned __int16)(v21
                           - 1000 * ((unsigned __int16)((unsigned int)(8389 * ((unsigned __int16)v21 >> 3)) >> 16) >> 4));
    v28 = v25;
    if ( v25 >= 1000000000 )
    {
      v28 = v25 - 1000000000;
      attr.__align = v24.__align + 1;
    }
    do
    {
      if ( qword_D5948 >= v17 )
      {
        v23 = 1;
        goto LABEL_41;
      }
    }
    while ( !pthread_cond_timedwait(
               (pthread_cond_t *)&unk_D4D2C,
               (pthread_mutex_t *)&unk_D4D1C,
               (const struct timespec *)&attr) );
    if ( a1 - 1 > 0x10 )
      v26 = "callback";
    else
      v26 = off_450DC[a1];
    _android_log_print(5, "ZhenyaHost", "window guard: game thread busy >%d ms in %s; continuing on worker", v21, v26);
    v23 = 0;
  }
LABEL_41:
  pthread_mutex_unlock((pthread_mutex_t *)&unk_D4D1C);
  return v23;
}


/* ===== sub_3F2D4 @ 0x3f2d4 size=276 ===== */
void __noreturn sub_3F2D4()
{
  void (__fastcall *v0)(int, _QWORD *, _DWORD); // r3
  __int64 *v1; // r2
  __int64 v2; // d16
  __int64 v3; // d17
  __int64 v4; // d18
  __int64 v5; // d19
  __int64 v6; // d20
  __int64 v7; // d21
  _QWORD v8[5]; // [sp+0h] [bp-30h] BYREF
  __int64 v9; // [sp+28h] [bp-8h]

  if ( dword_D4D24 )
  {
    v0 = *(void (__fastcall **)(int, _QWORD *, _DWORD))(*(_DWORD *)dword_D4D24 + 16);
    LODWORD(v8[0]) = 0;
    v0(dword_D4D24, v8, 0);
  }
  while ( 1 )
  {
    pthread_mutex_lock((pthread_mutex_t *)&unk_D4D1C);
    while ( !dword_D4D30 )
      pthread_cond_wait((pthread_cond_t *)&unk_D4D28, (pthread_mutex_t *)&unk_D4D1C);
    v1 = (__int64 *)((char *)&unk_D4D40 + 48 * dword_D5940);
    v2 = *v1;
    v3 = v1[1];
    v1 += 2;
    v4 = *v1;
    v5 = v1[1];
    v1 += 2;
    --dword_D4D30;
    v8[0] = v2;
    v8[1] = v3;
    v6 = *v1;
    v7 = v1[1];
    v8[2] = v4;
    v8[3] = v5;
    v8[4] = v6;
    v9 = v7;
    dword_D5940 = ((_BYTE)dword_D5940 + 1) & 0x3F;
    pthread_mutex_unlock((pthread_mutex_t *)&unk_D4D1C);
    sub_3F410(v8);
    pthread_mutex_lock((pthread_mutex_t *)&unk_D4D1C);
    qword_D5948 = v9;
    pthread_cond_broadcast((pthread_cond_t *)&unk_D4D2C);
    pthread_mutex_unlock((pthread_mutex_t *)&unk_D4D1C);
  }
}


/* ===== sub_3F410 @ 0x3f410 size=668 ===== */
void __fastcall sub_3F410(int *a1)
{
  int v1; // r1
  void *v3; // r2
  __int64 v4; // r0
  void (__fastcall *v5)(int); // r1
  pthread_mutex_t *v6; // r0
  __int64 v7; // r6
  int v8; // r0
  ANativeWindow *v9; // r0
  pthread_mutex_t *v10; // r5
  int v11; // r6
  int v12; // [sp+4h] [bp-14h] BYREF

  v1 = *a1;
  switch ( *a1 )
  {
    case 1:
      v5 = (void (__fastcall *)(int))dword_D4CDC;
      if ( dword_D4CDC )
        goto LABEL_32;
      break;
    case 2:
      v5 = (void (__fastcall *)(int))dword_D4CE0;
      if ( dword_D4CE0 )
        goto LABEL_32;
      break;
    case 3:
      v6 = (pthread_mutex_t *)a1[9];
      if ( v6 )
      {
        LODWORD(v7) = 0;
        v12 = 0;
        if ( off_D4CE4 )
        {
          LODWORD(v7) = off_D4CE4(a1[1], &v12);
          v6 = (pthread_mutex_t *)a1[9];
        }
        pthread_mutex_lock(v6);
        v8 = a1[9];
        if ( *(_DWORD *)(v8 + 12) )
        {
          free((void *)v7);
          v8 = a1[9];
        }
        else
        {
          HIDWORD(v7) = v12;
          if ( !(_DWORD)v7 )
            v7 = 0;
          *(_QWORD *)(v8 + 4) = v7;
        }
        pthread_mutex_unlock((pthread_mutex_t *)v8);
        v10 = (pthread_mutex_t *)a1[9];
        if ( v10 )
        {
          pthread_mutex_lock((pthread_mutex_t *)a1[9]);
          v11 = v10->__nusers - 1;
          v10->__nusers = v11;
          pthread_mutex_unlock(v10);
          if ( !v11 )
          {
            pthread_mutex_destroy(v10);
            free(v10);
          }
        }
      }
      break;
    case 4:
      v5 = (void (__fastcall *)(int))dword_D4CE8;
      if ( dword_D4CE8 )
        goto LABEL_32;
      break;
    case 5:
      v5 = (void (__fastcall *)(int))dword_D4CEC;
      if ( dword_D4CEC )
        goto LABEL_32;
      break;
    case 6:
      v5 = (void (__fastcall *)(int))dword_D4CF0;
      if ( dword_D4CF0 )
        goto LABEL_32;
      break;
    case 7:
    case 8:
      v3 = off_D4CF4;
      if ( off_D4CF4 )
      {
        LODWORD(v4) = a1[1];
        HIDWORD(v4) = v1 == 7;
        goto LABEL_39;
      }
      break;
    case 9:
      v3 = (void *)dword_D4CF8;
      if ( dword_D4CF8 )
        goto LABEL_38;
      break;
    case 10:
      v3 = (void *)dword_D4CFC;
      if ( dword_D4CFC )
        goto LABEL_38;
      break;
    case 11:
      v3 = (void *)dword_D4D00;
      if ( dword_D4D00 )
        goto LABEL_38;
      break;
    case 12:
      v3 = (void *)dword_D4D04;
      if ( dword_D4D04 )
      {
LABEL_38:
        v4 = *(_QWORD *)(a1 + 1);
        goto LABEL_39;
      }
      break;
    case 13:
      v3 = (void *)dword_D4D08;
      if ( dword_D4D08 )
        goto LABEL_34;
      break;
    case 14:
      v3 = (void *)dword_D4D0C;
      if ( dword_D4D0C )
      {
LABEL_34:
        LODWORD(v4) = a1[1];
        HIDWORD(v4) = a1[3];
        goto LABEL_39;
      }
      break;
    case 15:
      v3 = (void *)dword_D4D10;
      if ( dword_D4D10 )
      {
        HIDWORD(v4) = a1[8];
        LODWORD(v4) = a1[1];
        if ( HIDWORD(v4) )
          HIDWORD(v4) = a1 + 4;
LABEL_39:
        ((void (__fastcall *)(_DWORD, _DWORD))v3)(v4, HIDWORD(v4));
      }
      break;
    case 16:
      v5 = (void (__fastcall *)(int))dword_D4D14;
      if ( dword_D4D14 )
        goto LABEL_32;
      break;
    case 17:
      v5 = (void (__fastcall *)(int))off_D4D18;
      if ( off_D4D18 )
LABEL_32:
        v5(a1[1]);
      break;
    default:
      break;
  }
  v9 = (ANativeWindow *)a1[2];
  if ( v9 )
    ANativeWindow_release(v9);
}


/* ===== sub_3F6EC @ 0x3f6ec size=212 ===== */
int __fastcall sub_3F6EC(int a1, int a2)
{
  unsigned int v3; // r0
  int v4; // r6
  int v5; // r2
  unsigned int v7; // r8
  int v8; // r7
  int v9; // r1
  int result; // r0
  int i; // r2
  char v12; // r7

  v3 = *(_DWORD *)(a1 + 32);
  v4 = a1 + 44;
  v5 = *(_DWORD *)(a1 + 40);
  v7 = 8 * v3;
  v8 = (8 * *(_DWORD *)(a1 + 36)) | (v3 >> 29);
  *(_BYTE *)(a1 + 44 + v5) = 0x80;
  v9 = v5 + 1;
  *(_DWORD *)(a1 + 40) = v5 + 1;
  if ( (unsigned int)(v5 + 1) >= 0x39 )
  {
    sub_40484(v4 + v9, 63 - v5);
    sub_3FC70(a1, a1 + 44);
    v9 = 0;
    *(_DWORD *)(a1 + 40) = 0;
  }
  sub_40484(v4 + v9, 56 - v9);
  *(_DWORD *)(a1 + 104) = bswap32(v7);
  *(_BYTE *)(a1 + 102) = BYTE1(v8);
  *(_BYTE *)(a1 + 101) = BYTE2(v8);
  *(_BYTE *)(a1 + 100) = HIBYTE(v8);
  *(_BYTE *)(a1 + 103) = v8;
  sub_3FC70(a1, a1 + 44);
  result = 0;
  for ( i = 0; i != 32; ++i )
  {
    v12 = ~(_BYTE)result & 0x18;
    result += 8;
    *(_BYTE *)(a2 + i) = *(_DWORD *)(a1 + (i & 0xFFFFFFFC)) >> v12;
  }
  return result;
}


/* ===== sub_3F7C0 @ 0x3f7c0 size=160 ===== */
int __fastcall sub_3F7C0(unsigned __int8 *a1, unsigned int a2, char *s)
{
  size_t v6; // r0
  int v7; // r1
  int v8; // lr
  unsigned __int8 *v9; // r1
  char *v10; // r4
  size_t v11; // r2
  int v12; // r7
  int v13; // t1
  int v14; // r5
  int v15; // t1
  unsigned int v16; // r2

  v6 = strlen(s);
  v7 = 0;
  if ( v6 - 1 < a2 && v6 <= a2 )
  {
    v8 = 0;
    while ( 2 )
    {
      v9 = a1;
      v10 = s;
      v11 = v6;
      while ( 1 )
      {
        v13 = *v9++;
        v12 = v13;
        v15 = (unsigned __int8)*v10++;
        v14 = v15;
        if ( (unsigned int)(v12 - 65) < 0x1A )
          v12 |= 0x20u;
        if ( v12 != v14 )
          break;
        if ( !--v11 )
          return 1;
      }
      if ( !v11 )
        return 1;
      v16 = v8 + v6 + 1;
      ++a1;
      ++v8;
      v7 = 0;
      if ( v16 <= a2 )
        continue;
      break;
    }
  }
  return v7;
}


/* ===== sub_3F860 @ 0x3f860 size=964 ===== */
int __fastcall sub_3F860(_QWORD *a1, unsigned int a2)
{
  uint8x8_t v2; // d21
  uint8x8_t v3; // d24
  char *v5; // r5
  int v7; // r1
  int result; // r0
  unsigned int v9; // r10
  unsigned int v10; // r9
  int v11; // r3
  char *v12; // r12
  bool v13; // zf
  char *v14; // r5
  unsigned int v15; // r6
  unsigned int v16; // r7
  unsigned int v17; // r1
  int v18; // r3
  _DWORD *v19; // r5
  int v20; // r8
  _DWORD *v21; // r6
  unsigned int v22; // r1
  unsigned int v23; // lr
  unsigned int v24; // r9
  unsigned int v25; // r5
  char *v26; // lr
  unsigned int v27; // r1
  unsigned int v28; // r1
  unsigned int v29; // r9
  bool v30; // cf
  unsigned int v31; // r1
  unsigned int v32; // r2
  bool v33; // zf
  int v34; // r7
  uint8x8_t v35; // d16
  uint8x8_t v36; // d17
  uint8x8_t v37; // d18
  size_t v38; // r4
  unsigned __int64 v39; // d26
  uint16x8_t v40; // q8
  unsigned __int64 v41; // d28
  int64x2_t v42; // q9
  int64x2_t v43; // q8
  unsigned int v44; // [sp+4h] [bp-BCh]
  unsigned int v45; // [sp+Ch] [bp-B4h]
  _QWORD v46[5]; // [sp+10h] [bp-B0h] BYREF
  int v47; // [sp+38h] [bp-88h]
  _BYTE v48[72]; // [sp+3Ch] [bp-84h] BYREF
  _DWORD v49[8]; // [sp+84h] [bp-3Ch] BYREF

  v5 = (char *)a1 + a2;
  v7 = memcmp((char *)a1 + a2 - 16, &unk_F748, 0x10u);
  result = 1;
  if ( v7 || *((_QWORD *)v5 - 3) != *a1 || *a1 + 8LL != a2 || a2 < 0x2C )
    return result;
  v9 = a2 - 24;
  v10 = 0;
  v11 = 8;
  v12 = 0;
  while ( 1 )
  {
    v16 = *(_DWORD *)((char *)a1 + v11);
    v17 = *(_DWORD *)((char *)a1 + v11 + 4);
    if ( __PAIR64__(v17, v16) < 4 )
      break;
    v18 = v11 + 8;
    if ( v9 - v18 < __PAIR64__(v17, v16) )
      break;
    v19 = (_DWORD *)((char *)a1 + v18);
    v20 = *(_DWORD *)((char *)a1 + v18);
    if ( v20 != 1896449818 )
    {
      v13 = v20 == -262969152;
      if ( v20 == -262969152 )
        v13 = v12 == 0;
      if ( !v13 )
        goto LABEL_10;
    }
    if ( v16 - 4 < 0x14 )
      goto LABEL_10;
    v21 = v19 + 1;
    v22 = v19[1];
    if ( v22 < 0x10 )
      goto LABEL_10;
    if ( v22 > v16 - 8 )
      goto LABEL_10;
    v23 = v19[2];
    if ( v23 < 0xC || v23 > v22 - 4 )
      goto LABEL_10;
    v45 = v10;
    v24 = v19[3];
    if ( v24 < 8 || v24 > v23 - 4 )
    {
LABEL_34:
      v10 = v45;
      goto LABEL_10;
    }
    v25 = v19[4];
    if ( v24 - 4 < v25 || v24 - 4 - v25 < 4 )
    {
      v10 = v45;
    }
    else
    {
      v26 = (char *)v21 + v25;
      v27 = *(_DWORD *)((char *)v21 + v25 + 16);
      if ( v27 < 4 || v27 > v24 - v25 - 8 )
        goto LABEL_34;
      v15 = *((_DWORD *)v26 + 5);
      v14 = v26 + 24;
      v28 = v27 - 4;
      v29 = 0;
      v30 = v15 - 1 >= v28;
      if ( v15 - 1 < v28 )
        v29 = (unsigned int)(v26 + 24);
      v44 = __clz(v29);
      v31 = 0;
      if ( !v30 )
        v31 = *((_DWORD *)v26 + 5);
      v32 = v45;
      if ( !((v44 >> 5) | (v31 == 0)) )
      {
        v12 = (char *)v29;
        v32 = v31;
      }
      v45 = v32;
      if ( v20 != 1896449818 )
        goto LABEL_34;
      v10 = v32;
      if ( !((v44 >> 5) | (v31 == 0)) )
        goto LABEL_38;
    }
LABEL_10:
    v11 = v16 + v18;
    v14 = v12;
    v15 = v10;
    if ( v11 + 12 > v9 )
      goto LABEL_38;
  }
  v14 = v12;
  v15 = v10;
LABEL_38:
  v33 = v14 == 0;
  if ( v14 )
    v33 = v15 == 0;
  if ( !v33 )
  {
    v34 = 0;
    v47 = 0;
    v35.n64_u32[1] = -1150833019;
    v36.n64_u32[1] = unk_F8AC;
    v37.n64_u32[1] = -1694144372;
    v46[0] = 0xBB67AE856A09E667LL;
    v46[1] = unk_F8A8;
    v46[2] = 0x9B05688C510E527FLL;
    v46[3] = unk_F8B8;
    v46[4] = v15;
    do
    {
      v38 = 64 - v34;
      if ( 64 - v34 >= v15 )
        v38 = v15;
      j_memcpy(&v48[v34], v14, v38);
      v34 += v38;
      v47 = v34;
      if ( v34 == 64 )
      {
        sub_3FC70(v46, v48);
        v34 = 0;
        v47 = 0;
      }
      v15 -= v38;
      v14 += v38;
    }
    while ( v15 );
    sub_3F6EC((int)v46, (int)v49);
    v36.n64_u32[0] = v49[0];
    v35.n64_u32[0] = v49[1];
    v37.n64_u32[0] = v49[4];
    v39 = vmovl_u8(v35).n128_u64[0];
    v40 = vmovl_u8(v36);
    v2.n64_u32[0] = v49[6];
    v41 = vmovl_u8(v37).n128_u64[0];
    v3.n64_u32[0] = v49[3];
    v37.n64_u32[0] = v49[2];
    v40.n128_u32[2] = v49[5];
    v40.n128_u64[0] = vmovl_u8(v3).n128_u64[0] ^ 0x77005D0054006FLL
                    | vmovl_u8(v37).n128_u64[0] ^ 0x2D00BC007C008ALL
                    | v39 ^ 0xCF005F0033007ALL
                    | v40.n128_u64[0] ^ 0xA700C2008800ECLL;
    v42.n128_u64[0] = 0xFF000000FFLL;
    v42.n128_u64[1] = 0xFF000000FFLL;
    v43 = vandq_s64(
            vmovl_u16((uint16x4_t)(vmovl_u8((uint8x8_t)(v49[7] | 0x77005D00000000LL)).n128_u64[0] ^ 0xD4002B00AC00ECLL
                                 | vmovl_u8(v2).n128_u64[0] ^ 0x2E00BC00720097LL
                                 | vmovl_u8(*(uint8x8_t *)&v40.n128_i8[8]).n128_u64[0] ^ 0x2005E009C00D7LL
                                 | v41 ^ 0x14000200760088LL
                                 | v40.n128_u64[0])),
            v42);
    v43.n128_u64[0] |= v43.n128_u64[1];
    result = v43.n128_u32[0] | v43.n128_u32[1];
    if ( v43.n128_u64[0] )
      return 1;
  }
  return result;
}


/* ===== sub_3FC70 @ 0x3fc70 size=460 ===== */
int *__fastcall sub_3FC70(int *a1, int a2)
{
  int i; // r3
  int v3; // r4
  int v4; // r1
  _DWORD *v5; // r2
  int v6; // r5
  int v7; // r1
  int v8; // r10
  int v9; // r6
  int v10; // lr
  int v11; // r12
  int v12; // r8
  int v13; // r5
  int v14; // r0
  int v15; // r7
  int v16; // r4
  int v17; // r9
  int v18; // r2
  int v19; // r3
  int v20; // lr
  int v21; // r0
  int v22; // r0
  int v24; // [sp+0h] [bp-14Ch]
  int v25; // [sp+4h] [bp-148h]
  int v26; // [sp+8h] [bp-144h]
  int v27; // [sp+Ch] [bp-140h]
  int v28; // [sp+10h] [bp-13Ch]
  int v29; // [sp+14h] [bp-138h]
  int v30; // [sp+18h] [bp-134h]
  int v31; // [sp+1Ch] [bp-130h]
  int v33; // [sp+24h] [bp-128h]
  int v34; // [sp+28h] [bp-124h]
  _DWORD v35[65]; // [sp+2Ch] [bp-120h] BYREF

  for ( i = 0; i != 16; ++i )
    v35[i] = bswap32(*(_DWORD *)(a2 + i * 4));
  v3 = v35[0];
  v4 = 0;
  do
  {
    v5 = &v35[-v4--];
    v6 = (__ROR4__(v5[1], 7) ^ __ROR4__(v5[1], 18) ^ (v5[1] >> 3)) + v3;
    v3 = v5[1];
    v5[16] = v6 + v5[9] + (__ROR4__(v5[14], 17) ^ __ROR4__(v5[14], 19) ^ (v5[14] >> 10));
  }
  while ( v4 != -48 );
  v7 = 0;
  v8 = a1[3];
  v9 = a1[4];
  v10 = *a1;
  v11 = a1[1];
  v12 = a1[2];
  v13 = a1[6];
  v34 = a1[7];
  v24 = v34;
  v25 = v13;
  v14 = a1[5];
  v26 = v14;
  v27 = v9;
  v28 = v8;
  v29 = v12;
  v30 = v11;
  v31 = v10;
  do
  {
    v15 = v13;
    v16 = v12;
    v17 = v9;
    v18 = v14;
    v33 = v35[v7];
    v19 = v10;
    v20 = ((v11 ^ v12) & v10 ^ v11 & v12) + (__ROR4__(v10, 2) ^ __ROR4__(v10, 13) ^ __ROR4__(v10, 22));
    v12 = v11;
    v21 = v34 + (__ROR4__(v9, 6) ^ __ROR4__(v9, 11) ^ __ROR4__(v17, 25)) + (v13 & ~v17 | v14 & v17) + dword_F758[v7++];
    v22 = v21 + v33;
    v9 = v22 + v8;
    v10 = v20 + v22;
    v13 = v18;
    v14 = v17;
    v8 = v16;
    v11 = v19;
    v34 = v15;
  }
  while ( v7 != 64 );
  a1[1] = v19 + v30;
  a1[2] = v12 + v29;
  a1[3] = v16 + v28;
  a1[4] = v9 + v27;
  *a1 = v10 + v31;
  a1[5] = v17 + v26;
  a1[6] = v18 + v25;
  a1[7] = v15 + v24;
  return a1;
}


/* ===== sub_3FE40 @ 0x3fe40 size=504 ===== */
int __fastcall sub_3FE40(char *a1, unsigned int a2, int a3)
{
  unsigned int i; // r0
  char v6; // r1
  int v7; // r5
  size_t v8; // r4
  unsigned int j; // r0
  char v10; // r1
  unsigned __int64 v13; // [sp+8h] [bp-118h] BYREF
  __int64 v14; // [sp+10h] [bp-110h]
  unsigned __int64 v15; // [sp+18h] [bp-108h]
  __int64 v16; // [sp+20h] [bp-100h]
  __int64 v17; // [sp+28h] [bp-F8h]
  int v18; // [sp+30h] [bp-F0h]
  __int64 v19; // [sp+34h] [bp-ECh] BYREF
  __int64 v20; // [sp+3Ch] [bp-E4h]
  __int64 v21; // [sp+44h] [bp-DCh]
  __int64 v22; // [sp+4Ch] [bp-D4h]
  __int64 v23; // [sp+54h] [bp-CCh]
  __int64 v24; // [sp+5Ch] [bp-C4h]
  __int64 v25; // [sp+64h] [bp-BCh]
  __int64 v26; // [sp+6Ch] [bp-B4h]
  _QWORD v27[4]; // [sp+78h] [bp-A8h] BYREF
  __int64 v28; // [sp+98h] [bp-88h]
  __int64 v29; // [sp+A0h] [bp-80h]
  __int64 v30; // [sp+A8h] [bp-78h]
  __int64 v31; // [sp+B0h] [bp-70h]
  __int64 v32; // [sp+B8h] [bp-68h]
  __int64 v33; // [sp+C0h] [bp-60h]
  __int64 v34; // [sp+C8h] [bp-58h]
  __int64 v35; // [sp+D0h] [bp-50h]

  for ( i = 0; i != 64; ++i )
  {
    v6 = 54;
    if ( i <= 0x1F )
      v6 = byte_F8C0[i] ^ 0x36;
    *((_BYTE *)&v28 + i) = v6;
  }
  v7 = 0;
  v19 = v28;
  v20 = v29;
  v21 = v30;
  v22 = v31;
  v13 = 0xBB67AE856A09E667LL;
  v14 = unk_F8A8;
  v23 = v32;
  v24 = v33;
  v15 = 0x9B05688C510E527FLL;
  v16 = unk_F8B8;
  v25 = v34;
  v26 = v35;
  v17 = 64;
  v18 = 64;
  sub_3FC70((int *)&v13, (int)&v19);
  v17 += a2;
  do
  {
    v8 = 64 - v7;
    if ( 64 - v7 >= a2 )
      v8 = a2;
    j_memcpy((char *)&v19 + v7, a1, v8);
    v7 += v8;
    v18 = v7;
    if ( v7 == 64 )
    {
      sub_3FC70((int *)&v13, (int)&v19);
      v7 = 0;
      v18 = 0;
    }
    a2 -= v8;
    a1 += v8;
  }
  while ( a2 );
  sub_3F6EC((int)&v13, (int)v27);
  for ( j = 0; j != 64; ++j )
  {
    v10 = 92;
    if ( j <= 0x1F )
      v10 = byte_F8C0[j] ^ 0x5C;
    *((_BYTE *)&v28 + j) = v10;
  }
  v19 = v28;
  v20 = v29;
  v21 = v30;
  v22 = v31;
  v23 = v32;
  v24 = v33;
  v25 = v34;
  v26 = v35;
  v17 = 64;
  v13 = 0xBB67AE856A09E667LL;
  v14 = unk_F8A8;
  v15 = 0x9B05688C510E527FLL;
  v16 = unk_F8B8;
  v18 = 64;
  sub_3FC70((int *)&v13, (int)&v19);
  v17 += 32;
  v19 = v27[0];
  v20 = v27[1];
  v21 = v27[2];
  v22 = v27[3];
  v18 = 32;
  return sub_3F6EC((int)&v13, a3);
}


/* ===== sub_40044 @ 0x40044 size=72 ===== */
unsigned int __fastcall sub_40044(unsigned int result, unsigned int a2)
{
  unsigned int v2; // r12
  unsigned int v3; // r3

  if ( !a2 )
    return nullsub_1(0);
  if ( a2 != 1 )
  {
    if ( result >= a2 )
    {
      v2 = __clz(result);
      v3 = __clz(a2);
      return ((int (*)())((char *)sub_40200 - 4 * (v3 - v2) + -8 * (v3 - v2)))();
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== sub_40200 @ 0x40200 size=20 ===== */
int __fastcall sub_40200(unsigned int a1, unsigned int a2, int a3, int a4)
{
  if ( a1 >= a2 )
    ++a4;
  return a4;
}


/* ===== sub_40214 @ 0x40214 size=48 ===== */
int __fastcall sub_40214(double a1)
{
  __int64 v1; // r0

  if ( a1 >= 0.0 )
    LODWORD(v1) = ((int (*)(void))sub_40248)();
  else
    return -sub_40248(COERCE_UNSIGNED_INT64(-a1), HIDWORD(COERCE_UNSIGNED_INT64(-a1)));
  return v1;
}


/* ===== sub_40248 @ 0x40248 size=64 ===== */
unsigned int __fastcall sub_40248(double a1)
{
  unsigned int result; // r0

  result = 0;
  if ( a1 > 0.0 )
    return (unsigned int)(a1 + (double)(unsigned int)(a1 * 2.32830644e-10) * -4294967300.0);
  return result;
}


/* ===== sub_40298 @ 0x40298 size=68 ===== */
unsigned int __fastcall sub_40298(float a1)
{
  unsigned int result; // r0

  result = 0;
  if ( a1 > 0.0 )
    return (unsigned int)(a1 + (double)(unsigned int)(a1 * 2.32830644e-10) * -4294967300.0);
  return result;
}


/* ===== sub_402F0 @ 0x402f0 size=44 ===== */
double __fastcall sub_402F0(double a1)
{
  int v1; // s0

  v1 = HIDWORD(a1);
  WORD2(a1) = 0;
  HIWORD(a1) = 17200;
  return (double)v1 * 4294967300.0 + -4.50359963e15 + a1;
}


/* ===== sub_40330 @ 0x40330 size=44 ===== */
double __fastcall sub_40330(unsigned int a1, unsigned int a2)
{
  return COERCE_DOUBLE(a2 | 0x4530000000000000LL) + -1.93428131e25 + COERCE_DOUBLE(a1 | 0x4330000000000000LL);
}


/* ===== sub_40368 @ 0x40368 size=252 ===== */
int __fastcall sub_40368(__int64 a1)
{
  unsigned int v2; // r3
  int v3; // r12
  int v4; // r0
  int v5; // r6
  unsigned int v6; // r2
  int v7; // r5
  _BOOL4 v8; // r2
  unsigned int v9; // kr00_4

  if ( !a1 )
    return 0;
  v2 = __clz(a1) + 32;
  if ( HIDWORD(a1) )
    v2 = __clz(HIDWORD(a1));
  v3 = v2 ^ 0x3F;
  if ( v2 > 0x27 )
  {
    v4 = (_DWORD)a1 << (v2 - 40);
    if ( (int)(v2 - 72) >= 0 )
      v4 = 0;
  }
  else
  {
    if ( v2 != 38 )
    {
      if ( v2 == 39 )
      {
        a1 *= 2;
      }
      else
      {
        v5 = 6 - v2;
        v6 = ((unsigned int)a1 >> (6 - v2)) | (HIDWORD(a1) << (v2 + 26));
        if ( (int)(v2 - 6) >= 0 )
          v6 = (_DWORD)a1 << (v2 - 6);
        v7 = (_DWORD)a1 << (v2 + 26);
        if ( (int)(v2 - 6) >= 0 )
          v7 = 0;
        v8 = (v7 | v6) != 0;
        LODWORD(a1) = ((unsigned int)a1 >> (38 - v2)) | (HIDWORD(a1) << (v2 - 6));
        if ( v5 >= 0 )
          LODWORD(a1) = HIDWORD(a1) >> v5;
        HIDWORD(a1) >>= 38 - v2;
        LODWORD(a1) = a1 | v8;
        if ( v5 >= 0 )
          HIDWORD(a1) = 0;
      }
    }
    LODWORD(a1) = a1 | ((unsigned int)a1 >> 2) & 1;
    v9 = a1 + 1;
    LODWORD(a1) = (unsigned __int64)(a1 + 1) >> 32;
    if ( (v9 & 0x4000000) != 0 )
    {
      v3 = 64 - v2;
      v4 = __SPAIR64__(a1, v9) >> 3;
    }
    else
    {
      v4 = __SPAIR64__(a1, v9) >> 2;
    }
  }
  return (v4 & 0x7FFFFF | (v3 << 23)) + 1065353216;
}


/* ===== nullsub_1 @ 0x40468 size=4 ===== */
void nullsub_1()
{
  ;
}


/* ===== j_memcpy @ 0x4046c size=4 ===== */
// attributes: thunk
void *j_memcpy(void *dest, const void *src, size_t n)
{
  return memcpy(dest, src, n);
}


/* ===== j_memmove @ 0x40470 size=4 ===== */
// attributes: thunk
void *j_memmove(void *dest, const void *src, size_t n)
{
  return memmove(dest, src, n);
}


/* ===== sub_40474 @ 0x40474 size=16 ===== */
void *__fastcall sub_40474(void *a1, size_t n, int c)
{
  return memset(a1, c, n);
}


/* ===== sub_40484 @ 0x40484 size=12 ===== */
void *__fastcall sub_40484(void *a1, size_t n)
{
  return memset(a1, 0, n);
}


/* ===== sub_40490 @ 0x40490 size=28 ===== */
int __fastcall sub_40490(int a1, int a2)
{
  int v3; // [sp+0h] [bp-4h] BYREF

  return sub_404AC(a1, a2, &v3);
}


/* ===== sub_404AC @ 0x404ac size=52 ===== */
void __fastcall sub_404AC(unsigned int a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // r12
  unsigned int v4; // r3

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *a3 = 0;
    }
    else if ( a1 < a2 )
    {
      *a3 = a1;
    }
    else
    {
      v3 = __clz(a1);
      v4 = __clz(a2);
      ((int (*)())((char *)sub_40654 - 4 * (v4 - v3) + -8 * (v4 - v3)))();
    }
  }
  else
  {
    nullsub_1();
  }
}


/* ===== sub_40654 @ 0x40654 size=24 ===== */
int __fastcall sub_40654(unsigned int a1, unsigned int a2, unsigned int *a3, int a4)
{
  if ( a1 >= a2 )
  {
    ++a4;
    a1 -= a2;
  }
  *a3 = a1;
  return a4;
}


/* ===== sub_4068C @ 0x4068c size=36 ===== */
int __fastcall sub_4068C(int a1)
{
  return sub_406B0(a1);
}


/* ===== sub_406B0 @ 0x406b0 size=736 ===== */
unsigned int __fastcall sub_406B0(unsigned int result, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r6
  unsigned int v6; // r4
  char v7; // r0
  int v8; // r6
  char v9; // r1
  unsigned int v10; // r4
  int v11; // r5
  __int64 v12; // r0
  bool v13; // zf
  unsigned int v14; // lr
  unsigned int v15; // r6
  char v16; // r4
  __int64 v17; // r8
  unsigned int v18; // r11
  unsigned int v19; // r1
  unsigned int v20; // r5
  unsigned int v21; // r7
  unsigned int v22; // r0
  int v23; // r1
  int v24; // r4
  unsigned int v25; // r1

  v4 = result;
  if ( !a2 )
  {
    if ( HIDWORD(a3) )
    {
      if ( !a4 )
        return 0;
      *a4 = result;
      a4[1] = 0;
      return 0;
    }
    v10 = result;
    v11 = a3;
    LODWORD(v12) = sub_40044(result, a3);
    v13 = a4 == 0;
    v8 = v12;
    if ( a4 )
      v12 = v10 - (_DWORD)v12 * v11;
LABEL_42:
    if ( !v13 )
      *(_QWORD *)a4 = v12;
    return v8;
  }
  if ( !(_DWORD)a3 )
  {
    if ( !HIDWORD(a3) )
      return result;
    if ( result )
    {
      if ( (HIDWORD(a3) & (HIDWORD(a3) - 1)) == 0 )
      {
        v7 = __clz(__rbit32(HIDWORD(a3)));
        if ( a4 )
        {
          *a4 = v4;
          a4[1] = (HIDWORD(a3) - 1) & a2;
        }
        return a2 >> v7;
      }
      v25 = __clz(HIDWORD(a3)) - __clz(a2);
      if ( v25 >= 0x1F )
        goto LABEL_5;
      v14 = v25 + 1;
      v18 = result << (31 - v25);
      LODWORD(v17) = (a2 << (31 - v25)) | (result >> (v25 + 1));
      HIDWORD(v17) = a2 >> (v25 + 1);
      v15 = 0;
      goto LABEL_33;
    }
    v24 = HIDWORD(a3);
    LODWORD(v12) = sub_40044(a2, HIDWORD(a3));
    v8 = v12;
    v13 = a4 == 0;
    if ( a4 )
    {
      HIDWORD(v12) = a2 - v12 * v24;
      LODWORD(v12) = 0;
    }
    goto LABEL_42;
  }
  if ( HIDWORD(a3) )
  {
    v6 = __clz(HIDWORD(a3)) - __clz(a2);
    if ( v6 >= 0x20 )
    {
LABEL_5:
      if ( a4 )
      {
        *a4 = result;
        a4[1] = a2;
      }
      return 0;
    }
    v14 = v6 + 1;
    v15 = 0;
    if ( v6 != 31 )
    {
      v16 = 31 - v6;
      HIDWORD(v17) = a2 >> v14;
      LODWORD(v17) = (a2 << v16) | (result >> v14);
      v18 = result << v16;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( ((unsigned int)a3 & ((_DWORD)a3 - 1)) == 0 )
  {
    if ( a4 )
    {
      *a4 = (a3 - 1) & result;
      a4[1] = 0;
    }
    if ( (_DWORD)a3 != 1 )
    {
      v9 = __clz(__rbit32(a3));
      return ((2 * a2) << (~v9 & 0x1F)) | (result >> (v9 & 0x1F));
    }
    return v4;
  }
  v19 = __clz(a3) - __clz(a2);
  v15 = 0;
  v14 = v19 + 33;
  if ( v19 == -1 )
  {
LABEL_32:
    v14 = 32;
    v17 = a2;
    v18 = result;
    goto LABEL_33;
  }
  if ( v14 > 0x1F )
  {
    v18 = (a2 << (31 - v19)) | (result >> (v19 + 1));
    v17 = a2 >> (v19 + 1);
    v15 = result << (31 - v19);
  }
  else
  {
    HIDWORD(v17) = a2 >> v14;
    LODWORD(v17) = (a2 << (-1 - v19)) | (result >> v14);
    v18 = result << (-1 - v19);
  }
LABEL_33:
  v20 = 0;
  do
  {
    v21 = (2 * v17) | (v18 >> 31);
    v22 = v17 >> 31;
    v17 = ((2 * v17) | (v18 >> 31)) - a3;
    v23 = ~v22 + ((a3 + (unsigned __int64)~v21) >> 32);
    if ( v23 >= 0 )
      v17 = __PAIR64__(v22, v21);
    v18 = (2 * v18) | (v15 >> 31);
    v15 = v20 | (2 * v15);
    --v14;
    v20 = (unsigned int)v23 >> 31;
  }
  while ( v14 );
  if ( a4 )
    *(_QWORD *)a4 = v17;
  return ((unsigned int)v23 >> 31) | (2 * v15);
}


/* ===== sub_40990 @ 0x40990 size=16 ===== */
void sub_40990()
{
  JUMPOUT(0);
}


/* ===== __cxa_finalize @ 0x409b0 size=12 ===== */
// attributes: thunk
int _cxa_finalize(void *a1)
{
  return __cxa_finalize(a1);
}


/* ===== __cxa_atexit @ 0x409c0 size=12 ===== */
// attributes: thunk
int _cxa_atexit(void (*lpfunc)(void *), void *obj, void *lpdso_handle)
{
  return __cxa_atexit(lpfunc, obj, lpdso_handle);
}


/* ===== __register_atfork @ 0x409d0 size=12 ===== */
// attributes: thunk
int __fastcall _register_atfork(int a1, int a2, int a3, int a4)
{
  return __register_atfork(a1, a2, a3, a4);
}


/* ===== memcmp @ 0x409e0 size=12 ===== */
// attributes: thunk
int memcmp(const void *s1, const void *s2, size_t n)
{
  return __imp_memcmp(s1, s2, n);
}


/* ===== strcmp @ 0x409f0 size=12 ===== */
// attributes: thunk
int strcmp(const char *s1, const char *s2)
{
  return __imp_strcmp(s1, s2);
}


/* ===== sysconf @ 0x40a00 size=12 ===== */
// attributes: thunk
int sysconf(int name)
{
  return __imp_sysconf(name);
}


/* ===== mprotect @ 0x40a10 size=12 ===== */
// attributes: thunk
int mprotect(void *addr, size_t len, int prot)
{
  return __imp_mprotect(addr, len, prot);
}


/* ===== dlopen @ 0x40a20 size=12 ===== */
// attributes: thunk
void *dlopen(const char *file, int mode)
{
  return __imp_dlopen(file, mode);
}


/* ===== pthread_self @ 0x40a30 size=12 ===== */
// attributes: thunk
pthread_t pthread_self(void)
{
  return __imp_pthread_self();
}


/* ===== clock_gettime @ 0x40a40 size=12 ===== */
// attributes: thunk
int clock_gettime(clockid_t clock_id, struct timespec *tp)
{
  return __imp_clock_gettime(clock_id, tp);
}


/* ===== strstr @ 0x40a50 size=12 ===== */
// attributes: thunk
char *strstr(const char *haystack, const char *needle)
{
  return __imp_strstr(haystack, needle);
}


/* ===== floorf @ 0x40a60 size=12 ===== */
// attributes: thunk
float floorf(float x)
{
  return __imp_floorf(x);
}


/* ===== eglGetCurrentContext @ 0x40a70 size=12 ===== */
// attributes: thunk
int eglGetCurrentContext(void)
{
  return __imp_eglGetCurrentContext();
}


/* ===== write @ 0x40a80 size=12 ===== */
// attributes: thunk
ssize_t write(int fd, const void *buf, size_t n)
{
  return __imp_write(fd, buf, n);
}


/* ===== read @ 0x40a90 size=12 ===== */
// attributes: thunk
ssize_t read(int fd, void *buf, size_t nbytes)
{
  return __imp_read(fd, buf, nbytes);
}


/* ===== pipe @ 0x40aa0 size=12 ===== */
// attributes: thunk
int pipe(int pipedes[2])
{
  return __imp_pipe(pipedes);
}


/* ===== mmap @ 0x40ab0 size=12 ===== */
// attributes: thunk
void *mmap(void *addr, size_t len, int prot, int flags, int fd, __off_t offset)
{
  return __imp_mmap(addr, len, prot, flags, fd, offset);
}


/* ===== madvise @ 0x40ac0 size=12 ===== */
// attributes: thunk
int madvise(void *addr, size_t len, int advice)
{
  return __imp_madvise(addr, len, advice);
}


/* ===== dlsym @ 0x40ad0 size=12 ===== */
// attributes: thunk
void *dlsym(void *handle, const char *name)
{
  return __imp_dlsym(handle, name);
}


/* ===== eglGetProcAddress @ 0x40ae0 size=12 ===== */
// attributes: thunk
int __fastcall eglGetProcAddress(int a1)
{
  return __imp_eglGetProcAddress(a1);
}


/* ===== __tls_get_addr @ 0x40af0 size=12 ===== */
// attributes: thunk
int __fastcall _tls_get_addr(int a1)
{
  return __tls_get_addr(a1);
}


/* ===== dl_iterate_phdr @ 0x40b00 size=12 ===== */
// attributes: thunk
int __fastcall dl_iterate_phdr(int a1, int a2)
{
  return __imp_dl_iterate_phdr(a1, a2);
}


/* ===== strlen @ 0x40b10 size=12 ===== */
// attributes: thunk
size_t strlen(const char *s)
{
  return __imp_strlen(s);
}


/* ===== __android_log_print @ 0x40b20 size=12 ===== */
// attributes: thunk
int _android_log_print(int prio, const char *tag, const char *fmt, ...)
{
  return __android_log_print(prio, tag, fmt);
}


/* ===== snprintf @ 0x40b30 size=12 ===== */
// attributes: thunk
int snprintf(char *s, size_t maxlen, const char *format, ...)
{
  return __imp_snprintf(s, maxlen, format);
}


/* ===== sigaltstack @ 0x40b40 size=12 ===== */
// attributes: thunk
int sigaltstack(const struct sigaltstack *ss, struct sigaltstack *oss)
{
  return __imp_sigaltstack(ss, oss);
}


/* ===== sigemptyset @ 0x40b50 size=12 ===== */
// attributes: thunk
int sigemptyset(sigset_t *set)
{
  return __imp_sigemptyset(set);
}


/* ===== sigaction @ 0x40b60 size=12 ===== */
// attributes: thunk
int sigaction(int sig, const struct sigaction *act, struct sigaction *oact)
{
  return __imp_sigaction(sig, act, oact);
}


/* ===== __system_property_get @ 0x40b70 size=12 ===== */
// attributes: thunk
int __fastcall _system_property_get(int a1)
{
  return __system_property_get(a1);
}


/* ===== strtoul @ 0x40b80 size=12 ===== */
// attributes: thunk
unsigned int strtoul(const char *nptr, char **endptr, int base)
{
  return __imp_strtoul(nptr, endptr, base);
}


/* ===== prctl @ 0x40b90 size=12 ===== */
// attributes: thunk
int prctl(int option, ...)
{
  return __imp_prctl(option);
}


/* ===== AMotionEvent_getX @ 0x40ba0 size=12 ===== */
// attributes: thunk
float AMotionEvent_getX(const AInputEvent *motion_event, size_t pointer_index)
{
  return __imp_AMotionEvent_getX(motion_event, pointer_index);
}


/* ===== AMotionEvent_getY @ 0x40bb0 size=12 ===== */
// attributes: thunk
float AMotionEvent_getY(const AInputEvent *motion_event, size_t pointer_index)
{
  return __imp_AMotionEvent_getY(motion_event, pointer_index);
}


/* ===== AInputEvent_getType @ 0x40bc0 size=12 ===== */
// attributes: thunk
int32_t AInputEvent_getType(const AInputEvent *event)
{
  return __imp_AInputEvent_getType(event);
}


/* ===== AInputEvent_getSource @ 0x40bd0 size=12 ===== */
// attributes: thunk
int32_t AInputEvent_getSource(const AInputEvent *event)
{
  return __imp_AInputEvent_getSource(event);
}


/* ===== AInputEvent_getDeviceId @ 0x40be0 size=12 ===== */
// attributes: thunk
int32_t AInputEvent_getDeviceId(const AInputEvent *event)
{
  return __imp_AInputEvent_getDeviceId(event);
}


/* ===== AKeyEvent_getAction @ 0x40bf0 size=12 ===== */
// attributes: thunk
int32_t AKeyEvent_getAction(const AInputEvent *key_event)
{
  return __imp_AKeyEvent_getAction(key_event);
}


/* ===== AKeyEvent_getKeyCode @ 0x40c00 size=12 ===== */
// attributes: thunk
int32_t AKeyEvent_getKeyCode(const AInputEvent *key_event)
{
  return __imp_AKeyEvent_getKeyCode(key_event);
}


/* ===== AKeyEvent_getMetaState @ 0x40c10 size=12 ===== */
// attributes: thunk
int32_t AKeyEvent_getMetaState(const AInputEvent *key_event)
{
  return __imp_AKeyEvent_getMetaState(key_event);
}


/* ===== AKeyEvent_getRepeatCount @ 0x40c20 size=12 ===== */
// attributes: thunk
int32_t AKeyEvent_getRepeatCount(const AInputEvent *key_event)
{
  return __imp_AKeyEvent_getRepeatCount(key_event);
}


/* ===== AMotionEvent_getAction @ 0x40c30 size=12 ===== */
// attributes: thunk
int32_t AMotionEvent_getAction(const AInputEvent *motion_event)
{
  return __imp_AMotionEvent_getAction(motion_event);
}


/* ===== AMotionEvent_getPointerCount @ 0x40c40 size=12 ===== */
// attributes: thunk
size_t AMotionEvent_getPointerCount(const AInputEvent *motion_event)
{
  return __imp_AMotionEvent_getPointerCount(motion_event);
}


/* ===== AMotionEvent_getPointerId @ 0x40c50 size=12 ===== */
// attributes: thunk
int32_t AMotionEvent_getPointerId(const AInputEvent *motion_event, size_t pointer_index)
{
  return __imp_AMotionEvent_getPointerId(motion_event, pointer_index);
}


/* ===== AMotionEvent_getAxisValue @ 0x40c60 size=12 ===== */
// attributes: thunk
float AMotionEvent_getAxisValue(const AInputEvent *motion_event, int32_t axis, size_t pointer_index)
{
  return __imp_AMotionEvent_getAxisValue(motion_event, axis, pointer_index);
}


/* ===== AInputQueue_preDispatchEvent @ 0x40c70 size=12 ===== */
// attributes: thunk
int32_t AInputQueue_preDispatchEvent(AInputQueue *queue, AInputEvent *event)
{
  return __imp_AInputQueue_preDispatchEvent(queue, event);
}


/* ===== AInputQueue_finishEvent @ 0x40c80 size=12 ===== */
// attributes: thunk
void AInputQueue_finishEvent(AInputQueue *queue, AInputEvent *event, int handled)
{
  __imp_AInputQueue_finishEvent(queue, event, handled);
}


/* ===== eglSwapInterval @ 0x40c90 size=12 ===== */
// attributes: thunk
int __fastcall eglSwapInterval(int a1, int a2)
{
  return __imp_eglSwapInterval(a1, a2);
}


/* ===== gettid @ 0x40ca0 size=12 ===== */
// attributes: thunk
int gettid(void)
{
  return __imp_gettid();
}


/* ===== getpriority @ 0x40cb0 size=12 ===== */
// attributes: thunk
int getpriority(__priority_which_t which, id_t who)
{
  return __imp_getpriority(which, who);
}


/* ===== setpriority @ 0x40cc0 size=12 ===== */
// attributes: thunk
int setpriority(__priority_which_t which, id_t who, int prio)
{
  return __imp_setpriority(which, who, prio);
}


/* ===== android_get_device_api_level @ 0x40cd0 size=12 ===== */
// attributes: thunk
int android_get_device_api_level(void)
{
  return __imp_android_get_device_api_level();
}


/* ===== dlclose @ 0x40ce0 size=12 ===== */
// attributes: thunk
int dlclose(void *handle)
{
  return __imp_dlclose(handle);
}


/* ===== usleep @ 0x40cf0 size=12 ===== */
// attributes: thunk
int usleep(__useconds_t useconds)
{
  return __imp_usleep(useconds);
}


/* ===== pthread_mutex_lock @ 0x40d00 size=12 ===== */
// attributes: thunk
int pthread_mutex_lock(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_lock(mutex);
}


/* ===== pthread_mutex_unlock @ 0x40d10 size=12 ===== */
// attributes: thunk
int pthread_mutex_unlock(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_unlock(mutex);
}


/* ===== eglDestroySurface @ 0x40d20 size=12 ===== */
// attributes: thunk
int eglDestroySurface(void)
{
  return __imp_eglDestroySurface();
}


/* ===== eglDestroyContext @ 0x40d30 size=12 ===== */
// attributes: thunk
int eglDestroyContext(void)
{
  return __imp_eglDestroyContext();
}


/* ===== eglQuerySurface @ 0x40d40 size=12 ===== */
// attributes: thunk
int __fastcall eglQuerySurface(int a1, int a2, int a3, int a4)
{
  return __imp_eglQuerySurface(a1, a2, a3, a4);
}


/* ===== eglQueryContext @ 0x40d50 size=12 ===== */
// attributes: thunk
int __fastcall eglQueryContext(int a1, int a2, int a3, int a4)
{
  return __imp_eglQueryContext(a1, a2, a3, a4);
}


/* ===== eglGetCurrentSurface @ 0x40d60 size=12 ===== */
// attributes: thunk
int __fastcall eglGetCurrentSurface(int a1)
{
  return __imp_eglGetCurrentSurface(a1);
}


/* ===== ANativeWindow_acquire @ 0x40d70 size=12 ===== */
// attributes: thunk
void ANativeWindow_acquire(ANativeWindow *window)
{
  __imp_ANativeWindow_acquire(window);
}


/* ===== eglChooseConfig @ 0x40d80 size=12 ===== */
// attributes: thunk
int __fastcall eglChooseConfig(int a1, int a2, int a3, int a4, int a5)
{
  return __imp_eglChooseConfig(a1, a2, a3, a4);
}


/* ===== eglCreateContext @ 0x40d90 size=12 ===== */
// attributes: thunk
int __fastcall eglCreateContext(int a1, int a2, int a3, int a4)
{
  return __imp_eglCreateContext(a1, a2, a3, a4);
}


/* ===== eglCreateWindowSurface @ 0x40da0 size=12 ===== */
// attributes: thunk
int __fastcall eglCreateWindowSurface(int a1, int a2, int a3, int a4)
{
  return __imp_eglCreateWindowSurface(a1, a2, a3, a4);
}


/* ===== eglMakeCurrent @ 0x40db0 size=12 ===== */
// attributes: thunk
int __fastcall eglMakeCurrent(int a1, int a2, int a3, int a4)
{
  return __imp_eglMakeCurrent(a1, a2, a3, a4);
}


/* ===== eglGetError @ 0x40dc0 size=12 ===== */
// attributes: thunk
int eglGetError(void)
{
  return __imp_eglGetError();
}


/* ===== ANativeWindow_release @ 0x40dd0 size=12 ===== */
// attributes: thunk
void ANativeWindow_release(ANativeWindow *window)
{
  __imp_ANativeWindow_release(window);
}


/* ===== eglSwapBuffers @ 0x40de0 size=12 ===== */
// attributes: thunk
int __fastcall eglSwapBuffers(int a1, int a2, int a3)
{
  return __imp_eglSwapBuffers(a1, a2, a3);
}


/* ===== ANativeWindow_getWidth @ 0x40df0 size=12 ===== */
// attributes: thunk
int32_t ANativeWindow_getWidth(ANativeWindow *window)
{
  return __imp_ANativeWindow_getWidth(window);
}


/* ===== ANativeWindow_getHeight @ 0x40e00 size=12 ===== */
// attributes: thunk
int32_t ANativeWindow_getHeight(ANativeWindow *window)
{
  return __imp_ANativeWindow_getHeight(window);
}


/* ===== getenv @ 0x40e10 size=12 ===== */
// attributes: thunk
char *getenv(const char *name)
{
  return __imp_getenv(name);
}


/* ===== open @ 0x40e20 size=12 ===== */
// attributes: thunk
int open(const char *file, int oflag, ...)
{
  return __imp_open(file, oflag);
}


/* ===== close @ 0x40e30 size=12 ===== */
// attributes: thunk
int close(int fd)
{
  return __imp_close(fd);
}


/* ===== opendir @ 0x40e40 size=12 ===== */
// attributes: thunk
DIR *opendir(const char *name)
{
  return __imp_opendir(name);
}


/* ===== readdir @ 0x40e50 size=12 ===== */
// attributes: thunk
struct dirent *readdir(DIR *dirp)
{
  return __imp_readdir(dirp);
}


/* ===== closedir @ 0x40e60 size=12 ===== */
// attributes: thunk
int closedir(DIR *dirp)
{
  return __imp_closedir(dirp);
}


/* ===== lseek @ 0x40e70 size=12 ===== */
// attributes: thunk
__off_t lseek(int fd, __off_t offset, int whence)
{
  return __imp_lseek(fd, offset, whence);
}


/* ===== malloc @ 0x40e80 size=12 ===== */
// attributes: thunk
void *malloc(size_t size)
{
  return __imp_malloc(size);
}


/* ===== pread @ 0x40e90 size=12 ===== */
// attributes: thunk
int __fastcall pread(int a1, int a2, int a3, int a4)
{
  return __imp_pread(a1, a2, a3, a4);
}


/* ===== free @ 0x40ea0 size=12 ===== */
// attributes: thunk
void free(void *ptr)
{
  __imp_free(ptr);
}


/* ===== nanosleep @ 0x40eb0 size=12 ===== */
// attributes: thunk
int nanosleep(const struct timespec *requested_time, struct timespec *remaining)
{
  return __imp_nanosleep(requested_time, remaining);
}


/* ===== ANativeWindow_fromSurface @ 0x40ec0 size=12 ===== */
// attributes: thunk
ANativeWindow *ANativeWindow_fromSurface(JNIEnv *env, jobject surface)
{
  return __imp_ANativeWindow_fromSurface(env, surface);
}


/* ===== signal @ 0x40ed0 size=12 ===== */
// attributes: thunk
__sighandler_t signal(int sig, __sighandler_t handler)
{
  return __imp_signal(sig, handler);
}


/* ===== dladdr @ 0x40ee0 size=12 ===== */
// attributes: thunk
int __fastcall dladdr(int a1, int a2)
{
  return __imp_dladdr(a1, a2);
}


/* ===== strrchr @ 0x40ef0 size=12 ===== */
// attributes: thunk
char *strrchr(const char *s, int c)
{
  return __imp_strrchr(s, c);
}


/* ===== AMotionEvent_getFlags @ 0x40f00 size=12 ===== */
// attributes: thunk
int32_t AMotionEvent_getFlags(const AInputEvent *motion_event)
{
  return __imp_AMotionEvent_getFlags(motion_event);
}


/* ===== AMotionEvent_getToolType @ 0x40f10 size=12 ===== */
// attributes: thunk
int32_t AMotionEvent_getToolType(const AInputEvent *motion_event, size_t pointer_index)
{
  return __imp_AMotionEvent_getToolType(motion_event, pointer_index);
}


/* ===== AMotionEvent_getButtonState @ 0x40f20 size=12 ===== */
// attributes: thunk
int32_t AMotionEvent_getButtonState(const AInputEvent *motion_event)
{
  return __imp_AMotionEvent_getButtonState(motion_event);
}


/* ===== ALooper_forThread @ 0x40f30 size=12 ===== */
// attributes: thunk
ALooper *ALooper_forThread()
{
  return __imp_ALooper_forThread();
}


/* ===== atoi @ 0x40f40 size=12 ===== */
// attributes: thunk
int atoi(const char *nptr)
{
  return __imp_atoi(nptr);
}


/* ===== pthread_create @ 0x40f50 size=12 ===== */
// attributes: thunk
int pthread_create(pthread_t *newthread, const pthread_attr_t *attr, void *(*start_routine)(void *), void *arg)
{
  return __imp_pthread_create(newthread, attr, start_routine, arg);
}


/* ===== pthread_detach @ 0x40f60 size=12 ===== */
// attributes: thunk
int pthread_detach(pthread_t th)
{
  return __imp_pthread_detach(th);
}


/* ===== AMotionEvent_getMetaState @ 0x40f70 size=12 ===== */
// attributes: thunk
int32_t AMotionEvent_getMetaState(const AInputEvent *motion_event)
{
  return __imp_AMotionEvent_getMetaState(motion_event);
}


/* ===== calloc @ 0x40f80 size=12 ===== */
// attributes: thunk
void *calloc(size_t nmemb, size_t size)
{
  return __imp_calloc(nmemb, size);
}


/* ===== pthread_mutex_init @ 0x40f90 size=12 ===== */
// attributes: thunk
int pthread_mutex_init(pthread_mutex_t *mutex, const pthread_mutexattr_t *mutexattr)
{
  return __imp_pthread_mutex_init(mutex, mutexattr);
}


/* ===== pthread_mutex_destroy @ 0x40fa0 size=12 ===== */
// attributes: thunk
int pthread_mutex_destroy(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_destroy(mutex);
}


/* ===== pthread_condattr_init @ 0x40fb0 size=12 ===== */
// attributes: thunk
int pthread_condattr_init(pthread_condattr_t *attr)
{
  return __imp_pthread_condattr_init(attr);
}


/* ===== pthread_condattr_setclock @ 0x40fc0 size=12 ===== */
// attributes: thunk
int pthread_condattr_setclock(pthread_condattr_t *attr, __clockid_t clock_id)
{
  return __imp_pthread_condattr_setclock(attr, clock_id);
}


/* ===== pthread_cond_init @ 0x40fd0 size=12 ===== */
// attributes: thunk
int pthread_cond_init(pthread_cond_t *cond, const pthread_condattr_t *cond_attr)
{
  return __imp_pthread_cond_init(cond, cond_attr);
}


/* ===== pthread_condattr_destroy @ 0x40fe0 size=12 ===== */
// attributes: thunk
int pthread_condattr_destroy(pthread_condattr_t *attr)
{
  return __imp_pthread_condattr_destroy(attr);
}


/* ===== pthread_cond_signal @ 0x40ff0 size=12 ===== */
// attributes: thunk
int pthread_cond_signal(pthread_cond_t *cond)
{
  return __imp_pthread_cond_signal(cond);
}


/* ===== pthread_cond_wait @ 0x41000 size=12 ===== */
// attributes: thunk
int pthread_cond_wait(pthread_cond_t *cond, pthread_mutex_t *mutex)
{
  return __imp_pthread_cond_wait(cond, mutex);
}


/* ===== pthread_cond_timedwait @ 0x41010 size=12 ===== */
// attributes: thunk
int pthread_cond_timedwait(pthread_cond_t *cond, pthread_mutex_t *mutex, const struct timespec *abstime)
{
  return __imp_pthread_cond_timedwait(cond, mutex, abstime);
}


/* ===== pthread_cond_broadcast @ 0x41020 size=12 ===== */
// attributes: thunk
int pthread_cond_broadcast(pthread_cond_t *cond)
{
  return __imp_pthread_cond_broadcast(cond);
}


/* ===== memcpy @ 0x41030 size=12 ===== */
// attributes: thunk
void *memcpy(void *dest, const void *src, size_t n)
{
  return __imp_memcpy(dest, src, n);
}


/* ===== memmove @ 0x41040 size=12 ===== */
// attributes: thunk
void *memmove(void *dest, const void *src, size_t n)
{
  return __imp_memmove(dest, src, n);
}


/* ===== memset @ 0x41050 size=12 ===== */
// attributes: thunk
void *memset(void *s, int c, size_t n)
{
  return __imp_memset(s, c, n);
}


/* ===== __imp___cxa_finalize @ 0xd5b48 : decompile returned None ===== */

/* ===== __imp___cxa_atexit @ 0xd5b4c : decompile returned None ===== */

/* ===== __imp___register_atfork @ 0xd5b50 : decompile returned None ===== */

/* ===== __imp_memcmp @ 0xd5b54 : decompile returned None ===== */

/* ===== __imp_strcmp @ 0xd5b58 : decompile returned None ===== */

/* ===== __imp_sysconf @ 0xd5b5c : decompile returned None ===== */

/* ===== __imp_mprotect @ 0xd5b60 : decompile returned None ===== */

/* ===== __imp_dlopen @ 0xd5b64 : decompile returned None ===== */

/* ===== __imp_pthread_self @ 0xd5b68 : decompile returned None ===== */

/* ===== __imp_clock_gettime @ 0xd5b6c : decompile returned None ===== */

/* ===== __imp_strstr @ 0xd5b70 : decompile returned None ===== */

/* ===== __imp_floorf @ 0xd5b74 : decompile returned None ===== */

/* ===== __imp_eglGetCurrentContext @ 0xd5b78 : decompile returned None ===== */

/* ===== __imp_write @ 0xd5b7c : decompile returned None ===== */

/* ===== __imp_read @ 0xd5b80 : decompile returned None ===== */

/* ===== __imp_pipe @ 0xd5b84 : decompile returned None ===== */

/* ===== __imp_mmap @ 0xd5b88 : decompile returned None ===== */

/* ===== __imp_madvise @ 0xd5b8c : decompile returned None ===== */

/* ===== __imp_dlsym @ 0xd5b90 : decompile returned None ===== */

/* ===== __imp_eglGetProcAddress @ 0xd5b94 : decompile returned None ===== */

/* ===== __imp___tls_get_addr @ 0xd5b98 : decompile returned None ===== */

/* ===== __imp_dl_iterate_phdr @ 0xd5b9c : decompile returned None ===== */

/* ===== __imp_strlen @ 0xd5ba0 : decompile returned None ===== */

/* ===== __imp___android_log_print @ 0xd5ba4 : decompile returned None ===== */

/* ===== __imp_snprintf @ 0xd5ba8 : decompile returned None ===== */

/* ===== __imp_sigaltstack @ 0xd5bac : decompile returned None ===== */

/* ===== __imp_sigemptyset @ 0xd5bb0 : decompile returned None ===== */

/* ===== __imp_sigaction @ 0xd5bb4 : decompile returned None ===== */

/* ===== __imp___system_property_get @ 0xd5bb8 : decompile returned None ===== */

/* ===== __imp_strtoul @ 0xd5bbc : decompile returned None ===== */

/* ===== __imp_prctl @ 0xd5bc0 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getX @ 0xd5bc4 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getY @ 0xd5bc8 : decompile returned None ===== */

/* ===== AMotionEvent_getRawX @ 0xd5bcc : decompile returned None ===== */

/* ===== AMotionEvent_getRawY @ 0xd5bd0 : decompile returned None ===== */

/* ===== ANativeWindow_setBuffersGeometry @ 0xd5bd4 : decompile returned None ===== */

/* ===== __imp_AInputEvent_getType @ 0xd5bd8 : decompile returned None ===== */

/* ===== __imp_AInputEvent_getSource @ 0xd5bdc : decompile returned None ===== */

/* ===== __imp_AInputEvent_getDeviceId @ 0xd5be0 : decompile returned None ===== */

/* ===== __imp_AKeyEvent_getAction @ 0xd5be4 : decompile returned None ===== */

/* ===== __imp_AKeyEvent_getKeyCode @ 0xd5be8 : decompile returned None ===== */

/* ===== __imp_AKeyEvent_getMetaState @ 0xd5bec : decompile returned None ===== */

/* ===== __imp_AKeyEvent_getRepeatCount @ 0xd5bf0 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getAction @ 0xd5bf4 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getPointerCount @ 0xd5bf8 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getPointerId @ 0xd5bfc : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getAxisValue @ 0xd5c00 : decompile returned None ===== */

/* ===== __imp_AInputQueue_preDispatchEvent @ 0xd5c04 : decompile returned None ===== */

/* ===== __imp_AInputQueue_finishEvent @ 0xd5c08 : decompile returned None ===== */

/* ===== AInputQueue_detachLooper @ 0xd5c0c : decompile returned None ===== */

/* ===== ALooper_pollOnce @ 0xd5c10 : decompile returned None ===== */

/* ===== AInputQueue_attachLooper @ 0xd5c14 : decompile returned None ===== */

/* ===== __imp_eglSwapInterval @ 0xd5c18 : decompile returned None ===== */

/* ===== __imp_gettid @ 0xd5c1c : decompile returned None ===== */

/* ===== __imp_getpriority @ 0xd5c20 : decompile returned None ===== */

/* ===== __imp_setpriority @ 0xd5c24 : decompile returned None ===== */

/* ===== __imp_android_get_device_api_level @ 0xd5c28 : decompile returned None ===== */

/* ===== __imp_dlclose @ 0xd5c2c : decompile returned None ===== */

/* ===== __imp_usleep @ 0xd5c30 : decompile returned None ===== */

/* ===== __imp_pthread_mutex_lock @ 0xd5c34 : decompile returned None ===== */

/* ===== __imp_pthread_mutex_unlock @ 0xd5c38 : decompile returned None ===== */

/* ===== __imp_eglDestroySurface @ 0xd5c3c : decompile returned None ===== */

/* ===== __imp_eglDestroyContext @ 0xd5c40 : decompile returned None ===== */

/* ===== __imp_eglQuerySurface @ 0xd5c44 : decompile returned None ===== */

/* ===== __imp_eglQueryContext @ 0xd5c48 : decompile returned None ===== */

/* ===== __imp_eglGetCurrentSurface @ 0xd5c4c : decompile returned None ===== */

/* ===== __imp_ANativeWindow_acquire @ 0xd5c50 : decompile returned None ===== */

/* ===== __imp_eglChooseConfig @ 0xd5c54 : decompile returned None ===== */

/* ===== __imp_eglCreateContext @ 0xd5c58 : decompile returned None ===== */

/* ===== __imp_eglCreateWindowSurface @ 0xd5c5c : decompile returned None ===== */

/* ===== __imp_eglMakeCurrent @ 0xd5c60 : decompile returned None ===== */

/* ===== __imp_eglGetError @ 0xd5c64 : decompile returned None ===== */

/* ===== __imp_ANativeWindow_release @ 0xd5c68 : decompile returned None ===== */

/* ===== __imp_eglSwapBuffers @ 0xd5c6c : decompile returned None ===== */

/* ===== __imp_ANativeWindow_getWidth @ 0xd5c70 : decompile returned None ===== */

/* ===== __imp_ANativeWindow_getHeight @ 0xd5c74 : decompile returned None ===== */

/* ===== __imp_getenv @ 0xd5c78 : decompile returned None ===== */

/* ===== __imp_open @ 0xd5c7c : decompile returned None ===== */

/* ===== __imp_close @ 0xd5c80 : decompile returned None ===== */

/* ===== __imp_opendir @ 0xd5c84 : decompile returned None ===== */

/* ===== __imp_readdir @ 0xd5c88 : decompile returned None ===== */

/* ===== __imp_closedir @ 0xd5c8c : decompile returned None ===== */

/* ===== __imp_lseek @ 0xd5c90 : decompile returned None ===== */

/* ===== __imp_malloc @ 0xd5c94 : decompile returned None ===== */

/* ===== __imp_pread @ 0xd5c98 : decompile returned None ===== */

/* ===== __imp_free @ 0xd5c9c : decompile returned None ===== */

/* ===== __imp_nanosleep @ 0xd5ca0 : decompile returned None ===== */

/* ===== __imp_ANativeWindow_fromSurface @ 0xd5ca4 : decompile returned None ===== */

/* ===== __imp_signal @ 0xd5ca8 : decompile returned None ===== */

/* ===== __imp_dladdr @ 0xd5cac : decompile returned None ===== */

/* ===== __imp_strrchr @ 0xd5cb0 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getFlags @ 0xd5cb4 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getToolType @ 0xd5cb8 : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getButtonState @ 0xd5cbc : decompile returned None ===== */

/* ===== __imp_ALooper_forThread @ 0xd5cc0 : decompile returned None ===== */

/* ===== __imp_atoi @ 0xd5cc4 : decompile returned None ===== */

/* ===== __imp_pthread_create @ 0xd5cc8 : decompile returned None ===== */

/* ===== __imp_pthread_detach @ 0xd5ccc : decompile returned None ===== */

/* ===== __imp_AMotionEvent_getMetaState @ 0xd5cd0 : decompile returned None ===== */

/* ===== __imp_calloc @ 0xd5cd4 : decompile returned None ===== */

/* ===== __imp_pthread_mutex_init @ 0xd5cd8 : decompile returned None ===== */

/* ===== __imp_pthread_mutex_destroy @ 0xd5cdc : decompile returned None ===== */

/* ===== __imp_pthread_condattr_init @ 0xd5ce0 : decompile returned None ===== */

/* ===== __imp_pthread_condattr_setclock @ 0xd5ce4 : decompile returned None ===== */

/* ===== __imp_pthread_cond_init @ 0xd5ce8 : decompile returned None ===== */

/* ===== __imp_pthread_condattr_destroy @ 0xd5cec : decompile returned None ===== */

/* ===== __imp_pthread_cond_signal @ 0xd5cf0 : decompile returned None ===== */

/* ===== __imp_pthread_cond_wait @ 0xd5cf4 : decompile returned None ===== */

/* ===== __imp_pthread_cond_timedwait @ 0xd5cf8 : decompile returned None ===== */
