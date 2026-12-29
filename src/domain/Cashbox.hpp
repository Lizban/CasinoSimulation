#pragma once

#include "domain/Money.hpp"

namespace casino {

class Cashbox {
private:
    Money balance_;
public:
    explicit Cashbox(Money balance);

    Money balance() const { return balance_; }

    bool canPay(Money amount) const;
    void receive(Money amount);
    void pay(Money amount);
};

}
