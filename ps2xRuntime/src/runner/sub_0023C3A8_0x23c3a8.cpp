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

// Function: sub_0023C3A8
// Address: 0x23c3a8 - 0x23c3f8
void sub_0023C3A8_0x23c3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C3A8_0x23c3a8");
#endif

    switch (ctx->pc) {
        case 0x23c3c4u: goto label_23c3c4;
        default: break;
    }

    ctx->pc = 0x23c3a8u;

    // 0x23c3a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c3ac: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x23c3acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x23c3b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23c3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23c3b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23c3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23c3b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c3bc: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C3BCu;
    SET_GPR_U32(ctx, 31, 0x23C3C4u);
    ctx->pc = 0x23C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C3BCu;
    // 0x23c3c0: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C3BCu, 0x23C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C3C4u;
label_23c3c4:
    // 0x23c3c4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23c3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x23c3c8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23c3cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23c3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23c3d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23c3d4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c3d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c3d8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c3dc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c3e0: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c3e4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c3e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23c3e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c3ec: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x23c3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
    // 0x23c3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x23C3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C3F0u;
        // 0x23c3f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C3F8u;
}
