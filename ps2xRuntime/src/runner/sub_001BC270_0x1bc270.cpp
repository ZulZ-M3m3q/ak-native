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

// Function: sub_001BC270
// Address: 0x1bc270 - 0x1bc2f8
void sub_001BC270_0x1bc270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC270_0x1bc270");
#endif

    switch (ctx->pc) {
        case 0x1bc294u: goto label_1bc294;
        case 0x1bc2b0u: goto label_1bc2b0;
        case 0x1bc2b8u: goto label_1bc2b8;
        case 0x1bc2c0u: goto label_1bc2c0;
        case 0x1bc2d0u: goto label_1bc2d0;
        default: break;
    }

    ctx->pc = 0x1bc270u;

    // 0x1bc270: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1bc270u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1bc274: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bc274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1bc278: 0xaf7024  and         $t6, $a1, $t7
    ctx->pc = 0x1bc278u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x1bc27c: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x1bc27cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x1bc280: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1bc280u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1bc284: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1BC284u;
    {
        const bool branch_taken_0x1bc284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC284u;
        // 0x1bc288: 0x867821  addu        $t7, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc284) {
            ctx->pc = 0x1BC2C0u;
            goto label_1bc2c0;
        }
    }
    ctx->pc = 0x1BC28Cu;
    // 0x1bc28c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC28Cu;
    {
        const bool branch_taken_0x1bc28c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc28c) {
            ctx->pc = 0x1BC2B8u;
            goto label_1bc2b8;
        }
    }
    ctx->pc = 0x1BC294u;
label_1bc294:
    // 0x1bc294: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x1bc294u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bc298: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1bc298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1bc29c: 0xa08f0000  sb          $t7, 0x0($a0)
    ctx->pc = 0x1bc29cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1bc2a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bc2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1bc2a4: 0x0  nop
    ctx->pc = 0x1bc2a4u;
    // NOP
    // 0x1bc2a8: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BC2A8u;
    {
        const bool branch_taken_0x1bc2a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2A8u;
        // 0x1bc2ac: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2a8) {
            ctx->pc = 0x1BC294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc294;
        }
    }
    ctx->pc = 0x1BC2B0u;
label_1bc2b0:
    // 0x1bc2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC2B8u;
label_1bc2b8:
    // 0x1bc2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC2C0u;
label_1bc2c0:
    // 0x1bc2c0: 0xa67021  addu        $t6, $a1, $a2
    ctx->pc = 0x1bc2c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1bc2c4: 0x25e4ffff  addiu       $a0, $t7, -0x1
    ctx->pc = 0x1bc2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bc2c8: 0x10c0fff9  beqz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BC2C8u;
    {
        const bool branch_taken_0x1bc2c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2C8u;
        // 0x1bc2cc: 0x25c5ffff  addiu       $a1, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2c8) {
            ctx->pc = 0x1BC2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc2b0;
        }
    }
    ctx->pc = 0x1BC2D0u;
label_1bc2d0:
    // 0x1bc2d0: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x1bc2d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bc2d4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1bc2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1bc2d8: 0xa08f0000  sb          $t7, 0x0($a0)
    ctx->pc = 0x1bc2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1bc2dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1bc2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1bc2e0: 0x0  nop
    ctx->pc = 0x1bc2e0u;
    // NOP
    // 0x1bc2e4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BC2E4u;
    {
        const bool branch_taken_0x1bc2e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2E4u;
        // 0x1bc2e8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2e4) {
            ctx->pc = 0x1BC2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc2d0;
        }
    }
    ctx->pc = 0x1BC2ECu;
    // 0x1bc2ec: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1BC2ECu;
    {
        const bool branch_taken_0x1bc2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc2ec) {
            ctx->pc = 0x1BC2B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc2b8;
        }
    }
    ctx->pc = 0x1BC2F4u;
    // 0x1bc2f4: 0x0  nop
    ctx->pc = 0x1bc2f4u;
    // NOP
    ctx->pc = 0x1bc2f8u;
}
