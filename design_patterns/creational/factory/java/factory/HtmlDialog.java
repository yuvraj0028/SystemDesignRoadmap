package design_patterns.creational.factory.java.factory;

import design_patterns.creational.factory.java.buttons.Button;
import design_patterns.creational.factory.java.buttons.HtmlButton;

public class HtmlDialog extends Dialog{

    @Override
    public Button createButton() {
        return new HtmlButton();
    }
}
