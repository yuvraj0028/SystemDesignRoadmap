import design_patterns.creational.factory.java.buttons.Button;

public abstract class Dialog {
    public void renderWindow() {
        Button okButton = createButton();
        okButton.render(); 
    }

    public abstract Button createButton();
}
