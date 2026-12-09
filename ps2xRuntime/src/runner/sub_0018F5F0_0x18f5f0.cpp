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

// Function: sub_0018F5F0
// Address: 0x18f5f0 - 0x18f648
void sub_0018F5F0_0x18f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F5F0_0x18f5f0");
#endif

    switch (ctx->pc) {
        case 0x18f604u: goto label_18f604;
        case 0x18f618u: goto label_18f618;
        default: break;
    }

    ctx->pc = 0x18f5f0u;

    // 0x18f5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f5f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f5f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18f5fc: 0xc084926  jal         func_212498
    ctx->pc = 0x18F5FCu;
    SET_GPR_U32(ctx, 31, 0x18F604u);
    ctx->pc = 0x18F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5FCu;
    // 0x18f600: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212498u, 0x18F5FCu, 0x18F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F604u;
label_18f604:
    // 0x18f604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f608: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18F608u;
    {
        const bool branch_taken_0x18f608 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F608u;
        // 0x18f60c: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f608) {
            ctx->pc = 0x18F630u;
            goto label_18f630;
        }
    }
    ctx->pc = 0x18F610u;
    // 0x18f610: 0xc084948  jal         func_212520
    ctx->pc = 0x18F610u;
    SET_GPR_U32(ctx, 31, 0x18F618u);
    ctx->pc = 0x212520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212520u, 0x18F610u, 0x18F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F618u;
label_18f618:
    // 0x18f618: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18F618u;
    {
        const bool branch_taken_0x18f618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F618u;
        // 0x18f61c: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f618) {
            ctx->pc = 0x18F630u;
            goto label_18f630;
        }
    }
    ctx->pc = 0x18F620u;
    // 0x18f620: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f620u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f624: 0xaf909c78  sw          $s0, -0x6388($gp)
    ctx->pc = 0x18f624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941816), GPR_U32(ctx, 16));
    // 0x18f628: 0xade2e438  sw          $v0, -0x1BC8($t7)
    ctx->pc = 0x18f628u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x40E438u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E438u, _value); } while (0);
    // 0x18f62c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18f62cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f630:
    // 0x18f630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f634: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18f634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f638: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18f638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f63c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F63Cu;
        // 0x18f640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F644u;
    // 0x18f644: 0x0  nop
    ctx->pc = 0x18f644u;
    // NOP
    ctx->pc = 0x18f648u;
}
