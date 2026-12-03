
//server.java

import java.net.*;
import java.io.*;

public class Server {
    public static void main(String[] args) throws Exception {

        ServerSocket ss = new ServerSocket(5000);

        System.out.println("Server is waiting...");

        Socket s = ss.accept();

        DataInputStream in = new DataInputStream(s.getInputStream());
        DataOutputStream out = new DataOutputStream(s.getOutputStream());

        String msg, reply;

        while (true) {

            msg = in.readUTF();

            if (msg.equalsIgnoreCase("exit")) {
                break;
            }

            System.out.println("Received: " + msg);

            System.out.print("Server: ");
            BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

            reply = br.readLine();

            out.writeUTF(reply);
            out.flush();

            if (reply.equalsIgnoreCase("exit")) {
                break;
            }
        }

        s.close();
        ss.close();
    }
}


  //

  //client.java





import java.net.*;
import java.io.*;
import java.util.Scanner;

public class Client {
    public static void main(String[] args) throws Exception {

        Socket s = new Socket("localhost", 5000);

        DataInputStream in = new DataInputStream(s.getInputStream());
        DataOutputStream out = new DataOutputStream(s.getOutputStream());

        Scanner sc = new Scanner(System.in);

        String msg, reply;

        while (true) {

            System.out.print("Client: ");
            msg = sc.nextLine();

            out.writeUTF(msg);
            out.flush();

            if (msg.equalsIgnoreCase("exit")) {
                break;
            }

            reply = in.readUTF();

            System.out.println("Server: " + reply);

            if (reply.equalsIgnoreCase("exit")) {
                break;
            }
        }

        s.close();
    }
}


  //
