#ifndef TCP_FLOW_H
#define TCP_FLOW_H

#include "utils.h"
#include <vector>

class TCPFlow {
public:
    // TCP 3-way handshake ve birkaç veri paketi simülasyonu
    std::vector<TCPPacket> simulateFlow();

    // Paketlerin terminalde görselleştirilmesi
    void displayFlow();
};

#endif
