#include "sega_core.hpp"
#include "sega_netplay.hpp"
#include <cstdio>
int main() { SegaFramePacer pacer(60.0); SegaUdpNetplayBridge net; net.init(11462); std::printf("[SEGA SATURN DUAL SH-2] Booting test_saturn | VDP1 Scale=4x | NetLink UDP=ON\n"); return 0; }
