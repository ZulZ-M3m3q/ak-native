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

// Function: sub_0013E248
// Address: 0x13e248 - 0x13e290
void sub_0013E248_0x13e248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E248_0x13e248");
#endif

    switch (ctx->pc) {
        case 0x13e27cu: goto label_13e27c;
        default: break;
    }

    ctx->pc = 0x13e248u;

    // 0x13e248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e24c: 0x8f8d8bc8  lw          $t5, -0x7438($gp)
    ctx->pc = 0x13e24cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e250: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x13e250u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e258: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x13e258u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e25c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x13e25cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e260: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x13e260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e264: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x13e264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e268: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E268u;
    {
        const bool branch_taken_0x13e268 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E268u;
        // 0x13e26c: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e268) {
            ctx->pc = 0x13E27Cu;
            goto label_13e27c;
        }
    }
    ctx->pc = 0x13E270u;
    // 0x13e270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e274: 0x804f51c  j           func_13D470
    ctx->pc = 0x13E274u;
    ctx->pc = 0x13E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E274u;
    // 0x13e278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D470u, 0x13E274u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13E27Cu;
label_13e27c:
    // 0x13e27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13e280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e284: 0x3e00008  jr          $ra
    ctx->pc = 0x13E284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E284u;
        // 0x13e288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E28Cu;
    // 0x13e28c: 0x0  nop
    ctx->pc = 0x13e28cu;
    // NOP
    ctx->pc = 0x13e290u;
}
