package design_patterns.structural.decorators.java;

import java.io.File;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.IOException;
import java.io.OutputStream;

public class FileDataSource implements DataSource {
    private String name;

    public FileDataSource(String name) {
        this.name = name;
    }

    @Override
    public void writeData(String data) {
        File file = new File(name);
        File parent = file.getParentFile();
        if (parent != null && !parent.exists()) {
            parent.mkdirs();
        }
        try (OutputStream fos = new FileOutputStream(file)) {
            fos.write(data.getBytes(), 0, data.length());
        } catch (IOException ex) {
            System.out.println(ex.getMessage());
        }
    }

    @Override
    public String readData() {
        char[] buffer = null;
        File file = new File(name);

        try (FileReader reader = new FileReader(file)) {
            buffer = new char[(int) file.length()];
            int total = 0;
            while (total < buffer.length) {
                int count = reader.read(buffer, total, buffer.length - total);
                if (count == -1) {
                    break;
                }
                total += count;
            }
        } catch (IOException ex) {
            System.out.println(ex.getMessage());
        }

        return buffer == null ? "" : new String(buffer);
    }
}
