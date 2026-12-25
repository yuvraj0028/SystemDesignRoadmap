#pragma once

#include "basic_remote.h"

class AdvanceRemote : public BasicRemote {
public:
    explicit AdvanceRemote(Device* device);

    void mute();
};
