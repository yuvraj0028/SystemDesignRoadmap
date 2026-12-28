package design_patterns.structural.decorators.java;

public interface DataSource {
    void writeData(String data);
    String readData();
}
