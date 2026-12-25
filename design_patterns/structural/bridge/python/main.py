from design_patterns.structural.bridge.python.devices.device import Device
from design_patterns.structural.bridge.python.devices.radio import Radio
from design_patterns.structural.bridge.python.devices.tv import Tv
from design_patterns.structural.bridge.python.remote.advance_remote import AdvanceRemote
from design_patterns.structural.bridge.python.remote.basic_remote import BasicRemote


def test_device(device: Device) -> None:
    print("Tests with basic remote.")
    basic_remote = BasicRemote(device)
    basic_remote.power()
    device.print_status()

    print("Tests with advanced remote.")
    advanced_remote = AdvanceRemote(device)
    advanced_remote.power()
    advanced_remote.mute()
    device.print_status()


def main() -> None:
    test_device(Tv())
    test_device(Radio())


if __name__ == "__main__":
    main()
