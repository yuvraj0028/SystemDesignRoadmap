package remote;

import devices.Device;

public class AdvanceRemote extends BasicRemote{
    
    public AdvanceRemote(Device device) {
        super.device = device;
    }

    public void mute(){
        if(!device.isEnabled()) return;

        System.out.println("Remote mute");
        device.setVolume(0);
    }
}