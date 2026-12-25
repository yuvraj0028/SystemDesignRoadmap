#pragma once

class Remote {
public:
    virtual ~Remote() = default;

    virtual void power() = 0;
    virtual void volumeDown() = 0;
    virtual void volumeUp() = 0;
    virtual void channelDown() = 0;
    virtual void channelUp() = 0;
};
