#include "tcp_flow.h"
#include "utils.h"

void printPacket(const TCPPacket& pkt, const std::string& layer){
    std::cout << osiLayerColor(layer)
              << "[" << layer << "] "
              << pkt.srcIP << ":" << pkt.srcPort
              << " -> " << pkt.dstIP << ":" << pkt.dstPort
              << " | Flag: " << pkt.flag
              << " | Payload: " << pkt.payload
              << "\033[0m" << std::endl;
}

int main() {
    TCPFlow flow;
    std::cout << "=== TCP Flow Visualizer ===\n\n";
    flow.displayFlow();
    return 0;
}
