package design_patterns.creational.factory.java;

import design_patterns.creational.factory.java.factory.Dialog;
import design_patterns.creational.factory.java.factory.HtmlDialog;
import design_patterns.creational.factory.java.factory.WindowsDialog;

public class Demo {
    private static Dialog dialog;
    public static void main(String[] args) {
        configure();
        runBusinessLogic();
    }

    static void configure() {
        if(System.getProperty("os.name").equals("windows")) {
            dialog = new WindowsDialog();
        } else {
            dialog = new HtmlDialog();
        }
    }

    static void runBusinessLogic(){
        dialog.renderWindow();
    }
}
