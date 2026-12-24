package design_patterns.structural.adapter.java.adapters;

import design_patterns.structural.adapter.java.round.RoundPeg;
import design_patterns.structural.adapter.java.square.SquarePeg;

public class SquarePegAdapter extends RoundPeg{
    private SquarePeg squarePeg;

    public SquarePegAdapter(SquarePeg squarePeg) {
        this.squarePeg = squarePeg;
    }

    @Override
    public double getRadius(){
        double maxRadius = Math.sqrt(Math.pow(squarePeg.getWidth()/2, 2) * 2);
        return maxRadius;
    }
}
