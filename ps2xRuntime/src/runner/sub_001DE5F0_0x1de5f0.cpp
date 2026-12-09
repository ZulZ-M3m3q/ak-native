#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_001DE5F0_0x1de5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_001DE5F0_0x1de5f0");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceMpegClearRefBuff(rdram, ctx, runtime); 
}
