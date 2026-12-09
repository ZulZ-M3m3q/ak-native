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

// Function: sub_00233808
// Address: 0x233808 - 0x233870
void sub_00233808_0x233808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233808_0x233808");
#endif

    switch (ctx->pc) {
        case 0x233828u: goto label_233828;
        default: break;
    }

    ctx->pc = 0x233808u;

    // 0x233808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x233808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23380c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23380cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x233810: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x233810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x233814: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x233814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233818: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x233818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x23381c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23381cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x233820: 0xc089a4c  jal         func_226930
    ctx->pc = 0x233820u;
    SET_GPR_U32(ctx, 31, 0x233828u);
    ctx->pc = 0x233824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233820u;
    // 0x233824: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233820u, 0x233828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233828u;
label_233828:
    // 0x233828: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x233828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x23382c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23382Cu;
    {
        const bool branch_taken_0x23382c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23382c) {
            ctx->pc = 0x233830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23382Cu;
            // 0x233830: 0xac500008  sw          $s0, 0x8($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233834u;
            goto label_233834;
        }
    }
    ctx->pc = 0x233834u;
label_233834:
    // 0x233834: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x233834u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233838: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x233838u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23383c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23383cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x233840: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x233840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x233844: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x233844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233848: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23384c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x23384cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
    // 0x233850: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x233850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233854: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x233858: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x233858u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
    // 0x23385c: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x23385cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233860: 0xadc20004  sw          $v0, 0x4($t6)
    ctx->pc = 0x233860u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 2));
    // 0x233864: 0x3e00008  jr          $ra
    ctx->pc = 0x233864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233864u;
        // 0x233868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23386Cu;
    // 0x23386c: 0x0  nop
    ctx->pc = 0x23386cu;
    // NOP
    ctx->pc = 0x233870u;
}
