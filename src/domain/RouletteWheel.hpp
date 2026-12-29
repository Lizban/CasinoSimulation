#pragma once

#include "domain/IRandomGenerator.hpp"
#include "domain/Pocket.hpp"

namespace casino {

class RouletteWheel {
private:
    IRandomGenerator& generator_;
public:
    explicit RouletteWheel(IRandomGenerator& generator);

    Pocket spin();
};

}
