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

// Function: sub_00262EA8
// Address: 0x262ea8 - 0x262ef8
void sub_00262EA8_0x262ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262EA8_0x262ea8");
#endif

    switch (ctx->pc) {
        case 0x262ec8u: goto label_262ec8;
        case 0x262ee8u: goto label_262ee8;
        default: break;
    }

    ctx->pc = 0x262ea8u;

    // 0x262ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x262eac: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x262eacu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262eb4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x262eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x262eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262ebc: 0xae2825  or          $a1, $a1, $t6
    ctx->pc = 0x262ebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
    // 0x262ec0: 0x8098b96  j           func_262E58
    ctx->pc = 0x262EC0u;
    ctx->pc = 0x262EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262EC0u;
    // 0x262ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x262EC8u;
label_262ec8:
    // 0x262ec8: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x262ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x262ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x262ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262ECCu;
        // 0x262ed0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262ED4u;
    // 0x262ed4: 0x0  nop
    ctx->pc = 0x262ed4u;
    // NOP
    // 0x262ed8: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x262ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x262edc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x262edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x262ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x262EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EE0u;
        // 0x262ee4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262EE8u;
label_262ee8:
    // 0x262ee8: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x262ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x262eec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x262eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x262ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x262EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EF0u;
        // 0x262ef4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262EF8u;
}
