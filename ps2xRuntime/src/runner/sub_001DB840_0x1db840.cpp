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

// Function: sub_001DB840
// Address: 0x1db840 - 0x1db8b8
void sub_001DB840_0x1db840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB840_0x1db840");
#endif

    switch (ctx->pc) {
        case 0x1db86cu: goto label_1db86c;
        case 0x1db874u: goto label_1db874;
        case 0x1db8a0u: goto label_1db8a0;
        default: break;
    }

    ctx->pc = 0x1db840u;

    // 0x1db840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1db840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1db844: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1db844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1db848: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1db848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1db84c: 0x3c110044  lui         $s1, 0x44
    ctx->pc = 0x1db84cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)68 << 16));
    // 0x1db850: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1db850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1db854: 0x26306100  addiu       $s0, $s1, 0x6100
    ctx->pc = 0x1db854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24832));
    // 0x1db858: 0xae050400  sw          $a1, 0x400($s0)
    ctx->pc = 0x1db858u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x446500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x446500u, _value); } while (0);
    // 0x1db85c: 0xae060404  sw          $a2, 0x404($s0)
    ctx->pc = 0x1db85cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x446504u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x446504u, _value); } while (0);
    // 0x1db860: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1db860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db864: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1DB864u;
    SET_GPR_U32(ctx, 31, 0x1DB86Cu);
    ctx->pc = 0x1DB868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB864u;
    // 0x1db868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1DB864u, 0x1DB86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB86Cu;
label_1db86c:
    // 0x1db86c: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1DB86Cu;
    SET_GPR_U32(ctx, 31, 0x1DB874u);
    ctx->pc = 0x1DB870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB86Cu;
    // 0x1db870: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1DB86Cu, 0x1DB874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB874u;
label_1db874:
    // 0x1db874: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1db874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1db878: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1db878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1db87c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1db87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db880: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1db880u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db884: 0x24846510  addiu       $a0, $a0, 0x6510
    ctx->pc = 0x1db884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25872));
    // 0x1db888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1db888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db88c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1db88cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db890: 0x24080410  addiu       $t0, $zero, 0x410
    ctx->pc = 0x1db890u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1040));
    // 0x1db894: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x1db894u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db898: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1DB898u;
    SET_GPR_U32(ctx, 31, 0x1DB8A0u);
    ctx->pc = 0x1DB89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB898u;
    // 0x1db89c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1DB898u, 0x1DB8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8A0u;
label_1db8a0:
    // 0x1db8a0: 0x8e226100  lw          $v0, 0x6100($s1)
    ctx->pc = 0x1db8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24832)));
    // 0x1db8a4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1db8a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db8a8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1db8a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db8ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1db8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB8B0u;
        // 0x1db8b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB8B8u;
}
