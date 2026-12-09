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

// Function: sub_001ED248
// Address: 0x1ed248 - 0x1ed280
void sub_001ED248_0x1ed248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED248_0x1ed248");
#endif

    switch (ctx->pc) {
        case 0x1ed270u: goto label_1ed270;
        default: break;
    }

    ctx->pc = 0x1ed248u;

    // 0x1ed248: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ed248u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ed24c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed24cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed250: 0x8dcf1374  lw          $t7, 0x1374($t6)
    ctx->pc = 0x1ed250u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341374u));
    // 0x1ed254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ed254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ed258: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1ed258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1ed25c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED25Cu;
    {
        const bool branch_taken_0x1ed25c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED25Cu;
        // 0x1ed260: 0xadcf1374  sw          $t7, 0x1374($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4980), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed25c) {
            ctx->pc = 0x1ED270u;
            goto label_1ed270;
        }
    }
    ctx->pc = 0x1ED264u;
    // 0x1ed264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed268: 0x807b406  j           func_1ED018
    ctx->pc = 0x1ED268u;
    ctx->pc = 0x1ED26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED268u;
    // 0x1ed26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED018u;
    sub_001ED018_0x1ed018(rdram, ctx, runtime); return;
    ctx->pc = 0x1ED270u;
label_1ed270:
    // 0x1ed270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed274: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED274u;
        // 0x1ed278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED27Cu;
    // 0x1ed27c: 0x0  nop
    ctx->pc = 0x1ed27cu;
    // NOP
    ctx->pc = 0x1ed280u;
}
