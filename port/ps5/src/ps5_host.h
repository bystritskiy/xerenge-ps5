// Xerenge PS5: the host's own pieces the game and the SDK call (port/ps5/src).
// GPL-3.0-or-later.
#pragma once

namespace ps5::pad
{
    // Attaches player 1's DualSense as an SDL virtual gamepad (after SDL's
    // gamepad subsystem is up: SDLInputDriver::OnWindowAvailable).
    void Attach();
    // Once a second, the signed-in users: player 2's DualSense attached while
    // its pad is on, detached when it goes. On the thread that pumps SDL's
    // events (SDLInputDriver::QueueControllerUpdate).
    void Poll();
    // Stops the motors and closes the pads.
    void Shutdown();
}

namespace ps5::startup
{
    // Before SDL starts: its video and audio drivers, the switches run.sh sets
    // elsewhere, and the folders. Called first thing in main.
    void Prepare();
    // Where the executable's code is in /app0/eboot.bin (code_bytes_ps5.cpp).
    void FindCode();
    // A line to the kernel log and logs/crash.log.
    void Say(const char* text);
}
