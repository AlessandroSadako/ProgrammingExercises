
public class ConvertitoreIP
{
    public static String converti(int numero)
    {
        String binario = Integer.toBinaryString(numero);

        while (binario.length() < 8)
        {
            binario = "0" + binario;
        }

        return binario;
    }
}
