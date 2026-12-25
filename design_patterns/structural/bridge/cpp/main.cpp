#include <iostream>

#include "devices/device.h"
#include "devices/radio.h"
#include "devices/tv.h"
#include "remote/advance_remote.h"
#include "remote/basic_remote.h"

namespace {

void testDevice(Device* device) {
    std::cout << "Tests with basic remote." << std::endl;
    BasicRemote basicRemote(device);
    basicRemote.power();
    device->printStatus();

    std::cout << "Tests with advanced remote." << std::endl;
    AdvanceRemote advancedRemote(device);
    advancedRemote.power();
    advancedRemote.mute();
    device->printStatus();
}

}  // namespace

int main() {
    Tv tv;
    testDevice(&tv);

    Radio radio;
    testDevice(&radio);

    return 0;
}
