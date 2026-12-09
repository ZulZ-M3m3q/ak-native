#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_001E7A68_0x1e7a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_001E7A68_0x1e7a68");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::scePadGetState(rdram, ctx, runtime); 
}
