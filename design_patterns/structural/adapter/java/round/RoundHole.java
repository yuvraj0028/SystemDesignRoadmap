package design_patterns.structural.adapter.java.round;

public class RoundHole {
    private double radius;

    public RoundHole(double radius){
        this.radius = radius;
    }

    public double getRadius() {
        return radius;
    }

    public boolean fitsHole(RoundPeg roundPeg) {
        return this.getRadius() >= roundPeg.getRadius();
    }
}
