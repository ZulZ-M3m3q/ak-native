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

// Function: sub_0010B7C8
// Address: 0x10b7c8 - 0x10ba10
void sub_0010B7C8_0x10b7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B7C8_0x10b7c8");
#endif

    switch (ctx->pc) {
        case 0x10b7ecu: goto label_10b7ec;
        case 0x10b7fcu: goto label_10b7fc;
        case 0x10b808u: goto label_10b808;
        case 0x10b824u: goto label_10b824;
        case 0x10b840u: goto label_10b840;
        case 0x10b84cu: goto label_10b84c;
        case 0x10b864u: goto label_10b864;
        case 0x10b880u: goto label_10b880;
        case 0x10b88cu: goto label_10b88c;
        case 0x10b8a4u: goto label_10b8a4;
        case 0x10b8c0u: goto label_10b8c0;
        case 0x10b8ccu: goto label_10b8cc;
        case 0x10b8e4u: goto label_10b8e4;
        case 0x10b900u: goto label_10b900;
        case 0x10b90cu: goto label_10b90c;
        case 0x10b924u: goto label_10b924;
        case 0x10b944u: goto label_10b944;
        case 0x10b95cu: goto label_10b95c;
        case 0x10b974u: goto label_10b974;
        case 0x10b98cu: goto label_10b98c;
        case 0x10b9a4u: goto label_10b9a4;
        case 0x10b9bcu: goto label_10b9bc;
        case 0x10b9d4u: goto label_10b9d4;
        case 0x10b9fcu: goto label_10b9fc;
        default: break;
    }

    ctx->pc = 0x10b7c8u;

    // 0x10b7c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b7cc: 0x8f8f8300  lw          $t7, -0x7D00($gp)
    ctx->pc = 0x10b7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935296)));
    // 0x10b7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10b7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10b7d4: 0x19e00009  blez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10B7D4u;
    {
        const bool branch_taken_0x10b7d4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x10B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7D4u;
        // 0x10b7d8: 0x25eeffff  addiu       $t6, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7d4) {
            ctx->pc = 0x10B7FCu;
            goto label_10b7fc;
        }
    }
    ctx->pc = 0x10B7DCu;
    // 0x10b7dc: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x10B7DCu;
    {
        const bool branch_taken_0x10b7dc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7DCu;
        // 0x10b7e0: 0xaf8e8300  sw          $t6, -0x7D00($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294935296), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7dc) {
            ctx->pc = 0x10B7FCu;
            goto label_10b7fc;
        }
    }
    ctx->pc = 0x10B7E4u;
    // 0x10b7e4: 0xc05c7a2  jal         func_171E88
    ctx->pc = 0x10B7E4u;
    SET_GPR_U32(ctx, 31, 0x10B7ECu);
    ctx->pc = 0x171E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171E88u, 0x10B7E4u, 0x10B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B7ECu;
label_10b7ec:
    // 0x10b7ec: 0x8f8482fc  lw          $a0, -0x7D04($gp)
    ctx->pc = 0x10b7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935292)));
    // 0x10b7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b7f4: 0x80598dc  j           func_166370
    ctx->pc = 0x10B7F4u;
    ctx->pc = 0x10B7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B7F4u;
    // 0x10b7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x10B7FCu;
label_10b7fc:
    // 0x10b7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b800: 0x3e00008  jr          $ra
    ctx->pc = 0x10B800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B800u;
        // 0x10b804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B808u;
label_10b808:
    // 0x10b808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10b808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10b80c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10b80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10b810: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10b814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10b818: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10b818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b81c: 0xc06b24e  jal         func_1AC938
    ctx->pc = 0x10B81Cu;
    SET_GPR_U32(ctx, 31, 0x10B824u);
    ctx->pc = 0x10B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B81Cu;
    // 0x10b820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC938u, 0x10B81Cu, 0x10B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B824u;
label_10b824:
    // 0x10b824: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x10b824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x10b828: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x10b828u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x10b82c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x10B82Cu;
    {
        const bool branch_taken_0x10b82c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B82Cu;
        // 0x10b830: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b82c) {
            ctx->pc = 0x10B84Cu;
            goto label_10b84c;
        }
    }
    ctx->pc = 0x10B834u;
    // 0x10b834: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b838: 0xc05cc00  jal         func_173000
    ctx->pc = 0x10B838u;
    SET_GPR_U32(ctx, 31, 0x10B840u);
    ctx->pc = 0x10B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B838u;
    // 0x10b83c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173000u, 0x10B838u, 0x10B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B840u;
label_10b840:
    // 0x10b840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10b840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b844: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B844u;
    SET_GPR_U32(ctx, 31, 0x10B84Cu);
    ctx->pc = 0x10B848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B844u;
    // 0x10b848: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B844u, 0x10B84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B84Cu;
label_10b84c:
    // 0x10b84c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x10b84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10b850: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x10b850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x10b854: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B854u;
    {
        const bool branch_taken_0x10b854 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B854u;
        // 0x10b858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b854) {
            ctx->pc = 0x10B864u;
            goto label_10b864;
        }
    }
    ctx->pc = 0x10B85Cu;
    // 0x10b85c: 0xc05cc1a  jal         func_173068
    ctx->pc = 0x10B85Cu;
    SET_GPR_U32(ctx, 31, 0x10B864u);
    ctx->pc = 0x10B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B85Cu;
    // 0x10b860: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173068u, 0x10B85Cu, 0x10B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B864u;
label_10b864:
    // 0x10b864: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x10b864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10b868: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x10b868u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x10b86c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x10B86Cu;
    {
        const bool branch_taken_0x10b86c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b86c) {
            ctx->pc = 0x10B870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B86Cu;
            // 0x10b870: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B890u;
            goto label_10b890;
        }
    }
    ctx->pc = 0x10B874u;
    // 0x10b874: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x10b874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10b878: 0xc05cc00  jal         func_173000
    ctx->pc = 0x10B878u;
    SET_GPR_U32(ctx, 31, 0x10B880u);
    ctx->pc = 0x10B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B878u;
    // 0x10b87c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173000u, 0x10B878u, 0x10B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B880u;
label_10b880:
    // 0x10b880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10b880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b884: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B884u;
    SET_GPR_U32(ctx, 31, 0x10B88Cu);
    ctx->pc = 0x10B888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B884u;
    // 0x10b888: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B884u, 0x10B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B88Cu;
label_10b88c:
    // 0x10b88c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x10b88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_10b890:
    // 0x10b890: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x10b890u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x10b894: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B894u;
    {
        const bool branch_taken_0x10b894 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B894u;
        // 0x10b898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b894) {
            ctx->pc = 0x10B8A4u;
            goto label_10b8a4;
        }
    }
    ctx->pc = 0x10B89Cu;
    // 0x10b89c: 0xc05cc1a  jal         func_173068
    ctx->pc = 0x10B89Cu;
    SET_GPR_U32(ctx, 31, 0x10B8A4u);
    ctx->pc = 0x10B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B89Cu;
    // 0x10b8a0: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173068u, 0x10B89Cu, 0x10B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8A4u;
label_10b8a4:
    // 0x10b8a4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x10b8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10b8a8: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x10b8a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x10b8ac: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x10B8ACu;
    {
        const bool branch_taken_0x10b8ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b8ac) {
            ctx->pc = 0x10B8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B8ACu;
            // 0x10b8b0: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B8D0u;
            goto label_10b8d0;
        }
    }
    ctx->pc = 0x10B8B4u;
    // 0x10b8b4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x10b8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10b8b8: 0xc05cc00  jal         func_173000
    ctx->pc = 0x10B8B8u;
    SET_GPR_U32(ctx, 31, 0x10B8C0u);
    ctx->pc = 0x10B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B8B8u;
    // 0x10b8bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173000u, 0x10B8B8u, 0x10B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8C0u;
label_10b8c0:
    // 0x10b8c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10b8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b8c4: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B8C4u;
    SET_GPR_U32(ctx, 31, 0x10B8CCu);
    ctx->pc = 0x10B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B8C4u;
    // 0x10b8c8: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B8C4u, 0x10B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8CCu;
label_10b8cc:
    // 0x10b8cc: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x10b8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_10b8d0:
    // 0x10b8d0: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x10b8d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x10b8d4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B8D4u;
    {
        const bool branch_taken_0x10b8d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B8D4u;
        // 0x10b8d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b8d4) {
            ctx->pc = 0x10B8E4u;
            goto label_10b8e4;
        }
    }
    ctx->pc = 0x10B8DCu;
    // 0x10b8dc: 0xc05cc1a  jal         func_173068
    ctx->pc = 0x10B8DCu;
    SET_GPR_U32(ctx, 31, 0x10B8E4u);
    ctx->pc = 0x10B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B8DCu;
    // 0x10b8e0: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173068u, 0x10B8DCu, 0x10B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8E4u;
label_10b8e4:
    // 0x10b8e4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x10b8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10b8e8: 0x31ef0080  andi        $t7, $t7, 0x80
    ctx->pc = 0x10b8e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)128);
    // 0x10b8ec: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x10B8ECu;
    {
        const bool branch_taken_0x10b8ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b8ec) {
            ctx->pc = 0x10B8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B8ECu;
            // 0x10b8f0: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B910u;
            goto label_10b910;
        }
    }
    ctx->pc = 0x10B8F4u;
    // 0x10b8f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x10b8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10b8f8: 0xc05cc00  jal         func_173000
    ctx->pc = 0x10B8F8u;
    SET_GPR_U32(ctx, 31, 0x10B900u);
    ctx->pc = 0x10B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B8F8u;
    // 0x10b8fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173000u, 0x10B8F8u, 0x10B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B900u;
label_10b900:
    // 0x10b900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10b900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b904: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B904u;
    SET_GPR_U32(ctx, 31, 0x10B90Cu);
    ctx->pc = 0x10B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B904u;
    // 0x10b908: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B904u, 0x10B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B90Cu;
label_10b90c:
    // 0x10b90c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x10b90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_10b910:
    // 0x10b910: 0x31ef0080  andi        $t7, $t7, 0x80
    ctx->pc = 0x10b910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)128);
    // 0x10b914: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B914u;
    {
        const bool branch_taken_0x10b914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B914u;
        // 0x10b918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b914) {
            ctx->pc = 0x10B924u;
            goto label_10b924;
        }
    }
    ctx->pc = 0x10B91Cu;
    // 0x10b91c: 0xc05cc1a  jal         func_173068
    ctx->pc = 0x10B91Cu;
    SET_GPR_U32(ctx, 31, 0x10B924u);
    ctx->pc = 0x10B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B91Cu;
    // 0x10b920: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173068u, 0x10B91Cu, 0x10B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B924u;
label_10b924:
    // 0x10b924: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x10b924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x10b928: 0x25f07988  addiu       $s0, $t7, 0x7988
    ctx->pc = 0x10b928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 31112));
    // 0x10b92c: 0x8e0e00c8  lw          $t6, 0xC8($s0)
    ctx->pc = 0x10b92cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x287A50u));
    // 0x10b930: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x10b930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
    // 0x10b934: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B934u;
    {
        const bool branch_taken_0x10b934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B934u;
        // 0x10b938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b934) {
            ctx->pc = 0x10B948u;
            goto label_10b948;
        }
    }
    ctx->pc = 0x10B93Cu;
    // 0x10b93c: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B93Cu;
    SET_GPR_U32(ctx, 31, 0x10B944u);
    ctx->pc = 0x10B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B93Cu;
    // 0x10b940: 0x24050076  addiu       $a1, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B93Cu, 0x10B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B944u;
label_10b944:
    // 0x10b944: 0x8e0e00c8  lw          $t6, 0xC8($s0)
    ctx->pc = 0x10b944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
label_10b948:
    // 0x10b948: 0x31cf2000  andi        $t7, $t6, 0x2000
    ctx->pc = 0x10b948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
    // 0x10b94c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B94Cu;
    {
        const bool branch_taken_0x10b94c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B94Cu;
        // 0x10b950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b94c) {
            ctx->pc = 0x10B95Cu;
            goto label_10b95c;
        }
    }
    ctx->pc = 0x10B954u;
    // 0x10b954: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B954u;
    SET_GPR_U32(ctx, 31, 0x10B95Cu);
    ctx->pc = 0x10B958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B954u;
    // 0x10b958: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B954u, 0x10B95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B95Cu;
label_10b95c:
    // 0x10b95c: 0x8e0e00c4  lw          $t6, 0xC4($s0)
    ctx->pc = 0x10b95cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x10b960: 0x31cf0080  andi        $t7, $t6, 0x80
    ctx->pc = 0x10b960u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)128);
    // 0x10b964: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B964u;
    {
        const bool branch_taken_0x10b964 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B964u;
        // 0x10b968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b964) {
            ctx->pc = 0x10B978u;
            goto label_10b978;
        }
    }
    ctx->pc = 0x10B96Cu;
    // 0x10b96c: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B96Cu;
    SET_GPR_U32(ctx, 31, 0x10B974u);
    ctx->pc = 0x10B970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B96Cu;
    // 0x10b970: 0x2405007a  addiu       $a1, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B96Cu, 0x10B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B974u;
label_10b974:
    // 0x10b974: 0x8e0e00c4  lw          $t6, 0xC4($s0)
    ctx->pc = 0x10b974u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
label_10b978:
    // 0x10b978: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x10b978u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x10b97c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B97Cu;
    {
        const bool branch_taken_0x10b97c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B97Cu;
        // 0x10b980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b97c) {
            ctx->pc = 0x10B990u;
            goto label_10b990;
        }
    }
    ctx->pc = 0x10B984u;
    // 0x10b984: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B984u;
    SET_GPR_U32(ctx, 31, 0x10B98Cu);
    ctx->pc = 0x10B988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B984u;
    // 0x10b988: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B984u, 0x10B98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B98Cu;
label_10b98c:
    // 0x10b98c: 0x8e0e00c4  lw          $t6, 0xC4($s0)
    ctx->pc = 0x10b98cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
label_10b990:
    // 0x10b990: 0x31cf0040  andi        $t7, $t6, 0x40
    ctx->pc = 0x10b990u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
    // 0x10b994: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B994u;
    {
        const bool branch_taken_0x10b994 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B994u;
        // 0x10b998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b994) {
            ctx->pc = 0x10B9A8u;
            goto label_10b9a8;
        }
    }
    ctx->pc = 0x10B99Cu;
    // 0x10b99c: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B99Cu;
    SET_GPR_U32(ctx, 31, 0x10B9A4u);
    ctx->pc = 0x10B9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B99Cu;
    // 0x10b9a0: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B99Cu, 0x10B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B9A4u;
label_10b9a4:
    // 0x10b9a4: 0x8e0e00c4  lw          $t6, 0xC4($s0)
    ctx->pc = 0x10b9a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
label_10b9a8:
    // 0x10b9a8: 0x31cf0020  andi        $t7, $t6, 0x20
    ctx->pc = 0x10b9a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
    // 0x10b9ac: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B9ACu;
    {
        const bool branch_taken_0x10b9ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9ACu;
        // 0x10b9b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9ac) {
            ctx->pc = 0x10B9BCu;
            goto label_10b9bc;
        }
    }
    ctx->pc = 0x10B9B4u;
    // 0x10b9b4: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B9B4u;
    SET_GPR_U32(ctx, 31, 0x10B9BCu);
    ctx->pc = 0x10B9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B9B4u;
    // 0x10b9b8: 0x24050076  addiu       $a1, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B9B4u, 0x10B9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B9BCu;
label_10b9bc:
    // 0x10b9bc: 0x8e0e01ec  lw          $t6, 0x1EC($s0)
    ctx->pc = 0x10b9bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
    // 0x10b9c0: 0x31cf0080  andi        $t7, $t6, 0x80
    ctx->pc = 0x10b9c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)128);
    // 0x10b9c4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B9C4u;
    {
        const bool branch_taken_0x10b9c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9C4u;
        // 0x10b9c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9c4) {
            ctx->pc = 0x10B9D8u;
            goto label_10b9d8;
        }
    }
    ctx->pc = 0x10B9CCu;
    // 0x10b9cc: 0xc05cc0e  jal         func_173038
    ctx->pc = 0x10B9CCu;
    SET_GPR_U32(ctx, 31, 0x10B9D4u);
    ctx->pc = 0x10B9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B9CCu;
    // 0x10b9d0: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173038u, 0x10B9CCu, 0x10B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B9D4u;
label_10b9d4:
    // 0x10b9d4: 0x8e0e01ec  lw          $t6, 0x1EC($s0)
    ctx->pc = 0x10b9d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_10b9d8:
    // 0x10b9d8: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x10b9d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x10b9dc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x10B9DCu;
    {
        const bool branch_taken_0x10b9dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9DCu;
        // 0x10b9e0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9dc) {
            ctx->pc = 0x10B9FCu;
            goto label_10b9fc;
        }
    }
    ctx->pc = 0x10B9E4u;
    // 0x10b9e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10b9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b9e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10b9e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b9ec: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x10b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x10b9f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10b9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10b9f4: 0x805cc0e  j           func_173038
    ctx->pc = 0x10B9F4u;
    ctx->pc = 0x10B9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B9F4u;
    // 0x10b9f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173038u;
    sub_00173038_0x173038(rdram, ctx, runtime); return;
    ctx->pc = 0x10B9FCu;
label_10b9fc:
    // 0x10b9fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10b9fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ba00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10ba00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ba04: 0x3e00008  jr          $ra
    ctx->pc = 0x10BA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA04u;
        // 0x10ba08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BA0Cu;
    // 0x10ba0c: 0x0  nop
    ctx->pc = 0x10ba0cu;
    // NOP
    ctx->pc = 0x10ba10u;
}
