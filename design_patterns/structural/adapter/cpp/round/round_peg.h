#pragma once

class RoundPeg {
public:
    explicit RoundPeg(double radius = 0.0);
    virtual ~RoundPeg() = default;

    virtual double getRadius() const;

private:
    double radius_;
};
