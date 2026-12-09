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

// Function: sub_001A3770
// Address: 0x1a3770 - 0x1a3838
void sub_001A3770_0x1a3770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3770_0x1a3770");
#endif

    switch (ctx->pc) {
        case 0x1a37a4u: goto label_1a37a4;
        case 0x1a37bcu: goto label_1a37bc;
        case 0x1a37d4u: goto label_1a37d4;
        case 0x1a37e8u: goto label_1a37e8;
        case 0x1a37f0u: goto label_1a37f0;
        case 0x1a3800u: goto label_1a3800;
        default: break;
    }

    ctx->pc = 0x1a3770u;

    // 0x1a3770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a3770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a3774: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1a3774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1a3778: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a3778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a377c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a377cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a3780: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a3780u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3784: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1a3784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1a3788: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a3788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a378c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a378cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a3790: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a3790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3794: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a3794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a3798: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1a3798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1a379c: 0xc065ac8  jal         func_196B20
    ctx->pc = 0x1A379Cu;
    SET_GPR_U32(ctx, 31, 0x1A37A4u);
    ctx->pc = 0x1A37A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A379Cu;
    // 0x1a37a0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196B20u, 0x1A379Cu, 0x1A37A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37A4u;
label_1a37a4:
    // 0x1a37a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a37a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37a8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a37a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a37acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a37b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37b4: 0xc065a58  jal         func_196960
    ctx->pc = 0x1A37B4u;
    SET_GPR_U32(ctx, 31, 0x1A37BCu);
    ctx->pc = 0x1A37B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37B4u;
    // 0x1a37b8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x1A37B4u, 0x1A37BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37BCu;
label_1a37bc:
    // 0x1a37bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a37bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37c0: 0x6000014  bltz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A37C0u;
    {
        const bool branch_taken_0x1a37c0 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1A37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A37C0u;
        // 0x1a37c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a37c0) {
            ctx->pc = 0x1A3814u;
            goto label_1a3814;
        }
    }
    ctx->pc = 0x1A37C8u;
    // 0x1a37c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a37c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37cc: 0xc065aba  jal         func_196AE8
    ctx->pc = 0x1A37CCu;
    SET_GPR_U32(ctx, 31, 0x1A37D4u);
    ctx->pc = 0x1A37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37CCu;
    // 0x1a37d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AE8u, 0x1A37CCu, 0x1A37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37D4u;
label_1a37d4:
    // 0x1a37d4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1a37d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a37d8: 0x230782a  slt         $t7, $s1, $s0
    ctx->pc = 0x1a37d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a37dc: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1A37DCu;
    {
        const bool branch_taken_0x1a37dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A37E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A37DCu;
        // 0x1a37e0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a37dc) {
            ctx->pc = 0x1A380Cu;
            goto label_1a380c;
        }
    }
    ctx->pc = 0x1A37E4u;
    // 0x1a37e4: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x1a37e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_1a37e8:
    // 0x1a37e8: 0xc065aba  jal         func_196AE8
    ctx->pc = 0x1A37E8u;
    SET_GPR_U32(ctx, 31, 0x1A37F0u);
    ctx->pc = 0x1A37ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37E8u;
    // 0x1a37ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AE8u, 0x1A37E8u, 0x1A37F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37F0u;
label_1a37f0:
    // 0x1a37f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a37f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a37f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a37f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37f8: 0xc065a8c  jal         func_196A30
    ctx->pc = 0x1A37F8u;
    SET_GPR_U32(ctx, 31, 0x1A3800u);
    ctx->pc = 0x1A37FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37F8u;
    // 0x1a37fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196A30u, 0x1A37F8u, 0x1A3800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3800u;
label_1a3800:
    // 0x1a3800: 0x230782a  slt         $t7, $s1, $s0
    ctx->pc = 0x1a3800u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a3804: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A3804u;
    {
        const bool branch_taken_0x1a3804 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3804) {
            ctx->pc = 0x1A3808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3804u;
            // 0x1a3808: 0x2912821  addu        $a1, $s4, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A37E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a37e8;
        }
    }
    ctx->pc = 0x1A380Cu;
label_1a380c:
    // 0x1a380c: 0xaeb20004  sw          $s2, 0x4($s5)
    ctx->pc = 0x1a380cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 18));
    // 0x1a3810: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3814:
    // 0x1a3814: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a3814u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3818: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3818u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a381c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a381cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3820: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a3820u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a3824: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1a3824u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3828: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1a3828u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a382c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a382cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3830: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3830u;
        // 0x1a3834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3838u;
}
