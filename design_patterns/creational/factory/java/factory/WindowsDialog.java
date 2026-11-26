package design_patterns.creational.factory.java.factory;

import design_patterns.creational.factory.java.buttons.Button;
import design_patterns.creational.factory.java.buttons.WindowsButton;

public class WindowsDialog extends Dialog{

    @Override
    public Button createButton() {
        return new WindowsButton();
    }

}
