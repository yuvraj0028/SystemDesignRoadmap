package design_patterns.creational.factory.java.buttons;

public class HtmlButton implements Button{

    public void render() {
        System.out.println("Test HTML Render");
        onClick();
    }

    public void onClick() {
        System.out.println("onClick HTML");
    }
}
