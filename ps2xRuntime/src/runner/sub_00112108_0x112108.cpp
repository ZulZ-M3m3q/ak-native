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

// Function: sub_00112108
// Address: 0x112108 - 0x112150
void sub_00112108_0x112108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112108_0x112108");
#endif

    switch (ctx->pc) {
        case 0x112118u: goto label_112118;
        case 0x112144u: goto label_112144;
        default: break;
    }

    ctx->pc = 0x112108u;

    // 0x112108: 0x8c8f02f4  lw          $t7, 0x2F4($a0)
    ctx->pc = 0x112108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 756)));
    // 0x11210c: 0x19e0000d  blez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x11210Cu;
    {
        const bool branch_taken_0x11210c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x112110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11210Cu;
        // 0x112110: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11210c) {
            ctx->pc = 0x112144u;
            goto label_112144;
        }
    }
    ctx->pc = 0x112114u;
    // 0x112114: 0xa08f10a4  sb          $t7, 0x10A4($a0)
    ctx->pc = 0x112114u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4260), (uint8_t)GPR_U32(ctx, 15));
label_112118:
    // 0x112118: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x112118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11211c: 0x8c8e10a0  lw          $t6, 0x10A0($a0)
    ctx->pc = 0x11211cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4256)));
    // 0x112120: 0x8c8d0048  lw          $t5, 0x48($a0)
    ctx->pc = 0x112120u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x112124: 0xa48f0e28  sh          $t7, 0xE28($a0)
    ctx->pc = 0x112124u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 3624), (uint16_t)GPR_U32(ctx, 15));
    // 0x112128: 0xa48f03b0  sh          $t7, 0x3B0($a0)
    ctx->pc = 0x112128u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 944), (uint16_t)GPR_U32(ctx, 15));
    // 0x11212c: 0x1cd702a  slt         $t6, $t6, $t5
    ctx->pc = 0x11212cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x112130: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x112130u;
    {
        const bool branch_taken_0x112130 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112130u;
        // 0x112134: 0xa48f08ec  sh          $t7, 0x8EC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2284), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112130) {
            ctx->pc = 0x11213Cu;
            goto label_11213c;
        }
    }
    ctx->pc = 0x112138u;
    // 0x112138: 0xac8d10a0  sw          $t5, 0x10A0($a0)
    ctx->pc = 0x112138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4256), GPR_U32(ctx, 13));
label_11213c:
    // 0x11213c: 0x3e00008  jr          $ra
    ctx->pc = 0x11213Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11213Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112144u;
label_112144:
    // 0x112144: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x112144u;
    {
        const bool branch_taken_0x112144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112144u;
        // 0x112148: 0xa08010a4  sb          $zero, 0x10A4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4260), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112144) {
            ctx->pc = 0x112118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112118;
        }
    }
    ctx->pc = 0x11214Cu;
    // 0x11214c: 0x0  nop
    ctx->pc = 0x11214cu;
    // NOP
    ctx->pc = 0x112150u;
}
