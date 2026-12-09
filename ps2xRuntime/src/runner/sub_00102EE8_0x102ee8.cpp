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

// Function: sub_00102EE8
// Address: 0x102ee8 - 0x102f48
void sub_00102EE8_0x102ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102EE8_0x102ee8");
#endif

    switch (ctx->pc) {
        case 0x102efcu: goto label_102efc;
        case 0x102f18u: goto label_102f18;
        case 0x102f30u: goto label_102f30;
        default: break;
    }

    ctx->pc = 0x102ee8u;

    // 0x102ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102eec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x102eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x102ef0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x102ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x102ef4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x102ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x102ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x102ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_102efc:
    // 0x102efc: 0x8e0f00dc  lw          $t7, 0xDC($s0)
    ctx->pc = 0x102efcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x102f00: 0x2def0100  sltiu       $t7, $t7, 0x100
    ctx->pc = 0x102f00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x102f04: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x102F04u;
    {
        const bool branch_taken_0x102f04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102F04u;
        // 0x102f08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102f04) {
            ctx->pc = 0x102F20u;
            goto label_102f20;
        }
    }
    ctx->pc = 0x102F0Cu;
    // 0x102f0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x102f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102f10: 0xc040490  jal         func_101240
    ctx->pc = 0x102F10u;
    SET_GPR_U32(ctx, 31, 0x102F18u);
    ctx->pc = 0x102F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F10u;
    // 0x102f14: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101240u, 0x102F10u, 0x102F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F18u;
label_102f18:
    // 0x102f18: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x102F18u;
    {
        const bool branch_taken_0x102f18 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x102f18) {
            ctx->pc = 0x102F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x102F18u;
            // 0x102f1c: 0x8e0f00dc  lw          $t7, 0xDC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x102F30u;
            goto label_102f30;
        }
    }
    ctx->pc = 0x102F20u;
label_102f20:
    // 0x102f20: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x102f20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102f24: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x102f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x102f28: 0x3e00008  jr          $ra
    ctx->pc = 0x102F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102F28u;
        // 0x102f2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102F30u;
label_102f30:
    // 0x102f30: 0x93ae0000  lbu         $t6, 0x0($sp)
    ctx->pc = 0x102f30u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102f34: 0x1f06821  addu        $t5, $t7, $s0
    ctx->pc = 0x102f34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x102f38: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x102f38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x102f3c: 0xa1ae00e0  sb          $t6, 0xE0($t5)
    ctx->pc = 0x102f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 224), (uint8_t)GPR_U32(ctx, 14));
    // 0x102f40: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x102F40u;
    {
        const bool branch_taken_0x102f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102F40u;
        // 0x102f44: 0xae0f00dc  sw          $t7, 0xDC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102f40) {
            ctx->pc = 0x102EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102efc;
        }
    }
    ctx->pc = 0x102F48u;
}
