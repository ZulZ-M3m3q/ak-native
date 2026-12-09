#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sceDmaSendI_0x1e6e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sceDmaSendI_0x1e6e68");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceDmaSendI(rdram, ctx, runtime); 
}
