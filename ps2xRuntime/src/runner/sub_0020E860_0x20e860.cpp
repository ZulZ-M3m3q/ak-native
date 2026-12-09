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

// Function: sub_0020E860
// Address: 0x20e860 - 0x20e8d0
void sub_0020E860_0x20e860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E860_0x20e860");
#endif

    switch (ctx->pc) {
        case 0x20e8a0u: goto label_20e8a0;
        case 0x20e8b8u: goto label_20e8b8;
        default: break;
    }

    ctx->pc = 0x20e860u;

    // 0x20e860: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20e860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20e864: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20e864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20e868: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x20e868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x20e86c: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x20e86cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x20e870: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20e870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20e874: 0x8e024580  lw          $v0, 0x4580($s0)
    ctx->pc = 0x20e874u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344580u));
    // 0x20e878: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x20E878u;
    {
        const bool branch_taken_0x20e878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E878u;
        // 0x20e87c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e878) {
            ctx->pc = 0x20E8C4u;
            goto label_20e8c4;
        }
    }
    ctx->pc = 0x20E880u;
    // 0x20e880: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x20e880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x20e884: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e888: 0x244260f0  addiu       $v0, $v0, 0x60F0
    ctx->pc = 0x20e888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24816));
    // 0x20e88c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x20e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x20e890: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20e890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x20e894: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20e894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e898: 0xc082908  jal         func_20A420
    ctx->pc = 0x20E898u;
    SET_GPR_U32(ctx, 31, 0x20E8A0u);
    ctx->pc = 0x20E89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E898u;
    // 0x20e89c: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x20E898u, 0x20E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E8A0u;
label_20e8a0:
    // 0x20e8a0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x20e8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x20e8a4: 0xae024580  sw          $v0, 0x4580($s0)
    ctx->pc = 0x20e8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17792), GPR_U32(ctx, 2));
    // 0x20e8a8: 0x24636100  addiu       $v1, $v1, 0x6100
    ctx->pc = 0x20e8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24832));
    // 0x20e8ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20e8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e8b0: 0xc082908  jal         func_20A420
    ctx->pc = 0x20E8B0u;
    SET_GPR_U32(ctx, 31, 0x20E8B8u);
    ctx->pc = 0x20E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E8B0u;
    // 0x20e8b4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x20E8B0u, 0x20E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E8B8u;
label_20e8b8:
    // 0x20e8b8: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x20e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x20e8bc: 0xac624584  sw          $v0, 0x4584($v1)
    ctx->pc = 0x20e8bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x344584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x344584u, _value); } while (0);
    // 0x20e8c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20e8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20e8c4:
    // 0x20e8c4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x20e8c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20E8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E8C8u;
        // 0x20e8cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E8D0u;
}
