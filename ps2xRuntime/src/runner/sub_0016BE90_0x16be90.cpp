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

// Function: sub_0016BE90
// Address: 0x16be90 - 0x16bec0
void sub_0016BE90_0x16be90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BE90_0x16be90");
#endif

    ctx->pc = 0x16be90u;

    // 0x16be90: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x16be90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x16be94: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x16be94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16be98: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x16be98u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x16be9c: 0x57943  sra         $t7, $a1, 5
    ctx->pc = 0x16be9cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 5), 5));
    // 0x16bea0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16bea0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x16bea4: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x16bea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x16bea8: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x16bea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x16beac: 0xae7004  sllv        $t6, $t6, $a1
    ctx->pc = 0x16beacu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 5) & 0x1F));
    // 0x16beb0: 0x8de2012c  lw          $v0, 0x12C($t7)
    ctx->pc = 0x16beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 300)));
    // 0x16beb4: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x16beb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x16beb8: 0x3e00008  jr          $ra
    ctx->pc = 0x16BEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEB8u;
        // 0x16bebc: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BEC0u;
}
