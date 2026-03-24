import java.net.*;

public class UDPServer {
    public static void main(String[] args) {
        final int PORT = 12345;
        
        try (DatagramSocket socket = new DatagramSocket(PORT)) {
            System.out.println("UDP Server started. Waiting for packets...");
            
            byte[] buffer = new byte[1024];
            
            while (true) {
                DatagramPacket packet = new DatagramPacket(buffer, buffer.length);
                socket.receive(packet);
                
                String received = new String(packet.getData(), 0, packet.getLength());
                System.out.println("Received from " + packet.getAddress() + ": " + received);
                
                // Convert message to uppercase and send back
                String response = received.toUpperCase();
                byte[] responseData = response.getBytes();
                
                DatagramPacket responsePacket = new DatagramPacket(
                    responseData, 
                    responseData.length, 
                    packet.getAddress(), 
                    packet.getPort()
                );
                
                socket.send(responsePacket);
                
                if (received.equalsIgnoreCase("exit")) {
                    break;
                }
            }
        } catch (Exception e) {
            System.out.println("Server exception: " + e.getMessage());
        }
    }
}