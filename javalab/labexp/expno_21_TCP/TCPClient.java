import java.io.*;
import java.net.*;
import java.util.Scanner;

public class TCPClient {
    public static void main(String[] args) {
        final String HOST = "localhost";
        final int PORT = 12345;
        
        try (Socket socket = new Socket(HOST, PORT);
             PrintWriter out = new PrintWriter(socket.getOutputStream(), true);
             BufferedReader in = new BufferedReader(
                 new InputStreamReader(socket.getInputStream()));
             Scanner scanner = new Scanner(System.in)) {
            
            System.out.println("Connected to server. Type 'exit' to quit.");
            
            while (true) {
                System.out.print("Enter message: ");
                String userInput = scanner.nextLine();
                
                out.println(userInput);
                
                String response = in.readLine();
                System.out.println("Server response: " + response);
                
                if (userInput.equalsIgnoreCase("exit")) {
                    break;
                }
            }
        } catch (UnknownHostException e) {
            System.out.println("Unknown host: " + HOST);
        } catch (IOException e) {
            System.out.println("I/O error: " + e.getMessage());
        }
    }
}