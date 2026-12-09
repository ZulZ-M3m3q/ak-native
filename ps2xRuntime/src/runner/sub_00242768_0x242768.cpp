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

// Function: sub_00242768
// Address: 0x242768 - 0x2427f8
void sub_00242768_0x242768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242768_0x242768");
#endif

    switch (ctx->pc) {
        case 0x2427a0u: goto label_2427a0;
        case 0x2427bcu: goto label_2427bc;
        case 0x2427d8u: goto label_2427d8;
        default: break;
    }

    ctx->pc = 0x242768u;

    // 0x242768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x242768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24276c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x242770: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x242770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x242774: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x242774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x242778: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x242778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24277c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24277cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x242780: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x242780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x242784: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x242784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x242788: 0x8c900028  lw          $s0, 0x28($a0)
    ctx->pc = 0x242788u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x24278c: 0x8c91002c  lw          $s1, 0x2C($a0)
    ctx->pc = 0x24278cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x242790: 0x1211000f  beq         $s0, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x242790u;
    {
        const bool branch_taken_0x242790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x242794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242790u;
        // 0x242794: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242790) {
            ctx->pc = 0x2427D0u;
            goto label_2427d0;
        }
    }
    ctx->pc = 0x242798u;
    // 0x242798: 0x3c140035  lui         $s4, 0x35
    ctx->pc = 0x242798u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)53 << 16));
    // 0x24279c: 0x3c130035  lui         $s3, 0x35
    ctx->pc = 0x24279cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)53 << 16));
label_2427a0:
    // 0x2427a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2427a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2427a4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2427A4u;
    {
        const bool branch_taken_0x2427a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2427A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427A4u;
        // 0x2427a8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427a4) {
            ctx->pc = 0x2427C4u;
            goto label_2427c4;
        }
    }
    ctx->pc = 0x2427ACu;
    // 0x2427ac: 0x268581f0  addiu       $a1, $s4, -0x7E10
    ctx->pc = 0x2427acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294935024));
    // 0x2427b0: 0x266681e0  addiu       $a2, $s3, -0x7E20
    ctx->pc = 0x2427b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935008));
    // 0x2427b4: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x2427B4u;
    SET_GPR_U32(ctx, 31, 0x2427BCu);
    ctx->pc = 0x2427B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2427B4u;
    // 0x2427b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x2427B4u, 0x2427BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2427BCu;
label_2427bc:
    // 0x2427bc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2427BCu;
    {
        const bool branch_taken_0x2427bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2427bc) {
            ctx->pc = 0x2427C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2427BCu;
            // 0x2427c0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2427C4u;
            goto label_2427c4;
        }
    }
    ctx->pc = 0x2427C4u;
label_2427c4:
    // 0x2427c4: 0x260f0004  addiu       $t7, $s0, 0x4
    ctx->pc = 0x2427c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2427c8: 0x15f1fff5  bne         $t7, $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2427C8u;
    {
        const bool branch_taken_0x2427c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x2427CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427C8u;
        // 0x2427cc: 0x1e0802d  daddu       $s0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427c8) {
            ctx->pc = 0x2427A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2427a0;
        }
    }
    ctx->pc = 0x2427D0u;
label_2427d0:
    // 0x2427d0: 0xc08efc2  jal         func_23BF08
    ctx->pc = 0x2427D0u;
    SET_GPR_U32(ctx, 31, 0x2427D8u);
    ctx->pc = 0x2427D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2427D0u;
    // 0x2427d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BF08u, 0x2427D0u, 0x2427D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2427D8u;
label_2427d8:
    // 0x2427d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2427d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2427dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2427dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2427e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2427e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2427e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2427e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2427e8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2427e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2427ec: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2427ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2427f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2427F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2427F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427F0u;
        // 0x2427f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2427F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2427F8u;
}
