
import java.util.Scanner;

public class Main
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);

        int ip1, ip2, ip3, ip4;

        System.out.println("inserisci il primo numero:");
        ip1 = input.nextInt();

        System.out.println("inserisci il secondo numero:");
        ip2 = input.nextInt();

        System.out.println("inserisci il terzo numero:");
        ip3 = input.nextInt();

        System.out.println("inserisci il quarto numero:");
        ip4 = input.nextInt();

        if (ip1 < 0 || ip1 > 255 ||
            ip2 < 0 || ip2 > 255 ||
            ip3 < 0 || ip3 > 255 ||
            ip4 < 0 || ip4 > 255)
        {
            System.out.println("indirizzo ip non valido");
        }
        else
        {
            System.out.println("\nindirizzo ip:");
            System.out.println(ip1 + "." + ip2 + "." + ip3 + "." + ip4);

            System.out.println("\nindirizzo binario:");

            System.out.println(
                ConvertitoreIP.converti(ip1) + "." +
                ConvertitoreIP.converti(ip2) + "." +
                ConvertitoreIP.converti(ip3) + "." +
                ConvertitoreIP.converti(ip4)
            );
        }

        input.close();
    }
}
