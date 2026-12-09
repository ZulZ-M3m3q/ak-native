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

// Function: sub_00227178
// Address: 0x227178 - 0x2271b8
void sub_00227178_0x227178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227178_0x227178");
#endif

    ctx->pc = 0x227178u;

    // 0x227178: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x227178u;
    {
        const bool branch_taken_0x227178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227178u;
        // 0x22717c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227178) {
            ctx->pc = 0x2271B0u;
            goto label_2271b0;
        }
    }
    ctx->pc = 0x227180u;
    // 0x227180: 0x70802004  plzcw       $a0, $a0
    ctx->pc = 0x227180u;
    { uint64_t v = GPR_U64(ctx, 4); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 4, out); }
    // 0x227184: 0x4683c  dsll32      $t5, $a0, 0
    ctx->pc = 0x227184u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) << (32 + 0));
    // 0x227188: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x227188u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x22718c: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x22718cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x227190: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x227190u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x227194: 0x1ed782f  dsubu       $t7, $t7, $t5
    ctx->pc = 0x227194u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 13));
    // 0x227198: 0x8dccbf9c  lw          $t4, -0x4064($t6)
    ctx->pc = 0x227198u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950812)));
    // 0x22719c: 0xf203c  dsll32      $a0, $t7, 0
    ctx->pc = 0x22719cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) << (32 + 0));
    // 0x2271a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2271a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2271a4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x2271a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x2271a8: 0x8c602a  slt         $t4, $a0, $t4
    ctx->pc = 0x2271a8u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x2271ac: 0x8c100b  movn        $v0, $a0, $t4
    ctx->pc = 0x2271acu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_2271b0:
    // 0x2271b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2271B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2271B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2271B8u;
}
