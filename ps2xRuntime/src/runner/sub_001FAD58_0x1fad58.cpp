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

// Function: sub_001FAD58
// Address: 0x1fad58 - 0x1fad90
void sub_001FAD58_0x1fad58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAD58_0x1fad58");
#endif

    switch (ctx->pc) {
        case 0x1fad74u: goto label_1fad74;
        case 0x1fad84u: goto label_1fad84;
        default: break;
    }

    ctx->pc = 0x1fad58u;

    // 0x1fad58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fad58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fad5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fad5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fad60: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1fad60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fad64: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FAD64u;
    {
        const bool branch_taken_0x1fad64 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAD64u;
        // 0x1fad68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fad64) {
            ctx->pc = 0x1FAD84u;
            goto label_1fad84;
        }
    }
    ctx->pc = 0x1FAD6Cu;
    // 0x1fad6c: 0xc07eb50  jal         func_1FAD40
    ctx->pc = 0x1FAD6Cu;
    SET_GPR_U32(ctx, 31, 0x1FAD74u);
    ctx->pc = 0x1FAD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD40u, 0x1FAD6Cu, 0x1FAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD74u;
label_1fad74:
    // 0x1fad74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fad74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fad78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fad78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fad7c: 0x807fc8e  j           func_1FF238
    ctx->pc = 0x1FAD7Cu;
    ctx->pc = 0x1FAD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAD7Cu;
    // 0x1fad80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    sub_001FF238_0x1ff238(rdram, ctx, runtime); return;
    ctx->pc = 0x1FAD84u;
label_1fad84:
    // 0x1fad84: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAD84u;
        // 0x1fad88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAD8Cu;
    // 0x1fad8c: 0x0  nop
    ctx->pc = 0x1fad8cu;
    // NOP
    ctx->pc = 0x1fad90u;
}
