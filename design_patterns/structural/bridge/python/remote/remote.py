from abc import ABC, abstractmethod


class Remote(ABC):
    @abstractmethod
    def power(self) -> None:
        ...

    @abstractmethod
    def volume_down(self) -> None:
        ...

    @abstractmethod
    def volume_up(self) -> None:
        ...

    @abstractmethod
    def channel_down(self) -> None:
        ...

    @abstractmethod
    def channel_up(self) -> None:
        ...
