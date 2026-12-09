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

// Function: sub_00152640
// Address: 0x152640 - 0x152728
void sub_00152640_0x152640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152640_0x152640");
#endif

    switch (ctx->pc) {
        case 0x152684u: goto label_152684;
        case 0x1526fcu: goto label_1526fc;
        case 0x152720u: goto label_152720;
        default: break;
    }

    ctx->pc = 0x152640u;

    // 0x152640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x152640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x152644: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x152648: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15264c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15264cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x152650: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x152650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152654: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x152658: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x152658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15265c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15265cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x152660: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x152660u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152664: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x152664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x152668: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x152668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x15266c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x15266cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152670: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x152670u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152674: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x152674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x152678: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x152678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15267c: 0xc059b40  jal         func_166D00
    ctx->pc = 0x15267Cu;
    SET_GPR_U32(ctx, 31, 0x152684u);
    ctx->pc = 0x152680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15267Cu;
    // 0x152680: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x15267Cu, 0x152684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152684u;
label_152684:
    // 0x152684: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x152684u;
    {
        const bool branch_taken_0x152684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152684u;
        // 0x152688: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152684) {
            ctx->pc = 0x152720u;
            goto label_152720;
        }
    }
    ctx->pc = 0x15268Cu;
    // 0x15268c: 0x944e0006  lhu         $t6, 0x6($v0)
    ctx->pc = 0x15268cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x152690: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x152690u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x152694: 0x25ef2728  addiu       $t7, $t7, 0x2728
    ctx->pc = 0x152694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 10024));
    // 0x152698: 0xac52003c  sw          $s2, 0x3C($v0)
    ctx->pc = 0x152698u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 18));
    // 0x15269c: 0x31cefffe  andi        $t6, $t6, 0xFFFE
    ctx->pc = 0x15269cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65534);
    // 0x1526a0: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x1526a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x1526a4: 0xac540040  sw          $s4, 0x40($v0)
    ctx->pc = 0x1526a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 20));
    // 0x1526a8: 0xac530044  sw          $s3, 0x44($v0)
    ctx->pc = 0x1526a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 19));
    // 0x1526ac: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1526acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1526b0: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1526b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x1526b4: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1526b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1526b8: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x1526b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x1526bc: 0xa44e0006  sh          $t6, 0x6($v0)
    ctx->pc = 0x1526bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 14));
    // 0x1526c0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1526c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1526c4: 0xac4f004c  sw          $t7, 0x4C($v0)
    ctx->pc = 0x1526c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 15));
    // 0x1526c8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1526c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1526cc: 0xac4e0050  sw          $t6, 0x50($v0)
    ctx->pc = 0x1526ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 14));
    // 0x1526d0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1526d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1526d4: 0xac4f0054  sw          $t7, 0x54($v0)
    ctx->pc = 0x1526d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 15));
    // 0x1526d8: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1526d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1526dc: 0xac4e0058  sw          $t6, 0x58($v0)
    ctx->pc = 0x1526dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 14));
    // 0x1526e0: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1526e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1526e4: 0xac4f005c  sw          $t7, 0x5C($v0)
    ctx->pc = 0x1526e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 15));
    // 0x1526e8: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1526e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1526ec: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1526ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1526f0: 0x25ef33e0  addiu       $t7, $t7, 0x33E0
    ctx->pc = 0x1526f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13280));
    // 0x1526f4: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x1526f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x1526f8: 0xac4e0060  sw          $t6, 0x60($v0)
    ctx->pc = 0x1526f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 14));
label_1526fc:
    // 0x1526fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1526fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152700: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x152700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152704: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152704u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152708: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152708u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15270c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15270cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x152710: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x152710u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152714: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x152714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x152718: 0x3e00008  jr          $ra
    ctx->pc = 0x152718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152718u;
        // 0x15271c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152720u;
label_152720:
    // 0x152720: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x152720u;
    {
        const bool branch_taken_0x152720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152720u;
        // 0x152724: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152720) {
            ctx->pc = 0x1526FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1526fc;
        }
    }
    ctx->pc = 0x152728u;
}
