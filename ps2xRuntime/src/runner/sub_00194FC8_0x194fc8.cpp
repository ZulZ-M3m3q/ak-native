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

// Function: sub_00194FC8
// Address: 0x194fc8 - 0x195008
void sub_00194FC8_0x194fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194FC8_0x194fc8");
#endif

    ctx->pc = 0x194fc8u;

    // 0x194fc8: 0x948f0400  lhu         $t7, 0x400($a0)
    ctx->pc = 0x194fc8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1024)));
    // 0x194fcc: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x194FCCu;
    {
        const bool branch_taken_0x194fcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x194fcc) {
            ctx->pc = 0x195000u;
            goto label_195000;
        }
    }
    ctx->pc = 0x194FD4u;
    // 0x194fd4: 0x948f0402  lhu         $t7, 0x402($a0)
    ctx->pc = 0x194fd4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1026)));
    // 0x194fd8: 0x948b040c  lhu         $t3, 0x40C($a0)
    ctx->pc = 0x194fd8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1036)));
    // 0x194fdc: 0x948e0408  lhu         $t6, 0x408($a0)
    ctx->pc = 0x194fdcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1032)));
    // 0x194fe0: 0x1eb7823  subu        $t7, $t7, $t3
    ctx->pc = 0x194fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x194fe4: 0x948d040a  lhu         $t5, 0x40A($a0)
    ctx->pc = 0x194fe4u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1034)));
    // 0x194fe8: 0x948c040e  lhu         $t4, 0x40E($a0)
    ctx->pc = 0x194fe8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1038)));
    // 0x194fec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x194fecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x194ff0: 0xa48d0400  sh          $t5, 0x400($a0)
    ctx->pc = 0x194ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1024), (uint16_t)GPR_U32(ctx, 13));
    // 0x194ff4: 0xa48c0404  sh          $t4, 0x404($a0)
    ctx->pc = 0x194ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1028), (uint16_t)GPR_U32(ctx, 12));
    // 0x194ff8: 0xa48e0408  sh          $t6, 0x408($a0)
    ctx->pc = 0x194ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1032), (uint16_t)GPR_U32(ctx, 14));
    // 0x194ffc: 0xa48b0402  sh          $t3, 0x402($a0)
    ctx->pc = 0x194ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1026), (uint16_t)GPR_U32(ctx, 11));
label_195000:
    // 0x195000: 0x3e00008  jr          $ra
    ctx->pc = 0x195000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195008u;
}
