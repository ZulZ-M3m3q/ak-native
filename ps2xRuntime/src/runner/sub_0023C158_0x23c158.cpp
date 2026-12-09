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

// Function: sub_0023C158
// Address: 0x23c158 - 0x23c190
void sub_0023C158_0x23c158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C158_0x23c158");
#endif

    switch (ctx->pc) {
        case 0x23c180u: goto label_23c180;
        default: break;
    }

    ctx->pc = 0x23c158u;

    // 0x23c158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c15c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c160: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23c160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23c164: 0x8dcdfffc  lw          $t5, -0x4($t6)
    ctx->pc = 0x23c164u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x23c168: 0x25c4fff4  addiu       $a0, $t6, -0xC
    ctx->pc = 0x23c168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967284));
    // 0x23c16c: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x23c16cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x23c170: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C170u;
    {
        const bool branch_taken_0x23c170 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x23C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C170u;
        // 0x23c174: 0xadcffffc  sw          $t7, -0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c170) {
            ctx->pc = 0x23C180u;
            goto label_23c180;
        }
    }
    ctx->pc = 0x23C178u;
    // 0x23c178: 0xc089f54  jal         func_227D50
    ctx->pc = 0x23C178u;
    SET_GPR_U32(ctx, 31, 0x23C180u);
    ctx->pc = 0x23C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C178u;
    // 0x23c17c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D50u, 0x23C178u, 0x23C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C180u;
label_23c180:
    // 0x23c180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c184: 0x3e00008  jr          $ra
    ctx->pc = 0x23C184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C184u;
        // 0x23c188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C18Cu;
    // 0x23c18c: 0x0  nop
    ctx->pc = 0x23c18cu;
    // NOP
    ctx->pc = 0x23c190u;
}
