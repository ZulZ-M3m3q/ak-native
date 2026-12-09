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

// Function: sub_001BC9A8
// Address: 0x1bc9a8 - 0x1bc9f0
void sub_001BC9A8_0x1bc9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC9A8_0x1bc9a8");
#endif

    switch (ctx->pc) {
        case 0x1bc9e0u: goto label_1bc9e0;
        case 0x1bc9e8u: goto label_1bc9e8;
        default: break;
    }

    ctx->pc = 0x1bc9a8u;

    // 0x1bc9a8: 0x57b03  sra         $t7, $a1, 12
    ctx->pc = 0x1bc9a8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 5), 12));
    // 0x1bc9ac: 0x30ae1000  andi        $t6, $a1, 0x1000
    ctx->pc = 0x1bc9acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
    // 0x1bc9b0: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1bc9b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x1bc9b4: 0x30ad2000  andi        $t5, $a1, 0x2000
    ctx->pc = 0x1bc9b4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8192);
    // 0x1bc9b8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1bc9b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1bc9bc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC9BCu;
    {
        const bool branch_taken_0x1bc9bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9BCu;
        // 0x1bc9c0: 0x35e20004  ori         $v0, $t7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9bc) {
            ctx->pc = 0x1BC9E8u;
            goto label_1bc9e8;
        }
    }
    ctx->pc = 0x1BC9C4u;
    // 0x1bc9c4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1bc9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc9c8: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x1bc9c8u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x1bc9cc: 0x35ee0008  ori         $t6, $t7, 0x8
    ctx->pc = 0x1bc9ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x1bc9d0: 0x15a00003  bnez        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC9D0u;
    {
        const bool branch_taken_0x1bc9d0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9D0u;
        // 0x1bc9d4: 0xcf1025  or          $v0, $a2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9d0) {
            ctx->pc = 0x1BC9E0u;
            goto label_1bc9e0;
        }
    }
    ctx->pc = 0x1BC9D8u;
    // 0x1bc9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9D8u;
        // 0x1bc9dc: 0xce1025  or          $v0, $a2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC9E0u;
label_1bc9e0:
    // 0x1bc9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC9E8u;
label_1bc9e8:
    // 0x1bc9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9E8u;
        // 0x1bc9ec: 0x1ed100b  movn        $v0, $t7, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC9F0u;
}
