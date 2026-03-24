import java.net.*;
import java.util.Scanner;

public class UDPClient {
    public static void main(String[] args) {
        final String HOST = "localhost";
        final int PORT = 12345;
        
        try (DatagramSocket socket = new DatagramSocket();
             Scanner scanner = new Scanner(System.in)) {
            
            InetAddress address = InetAddress.getByName(HOST);
            System.out.println("UDP Client started. Type 'exit' to quit.");
            
            while (true) {
                System.out.print("Enter message: ");
                String message = scanner.nextLine();
                
                byte[] sendData = message.getBytes();
                DatagramPacket sendPacket = new DatagramPacket(
                    sendData, 
                    sendData.length, 
                    address, 
                    PORT
                );
                socket.send(sendPacket);
                
                byte[] receiveData = new byte[1024];
                DatagramPacket receivePacket = new DatagramPacket(receiveData, receiveData.length);
                socket.receive(receivePacket);
                
                String response = new String(receivePacket.getData(), 0, receivePacket.getLength());
                System.out.println("Server response: " + response);
                
                if (message.equalsIgnoreCase("exit")) {
                    break;
                }
            }
        } catch (Exception e) {
            System.out.println("Client exception: " + e.getMessage());
        }
    }
}