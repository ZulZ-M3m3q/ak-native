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

// Function: sub_0016D310
// Address: 0x16d310 - 0x16d338
void sub_0016D310_0x16d310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D310_0x16d310");
#endif

    switch (ctx->pc) {
        case 0x16d32cu: goto label_16d32c;
        default: break;
    }

    ctx->pc = 0x16d310u;

label_16d310:
    // 0x16d310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16d318: 0x8c8f01ac  lw          $t7, 0x1AC($a0)
    ctx->pc = 0x16d318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x16d31c: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x16D31Cu;
    {
        const bool branch_taken_0x16d31c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d31c) {
            ctx->pc = 0x16D320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D31Cu;
            // 0x16d320: 0x908200d5  lbu         $v0, 0xD5($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 213)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D32Cu;
            goto label_16d32c;
        }
    }
    ctx->pc = 0x16D324u;
    // 0x16d324: 0xc05b4c4  jal         func_16D310
    ctx->pc = 0x16D324u;
    SET_GPR_U32(ctx, 31, 0x16D32Cu);
    ctx->pc = 0x16D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D324u;
    // 0x16d328: 0x8de400f4  lw          $a0, 0xF4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D310u;
    goto label_16d310;
    ctx->pc = 0x16D32Cu;
label_16d32c:
    // 0x16d32c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d330: 0x3e00008  jr          $ra
    ctx->pc = 0x16D330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D330u;
        // 0x16d334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D338u;
}
