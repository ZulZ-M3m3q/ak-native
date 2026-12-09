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

// Function: sub_00263778
// Address: 0x263778 - 0x2637c8
void sub_00263778_0x263778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263778_0x263778");
#endif

    switch (ctx->pc) {
        case 0x2637b8u: goto label_2637b8;
        default: break;
    }

    ctx->pc = 0x263778u;

    // 0x263778: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x263778u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26377c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26377cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x263780: 0x25efa7c4  addiu       $t7, $t7, -0x583C
    ctx->pc = 0x263780u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944708));
    // 0x263784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263788: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x263788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26378c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x26378cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263790: 0x25ec0014  addiu       $t4, $t7, 0x14
    ctx->pc = 0x263790u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x263794: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x263794u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A7B8u));
    // 0x263798: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x263798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x26379c: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x26379cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x2637a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2637a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2637a4: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x2637a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
    // 0x2637a8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2637a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2637ac: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x2637acu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x2637b0: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x2637B0u;
    SET_GPR_U32(ctx, 31, 0x2637B8u);
    ctx->pc = 0x2637B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2637B0u;
    // 0x2637b4: 0xada00004  sw          $zero, 0x4($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x2637B0u, 0x2637B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2637B8u;
label_2637b8:
    // 0x2637b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2637b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2637bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2637BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2637C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637BCu;
        // 0x2637c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2637BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2637C4u;
    // 0x2637c4: 0x0  nop
    ctx->pc = 0x2637c4u;
    // NOP
    ctx->pc = 0x2637c8u;
}
