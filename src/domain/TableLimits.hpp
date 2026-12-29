#pragma once

#include "domain/Money.hpp"

namespace casino {

class TableLimits {
private:
    Money min_;
    Money max_;
public:
    TableLimits(Money min, Money max);

    Money min() const { return min_; }
    Money max() const { return max_; }

    bool allows(Money amount) const;
};

}
