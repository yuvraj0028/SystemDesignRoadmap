#pragma once

#include "device.h"

class Radio : public Device {
public:
    bool isEnabled() const override;
    void enable() override;
    void disable() override;

    int getVolume() const override;
    void setVolume(int percent) override;

    int getChannel() const override;
    void setChannel(int channel) override;

    void printStatus() const override;

private:
    bool on_ = false;
    int volume_ = 30;
    int channel_ = 1;
};
