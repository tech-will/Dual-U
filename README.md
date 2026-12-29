# Dual-U

This Wii U plugin allows to connect 2 Wii U gamepads at the same time! It can stream sound and controls.

Back in E3 2012, Nintendo announced that two Wii U gamepads can be connected to the console at the same time. This feature was never released, but it is still in the system files and can be used in homebrew applications. This plugin allows you to play games with two gamepads!

# Features
• Pair the Wii U gamepads

• Turn the plugin on and off

• Switch controller mode between mirrored (acts as the same controller for both Wii U gamepads) and Separate (The second gamepad pretends to be a Wii U pro controller)

• Switch video source between Gamepad and TV.

• Change the framerate of the gamepads

• Smooth video

• Motion controls

• Touchscreen support

# Controls
• Press left stick and right stick together to change the controller mode between Seperate and Mirrored.

• Press Right D-Pad and Y button to switch video source between Gamepad and TV.

# Usage

You can get it form the HB app store:
https://hb-app.store/wiiu/DualU
Or you can download the zip from https://github.com/tech-will/Dual-U/releases and extract to the root of your Wii U SD card.

To pair, first go into the pairing options menu by going into the Aroma Plugin Menu and select Dual U. Then click on pair and it should say pairing under pairing status. There is a time out of 120 seconds so you don't get stuck. Once paired, it should work but if it doesn't, restart the console. You don't have to do this again

To turn the plugin on, go into the Dual U plugin in the Aroma Plugin Menu and set Plugin Enabled to On. Then restart the console.

Once the console or game has started, turn on the second gamepad with its POWER button.

If something freezes or crashes, turn on the Debug Log option and make it happen again. The plugin then writes what it was doing to `wiiu/dual_u.log` on the SD card. Attach that file when reporting a problem. The option is off by default.

The "Performance Mode" toggle causes the second gamepad to disconnect under normal use. To fix this, keep the 
second gamepad in the Quick Start menu which somehow controls the Wii U.

If using Vanilla by MattKC on the second gamepad, make sure to pair it as the primary gamepad (by using the inbuilt pairing menu). You can do this by pressing the SYNC buttom twice.

Gamepad Video rate selection in the config menu allows you to set the FPS of the video received by the second and first gamepad. This can add more performance and speed up games at the cost of a laggier display on the Wii U gamepad. Overclocking is necessary for games to run at full speed and have good framerate on the gamepads.

The video rate also has these options:

• Auto (30 FPS max): Nintendo stated that each gamepad runs at up to 30 FPS when two are connected, so this skips the extra copies in 60 FPS games and leaves 30 FPS games alone. When both gamepads are set to Auto, their copies are spread over alternating frames. Set both to Auto for the biggest benefit.

• Minimal (every 60th frame): almost no video cost while keeping the video link up. Worth trying on the second gamepad if "Performance Mode" disconnects it.

# Known Issues
• Blocks the Aroma Plugin Menu opening on the home menu but not in games due to memory use.
# Photos:

<img width="3736" height="2802" alt="WIN_20260727_10_51_25_Pro" src="https://github.com/user-attachments/assets/83bde566-835c-4389-a65b-91cf33852569" />
A demo of it working.



Thanks to GaryOderNichts who made the app MultiDRCSpaceDemo which I based the pairing UI and activating Dual gamepad support.

