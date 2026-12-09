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

// Function: sub_002609F8
// Address: 0x2609f8 - 0x260a58
void sub_002609F8_0x2609f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002609F8_0x2609f8");
#endif

    switch (ctx->pc) {
        case 0x2609f8u: goto label_2609f8;
        case 0x2609fcu: goto label_2609fc;
        case 0x260a00u: goto label_260a00;
        case 0x260a04u: goto label_260a04;
        case 0x260a08u: goto label_260a08;
        case 0x260a0cu: goto label_260a0c;
        case 0x260a10u: goto label_260a10;
        case 0x260a14u: goto label_260a14;
        case 0x260a18u: goto label_260a18;
        case 0x260a1cu: goto label_260a1c;
        case 0x260a20u: goto label_260a20;
        case 0x260a24u: goto label_260a24;
        case 0x260a28u: goto label_260a28;
        case 0x260a2cu: goto label_260a2c;
        case 0x260a30u: goto label_260a30;
        case 0x260a34u: goto label_260a34;
        case 0x260a38u: goto label_260a38;
        case 0x260a3cu: goto label_260a3c;
        case 0x260a40u: goto label_260a40;
        case 0x260a44u: goto label_260a44;
        case 0x260a48u: goto label_260a48;
        case 0x260a4cu: goto label_260a4c;
        case 0x260a50u: goto label_260a50;
        case 0x260a54u: goto label_260a54;
        default: break;
    }

    ctx->pc = 0x2609f8u;

label_2609f8:
    // 0x2609f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2609f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2609fc:
    // 0x2609fc: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x2609fcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_260a00:
    // 0x260a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_260a04:
    // 0x260a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x260a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260a08:
    // 0x260a08: 0xac8e002c  sw          $t6, 0x2C($a0)
    ctx->pc = 0x260a08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 14));
label_260a0c:
    // 0x260a0c: 0x8c8f004c  lw          $t7, 0x4C($a0)
    ctx->pc = 0x260a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_260a10:
    // 0x260a10: 0x31ce0003  andi        $t6, $t6, 0x3
    ctx->pc = 0x260a10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)3);
label_260a14:
    // 0x260a14: 0x8dedfff4  lw          $t5, -0xC($t7)
    ctx->pc = 0x260a14u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_260a18:
    // 0x260a18: 0x240f0200  addiu       $t7, $zero, 0x200
    ctx->pc = 0x260a18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_260a1c:
    // 0x260a1c: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x260a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
label_260a20:
    // 0x260a20: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x260a20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
label_260a24:
    // 0x260a24: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
label_260a28:
    if (ctx->pc == 0x260A28u) {
        ctx->pc = 0x260A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A24u;
        // 0x260a28: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A2Cu;
        goto label_260a2c;
    }
    ctx->pc = 0x260A24u;
    {
        const bool branch_taken_0x260a24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x260A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A24u;
        // 0x260a28: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a24) {
            ctx->pc = 0x260A48u;
            goto label_260a48;
        }
    }
    ctx->pc = 0x260A2Cu;
label_260a2c:
    // 0x260a2c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x260a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260a30:
    // 0x260a30: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x260a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_260a34:
    // 0x260a34: 0x40f809  jalr        $v0
label_260a38:
    if (ctx->pc == 0x260A38u) {
        ctx->pc = 0x260A3Cu;
        goto label_260a3c;
    }
    ctx->pc = 0x260A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260A3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260A34u, 0x260A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260A3Cu;
label_260a3c:
    // 0x260a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_260a40:
    // 0x260a40: 0x3e00008  jr          $ra
label_260a44:
    if (ctx->pc == 0x260A44u) {
        ctx->pc = 0x260A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A40u;
        // 0x260a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A48u;
        goto label_260a48;
    }
    ctx->pc = 0x260A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A40u;
        // 0x260a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260A48u;
label_260a48:
    // 0x260a48: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x260a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260a4c:
    // 0x260a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x260a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260a50:
    // 0x260a50: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_260a54:
    if (ctx->pc == 0x260A54u) {
        ctx->pc = 0x260A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A50u;
        // 0x260a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A58u;
        goto label_fallthrough_0x260a50;
    }
    ctx->pc = 0x260A50u;
    {
        const bool branch_taken_0x260a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A50u;
        // 0x260a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a50) {
            ctx->pc = 0x260A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260a30;
        }
    }
label_fallthrough_0x260a50:
    ctx->pc = 0x260A58u;
}
