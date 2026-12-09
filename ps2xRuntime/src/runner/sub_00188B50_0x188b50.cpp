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

// Function: sub_00188B50
// Address: 0x188b50 - 0x188b80
void sub_00188B50_0x188b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188B50_0x188b50");
#endif

    ctx->pc = 0x188b50u;

    // 0x188b50: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x188b50u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x188b54: 0xaf809b74  sw          $zero, -0x648C($gp)
    ctx->pc = 0x188b54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941556), GPR_U32(ctx, 0));
    // 0x188b58: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188b58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188b5c: 0xada0d530  sw          $zero, -0x2AD0($t5)
    ctx->pc = 0x188b5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D530u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D530u, _value); } while (0);
    // 0x188b60: 0x25aed530  addiu       $t6, $t5, -0x2AD0
    ctx->pc = 0x188b60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294956336));
    // 0x188b64: 0x25efd548  addiu       $t7, $t7, -0x2AB8
    ctx->pc = 0x188b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956360));
    // 0x188b68: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x188b68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40D544u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D544u, _value); } while (0);
    // 0x188b6c: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x188b6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D534u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D534u, _value); } while (0);
    // 0x188b70: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x188b70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D538u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D538u, _value); } while (0);
    // 0x188b74: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x188b74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D53Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D53Cu, _value); } while (0);
    // 0x188b78: 0x3e00008  jr          $ra
    ctx->pc = 0x188B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B78u;
        // 0x188b7c: 0xadc00010  sw          $zero, 0x10($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188B80u;
}
