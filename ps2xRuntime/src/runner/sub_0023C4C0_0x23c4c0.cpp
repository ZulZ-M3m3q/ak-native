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

// Function: sub_0023C4C0
// Address: 0x23c4c0 - 0x23c510
void sub_0023C4C0_0x23c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C4C0_0x23c4c0");
#endif

    switch (ctx->pc) {
        case 0x23c4dcu: goto label_23c4dc;
        default: break;
    }

    ctx->pc = 0x23c4c0u;

    // 0x23c4c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c4c4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x23c4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x23c4c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23c4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23c4cc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23c4d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4d4: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C4D4u;
    SET_GPR_U32(ctx, 31, 0x23C4DCu);
    ctx->pc = 0x23C4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C4D4u;
    // 0x23c4d8: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C4D4u, 0x23C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4DCu;
label_23c4dc:
    // 0x23c4dc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23c4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x23c4e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23c4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23c4e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23c4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23c4e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23c4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23c4ec: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c4ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c4f0: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c4f4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c4f8: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c4fc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c500: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23c500u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c504: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x23c504u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
    // 0x23c508: 0x3e00008  jr          $ra
    ctx->pc = 0x23C508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C508u;
        // 0x23c50c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C510u;
}
