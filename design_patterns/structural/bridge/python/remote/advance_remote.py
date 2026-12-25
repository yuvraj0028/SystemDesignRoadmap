from design_patterns.structural.bridge.python.devices.device import Device
from design_patterns.structural.bridge.python.remote.basic_remote import BasicRemote


class AdvanceRemote(BasicRemote):
    def __init__(self, device: Device) -> None:
        super().__init__(device)

    def mute(self) -> None:
        if self.device is None or not self.device.is_enabled():
            return
        print("Remote mute")
        self.device.set_volume(0)
