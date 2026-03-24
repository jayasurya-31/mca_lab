import java.io.*;
import java.util.*;

public class JavaFileSplitter {
    public static void main(String[] args) {

        String inputFile = "Input.java";     // Input Java file
        String importFile = "imports.txt";   // File to store import statements
        String codeFile = "code.txt";        // File to store remaining code

        List<String> imports = new ArrayList<>();
        List<String> code = new ArrayList<>();

        // Read the Java file
        try (Scanner scanner = new Scanner(new File(inputFile))) {
            while (scanner.hasNextLine()) {
                String line = scanner.nextLine();
                String trimmed = line.trim();

                if (trimmed.startsWith("import ")) {
                    imports.add(line);
                } else {
                    code.add(line);
                }
            }
        } catch (FileNotFoundException e) {
            System.err.println("Error: Input file not found!");
            return;
        }

        // Write import statements
        try (PrintWriter writer = new PrintWriter(new FileWriter(importFile))) {
            for (String line : imports) {
                writer.println(line);
            }
            System.out.println("Import statements written to " + importFile);
        } catch (IOException e) {
            System.err.println("Error writing to import file!");
        }

        // Write remaining code
        try (PrintWriter writer = new PrintWriter(new FileWriter(codeFile))) {
            for (String line : code) {
                writer.println(line);
            }
            System.out.println("Remaining code written to " + codeFile);
        } catch (IOException e) {
            System.err.println("Error writing to code file!");
        }
    }
}