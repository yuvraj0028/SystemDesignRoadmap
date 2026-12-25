from __future__ import annotations

from design_patterns.structural.bridge.python.devices.device import Device
from design_patterns.structural.bridge.python.remote.remote import Remote


class BasicRemote(Remote):
    def __init__(self, device: Device | None = None) -> None:
        self.device = device

    def power(self) -> None:
        if self.device is None:
            return
        print("Remote power toggle")
        if self.device.is_enabled():
            self.device.disable()
        else:
            self.device.enable()

    def volume_down(self) -> None:
        if self.device is None:
            return
        print("Remote volume down")
        self.device.set_volume(self.device.get_volume() - 10)

    def volume_up(self) -> None:
        if self.device is None:
            return
        print("Remote volume up")
        self.device.set_volume(self.device.get_volume() + 10)

    def channel_down(self) -> None:
        if self.device is None or not self.device.is_enabled():
            return
        print("Remote channel down")
        self.device.set_channel(self.device.get_channel() - 1)

    def channel_up(self) -> None:
        if self.device is None or not self.device.is_enabled():
            return
        print("Remote channel up")
        self.device.set_channel(self.device.get_channel() + 1)
