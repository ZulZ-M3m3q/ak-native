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

// Function: sub_0016DC48
// Address: 0x16dc48 - 0x16dc88
void sub_0016DC48_0x16dc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DC48_0x16dc48");
#endif

    switch (ctx->pc) {
        case 0x16dc6cu: goto label_16dc6c;
        default: break;
    }

    ctx->pc = 0x16dc48u;

    // 0x16dc48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16dc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16dc4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16dc4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dc50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16dc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16dc54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16dc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16dc58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16dc5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16dc5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dc60: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16dc60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16dc64: 0xc05b7cc  jal         func_16DF30
    ctx->pc = 0x16DC64u;
    SET_GPR_U32(ctx, 31, 0x16DC6Cu);
    ctx->pc = 0x16DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DC64u;
    // 0x16dc68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DF30u, 0x16DC64u, 0x16DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DC6Cu;
label_16dc6c:
    // 0x16dc6c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x16dc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x16dc70: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16dc70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16dc74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16dc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16dc78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dc78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16dc7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16dc7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16dc80: 0x3e00008  jr          $ra
    ctx->pc = 0x16DC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC80u;
        // 0x16dc84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DC88u;
}
