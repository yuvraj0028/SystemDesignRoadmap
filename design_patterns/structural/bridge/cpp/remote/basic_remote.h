#pragma once

#include "../devices/device.h"
#include "remote.h"

class BasicRemote : public Remote {
public:
    BasicRemote() = default;
    explicit BasicRemote(Device* device);

    void power() override;
    void volumeDown() override;
    void volumeUp() override;
    void channelDown() override;
    void channelUp() override;

protected:
    Device* device_ = nullptr;
};
