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

// Function: sub_00239750
// Address: 0x239750 - 0x239880
void sub_00239750_0x239750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239750_0x239750");
#endif

    switch (ctx->pc) {
        case 0x2397a8u: goto label_2397a8;
        case 0x2397e0u: goto label_2397e0;
        case 0x2397e4u: goto label_2397e4;
        case 0x2397fcu: goto label_2397fc;
        case 0x23982cu: goto label_23982c;
        case 0x239840u: goto label_239840;
        case 0x239848u: goto label_239848;
        default: break;
    }

    ctx->pc = 0x239750u;

    // 0x239750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x239754: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x239758: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23975c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23975cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x239760: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x239760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239764: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x239764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x239768: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x239768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23976c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23976cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x239770: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x239770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239774: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x239774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x239778: 0x10ef0009  beq         $a3, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x239778u;
    {
        const bool branch_taken_0x239778 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x23977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239778u;
        // 0x23977c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239778) {
            ctx->pc = 0x2397A0u;
            goto label_2397a0;
        }
    }
    ctx->pc = 0x239780u;
    // 0x239780: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x239780u;
    {
        const bool branch_taken_0x239780 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x239780) {
            ctx->pc = 0x2397A0u;
            goto label_2397a0;
        }
    }
    ctx->pc = 0x239788u;
    // 0x239788: 0x8d0f0000  lw          $t7, 0x0($t0)
    ctx->pc = 0x239788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23978c: 0x8cee0010  lw          $t6, 0x10($a3)
    ctx->pc = 0x23978cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x239790: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x239790u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x239794: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x239794u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x239798: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x239798u;
    {
        const bool branch_taken_0x239798 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x239798) {
            ctx->pc = 0x239840u;
            goto label_239840;
        }
    }
    ctx->pc = 0x2397A0u;
label_2397a0:
    // 0x2397a0: 0xc089a4c  jal         func_226930
    ctx->pc = 0x2397A0u;
    SET_GPR_U32(ctx, 31, 0x2397A8u);
    ctx->pc = 0x2397A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397A0u;
    // 0x2397a4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2397A0u, 0x2397A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397A8u;
label_2397a8:
    // 0x2397a8: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x2397a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2397ac: 0x51a00006  beql        $t5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2397ACu;
    {
        const bool branch_taken_0x2397ac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x2397ac) {
            ctx->pc = 0x2397B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2397ACu;
            // 0x2397b0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2397C8u;
            goto label_2397c8;
        }
    }
    ctx->pc = 0x2397B4u;
    // 0x2397b4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2397b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2397b8: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x2397b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x2397bc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2397bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2397c0: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x2397c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x2397c4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2397c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2397c8:
    // 0x2397c8: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x2397c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2397cc: 0x162e0017  bne         $s1, $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x2397CCu;
    {
        const bool branch_taken_0x2397cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        ctx->pc = 0x2397D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397CCu;
        // 0x2397d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2397cc) {
            ctx->pc = 0x23982Cu;
            goto label_23982c;
        }
    }
    ctx->pc = 0x2397D4u;
    // 0x2397d4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2397d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2397d8: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x2397d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2397dc: 0xade2000c  sw          $v0, 0xC($t7)
    ctx->pc = 0x2397dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 2));
label_2397e0:
    // 0x2397e0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x2397e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_2397e4:
    // 0x2397e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2397e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2397e8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2397e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2397ec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2397ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2397f0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2397f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2397f4: 0xc085c5e  jal         func_217178
    ctx->pc = 0x2397F4u;
    SET_GPR_U32(ctx, 31, 0x2397FCu);
    ctx->pc = 0x2397F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397F4u;
    // 0x2397f8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217178u, 0x2397F4u, 0x2397FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397FCu;
label_2397fc:
    // 0x2397fc: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x2397fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x239800: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x239800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239804: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239804u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x239808: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x239808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x23980c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23980cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239810: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x239810u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x239814: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x239814u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x239818: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239818u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23981c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23981cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239820: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x239820u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x239824: 0x3e00008  jr          $ra
    ctx->pc = 0x239824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239824u;
        // 0x239828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23982Cu;
label_23982c:
    // 0x23982c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23982cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x239830: 0x522fffeb  beql        $s1, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x239830u;
    {
        const bool branch_taken_0x239830 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x239830) {
            ctx->pc = 0x239834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239830u;
            // 0x239834: 0xadc20008  sw          $v0, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2397E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2397e0;
        }
    }
    ctx->pc = 0x239838u;
    // 0x239838: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x239838u;
    {
        const bool branch_taken_0x239838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239838u;
        // 0x23983c: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239838) {
            ctx->pc = 0x2397E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2397e4;
        }
    }
    ctx->pc = 0x239840u;
label_239840:
    // 0x239840: 0xc089a4c  jal         func_226930
    ctx->pc = 0x239840u;
    SET_GPR_U32(ctx, 31, 0x239848u);
    ctx->pc = 0x239844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239840u;
    // 0x239844: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x239840u, 0x239848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239848u;
label_239848:
    // 0x239848: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x239848u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23984c: 0x51a00006  beql        $t5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x23984Cu;
    {
        const bool branch_taken_0x23984c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x23984c) {
            ctx->pc = 0x239850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23984Cu;
            // 0x239850: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239868u;
            goto label_239868;
        }
    }
    ctx->pc = 0x239854u;
    // 0x239854: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x239854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x239858: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x239858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x23985c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23985cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x239860: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x239860u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x239864: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x239864u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_239868:
    // 0x239868: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x239868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x23986c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x23986cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x239870: 0x162fffdb  bne         $s1, $t7, . + 4 + (-0x25 << 2)
    ctx->pc = 0x239870u;
    {
        const bool branch_taken_0x239870 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x239874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239870u;
        // 0x239874: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239870) {
            ctx->pc = 0x2397E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2397e0;
        }
    }
    ctx->pc = 0x239878u;
    // 0x239878: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x239878u;
    {
        const bool branch_taken_0x239878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239878u;
        // 0x23987c: 0xadc2000c  sw          $v0, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239878) {
            ctx->pc = 0x2397E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2397e0;
        }
    }
    ctx->pc = 0x239880u;
}
