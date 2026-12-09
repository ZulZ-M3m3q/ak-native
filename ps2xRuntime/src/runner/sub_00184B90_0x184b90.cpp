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

// Function: sub_00184B90
// Address: 0x184b90 - 0x184bd8
void sub_00184B90_0x184b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184B90_0x184b90");
#endif

    switch (ctx->pc) {
        case 0x184bbcu: goto label_184bbc;
        default: break;
    }

    ctx->pc = 0x184b90u;

    // 0x184b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x184b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x184b94: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x184b94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184b98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x184b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184b9c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x184ba0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x184ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x184ba4: 0x25efa490  addiu       $t7, $t7, -0x5B70
    ctx->pc = 0x184ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x184ba8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x184ba8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x184bac: 0x20e8018  mult        $s0, $s0, $t6
    ctx->pc = 0x184bacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x184bb0: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x184bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x184bb4: 0xc0615ac  jal         func_1856B0
    ctx->pc = 0x184BB4u;
    SET_GPR_U32(ctx, 31, 0x184BBCu);
    ctx->pc = 0x184BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184BB4u;
    // 0x184bb8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856B0u, 0x184BB4u, 0x184BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184BBCu;
label_184bbc:
    // 0x184bbc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x184bbcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184bc0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x184bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x184bc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x184bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x184bc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184bc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184bcc: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x184bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x184bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x184BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184BD0u;
        // 0x184bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184BD8u;
}
