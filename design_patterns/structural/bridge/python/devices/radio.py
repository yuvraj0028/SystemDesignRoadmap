from design_patterns.structural.bridge.python.devices.device import Device


class Radio(Device):
    def __init__(self) -> None:
        self._on = False
        self._volume = 30
        self._channel = 1

    def is_enabled(self) -> bool:
        return self._on

    def enable(self) -> None:
        if not self._on:
            self._on = True

    def disable(self) -> None:
        if self._on:
            self._on = False

    def get_volume(self) -> int:
        return self._volume

    def set_volume(self, percent: int) -> None:
        if percent > 100:
            self._volume = 100
        elif percent < 0:
            self._volume = 0
        else:
            self._volume = percent

    def get_channel(self) -> int:
        return self._channel

    def set_channel(self, channel: int) -> None:
        self._channel = channel

    def print_status(self) -> None:
        print("------------------------------------")
        print("| I'm radio.")
        print(f"| I'm {'enabled' if self._on else 'disabled'}")
        print(f"| Current volume is {self._volume}%")
        print(f"| Current channel is {self._channel}")
        print("------------------------------------\n")
