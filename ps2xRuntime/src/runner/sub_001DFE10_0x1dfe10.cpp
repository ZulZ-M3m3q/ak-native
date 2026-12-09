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

// Function: sub_001DFE10
// Address: 0x1dfe10 - 0x1dfe68
void sub_001DFE10_0x1dfe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFE10_0x1dfe10");
#endif

    switch (ctx->pc) {
        case 0x1dfe48u: goto label_1dfe48;
        case 0x1dfe50u: goto label_1dfe50;
        case 0x1dfe58u: goto label_1dfe58;
        default: break;
    }

    ctx->pc = 0x1dfe10u;

    // 0x1dfe10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dfe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dfe14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dfe14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dfe18: 0x8c830868  lw          $v1, 0x868($a0)
    ctx->pc = 0x1dfe18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2152)));
    // 0x1dfe1c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DFE1Cu;
    {
        const bool branch_taken_0x1dfe1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfe1c) {
            ctx->pc = 0x1DFE50u;
            goto label_1dfe50;
        }
    }
    ctx->pc = 0x1DFE24u;
    // 0x1dfe24: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DFE24u;
    {
        const bool branch_taken_0x1dfe24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfe24) {
            ctx->pc = 0x1DFE50u;
            goto label_1dfe50;
        }
    }
    ctx->pc = 0x1DFE2Cu;
    // 0x1dfe2c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1dfe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1dfe30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DFE30u;
    {
        const bool branch_taken_0x1dfe30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE30u;
        // 0x1dfe34: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe30) {
            ctx->pc = 0x1DFE50u;
            goto label_1dfe50;
        }
    }
    ctx->pc = 0x1DFE38u;
    // 0x1dfe38: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x1dfe38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x1dfe3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dfe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dfe40: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DFE40u;
    SET_GPR_U32(ctx, 31, 0x1DFE48u);
    ctx->pc = 0x1DFE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE40u;
    // 0x1dfe44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DFE40u, 0x1DFE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE48u;
label_1dfe48:
    // 0x1dfe48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFE48u;
    {
        const bool branch_taken_0x1dfe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE48u;
        // 0x1dfe4c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe48) {
            ctx->pc = 0x1DFE5Cu;
            goto label_1dfe5c;
        }
    }
    ctx->pc = 0x1DFE50u;
label_1dfe50:
    // 0x1dfe50: 0xc077f26  jal         func_1DFC98
    ctx->pc = 0x1DFE50u;
    SET_GPR_U32(ctx, 31, 0x1DFE58u);
    ctx->pc = 0x1DFE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE50u;
    // 0x1dfe54: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFC98u, 0x1DFE50u, 0x1DFE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE58u;
label_1dfe58:
    // 0x1dfe58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dfe58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1dfe5c:
    // 0x1dfe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE5Cu;
        // 0x1dfe60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFE64u;
    // 0x1dfe64: 0x0  nop
    ctx->pc = 0x1dfe64u;
    // NOP
    ctx->pc = 0x1dfe68u;
}
