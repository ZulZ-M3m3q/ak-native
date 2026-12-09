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

// Function: sub_0016BED8
// Address: 0x16bed8 - 0x16bf20
void sub_0016BED8_0x16bed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BED8_0x16bed8");
#endif

    switch (ctx->pc) {
        case 0x16bed8u: goto label_16bed8;
        case 0x16bedcu: goto label_16bedc;
        case 0x16bee0u: goto label_16bee0;
        case 0x16bee4u: goto label_16bee4;
        case 0x16bee8u: goto label_16bee8;
        case 0x16beecu: goto label_16beec;
        case 0x16bef0u: goto label_16bef0;
        case 0x16bef4u: goto label_16bef4;
        case 0x16bef8u: goto label_16bef8;
        case 0x16befcu: goto label_16befc;
        case 0x16bf00u: goto label_16bf00;
        case 0x16bf04u: goto label_16bf04;
        case 0x16bf08u: goto label_16bf08;
        case 0x16bf0cu: goto label_16bf0c;
        case 0x16bf10u: goto label_16bf10;
        case 0x16bf14u: goto label_16bf14;
        case 0x16bf18u: goto label_16bf18;
        case 0x16bf1cu: goto label_16bf1c;
        default: break;
    }

    ctx->pc = 0x16bed8u;

label_16bed8:
    // 0x16bed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bedc:
    // 0x16bedc: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x16bedcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16bee0:
    // 0x16bee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bee4:
    // 0x16bee4: 0x8c8d00e0  lw          $t5, 0xE0($a0)
    ctx->pc = 0x16bee4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
label_16bee8:
    // 0x16bee8: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
label_16beec:
    if (ctx->pc == 0x16BEECu) {
        ctx->pc = 0x16BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEE8u;
        // 0x16beec: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BEF0u;
        goto label_16bef0;
    }
    ctx->pc = 0x16BEE8u;
    {
        const bool branch_taken_0x16bee8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEE8u;
        // 0x16beec: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bee8) {
            ctx->pc = 0x16BF14u;
            goto label_16bf14;
        }
    }
    ctx->pc = 0x16BEF0u;
label_16bef0:
    // 0x16bef0: 0x8d8f0120  lw          $t7, 0x120($t4)
    ctx->pc = 0x16bef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 288)));
label_16bef4:
    // 0x16bef4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x16bef4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bef8:
    // 0x16bef8: 0xad8e011c  sw          $t6, 0x11C($t4)
    ctx->pc = 0x16bef8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 284), GPR_U32(ctx, 14));
label_16befc:
    // 0x16befc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x16befcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_16bf00:
    // 0x16bf00: 0xad8f0120  sw          $t7, 0x120($t4)
    ctx->pc = 0x16bf00u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 288), GPR_U32(ctx, 15));
label_16bf04:
    // 0x16bf04: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16bf04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16bf08:
    // 0x16bf08: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x16bf08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_16bf0c:
    // 0x16bf0c: 0x1c0f809  jalr        $t6
label_16bf10:
    if (ctx->pc == 0x16BF10u) {
        ctx->pc = 0x16BF14u;
        goto label_16bf14;
    }
    ctx->pc = 0x16BF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16BF14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BF0Cu, 0x16BF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BF14u;
label_16bf14:
    // 0x16bf14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bf14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bf18:
    // 0x16bf18: 0x3e00008  jr          $ra
label_16bf1c:
    if (ctx->pc == 0x16BF1Cu) {
        ctx->pc = 0x16BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF18u;
        // 0x16bf1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BF20u;
        goto label_fallthrough_0x16bf18;
    }
    ctx->pc = 0x16BF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF18u;
        // 0x16bf1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16bf18:
    ctx->pc = 0x16BF20u;
}
