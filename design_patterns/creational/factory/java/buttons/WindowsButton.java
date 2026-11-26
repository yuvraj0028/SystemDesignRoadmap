package design_patterns.creational.factory.java.buttons;

public class WindowsButton implements Button{

    public void render() {
        System.out.println("Test Windows Render");
        onClick();
    }

    public void onClick() {
        System.out.println("onClick Windows");
    }
}
