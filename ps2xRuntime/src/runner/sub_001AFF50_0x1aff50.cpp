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

// Function: sub_001AFF50
// Address: 0x1aff50 - 0x1aff88
void sub_001AFF50_0x1aff50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFF50_0x1aff50");
#endif

    switch (ctx->pc) {
        case 0x1aff78u: goto label_1aff78;
        default: break;
    }

    ctx->pc = 0x1aff50u;

    // 0x1aff50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aff50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aff54: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1aff54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1aff58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aff58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aff5c: 0x35ce3c00  ori         $t6, $t6, 0x3C00
    ctx->pc = 0x1aff5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15360);
    // 0x1aff60: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1aff60u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x10003C00u)); // MMIO: 0x10003c00
    // 0x1aff64: 0x31ef0800  andi        $t7, $t7, 0x800
    ctx->pc = 0x1aff64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2048);
    // 0x1aff68: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AFF68u;
    {
        const bool branch_taken_0x1aff68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF68u;
        // 0x1aff6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff68) {
            ctx->pc = 0x1AFF7Cu;
            goto label_1aff7c;
        }
    }
    ctx->pc = 0x1AFF70u;
    // 0x1aff70: 0xc06bd5c  jal         func_1AF570
    ctx->pc = 0x1AFF70u;
    SET_GPR_U32(ctx, 31, 0x1AFF78u);
    ctx->pc = 0x1AFF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF70u;
    // 0x1aff74: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF570u, 0x1AFF70u, 0x1AFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF78u;
label_1aff78:
    // 0x1aff78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aff78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1aff7c:
    // 0x1aff7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1aff7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff80: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF80u;
        // 0x1aff84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFF88u;
}
