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

// Function: sub_001B84C8
// Address: 0x1b84c8 - 0x1b8510
void sub_001B84C8_0x1b84c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B84C8_0x1b84c8");
#endif

    switch (ctx->pc) {
        case 0x1b84f8u: goto label_1b84f8;
        default: break;
    }

    ctx->pc = 0x1b84c8u;

    // 0x1b84c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b84c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b84cc: 0xac850060  sw          $a1, 0x60($a0)
    ctx->pc = 0x1b84ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 5));
    // 0x1b84d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b84d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b84d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b84d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b84d8: 0x2ca50002  sltiu       $a1, $a1, 0x2
    ctx->pc = 0x1b84d8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b84dc: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B84DCu;
    {
        const bool branch_taken_0x1b84dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B84E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84DCu;
        // 0x1b84e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84dc) {
            ctx->pc = 0x1B84FCu;
            goto label_1b84fc;
        }
    }
    ctx->pc = 0x1B84E4u;
    // 0x1b84e4: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x1b84e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1b84e8: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B84E8u;
    {
        const bool branch_taken_0x1b84e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b84e8) {
            ctx->pc = 0x1B84ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B84E8u;
            // 0x1b84ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8500u;
            goto label_1b8500;
        }
    }
    ctx->pc = 0x1B84F0u;
    // 0x1b84f0: 0xc06e144  jal         func_1B8510
    ctx->pc = 0x1B84F0u;
    SET_GPR_U32(ctx, 31, 0x1B84F8u);
    ctx->pc = 0x1B8510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8510u, 0x1B84F0u, 0x1B84F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B84F8u;
label_1b84f8:
    // 0x1b84f8: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x1b84f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
label_1b84fc:
    // 0x1b84fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b84fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8500:
    // 0x1b8500: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b8500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b8504: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8504u;
        // 0x1b8508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B850Cu;
    // 0x1b850c: 0x0  nop
    ctx->pc = 0x1b850cu;
    // NOP
    ctx->pc = 0x1b8510u;
}
