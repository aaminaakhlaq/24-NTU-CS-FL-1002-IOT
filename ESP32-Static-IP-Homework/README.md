# ESP32 Static IP Configuration

## Project Overview

This project demonstrates how to configure an ESP32 with a **Static IP Address** instead of obtaining an IP address automatically through DHCP.

The ESP32 connects to the Wokwi Wi-Fi network using manually configured network settings. The program displays the connection status, IP address, gateway, subnet mask, and DNS addresses in the Serial Monitor.

## Objectives

- Understand the difference between DHCP and Static IP.
- Configure a Static IP address on ESP32.
- Use `WiFi.config()` to set network parameters.
- Connect ESP32 to a Wi-Fi network.
- Display network information through the Serial Monitor.

## Tools and Technologies

- ESP32
- Visual Studio Code
- PlatformIO IDE
- Wokwi Simulator
- Arduino Framework
- Git and GitHub

## Wi-Fi Configuration

The following network settings are used in this project:

| Parameter | Value |
|---|---|
| Wi-Fi SSID | Wokwi-GUEST |
| Password | Empty |
| Static IP | 10.13.37.2 |
| Gateway | 10.13.37.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

## How to Run the Project

1. Open the project in Visual Studio Code.
2. Make sure PlatformIO IDE is installed.
3. Open the `main.cpp` file inside the `src` folder.
4. Connect the ESP32 or start the Wokwi simulation.
5. Build and upload the program.
6. Open the Serial Monitor.
7. Set the baud rate to **115200**.
8. Observe the Wi-Fi connection status and network information.

## Important Functions

| Function | Purpose |
|---|---|
| `WiFi.mode(WIFI_STA)` | Sets ESP32 to Station Mode. |
| `WiFi.config()` | Configures the Static IP settings. |
| `WiFi.begin()` | Connects ESP32 to Wi-Fi. |
| `WiFi.status()` | Checks the Wi-Fi connection status. |
| `WiFi.localIP()` | Returns the ESP32 IP address. |
| `WiFi.gatewayIP()` | Returns the gateway address. |
| `WiFi.subnetMask()` | Returns the subnet mask. |
| `WiFi.dnsIP()` | Returns the DNS address. |

## DHCP vs Static IP

| DHCP | Static IP |
|---|---|
| IP address is assigned automatically. | IP address is configured manually. |
| Requires a DHCP server. | Does not require DHCP for address assignment. |
| IP address may change. | IP address remains fixed unless changed manually. |
| Easier for normal users. | Useful when a device needs a consistent IP address. |

## Expected Output

If the Wokwi network supports the configured Static IP settings, the Serial Monitor should display:

```text
Connecting to Wi-Fi...
Wi-Fi Connected Successfully!
-----------------------------
Connection Status: Connected
IP Address: 10.13.37.2
Gateway: 10.13.37.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4
```

**Note:** This is an illustrative expected output. Actual results depend on Wokwi network support. Verify the displayed values during simulation or on physical ESP32 hardware.

## Conclusion

This project demonstrates how to configure a Static IP address on an ESP32 using the Arduino Wi-Fi library. It also explains the difference between DHCP and Static IP and shows how to monitor network information through the Serial Monitor.