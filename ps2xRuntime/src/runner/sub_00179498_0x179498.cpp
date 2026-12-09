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

// Function: sub_00179498
// Address: 0x179498 - 0x1794e8
void sub_00179498_0x179498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179498_0x179498");
#endif

    switch (ctx->pc) {
        case 0x1794b8u: goto label_1794b8;
        case 0x1794d8u: goto label_1794d8;
        default: break;
    }

    ctx->pc = 0x179498u;

    // 0x179498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17949c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17949cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1794a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1794a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1794a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1794a8: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x1794a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x1794ac: 0x26100120  addiu       $s0, $s0, 0x120
    ctx->pc = 0x1794acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x1794b0: 0xc05e41c  jal         func_179070
    ctx->pc = 0x1794B0u;
    SET_GPR_U32(ctx, 31, 0x1794B8u);
    ctx->pc = 0x1794B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1794B0u;
    // 0x1794b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179070u, 0x1794B0u, 0x1794B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1794B8u;
label_1794b8:
    // 0x1794b8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1794b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1794bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794c0: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1794C0u;
    {
        const bool branch_taken_0x1794c0 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1794C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794C0u;
        // 0x1794c4: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1794c0) {
            ctx->pc = 0x1794D8u;
            goto label_1794d8;
        }
    }
    ctx->pc = 0x1794C8u;
    // 0x1794c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1794c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1794cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1794ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1794d0: 0x805e494  j           func_179250
    ctx->pc = 0x1794D0u;
    ctx->pc = 0x1794D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1794D0u;
    // 0x1794d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179250u, 0x1794D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1794D8u;
label_1794d8:
    // 0x1794d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1794d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1794dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1794dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1794e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1794E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1794E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794E0u;
        // 0x1794e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1794E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1794E8u;
}
