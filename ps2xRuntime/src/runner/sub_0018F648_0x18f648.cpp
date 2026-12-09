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

// Function: sub_0018F648
// Address: 0x18f648 - 0x18f688
void sub_0018F648_0x18f648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F648_0x18f648");
#endif

    switch (ctx->pc) {
        case 0x18f65cu: goto label_18f65c;
        default: break;
    }

    ctx->pc = 0x18f648u;

    // 0x18f648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f64c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f650: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18f650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18f654: 0xc084948  jal         func_212520
    ctx->pc = 0x18F654u;
    SET_GPR_U32(ctx, 31, 0x18F65Cu);
    ctx->pc = 0x18F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F654u;
    // 0x18f658: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212520u, 0x18F654u, 0x18F65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F65Cu;
label_18f65c:
    // 0x18f65c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18F65Cu;
    {
        const bool branch_taken_0x18f65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F65Cu;
        // 0x18f660: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f65c) {
            ctx->pc = 0x18F674u;
            goto label_18f674;
        }
    }
    ctx->pc = 0x18F664u;
    // 0x18f664: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f668: 0xaf909c78  sw          $s0, -0x6388($gp)
    ctx->pc = 0x18f668u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941816), GPR_U32(ctx, 16));
    // 0x18f66c: 0xade2e438  sw          $v0, -0x1BC8($t7)
    ctx->pc = 0x18f66cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x40E438u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E438u, _value); } while (0);
    // 0x18f670: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18f670u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f674:
    // 0x18f674: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f674u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f678: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18f678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f67c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18f67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f680: 0x3e00008  jr          $ra
    ctx->pc = 0x18F680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F680u;
        // 0x18f684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F688u;
}
