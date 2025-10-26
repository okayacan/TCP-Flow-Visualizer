# TCP Flow Visualizer

This C++ project simulates TCP/IP packet flows and visualizes them in the terminal, showing OSI layers and TCP 3-way handshake.

## Features

- Simulates TCP 3-way handshake (SYN, SYN-ACK, ACK)
- Simulates application data transfer (HTTP request/response)
- Displays OSI layer for each packet
- Terminal animation effect for packet flow

## Usage

```bash
mkdir build
cd build
cmake -G "MinGW Makefiles" ..
mingw32-make
./tcp_flow_visualizer.exe
