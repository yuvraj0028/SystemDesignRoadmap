#include "advance_remote.h"

#include <iostream>

AdvanceRemote::AdvanceRemote(Device* device) : BasicRemote(device) {}

void AdvanceRemote::mute() {
    if (device_ == nullptr || !device_->isEnabled()) {
        return;
    }
    std::cout << "Remote mute" << std::endl;
    device_->setVolume(0);
}
