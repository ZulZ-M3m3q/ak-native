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

// Function: sub_0018F688
// Address: 0x18f688 - 0x18f6d8
void sub_0018F688_0x18f688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F688_0x18f688");
#endif

    switch (ctx->pc) {
        case 0x18f6b0u: goto label_18f6b0;
        case 0x18f6bcu: goto label_18f6bc;
        case 0x18f6d0u: goto label_18f6d0;
        default: break;
    }

    ctx->pc = 0x18f688u;

    // 0x18f688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f68c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f690: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f694: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18f694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18f698: 0x25f0e418  addiu       $s0, $t7, -0x1BE8
    ctx->pc = 0x18f698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960152));
    // 0x18f69c: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x18f69cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x40E438u));
    // 0x18f6a0: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x18F6A0u;
    {
        const bool branch_taken_0x18f6a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6A0u;
        // 0x18f6a4: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6a0) {
            ctx->pc = 0x18F6B8u;
            goto label_18f6b8;
        }
    }
    ctx->pc = 0x18F6A8u;
    // 0x18f6a8: 0xc0849a2  jal         func_212688
    ctx->pc = 0x18F6A8u;
    SET_GPR_U32(ctx, 31, 0x18F6B0u);
    ctx->pc = 0x212688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212688u, 0x18F6A8u, 0x18F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F6B0u;
label_18f6b0:
    // 0x18f6b0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18F6B0u;
    {
        const bool branch_taken_0x18f6b0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x18F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6B0u;
        // 0x18f6b4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6b0) {
            ctx->pc = 0x18F6D0u;
            goto label_18f6d0;
        }
    }
    ctx->pc = 0x18F6B8u;
label_18f6b8:
    // 0x18f6b8: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18f6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_18f6bc:
    // 0x18f6bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f6bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f6c0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18f6c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18f6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x18F6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6C8u;
        // 0x18f6cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F6D0u;
label_18f6d0:
    // 0x18f6d0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x18F6D0u;
    {
        const bool branch_taken_0x18f6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6D0u;
        // 0x18f6d4: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6d0) {
            ctx->pc = 0x18F6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f6bc;
        }
    }
    ctx->pc = 0x18F6D8u;
}
