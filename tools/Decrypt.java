import javax.crypto.Cipher;
import javax.crypto.spec.GCMParameterSpec;
import javax.crypto.spec.SecretKeySpec;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.security.MessageDigest;

public class Decrypt {
    static final int[] HARD = {100,93,65,20,-25,-94,-70,78,57,-97,16,83,6,-93,6,21,-76,-17,-74,-76,98,-126,-101,27,-7,-14,58,-25,105,-101,-119,109};
    static final String DIGEST_HEX = "ec88c2a77a335fcf8a7cbc2d6f545d7788760214d79c5e029772bc2eecac2bd4";

    static byte[] hex(String h) {
        byte[] out = new byte[h.length()/2];
        for (int i=0;i<out.length;i++) out[i]=(byte)Integer.parseInt(h.substring(i*2,i*2+2),16);
        return out;
    }
    static String sha256(byte[] b) throws Exception {
        StringBuilder sb=new StringBuilder();
        for (byte x : MessageDigest.getInstance("SHA-256").digest(b)) sb.append(String.format("%02x",x));
        return sb.toString();
    }
    public static void main(String[] a) throws Exception {
        byte[] digest = hex(DIGEST_HEX);
        byte[] key = new byte[32];
        for (int i=0;i<32;i++) key[i]=(byte)(HARD[i] ^ digest[i]);
        String inDir = a[0], outDir = a[1];
        String[] names = {"host-arm64-v8a","host-armeabi-v7a","features"};
        Files.createDirectories(Paths.get(outDir));
        for (String name : names) {
            byte[] data = Files.readAllBytes(Paths.get(inDir, name + ".bin"));
            byte[] iv = new byte[12];
            System.arraycopy(data,0,iv,0,12);
            Cipher c = Cipher.getInstance("AES/GCM/NoPadding");
            c.init(Cipher.DECRYPT_MODE, new SecretKeySpec(key,"AES"), new GCMParameterSpec(128, iv));
            c.updateAAD(("ZhenyaRuntime-v1:"+name).getBytes(StandardCharsets.UTF_8));
            byte[] plain = c.doFinal(data, 12, data.length-12);
            Path out = Paths.get(outDir, name + ".dec");
            Files.write(out, plain);
            System.out.printf("%-24s %d bytes  sha256=%s%n", name, plain.length, sha256(plain));
        }
    }
}
