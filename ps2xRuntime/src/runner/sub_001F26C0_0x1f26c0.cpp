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

// Function: sub_001F26C0
// Address: 0x1f26c0 - 0x1f2790
void sub_001F26C0_0x1f26c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F26C0_0x1f26c0");
#endif

    switch (ctx->pc) {
        case 0x1f2704u: goto label_1f2704;
        case 0x1f270cu: goto label_1f270c;
        case 0x1f271cu: goto label_1f271c;
        case 0x1f273cu: goto label_1f273c;
        case 0x1f2750u: goto label_1f2750;
        case 0x1f275cu: goto label_1f275c;
        case 0x1f277cu: goto label_1f277c;
        default: break;
    }

    ctx->pc = 0x1f26c0u;

    // 0x1f26c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f26c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f26c4: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f26c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f26c8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f26c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f26cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f26ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f26d0: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1f26d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1f26d4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f26d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f26d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f26d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f26dc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f26dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f26e0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f26e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f26e4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1f26e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1f26e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f26e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f26ec: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1f26ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1f26f0: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F26F0u;
    {
        const bool branch_taken_0x1f26f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F26F0u;
        // 0x1f26f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f26f0) {
            ctx->pc = 0x1F275Cu;
            goto label_1f275c;
        }
    }
    ctx->pc = 0x1F26F8u;
    // 0x1f26f8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f26f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f26fc: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1F26FCu;
    SET_GPR_U32(ctx, 31, 0x1F2704u);
    ctx->pc = 0x1F2700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F26FCu;
    // 0x1f2700: 0x24a53f68  addiu       $a1, $a1, 0x3F68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1F26FCu, 0x1F2704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2704u;
label_1f2704:
    // 0x1f2704: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F2704u;
    SET_GPR_U32(ctx, 31, 0x1F270Cu);
    ctx->pc = 0x1F2708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2704u;
    // 0x1f2708: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F2704u, 0x1F270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F270Cu;
label_1f270c:
    // 0x1f270c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f270cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f2710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f2710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2714: 0xc080d38  jal         func_2034E0
    ctx->pc = 0x1F2714u;
    SET_GPR_U32(ctx, 31, 0x1F271Cu);
    ctx->pc = 0x1F2718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2714u;
    // 0x1f2718: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2034E0u, 0x1F2714u, 0x1F271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F271Cu;
label_1f271c:
    // 0x1f271c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f271cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2720: 0x11f10016  beq         $t7, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F2720u;
    {
        const bool branch_taken_0x1f2720 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x1F2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2720u;
        // 0x1f2724: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2720) {
            ctx->pc = 0x1F277Cu;
            goto label_1f277c;
        }
    }
    ctx->pc = 0x1F2728u;
    // 0x1f2728: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1f2728u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f272c: 0x55e00014  bnel        $t7, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F272Cu;
    {
        const bool branch_taken_0x1f272c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f272c) {
            ctx->pc = 0x1F2730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F272Cu;
            // 0x1f2730: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2780u;
            goto label_1f2780;
        }
    }
    ctx->pc = 0x1F2734u;
    // 0x1f2734: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F2734u;
    SET_GPR_U32(ctx, 31, 0x1F273Cu);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F2734u, 0x1F273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F273Cu;
label_1f273c:
    // 0x1f273c: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1f273cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2740: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1f2740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1f2744: 0x51cf000e  beql        $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2744u;
    {
        const bool branch_taken_0x1f2744 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f2744) {
            ctx->pc = 0x1F2748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2744u;
            // 0x1f2748: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2780u;
            goto label_1f2780;
        }
    }
    ctx->pc = 0x1F274Cu;
    // 0x1f274c: 0xfe530000  sd          $s3, 0x0($s2)
    ctx->pc = 0x1f274cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 19));
label_1f2750:
    // 0x1f2750: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f2750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2754: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1F2754u;
    SET_GPR_U32(ctx, 31, 0x1F275Cu);
    ctx->pc = 0x1F2758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2754u;
    // 0x1f2758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1F2754u, 0x1F275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F275Cu;
label_1f275c:
    // 0x1f275c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f275cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2760: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f2760u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f2764: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f2764u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2768: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f2768u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f276c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1f276cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2770: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1f2770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f2774: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2774u;
        // 0x1f2778: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F277Cu;
label_1f277c:
    // 0x1f277c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f277cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f2780:
    // 0x1f2780: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1f2780u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1f2784: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1F2784u;
    {
        const bool branch_taken_0x1f2784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2784u;
        // 0x1f2788: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2784) {
            ctx->pc = 0x1F2750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2750;
        }
    }
    ctx->pc = 0x1F278Cu;
    // 0x1f278c: 0x0  nop
    ctx->pc = 0x1f278cu;
    // NOP
    ctx->pc = 0x1f2790u;
}
