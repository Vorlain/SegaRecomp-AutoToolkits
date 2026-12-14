#include "sega_core.hpp"
#include "sega_netplay.hpp"
#include <cstdio>
int main() { SegaFramePacer pacer(60.0); SegaUdpNetplayBridge net; net.init(11460); std::printf("[Master System (Z80)] Booting test | 16:9=ON\n"); return 0; }
