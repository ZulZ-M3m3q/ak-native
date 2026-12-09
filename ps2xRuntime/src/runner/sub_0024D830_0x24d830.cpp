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

// Function: sub_0024D830
// Address: 0x24d830 - 0x24d950
void sub_0024D830_0x24d830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D830_0x24d830");
#endif

    switch (ctx->pc) {
        case 0x24d85cu: goto label_24d85c;
        case 0x24d86cu: goto label_24d86c;
        case 0x24d880u: goto label_24d880;
        case 0x24d890u: goto label_24d890;
        case 0x24d8acu: goto label_24d8ac;
        case 0x24d8b4u: goto label_24d8b4;
        case 0x24d8f0u: goto label_24d8f0;
        case 0x24d904u: goto label_24d904;
        case 0x24d918u: goto label_24d918;
        case 0x24d928u: goto label_24d928;
        case 0x24d948u: goto label_24d948;
        default: break;
    }

    ctx->pc = 0x24d830u;

    // 0x24d830: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24d830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24d834: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x24d834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x24d838: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x24d838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x24d83c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x24d83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x24d840: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24d840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d844: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x24d844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x24d848: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24d848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d84c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24d84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24d850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d854: 0xc093502  jal         func_24D408
    ctx->pc = 0x24D854u;
    SET_GPR_U32(ctx, 31, 0x24D85Cu);
    ctx->pc = 0x24D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D854u;
    // 0x24d858: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24D854u, 0x24D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D85Cu;
label_24d85c:
    // 0x24d85c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x24d85cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24d860: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d864: 0xc093502  jal         func_24D408
    ctx->pc = 0x24D864u;
    SET_GPR_U32(ctx, 31, 0x24D86Cu);
    ctx->pc = 0x24D868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D864u;
    // 0x24d868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24D864u, 0x24D86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D86Cu;
label_24d86c:
    // 0x24d86c: 0x2631fff4  addiu       $s1, $s1, -0xC
    ctx->pc = 0x24d86cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x24d870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d874: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x24d874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24d878: 0xc0935d8  jal         func_24D760
    ctx->pc = 0x24D878u;
    SET_GPR_U32(ctx, 31, 0x24D880u);
    ctx->pc = 0x24D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D878u;
    // 0x24d87c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D760u, 0x24D878u, 0x24D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D880u;
label_24d880:
    // 0x24d880: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24d880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d884: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24d884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d888: 0xc093590  jal         func_24D640
    ctx->pc = 0x24D888u;
    SET_GPR_U32(ctx, 31, 0x24D890u);
    ctx->pc = 0x24D88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D888u;
    // 0x24d88c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24D888u, 0x24D890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D890u;
label_24d890:
    // 0x24d890: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x24d890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d894: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x24d894u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24d898: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x24d898u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d89c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x24d89cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24d8a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24d8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24d8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D8A4u;
        // 0x24d8a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D8ACu;
label_24d8ac:
    // 0x24d8ac: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x24D8ACu;
    SET_GPR_U32(ctx, 31, 0x24D8B4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x24D8ACu, 0x24D8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D8B4u;
label_24d8b4:
    // 0x24d8b4: 0x0  nop
    ctx->pc = 0x24d8b4u;
    // NOP
    // 0x24d8b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d8bc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x24d8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x24d8c0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x24d8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x24d8c4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x24d8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x24d8c8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24d8c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8cc: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x24d8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x24d8d0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24d8d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24d8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8d8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x24d8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x24d8dc: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x24d8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x24d8e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24d8e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8e4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x24d8e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8e8: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24D8E8u;
    SET_GPR_U32(ctx, 31, 0x24D8F0u);
    ctx->pc = 0x24D8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D8E8u;
    // 0x24d8ec: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24D8E8u, 0x24D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D8F0u;
label_24d8f0:
    // 0x24d8f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d8f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24d8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8fc: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24D8FCu;
    SET_GPR_U32(ctx, 31, 0x24D904u);
    ctx->pc = 0x24D900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D8FCu;
    // 0x24d900: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24D8FCu, 0x24D904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D904u;
label_24d904:
    // 0x24d904: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24d904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d90c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x24d90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24d910: 0xc094478  jal         func_2511E0
    ctx->pc = 0x24D910u;
    SET_GPR_U32(ctx, 31, 0x24D918u);
    ctx->pc = 0x24D914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D910u;
    // 0x24d914: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511E0u, 0x24D910u, 0x24D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D918u;
label_24d918:
    // 0x24d918: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24d918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d91c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24d91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d920: 0xc093590  jal         func_24D640
    ctx->pc = 0x24D920u;
    SET_GPR_U32(ctx, 31, 0x24D928u);
    ctx->pc = 0x24D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D920u;
    // 0x24d924: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24D920u, 0x24D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D928u;
label_24d928:
    // 0x24d928: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x24d928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d92c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x24d92cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24d930: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x24d930u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d934: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x24d934u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24d938: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x24d938u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d93c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x24d93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24d940: 0x3e00008  jr          $ra
    ctx->pc = 0x24D940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D940u;
        // 0x24d944: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D948u;
label_24d948:
    // 0x24d948: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x24D948u;
    SET_GPR_U32(ctx, 31, 0x24D950u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x24D948u, 0x24D950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D950u;
}
