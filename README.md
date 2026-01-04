# Handwired Cosmotyl 5x7 QMK Keyboard Configuration

## About the Cosmos Keyboard

The [Cosmos Keyboard](https://ryanis.cool/cosmos/) is an amazing DIY keyboard project that lets you design and build a custom keyboard perfectly tailored to your hands and preferences. It's a fantastic way to explore ergonomic layouts, custom firmware, and the satisfaction of building your own hardware. Whether you're optimizing for comfort, experimenting with alternative layouts, or just diving into the keyboard hobby, Cosmos provides an excellent platform to bring your vision to life.

## My Cosmos Build

This repository contains the QMK firmware configuration for my personal handwired **5x7 Cosmos keyboard**. I chose to keep plenty of buttons on this build since it's my first split ergonomic keyboard—more keys means more flexibility as I learn what works best for my workflow.

![Keyboard Image](./docs/keyboard.jpg)

You can view my specific keyboard design [here](https://ryanis.cool/cosmos/beta#cm:CqMCChsSBRCAPyAnEgUQkE8gExICIAASAxCwWzgxQAAKHxIFEIBLICcSBRCQZyATEgYQoMUEIAASAxCwQzgdQAAKKhIFEIBXICcSBRCQTSATEgYQoJ0GIAASAxCwLxIFELBfICg4CUCAoIeIAgooEgUQgGMgJxIFEJBBIBMSBhCg2QggABIDELA7EgUQsGsgKDgKQIDMFAojEgUQgG8gJxIFEJBzIBMSBhCg5QogABIDELB1OB5AgIqKkAIKKRIFEIAXICcSBRCQIyATEgYQoM4KIAASCQiAKBCwd1iOBDgyQICKipACCi4SCCAnYgRyZWRvEgoQECATYgR1bmRvEggQICAAYgJ1cBIIEDBiBGRvd244RUAAGABA7IWgrvBVSNzwoqABCpYBCh4SDBBAIA5AAWIEcGd1cBIMEEAgBUABYgRwZ2RuOBMKKxIWCIAwEMCAAkABSICAjP0DUHJiA3NwYxIPCIAgEEBAAVCFAWIDc2NyOAAKKhIUCIAwEEBAAUiAgIz9A1BaYgNlbnQSEAiAIBBAIA9AAWIFdm9sICs4FBgCIgoIyAEQyAEYACAAQNeJzKaQNkipjYC28ZccCsICCh4SBRCAMyAnEgUQkDkgExIFEKA3IAASAxCwLTgyQAAKHxIFEIAnICcSBRCQcSATEgYQoLUEIAASAxCwHzgeQAAKLxIFEIAbICcSBRCQKyATEgYQoJMGIAASBBCwoQYSCRAwIChiA2FsdDgKQICwhqgBCioSBRCADyAnEgIgExIGEKCpCCAAEgMQsBUSChAwIChiBGN0cmw4CUCArEUKGRIFEIADICcSAiATEgIgABIAOB1AgIKK8AEKRBIGEIDAASAnEg8IgDAQECATWKUEYgN0YWISEgiAOBCggAogAFi9BGIEY2FwcxINCAEQMBgxYgVzaGlmdDgxQICCivABCjISCSAnYgVwYXN0ZRIKEBAgE2IEY29weRILECAgAGIFcmlnaHQSCBAwYgRsZWZ0OEZAABgBQOuFoK7wVUjc7qKYAQqWAQocEgsQQCAOQAJiA2RlbBILEEAgBUACYgNlc2M4FAotEhgIgDAQwIACQAJIgICQ/QNQcmIFYmNrc3ASDwiAIBBAQAJQhQFiA2V4cDgACioSFAiAMBBAQAJIgICQ/QNQWmIDY21kEhAIgCAQQCAPQAJiBXZvbCAtOBMYAyIKCMgBEMgBGAAgAEDYicymkDZIqY38tYGYHIIBAgQCWEc=).

## QMK Firmware Configuration

This QMK configuration is specifically tailored to my personal wiring setup—it's somewhat unconventional, so use it as a reference rather than a direct template for your own build.

### Layout

Currently, I use AZERTY on my everyday keyboard, but with this project I'm committing to learning a more comfortable typing layout. I've chosen **Colemak-DH** as my path forward—it strikes a good balance between ergonomic improvements and still being one of the more popular non-standard layouts. Multiple keymap options are included in this repository if you'd like to explore alternatives.

### System Setup

**Important:** If you're using this configuration, your operating system keyboard layout must be set to **US layout (QWERTY ANSI)**. The keyboard firmware assumes this OS-level setting, as the actual key bindings are defined in the Colemak-DH layout at the firmware level.

