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

// Function: sub_0023DD50
// Address: 0x23dd50 - 0x23dd80
void sub_0023DD50_0x23dd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DD50_0x23dd50");
#endif

    ctx->pc = 0x23dd50u;

    // 0x23dd50: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x23dd50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x23dd54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x23dd54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dd58: 0x25ce34b0  addiu       $t6, $t6, 0x34B0
    ctx->pc = 0x23dd58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13488));
    // 0x23dd5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23dd5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23dd60: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23dd60u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4634B8u));
    // 0x23dd64: 0x25cd000c  addiu       $t5, $t6, 0xC
    ctx->pc = 0x23dd64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x23dd68: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x23dd68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x23dd6c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x23dd6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4634B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634B8u, _value); } while (0);
    // 0x23dd70: 0xac8d0000  sw          $t5, 0x0($a0)
    ctx->pc = 0x23dd70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
    // 0x23dd74: 0x3e00008  jr          $ra
    ctx->pc = 0x23DD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD74u;
        // 0x23dd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DD7Cu;
    // 0x23dd7c: 0x0  nop
    ctx->pc = 0x23dd7cu;
    // NOP
    ctx->pc = 0x23dd80u;
}
