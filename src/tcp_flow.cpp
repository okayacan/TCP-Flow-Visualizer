#include "tcp_flow.h"
#include <thread>
#include <chrono>

std::vector<TCPPacket> TCPFlow::simulateFlow() {
    std::vector<TCPPacket> packets;

    // 3-way handshake
    packets.push_back({"192.168.1.10", 50000, "10.0.0.5", 80, "SYN", ""});
    packets.push_back({"10.0.0.5", 80, "192.168.1.10", 50000, "SYN-ACK", ""});
    packets.push_back({"192.168.1.10", 50000, "10.0.0.5", 80, "ACK", ""});

    // Veri transferi
    packets.push_back({"192.168.1.10", 50000, "10.0.0.5", 80, "PSH-ACK", "GET /index.html"});
    packets.push_back({"10.0.0.5", 80, "192.168.1.10", 50000, "PSH-ACK", "HTTP/1.1 200 OK\n<html>...</html>"});

    return packets;
}

void TCPFlow::displayFlow() {
    auto packets = simulateFlow();
    for(const auto& pkt : packets) {
        std::string layer;
        if(pkt.flag == "SYN" || pkt.flag == "SYN-ACK" || pkt.flag == "ACK") layer = "Transport";
        else layer = "Application";

        printPacket(pkt, layer);
        std::this_thread::sleep_for(std::chrono::milliseconds(800)); // animasyon efekti
    }
}
