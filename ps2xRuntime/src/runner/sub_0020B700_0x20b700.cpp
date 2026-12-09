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

// Function: sub_0020B700
// Address: 0x20b700 - 0x20b728
void sub_0020B700_0x20b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B700_0x20b700");
#endif

    ctx->pc = 0x20b700u;

    // 0x20b700: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x20b700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x20b704: 0x2443a240  addiu       $v1, $v0, -0x5DC0
    ctx->pc = 0x20b704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943296));
    // 0x20b708: 0xac44a240  sw          $a0, -0x5DC0($v0)
    ctx->pc = 0x20b708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x45A240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45A240u, _value); } while (0);
    // 0x20b70c: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x20b70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x20b710: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x20b710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b714: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x20b714u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x45A248u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45A248u, _value); } while (0);
    // 0x20b718: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x20b718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x45A244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45A244u, _value); } while (0);
    // 0x20b71c: 0x3e00008  jr          $ra
    ctx->pc = 0x20B71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B71Cu;
        // 0x20b720: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B724u;
    // 0x20b724: 0x0  nop
    ctx->pc = 0x20b724u;
    // NOP
    ctx->pc = 0x20b728u;
}
