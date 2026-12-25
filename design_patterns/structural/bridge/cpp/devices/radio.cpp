#include "radio.h"

#include <iostream>

bool Radio::isEnabled() const {
    return on_;
}

void Radio::enable() {
    if (!on_) {
        on_ = true;
    }
}

void Radio::disable() {
    if (on_) {
        on_ = false;
    }
}

int Radio::getVolume() const {
    return volume_;
}

void Radio::setVolume(int percent) {
    if (percent > 100) {
        volume_ = 100;
    } else if (percent < 0) {
        volume_ = 0;
    } else {
        volume_ = percent;
    }
}

int Radio::getChannel() const {
    return channel_;
}

void Radio::setChannel(int channel) {
    channel_ = channel;
}

void Radio::printStatus() const {
    std::cout << "------------------------------------" << std::endl;
    std::cout << "| I'm radio." << std::endl;
    std::cout << "| I'm " << (on_ ? "enabled" : "disabled") << std::endl;
    std::cout << "| Current volume is " << volume_ << "%" << std::endl;
    std::cout << "| Current channel is " << channel_ << std::endl;
    std::cout << "------------------------------------\n" << std::endl;
}
