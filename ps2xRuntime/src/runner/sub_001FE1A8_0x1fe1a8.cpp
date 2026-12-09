#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_001FE1A8_0x1fe1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_001FE1A8_0x1fe1a8");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::malloc_trim_r(rdram, ctx, runtime); 
}
