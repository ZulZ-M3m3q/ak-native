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

// Function: sub_00261E08
// Address: 0x261e08 - 0x261e80
void sub_00261E08_0x261e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261E08_0x261e08");
#endif

    switch (ctx->pc) {
        case 0x261e34u: goto label_261e34;
        case 0x261e48u: goto label_261e48;
        case 0x261e50u: goto label_261e50;
        case 0x261e64u: goto label_261e64;
        case 0x261e6cu: goto label_261e6c;
        case 0x261e74u: goto label_261e74;
        case 0x261e7cu: goto label_261e7c;
        default: break;
    }

    ctx->pc = 0x261e08u;

    // 0x261e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261e0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261e10: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x261e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x261e14: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x261e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x261e18: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x261E18u;
    {
        const bool branch_taken_0x261e18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x261E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E18u;
        // 0x261e1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e18) {
            ctx->pc = 0x261E38u;
            goto label_261e38;
        }
    }
    ctx->pc = 0x261E20u;
    // 0x261e20: 0x8c840038  lw          $a0, 0x38($a0)
    ctx->pc = 0x261e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x261e24: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x261E24u;
    {
        const bool branch_taken_0x261e24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x261e24) {
            ctx->pc = 0x261E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261E24u;
            // 0x261e28: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261E3Cu;
            goto label_261e3c;
        }
    }
    ctx->pc = 0x261E2Cu;
    // 0x261e2c: 0xc07c78a  jal         func_1F1E28
    ctx->pc = 0x261E2Cu;
    SET_GPR_U32(ctx, 31, 0x261E34u);
    ctx->pc = 0x1F1E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1E28u, 0x261E2Cu, 0x261E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E34u;
label_261e34:
    // 0x261e34: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x261e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_261e38:
    // 0x261e38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261e38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_261e3c:
    // 0x261e3c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x261e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261e40: 0x3e00008  jr          $ra
    ctx->pc = 0x261E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E40u;
        // 0x261e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261E48u;
label_261e48:
    // 0x261e48: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x261E48u;
    SET_GPR_U32(ctx, 31, 0x261E50u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x261E48u, 0x261E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E50u;
label_261e50:
    // 0x261e50: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x261e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x261e54: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261E54u;
    {
        const bool branch_taken_0x261e54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x261e54) {
            ctx->pc = 0x261E64u;
            goto label_261e64;
        }
    }
    ctx->pc = 0x261E5Cu;
    // 0x261e5c: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x261E5Cu;
    SET_GPR_U32(ctx, 31, 0x261E64u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x261E5Cu, 0x261E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E64u;
label_261e64:
    // 0x261e64: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x261E64u;
    SET_GPR_U32(ctx, 31, 0x261E6Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x261E64u, 0x261E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E6Cu;
label_261e6c:
    // 0x261e6c: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x261E6Cu;
    SET_GPR_U32(ctx, 31, 0x261E74u);
    ctx->pc = 0x261E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E6Cu;
    // 0x261e70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x261E6Cu, 0x261E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E74u;
label_261e74:
    // 0x261e74: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261E74u;
    SET_GPR_U32(ctx, 31, 0x261E7Cu);
    ctx->pc = 0x261E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E74u;
    // 0x261e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261E74u, 0x261E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E7Cu;
label_261e7c:
    // 0x261e7c: 0x0  nop
    ctx->pc = 0x261e7cu;
    // NOP
    ctx->pc = 0x261e80u;
}
