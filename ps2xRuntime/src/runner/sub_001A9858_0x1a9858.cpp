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

// Function: sub_001A9858
// Address: 0x1a9858 - 0x1a98e8
void sub_001A9858_0x1a9858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9858_0x1a9858");
#endif

    switch (ctx->pc) {
        case 0x1a9890u: goto label_1a9890;
        case 0x1a98b4u: goto label_1a98b4;
        default: break;
    }

    ctx->pc = 0x1a9858u;

    // 0x1a9858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a9858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a985c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a985cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a9860: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a9860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a9864: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a9864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a9868: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a9868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a986c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1a986cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1a9870: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a9870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9874: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a9874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a9878: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a9878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a987c: 0x8cac0000  lw          $t4, 0x0($a1)
    ctx->pc = 0x1a987cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a9880: 0x958f0002  lhu         $t7, 0x2($t4)
    ctx->pc = 0x1a9880u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x1a9884: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A9884u;
    {
        const bool branch_taken_0x1a9884 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9884u;
        // 0x1a9888: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9884) {
            ctx->pc = 0x1A98CCu;
            goto label_1a98cc;
        }
    }
    ctx->pc = 0x1A988Cu;
    // 0x1a988c: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1a988cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1a9890:
    // 0x1a9890: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x1a9890u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1a9894: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a9894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a9898: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1a9898u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1a989c: 0x55b20007  bnel        $t5, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A989Cu;
    {
        const bool branch_taken_0x1a989c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 18));
        if (branch_taken_0x1a989c) {
            ctx->pc = 0x1A98A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A989Cu;
            // 0x1a98a0: 0x958f0002  lhu         $t7, 0x2($t4) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A98BCu;
            goto label_1a98bc;
        }
    }
    ctx->pc = 0x1A98A4u;
    // 0x1a98a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a98a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a98a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a98a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a98ac: 0xc06a4c2  jal         func_1A9308
    ctx->pc = 0x1A98ACu;
    SET_GPR_U32(ctx, 31, 0x1A98B4u);
    ctx->pc = 0x1A98B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A98ACu;
    // 0x1a98b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9308u, 0x1A98ACu, 0x1A98B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98B4u;
label_1a98b4:
    // 0x1a98b4: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x1a98b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a98b8: 0x958f0002  lhu         $t7, 0x2($t4)
    ctx->pc = 0x1a98b8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
label_1a98bc:
    // 0x1a98bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a98bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a98c0: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x1a98c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a98c4: 0x55e0fff2  bnel        $t7, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A98C4u;
    {
        const bool branch_taken_0x1a98c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a98c4) {
            ctx->pc = 0x1A98C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A98C4u;
            // 0x1a98c8: 0x8e2f0008  lw          $t7, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9890;
        }
    }
    ctx->pc = 0x1A98CCu;
label_1a98cc:
    // 0x1a98cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a98ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a98d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a98d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a98d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a98d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a98d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a98d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a98dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a98dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a98e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A98E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A98E0u;
        // 0x1a98e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A98E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A98E8u;
}
