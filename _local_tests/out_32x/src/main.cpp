#include "sega_core.hpp"
#include "sega_netplay.hpp"
#include <cstdio>
int main() { SegaFramePacer pacer(60.0); SegaUdpNetplayBridge net; net.init(11461); std::printf("[Sega 32X (68000 + Dual SH-2)] Booting test | 16:9=ON\n"); return 0; }
