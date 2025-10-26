#ifndef UTILS_H
#define UTILS_H

#include <string>
#include <iostream>

struct TCPPacket {
    std::string srcIP;
    int srcPort;
    std::string dstIP;
    int dstPort;
    std::string flag; // SYN, ACK, etc
    std::string payload;
};

// Terminalde OSI katmanlarını göstermek için renk kodları
inline std::string osiLayerColor(const std::string& layer) {
    if(layer == "Application") return "\033[1;34m"; // mavi
    if(layer == "Transport") return "\033[1;32m";   // yeşil
    if(layer == "Network") return "\033[1;36m";     // cyan
    return "\033[0m";                               // default
}

void printPacket(const TCPPacket& pkt, const std::string& layer);

#endif
