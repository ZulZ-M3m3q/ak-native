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

// Function: sub_00248658
// Address: 0x248658 - 0x248720
void sub_00248658_0x248658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248658_0x248658");
#endif

    switch (ctx->pc) {
        case 0x248688u: goto label_248688;
        case 0x2486acu: goto label_2486ac;
        case 0x2486d0u: goto label_2486d0;
        case 0x2486f4u: goto label_2486f4;
        case 0x2486fcu: goto label_2486fc;
        default: break;
    }

    ctx->pc = 0x248658u;

    // 0x248658: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x248658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x24865c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x24865cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248660: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x248660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x248664: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x248664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x248668: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x248668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x24866c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x24866cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x248670: 0x2490003c  addiu       $s0, $a0, 0x3C
    ctx->pc = 0x248670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x248674: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x248674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x248678: 0x25f1002c  addiu       $s1, $t7, 0x2C
    ctx->pc = 0x248678u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 44));
    // 0x24867c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24867cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248680: 0xc08d3a6  jal         func_234E98
    ctx->pc = 0x248680u;
    SET_GPR_U32(ctx, 31, 0x248688u);
    ctx->pc = 0x248684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248680u;
    // 0x248684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234E98u, 0x248680u, 0x248688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248688u;
label_248688:
    // 0x248688: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x248688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x24868c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24868cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248690: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x248690u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248694: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x248694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x248698: 0x11cf001b  beq         $t6, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x248698u;
    {
        const bool branch_taken_0x248698 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x24869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248698u;
        // 0x24869c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248698) {
            ctx->pc = 0x248708u;
            goto label_248708;
        }
    }
    ctx->pc = 0x2486A0u;
    // 0x2486a0: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x2486a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x2486a4: 0xc08f286  jal         func_23CA18
    ctx->pc = 0x2486A4u;
    SET_GPR_U32(ctx, 31, 0x2486ACu);
    ctx->pc = 0x2486A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2486A4u;
    // 0x2486a8: 0xafaf0044  sw          $t7, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x2486A4u, 0x2486ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486ACu;
label_2486ac:
    // 0x2486ac: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x2486acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2486b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2486b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2486b4: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x2486b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2486b8: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2486B8u;
    {
        const bool branch_taken_0x2486b8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486B8u;
        // 0x2486bc: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2486b8) {
            ctx->pc = 0x2486D4u;
            goto label_2486d4;
        }
    }
    ctx->pc = 0x2486C0u;
    // 0x2486c0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2486c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2486c4: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x2486c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x2486c8: 0xc08f286  jal         func_23CA18
    ctx->pc = 0x2486C8u;
    SET_GPR_U32(ctx, 31, 0x2486D0u);
    ctx->pc = 0x2486CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2486C8u;
    // 0x2486cc: 0xafae0048  sw          $t6, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x2486C8u, 0x2486D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486D0u;
label_2486d0:
    // 0x2486d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2486d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2486d4:
    // 0x2486d4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2486d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2486d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2486d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2486dc: 0x24c7000c  addiu       $a3, $a2, 0xC
    ctx->pc = 0x2486dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x2486e0: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x2486e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2486e4: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2486e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2486e8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2486e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2486ec: 0xc08ea34  jal         func_23A8D0
    ctx->pc = 0x2486ECu;
    SET_GPR_U32(ctx, 31, 0x2486F4u);
    ctx->pc = 0x2486F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2486ECu;
    // 0x2486f0: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A8D0u, 0x2486ECu, 0x2486F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486F4u;
label_2486f4:
    // 0x2486f4: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x2486F4u;
    SET_GPR_U32(ctx, 31, 0x2486FCu);
    ctx->pc = 0x2486F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2486F4u;
    // 0x2486f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2486F4u, 0x2486FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486FCu;
label_2486fc:
    // 0x2486fc: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x2486fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248700: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x248700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x248704: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x248704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_248708:
    // 0x248708: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x248708u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24870c: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x24870cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x248710: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x248710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x248714: 0x3e00008  jr          $ra
    ctx->pc = 0x248714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248714u;
        // 0x248718: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24871Cu;
    // 0x24871c: 0x0  nop
    ctx->pc = 0x24871cu;
    // NOP
    ctx->pc = 0x248720u;
}
