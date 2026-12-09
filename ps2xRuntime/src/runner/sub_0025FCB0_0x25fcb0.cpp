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

// Function: sub_0025FCB0
// Address: 0x25fcb0 - 0x25fd10
void sub_0025FCB0_0x25fcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FCB0_0x25fcb0");
#endif

    switch (ctx->pc) {
        case 0x25fcdcu: goto label_25fcdc;
        default: break;
    }

    ctx->pc = 0x25fcb0u;

    // 0x25fcb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fcb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25fcb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25fcb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25fcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25fcbc: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x25fcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x25fcc0: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x25fcc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x25fcc4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FCC4u;
    {
        const bool branch_taken_0x25fcc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCC4u;
        // 0x25fcc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fcc4) {
            ctx->pc = 0x25FCE0u;
            goto label_25fce0;
        }
    }
    ctx->pc = 0x25FCCCu;
    // 0x25fccc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x25fcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25fcd0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x25fcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fcd4: 0xc097e90  jal         func_25FA40
    ctx->pc = 0x25FCD4u;
    SET_GPR_U32(ctx, 31, 0x25FCDCu);
    ctx->pc = 0x25FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FCD4u;
    // 0x25fcd8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA40u, 0x25FCD4u, 0x25FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FCDCu;
label_25fcdc:
    // 0x25fcdc: 0x8e0e002c  lw          $t6, 0x2C($s0)
    ctx->pc = 0x25fcdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_25fce0:
    // 0x25fce0: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x25fce0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x25fce4: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FCE4u;
    {
        const bool branch_taken_0x25fce4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fce4) {
            ctx->pc = 0x25FCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FCE4u;
            // 0x25fce8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FD00u;
            goto label_25fd00;
        }
    }
    ctx->pc = 0x25FCECu;
    // 0x25fcec: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x25fcecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25fcf0: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x25fcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
    // 0x25fcf4: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x25fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
    // 0x25fcf8: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x25fcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
    // 0x25fcfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25fcfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25fd00:
    // 0x25fd00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25fd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25fd04: 0x3e00008  jr          $ra
    ctx->pc = 0x25FD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD04u;
        // 0x25fd08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FD0Cu;
    // 0x25fd0c: 0x0  nop
    ctx->pc = 0x25fd0cu;
    // NOP
    ctx->pc = 0x25fd10u;
}
