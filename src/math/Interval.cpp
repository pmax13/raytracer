#include "Interval.h"
#include <algorithm>

Interval::Interval(double min, double max) : min_{min}, max_{max} {
    if(min > max) {
	min_ = max;
	max_ = min;
    }
}

double Interval::size() const {
    return max_ - min_;
}

bool Interval::contains(double x) const {
    return min_ <= x && x <= max_;
}

bool Interval::surrounds(double x) const {
    return min_ < x && x < max_;
}

double Interval::clamp(double x) const {
    if(contains(x)) return x;
    if(x < min_) return min_;
    if(x > max_) return max_;
}

Interval& Interval::expand(double delta) {
    if (delta > 0) {
	min_ -= delta/2;
	max_ += delta/2;
    }
    return *this;
}
    
