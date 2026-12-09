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

// Function: sub_001937D8
// Address: 0x1937d8 - 0x193890
void sub_001937D8_0x1937d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001937D8_0x1937d8");
#endif

    switch (ctx->pc) {
        case 0x193838u: goto label_193838;
        case 0x19384cu: goto label_19384c;
        case 0x19385cu: goto label_19385c;
        case 0x193870u: goto label_193870;
        case 0x19387cu: goto label_19387c;
        default: break;
    }

    ctx->pc = 0x1937d8u;

    // 0x1937d8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1937d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1937dc: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x1937dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1937e0: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x1937e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x1937e4: 0xacae0018  sw          $t6, 0x18($a1)
    ctx->pc = 0x1937e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 14));
    // 0x1937e8: 0x35ef8002  ori         $t7, $t7, 0x8002
    ctx->pc = 0x1937e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32770);
    // 0x1937ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1937ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1937f0: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1937f0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1937f4: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1937f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1937f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1937f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1937fc: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x1937fcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193800: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x193800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x193804: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x193808: 0xfcaf0008  sd          $t7, 0x8($a1)
    ctx->pc = 0x193808u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 15));
    // 0x19380c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x19380cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193810: 0xacae0028  sw          $t6, 0x28($a1)
    ctx->pc = 0x193810u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 14));
    // 0x193814: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x193814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193818: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x193818u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19381c: 0xf793c  dsll32      $t7, $t7, 4
    ctx->pc = 0x19381cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 4));
    // 0x193820: 0xfcaf0010  sd          $t7, 0x10($a1)
    ctx->pc = 0x193820u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 15));
    // 0x193824: 0x95af0008  lhu         $t7, 0x8($t5)
    ctx->pc = 0x193824u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x193828: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x193828u;
    {
        const bool branch_taken_0x193828 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193828u;
        // 0x19382c: 0x2406009d  addiu       $a2, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193828) {
            ctx->pc = 0x19385Cu;
            goto label_19385c;
        }
    }
    ctx->pc = 0x193830u;
    // 0x193830: 0xc064f7a  jal         func_193DE8
    ctx->pc = 0x193830u;
    SET_GPR_U32(ctx, 31, 0x193838u);
    ctx->pc = 0x193DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193DE8u, 0x193830u, 0x193838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193838u;
label_193838:
    // 0x193838: 0x240f4001  addiu       $t7, $zero, 0x4001
    ctx->pc = 0x193838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
    // 0x19383c: 0xf7d38  dsll        $t7, $t7, 20
    ctx->pc = 0x19383cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 20);
    // 0x193840: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x193840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x193844: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x193844u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x193848: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x193848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_19384c:
    // 0x19384c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19384cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193850: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193850u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193854: 0x3e00008  jr          $ra
    ctx->pc = 0x193854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193854u;
        // 0x193858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19385Cu;
label_19385c:
    // 0x19385c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19385cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x193860: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x193860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x193864: 0x24a5bb78  addiu       $a1, $a1, -0x4488
    ctx->pc = 0x193864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949752));
    // 0x193868: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x193868u;
    SET_GPR_U32(ctx, 31, 0x193870u);
    ctx->pc = 0x19386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193868u;
    // 0x19386c: 0x2484bb68  addiu       $a0, $a0, -0x4498 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x193868u, 0x193870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193870u;
label_193870:
    // 0x193870: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x193870u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x193874: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x193874u;
    SET_GPR_U32(ctx, 31, 0x19387Cu);
    ctx->pc = 0x193878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193874u;
    // 0x193878: 0x2484bba0  addiu       $a0, $a0, -0x4460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x193874u, 0x19387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19387Cu;
label_19387c:
    // 0x19387c: 0x0  nop
    ctx->pc = 0x19387cu;
    // NOP
    // 0x193880: 0xd  break       0
    ctx->pc = 0x193880u;
    runtime->handleBreak(rdram, ctx);
    // 0x193884: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x193884u;
    {
        const bool branch_taken_0x193884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193884u;
        // 0x193888: 0x26020030  addiu       $v0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193884) {
            ctx->pc = 0x19384Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19384c;
        }
    }
    ctx->pc = 0x19388Cu;
    // 0x19388c: 0x0  nop
    ctx->pc = 0x19388cu;
    // NOP
    ctx->pc = 0x193890u;
}
