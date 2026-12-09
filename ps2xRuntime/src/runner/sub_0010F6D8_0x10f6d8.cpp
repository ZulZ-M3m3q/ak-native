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

// Function: sub_0010F6D8
// Address: 0x10f6d8 - 0x10f7b8
void sub_0010F6D8_0x10f6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F6D8_0x10f6d8");
#endif

    switch (ctx->pc) {
        case 0x10f714u: goto label_10f714;
        case 0x10f770u: goto label_10f770;
        case 0x10f788u: goto label_10f788;
        default: break;
    }

    ctx->pc = 0x10f6d8u;

    // 0x10f6d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10f6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10f6dc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10f6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f6e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10f6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10f6e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f6e8: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x10f6e8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x10f6ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10f6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10f6f0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10f6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10f6f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10f6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10f6f8: 0x8e4f9ef8  lw          $t7, -0x6108($s2)
    ctx->pc = 0x10f6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x379EF8u));
    // 0x10f6fc: 0x15e00026  bnez        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x10F6FCu;
    {
        const bool branch_taken_0x10f6fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6FCu;
        // 0x10f700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f6fc) {
            ctx->pc = 0x10F798u;
            goto label_10f798;
        }
    }
    ctx->pc = 0x10F704u;
    // 0x10f704: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10f704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10f708: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x10f708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f70c: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10F70Cu;
    SET_GPR_U32(ctx, 31, 0x10F714u);
    ctx->pc = 0x10F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F70Cu;
    // 0x10f710: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10F70Cu, 0x10F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F714u;
label_10f714:
    // 0x10f714: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x10f714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x10f718: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x10f718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x10f71c: 0x25f351e0  addiu       $s3, $t7, 0x51E0
    ctx->pc = 0x10f71cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 20960));
    // 0x10f720: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10f720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f724: 0x34a50964  ori         $a1, $a1, 0x964
    ctx->pc = 0x10f724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2404);
    // 0x10f728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10f728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f72c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10F72Cu;
    {
        const bool branch_taken_0x10f72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F72Cu;
        // 0x10f730: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f72c) {
            ctx->pc = 0x10F794u;
            goto label_10f794;
        }
    }
    ctx->pc = 0x10F734u;
    // 0x10f734: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10f734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10f738: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x10f738u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x10f73c: 0x25eff7b8  addiu       $t7, $t7, -0x848
    ctx->pc = 0x10f73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965176));
    // 0x10f740: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x10f740u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x10f744: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x10f744u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x10f748: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x10f748u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x10f74c: 0x25cef7d0  addiu       $t6, $t6, -0x830
    ctx->pc = 0x10f74cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965200));
    // 0x10f750: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x10f750u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x10f754: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10f754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10f758: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x10f758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x10f75c: 0x25eff818  addiu       $t7, $t7, -0x7E8
    ctx->pc = 0x10f75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965272));
    // 0x10f760: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x10f760u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
    // 0x10f764: 0xac4f0028  sw          $t7, 0x28($v0)
    ctx->pc = 0x10f764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 15));
    // 0x10f768: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10F768u;
    SET_GPR_U32(ctx, 31, 0x10F770u);
    ctx->pc = 0x10F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F768u;
    // 0x10f76c: 0xa44d0006  sh          $t5, 0x6($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10F768u, 0x10F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F770u;
label_10f770:
    // 0x10f770: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x10f770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x10f774: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x10f774u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10f778: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10F778u;
    {
        const bool branch_taken_0x10f778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F778u;
        // 0x10f77c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f778) {
            ctx->pc = 0x10F788u;
            goto label_10f788;
        }
    }
    ctx->pc = 0x10F780u;
    // 0x10f780: 0xc04349c  jal         func_10D270
    ctx->pc = 0x10F780u;
    SET_GPR_U32(ctx, 31, 0x10F788u);
    ctx->pc = 0x10D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D270u, 0x10F780u, 0x10F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F788u;
label_10f788:
    // 0x10f788: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x10f788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
    // 0x10f78c: 0xae509ef8  sw          $s0, -0x6108($s2)
    ctx->pc = 0x10f78cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294942456), GPR_U32(ctx, 16));
    // 0x10f790: 0xae330018  sw          $s3, 0x18($s1)
    ctx->pc = 0x10f790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 19));
label_10f794:
    // 0x10f794: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10f794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10f798:
    // 0x10f798: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f798u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f79c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f79cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f7a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f7a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f7a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10f7a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f7a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10f7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x10F7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7ACu;
        // 0x10f7b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F7B4u;
    // 0x10f7b4: 0x0  nop
    ctx->pc = 0x10f7b4u;
    // NOP
    ctx->pc = 0x10f7b8u;
}
