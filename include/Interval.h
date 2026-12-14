#pragma once
#include <limits>

class Interval
{
public:
    Interval(double min, double max);
    Interval() = default;

    double size() const;
    bool contains(double x) const;
    bool surrounds(double x) const;
    double clamp(double x) const;
    Interval& expand(double delta);
    
 private:
    double min_{std::numeric_limits<double>::infinity()};
    double max_{-std::numeric_limits<double>::infinity()};
};
