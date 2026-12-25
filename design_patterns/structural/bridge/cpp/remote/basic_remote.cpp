#include "basic_remote.h"

#include <iostream>

BasicRemote::BasicRemote(Device* device) : device_(device) {}

void BasicRemote::power() {
    if (device_ == nullptr) {
        return;
    }
    std::cout << "Remote power toggle" << std::endl;
    if (device_->isEnabled()) {
        device_->disable();
    } else {
        device_->enable();
    }
}

void BasicRemote::volumeDown() {
    if (device_ == nullptr) {
        return;
    }
    std::cout << "Remote volume down" << std::endl;
    device_->setVolume(device_->getVolume() - 10);
}

void BasicRemote::volumeUp() {
    if (device_ == nullptr) {
        return;
    }
    std::cout << "Remote volume up" << std::endl;
    device_->setVolume(device_->getVolume() + 10);
}

void BasicRemote::channelDown() {
    if (device_ == nullptr || !device_->isEnabled()) {
        return;
    }
    std::cout << "Remote channel down" << std::endl;
    device_->setChannel(device_->getChannel() - 1);
}

void BasicRemote::channelUp() {
    if (device_ == nullptr || !device_->isEnabled()) {
        return;
    }
    std::cout << "Remote channel up" << std::endl;
    device_->setChannel(device_->getChannel() + 1);
}
