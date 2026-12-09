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

// Function: sub_0010E830
// Address: 0x10e830 - 0x10e8c8
void sub_0010E830_0x10e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E830_0x10e830");
#endif

    switch (ctx->pc) {
        case 0x10e87cu: goto label_10e87c;
        case 0x10e884u: goto label_10e884;
        case 0x10e894u: goto label_10e894;
        case 0x10e89cu: goto label_10e89c;
        case 0x10e8a4u: goto label_10e8a4;
        case 0x10e8a8u: goto label_10e8a8;
        case 0x10e8b8u: goto label_10e8b8;
        case 0x10e8c0u: goto label_10e8c0;
        default: break;
    }

    ctx->pc = 0x10e830u;

    // 0x10e830: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10e830u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10e834: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10e83c: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x10e83cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10e840: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10e840u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10e844: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e848: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10e848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10e84c: 0x2d8d0005  sltiu       $t5, $t4, 0x5
    ctx->pc = 0x10e84cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x10e850: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10e850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10e854: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e858: 0x11a00012  beqz        $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x10E858u;
    {
        const bool branch_taken_0x10e858 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E858u;
        // 0x10e85c: 0x8f8021  addu        $s0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e858) {
            ctx->pc = 0x10E8A4u;
            goto label_10e8a4;
        }
    }
    ctx->pc = 0x10E860u;
    // 0x10e860: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x10e860u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x10e864: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x10e864u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x10e868: 0x25ce5178  addiu       $t6, $t6, 0x5178
    ctx->pc = 0x10e868u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20856));
    // 0x10e86c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e86cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e870: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10e870u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e874: 0x1a00008  jr          $t5
    ctx->pc = 0x10E874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10E87Cu: goto label_10e87c;
            case 0x10E894u: goto label_10e894;
            case 0x10E8A4u: goto label_10e8a4;
            case 0x10E8B8u: goto label_10e8b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E874u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10E87Cu;
label_10e87c:
    // 0x10e87c: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x10E87Cu;
    SET_GPR_U32(ctx, 31, 0x10E884u);
    ctx->pc = 0x10E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E87Cu;
    // 0x10e880: 0x8e0400b8  lw          $a0, 0xB8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x10E87Cu, 0x10E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E884u;
label_10e884:
    // 0x10e884: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E884u;
    {
        const bool branch_taken_0x10e884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e884) {
            ctx->pc = 0x10E894u;
            goto label_10e894;
        }
    }
    ctx->pc = 0x10E88Cu;
    // 0x10e88c: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x10E88Cu;
    SET_GPR_U32(ctx, 31, 0x10E894u);
    ctx->pc = 0x10E890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E88Cu;
    // 0x10e890: 0x8e0400b8  lw          $a0, 0xB8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x10E88Cu, 0x10E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E894u;
label_10e894:
    // 0x10e894: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10E894u;
    SET_GPR_U32(ctx, 31, 0x10E89Cu);
    ctx->pc = 0x10E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E894u;
    // 0x10e898: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10E894u, 0x10E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E89Cu;
label_10e89c:
    // 0x10e89c: 0xc066596  jal         func_199658
    ctx->pc = 0x10E89Cu;
    SET_GPR_U32(ctx, 31, 0x10E8A4u);
    ctx->pc = 0x10E8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E89Cu;
    // 0x10e8a0: 0x8e0400b4  lw          $a0, 0xB4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199658u, 0x10E89Cu, 0x10E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E8A4u;
label_10e8a4:
    // 0x10e8a4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x10e8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_10e8a8:
    // 0x10e8a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10e8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10e8ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e8acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x10E8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E8B0u;
        // 0x10e8b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E8B8u;
label_10e8b8:
    // 0x10e8b8: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10E8B8u;
    SET_GPR_U32(ctx, 31, 0x10E8C0u);
    ctx->pc = 0x10E8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8B8u;
    // 0x10e8bc: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10E8B8u, 0x10E8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E8C0u;
label_10e8c0:
    // 0x10e8c0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x10E8C0u;
    {
        const bool branch_taken_0x10e8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E8C0u;
        // 0x10e8c4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e8c0) {
            ctx->pc = 0x10E8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e8a8;
        }
    }
    ctx->pc = 0x10E8C8u;
}
