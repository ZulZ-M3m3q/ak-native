#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00200030
// Address: 0x200030 - 0x200040
void sub_00200030_0x200030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200030_0x200030");
#endif

    ctx->pc = 0x200030u;

    // 0x200030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x200034: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x200038: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20003c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20003cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x200040u;
}
