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

// Function: sub_001B6640
// Address: 0x1b6640 - 0x1b6688
void sub_001B6640_0x1b6640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6640_0x1b6640");
#endif

    switch (ctx->pc) {
        case 0x1b6668u: goto label_1b6668;
        default: break;
    }

    ctx->pc = 0x1b6640u;

    // 0x1b6640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b6640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b6644: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1b6644u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b664c: 0x30ad000f  andi        $t5, $a1, 0xF
    ctx->pc = 0x1b664cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1b6650: 0x2caffff0  sltiu       $t7, $a1, -0x10
    ctx->pc = 0x1b6650u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4294967280) ? 1 : 0);
    // 0x1b6654: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6654u;
    {
        const bool branch_taken_0x1b6654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6654u;
        // 0x1b6658: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6654) {
            ctx->pc = 0x1B6668u;
            goto label_1b6668;
        }
    }
    ctx->pc = 0x1B665Cu;
    // 0x1b665c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b665cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6660: 0x8067fa2  j           func_19FE88
    ctx->pc = 0x1B6660u;
    ctx->pc = 0x1B6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6660u;
    // 0x1b6664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    sub_0019FE88_0x19fe88(rdram, ctx, runtime); return;
    ctx->pc = 0x1B6668u;
label_1b6668:
    // 0x1b6668: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x1b6668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1b666c: 0x8dc20240  lw          $v0, 0x240($t6)
    ctx->pc = 0x1b666cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 576)));
    // 0x1b6670: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1b6670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b6674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b6674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6678: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1b6678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1b667c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B667Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B667Cu;
        // 0x1b6680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B667Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6684u;
    // 0x1b6684: 0x0  nop
    ctx->pc = 0x1b6684u;
    // NOP
    ctx->pc = 0x1b6688u;
}
