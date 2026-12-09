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

// Function: sub_001726A8
// Address: 0x1726a8 - 0x1726f8
void sub_001726A8_0x1726a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001726A8_0x1726a8");
#endif

    switch (ctx->pc) {
        case 0x1726e0u: goto label_1726e0;
        default: break;
    }

    ctx->pc = 0x1726a8u;

    // 0x1726a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1726a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1726ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1726acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1726b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1726b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1726b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1726b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1726b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1726b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1726bc: 0x8c8f00e0  lw          $t7, 0xE0($a0)
    ctx->pc = 0x1726bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x1726c0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1726C0u;
    {
        const bool branch_taken_0x1726c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1726C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1726C0u;
        // 0x1726c4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1726c0) {
            ctx->pc = 0x1726E0u;
            goto label_1726e0;
        }
    }
    ctx->pc = 0x1726C8u;
    // 0x1726c8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1726c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1726cc: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1726ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x1726d0: 0x24a5bd90  addiu       $a1, $a1, -0x4270
    ctx->pc = 0x1726d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950288));
    // 0x1726d4: 0x24c66c00  addiu       $a2, $a2, 0x6C00
    ctx->pc = 0x1726d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
    // 0x1726d8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x1726D8u;
    SET_GPR_U32(ctx, 31, 0x1726E0u);
    ctx->pc = 0x1726DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1726D8u;
    // 0x1726dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1726D8u, 0x1726E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1726E0u;
label_1726e0:
    // 0x1726e0: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x1726e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
    // 0x1726e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1726e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1726e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1726e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1726ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1726ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1726F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1726ECu;
        // 0x1726f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1726ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1726F4u;
    // 0x1726f4: 0x0  nop
    ctx->pc = 0x1726f4u;
    // NOP
    ctx->pc = 0x1726f8u;
}
