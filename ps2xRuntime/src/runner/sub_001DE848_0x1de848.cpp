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

// Function: sub_001DE848
// Address: 0x1de848 - 0x1de8d0
void sub_001DE848_0x1de848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE848_0x1de848");
#endif

    switch (ctx->pc) {
        case 0x1de898u: goto label_1de898;
        case 0x1de8a4u: goto label_1de8a4;
        default: break;
    }

    ctx->pc = 0x1de848u;

    // 0x1de848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1de848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1de84c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1de84cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1de850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1de854: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DE854u;
    {
        const bool branch_taken_0x1de854 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de854) {
            ctx->pc = 0x1DE858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE854u;
            // 0x1de858: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE85Cu;
            goto label_1de85c;
        }
    }
    ctx->pc = 0x1DE85Cu;
label_1de85c:
    // 0x1de85c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1de85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1de860: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x1de860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1de864: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1de864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1de868: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1de868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1de86c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1de86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1de870: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x1de870u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1de874: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1de874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1de878: 0x1012  mflo        $v0
    ctx->pc = 0x1de878u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1de87c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x1de87cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1de880: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1de880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1de884: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1de884u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1de888: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE888u;
    {
        const bool branch_taken_0x1de888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de888) {
            ctx->pc = 0x1DE88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE888u;
            // 0x1de88c: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE898u;
            goto label_1de898;
        }
    }
    ctx->pc = 0x1DE890u;
    // 0x1de890: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE890u;
    {
        const bool branch_taken_0x1de890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE890u;
        // 0x1de894: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de890) {
            ctx->pc = 0x1DE8A8u;
            goto label_1de8a8;
        }
    }
    ctx->pc = 0x1DE898u;
label_1de898:
    // 0x1de898: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1de898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de89c: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DE89Cu;
    SET_GPR_U32(ctx, 31, 0x1DE8A4u);
    ctx->pc = 0x1DE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE89Cu;
    // 0x1de8a0: 0x24a52e28  addiu       $a1, $a1, 0x2E28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DE89Cu, 0x1DE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE8A4u;
label_1de8a4:
    // 0x1de8a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de8a8:
    // 0x1de8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1de8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE8ACu;
        // 0x1de8b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE8B4u;
    // 0x1de8b4: 0x0  nop
    ctx->pc = 0x1de8b4u;
    // NOP
    // 0x1de8b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1de8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de8bc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1de8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1de8c0: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1de8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1de8c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE8C8u;
        // 0x1de8cc: 0x451023  subu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE8D0u;
}
