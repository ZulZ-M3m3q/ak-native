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

// Function: sub_001ED960
// Address: 0x1ed960 - 0x1ed9c8
void sub_001ED960_0x1ed960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED960_0x1ed960");
#endif

    switch (ctx->pc) {
        case 0x1ed984u: goto label_1ed984;
        case 0x1ed9acu: goto label_1ed9ac;
        case 0x1ed9c0u: goto label_1ed9c0;
        default: break;
    }

    ctx->pc = 0x1ed960u;

    // 0x1ed960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed964: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ed964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ed968: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed96c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed970: 0x8dee1380  lw          $t6, 0x1380($t7)
    ctx->pc = 0x1ed970u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x341380u));
    // 0x1ed974: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED974u;
    {
        const bool branch_taken_0x1ed974 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED974u;
        // 0x1ed978: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed974) {
            ctx->pc = 0x1ED984u;
            goto label_1ed984;
        }
    }
    ctx->pc = 0x1ED97Cu;
    // 0x1ed97c: 0xc07b8fc  jal         func_1EE3F0
    ctx->pc = 0x1ED97Cu;
    SET_GPR_U32(ctx, 31, 0x1ED984u);
    ctx->pc = 0x1EE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3F0u, 0x1ED97Cu, 0x1ED984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED984u;
label_1ed984:
    // 0x1ed984: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ed984u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ed988: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed98c: 0x8ded1384  lw          $t5, 0x1384($t7)
    ctx->pc = 0x1ed98cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x341384u));
    // 0x1ed990: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1ed990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ed994: 0xae0d0000  sw          $t5, 0x0($s0)
    ctx->pc = 0x1ed994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
    // 0x1ed998: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1ed998u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1ed99c: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1ed99cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1ed9a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed9a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED9A4u;
        // 0x1ed9a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED9ACu;
label_1ed9ac:
    // 0x1ed9ac: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ed9acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ed9b0: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED9B0u;
    {
        const bool branch_taken_0x1ed9b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ed9b0) {
            ctx->pc = 0x1ED9C0u;
            goto label_1ed9c0;
        }
    }
    ctx->pc = 0x1ED9B8u;
    // 0x1ed9b8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1ED9B8u;
    SET_GPR_U32(ctx, 31, 0x1ED9C0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1ED9B8u, 0x1ED9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9C0u;
label_1ed9c0:
    // 0x1ed9c0: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1ED9C0u;
    SET_GPR_U32(ctx, 31, 0x1ED9C8u);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1ED9C0u, 0x1ED9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9C8u;
}
