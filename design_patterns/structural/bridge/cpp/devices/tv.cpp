#include "tv.h"

#include <iostream>

bool Tv::isEnabled() const {
    return on_;
}

void Tv::enable() {
    if (!on_) {
        on_ = true;
    }
}

void Tv::disable() {
    if (on_) {
        on_ = false;
    }
}

int Tv::getVolume() const {
    return volume_;
}

void Tv::setVolume(int percent) {
    if (percent > 100) {
        volume_ = 100;
    } else if (percent < 0) {
        volume_ = 0;
    } else {
        volume_ = percent;
    }
}

int Tv::getChannel() const {
    return channel_;
}

void Tv::setChannel(int channel) {
    channel_ = channel;
}

void Tv::printStatus() const {
    std::cout << "------------------------------------" << std::endl;
    std::cout << "| I'm TV set." << std::endl;
    std::cout << "| I'm " << (on_ ? "enabled" : "disabled") << std::endl;
    std::cout << "| Current volume is " << volume_ << "%" << std::endl;
    std::cout << "| Current channel is " << channel_ << std::endl;
    std::cout << "------------------------------------\n" << std::endl;
}
