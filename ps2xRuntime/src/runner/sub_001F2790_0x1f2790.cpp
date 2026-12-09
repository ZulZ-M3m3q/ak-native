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

// Function: sub_001F2790
// Address: 0x1f2790 - 0x1f2850
void sub_001F2790_0x1f2790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2790_0x1f2790");
#endif

    switch (ctx->pc) {
        case 0x1f27d0u: goto label_1f27d0;
        case 0x1f27d8u: goto label_1f27d8;
        case 0x1f27f0u: goto label_1f27f0;
        case 0x1f27f8u: goto label_1f27f8;
        case 0x1f2818u: goto label_1f2818;
        case 0x1f2824u: goto label_1f2824;
        case 0x1f2840u: goto label_1f2840;
        default: break;
    }

    ctx->pc = 0x1f2790u;

    // 0x1f2790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f2794: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f2794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f2798: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f2798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f279c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f279cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f27a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f27a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27a4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f27a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f27a8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f27a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f27acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f27b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f27b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27b4: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f27b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f27b8: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1f27b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1f27bc: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F27BCu;
    {
        const bool branch_taken_0x1f27bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F27BCu;
        // 0x1f27c0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f27bc) {
            ctx->pc = 0x1F2824u;
            goto label_1f2824;
        }
    }
    ctx->pc = 0x1F27C4u;
    // 0x1f27c4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f27c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f27c8: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1F27C8u;
    SET_GPR_U32(ctx, 31, 0x1F27D0u);
    ctx->pc = 0x1F27CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27C8u;
    // 0x1f27cc: 0x24a53f68  addiu       $a1, $a1, 0x3F68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1F27C8u, 0x1F27D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27D0u;
label_1f27d0:
    // 0x1f27d0: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F27D0u;
    SET_GPR_U32(ctx, 31, 0x1F27D8u);
    ctx->pc = 0x1F27D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27D0u;
    // 0x1f27d4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F27D0u, 0x1F27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27D8u;
label_1f27d8:
    // 0x1f27d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f27d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f27dc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f27dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f27e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f27e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27e4: 0x24a53f70  addiu       $a1, $a1, 0x3F70
    ctx->pc = 0x1f27e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16240));
    // 0x1f27e8: 0xc08042c  jal         func_2010B0
    ctx->pc = 0x1F27E8u;
    SET_GPR_U32(ctx, 31, 0x1F27F0u);
    ctx->pc = 0x1F27ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27E8u;
    // 0x1f27ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2010B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2010B0u, 0x1F27E8u, 0x1F27F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27F0u;
label_1f27f0:
    // 0x1f27f0: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F27F0u;
    SET_GPR_U32(ctx, 31, 0x1F27F8u);
    ctx->pc = 0x1F27F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27F0u;
    // 0x1f27f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F27F0u, 0x1F27F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27F8u;
label_1f27f8:
    // 0x1f27f8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1f27f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f27fc: 0x39ef0022  xori        $t7, $t7, 0x22
    ctx->pc = 0x1f27fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)34);
    // 0x1f2800: 0xf800a  movz        $s0, $zero, $t7
    ctx->pc = 0x1f2800u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1f2804: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2804u;
    {
        const bool branch_taken_0x1f2804 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2804u;
        // 0x1f2808: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2804) {
            ctx->pc = 0x1F2840u;
            goto label_1f2840;
        }
    }
    ctx->pc = 0x1F280Cu;
    // 0x1f280c: 0x120f000c  beq         $s0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1F280Cu;
    {
        const bool branch_taken_0x1f280c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F280Cu;
        // 0x1f2810: 0xdfaf0000  ld          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f280c) {
            ctx->pc = 0x1F2840u;
            goto label_1f2840;
        }
    }
    ctx->pc = 0x1F2814u;
    // 0x1f2814: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x1f2814u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
label_1f2818:
    // 0x1f2818: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f2818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f281c: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1F281Cu;
    SET_GPR_U32(ctx, 31, 0x1F2824u);
    ctx->pc = 0x1F2820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F281Cu;
    // 0x1f2820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1F281Cu, 0x1F2824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2824u;
label_1f2824:
    // 0x1f2824: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f2824u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2828: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f2828u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f282c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f282cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2830: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f2830u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f2834: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f2834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2838: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2838u;
        // 0x1f283c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2840u;
label_1f2840:
    // 0x1f2840: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1f2840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f2844: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1f2844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1f2848: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F2848u;
    {
        const bool branch_taken_0x1f2848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2848u;
        // 0x1f284c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2848) {
            ctx->pc = 0x1F2818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2818;
        }
    }
    ctx->pc = 0x1F2850u;
}
