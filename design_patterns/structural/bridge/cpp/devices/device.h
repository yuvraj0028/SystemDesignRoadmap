#pragma once

class Device {
public:
    virtual ~Device() = default;

    virtual bool isEnabled() const = 0;
    virtual void enable() = 0;
    virtual void disable() = 0;

    virtual int getVolume() const = 0;
    virtual void setVolume(int percent) = 0;

    virtual int getChannel() const = 0;
    virtual void setChannel(int channel) = 0;

    virtual void printStatus() const = 0;
};
