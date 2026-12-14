#include "sega_core.hpp"
#include "sega_netplay.hpp"
#include <cstdio>
struct Sh4Context { uint32_t r[16]{}; SegaVec128 xmtrx[4]{}; uint32_t pr = 0; };
void dc_1st_read_lifted(Sh4Context& ctx, SegaTraceLogger& tracer);
int main() { SegaFramePacer pacer(60.0); SegaUdpNetplayBridge net; SegaTraceLogger tracer; Sh4Context ctx; net.init_dreamcast_live(); std::printf("[SEGA DREAMCAST SH-4] Booting test_dc | Res=1920x1440 | 16:9=ON | DC Live=ON\n"); dc_1st_read_lifted(ctx, tracer); return 0; }
