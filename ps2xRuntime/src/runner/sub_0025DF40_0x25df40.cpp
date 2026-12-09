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

// Function: sub_0025DF40
// Address: 0x25df40 - 0x25dfb0
void sub_0025DF40_0x25df40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DF40_0x25df40");
#endif

    switch (ctx->pc) {
        case 0x25df5cu: goto label_25df5c;
        case 0x25df74u: goto label_25df74;
        case 0x25df90u: goto label_25df90;
        case 0x25dfa0u: goto label_25dfa0;
        default: break;
    }

    ctx->pc = 0x25df40u;

    // 0x25df40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25df40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25df44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25df44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25df48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25df48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25df4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25df4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25df50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25df50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df54: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25DF54u;
    SET_GPR_U32(ctx, 31, 0x25DF5Cu);
    ctx->pc = 0x25DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF54u;
    // 0x25df58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25DF54u, 0x25DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF5Cu;
label_25df5c:
    // 0x25df5c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x25df5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25df60: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25DF60u;
    {
        const bool branch_taken_0x25df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25df60) {
            ctx->pc = 0x25DF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DF60u;
            // 0x25df64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DF78u;
            goto label_25df78;
        }
    }
    ctx->pc = 0x25DF68u;
    // 0x25df68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x25df68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25df6c: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x25DF6Cu;
    SET_GPR_U32(ctx, 31, 0x25DF74u);
    ctx->pc = 0x25DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF6Cu;
    // 0x25df70: 0x24843f00  addiu       $a0, $a0, 0x3F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x25DF6Cu, 0x25DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF74u;
label_25df74:
    // 0x25df74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25df74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25df78:
    // 0x25df78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25df78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25df7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25df7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df80: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25df80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25df84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25df84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25df88: 0x80977a8  j           func_25DEA0
    ctx->pc = 0x25DF88u;
    ctx->pc = 0x25DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF88u;
    // 0x25df8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DEA0u, 0x25DF88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25DF90u;
label_25df90:
    // 0x25df90: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x25df90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x25df94: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x25df94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x25df98: 0x3e00008  jr          $ra
    ctx->pc = 0x25DF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF98u;
        // 0x25df9c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DFA0u;
label_25dfa0:
    // 0x25dfa0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x25dfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x25dfa4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x25dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x25dfa8: 0x3e00008  jr          $ra
    ctx->pc = 0x25DFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFA8u;
        // 0x25dfac: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DFB0u;
}
