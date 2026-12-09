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

// Function: sub_0013EA40
// Address: 0x13ea40 - 0x13ea90
void sub_0013EA40_0x13ea40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EA40_0x13ea40");
#endif

    switch (ctx->pc) {
        case 0x13ea54u: goto label_13ea54;
        case 0x13ea5cu: goto label_13ea5c;
        case 0x13ea64u: goto label_13ea64;
        case 0x13ea6cu: goto label_13ea6c;
        case 0x13ea74u: goto label_13ea74;
        case 0x13ea7cu: goto label_13ea7c;
        default: break;
    }

    ctx->pc = 0x13ea40u;

    // 0x13ea40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ea44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13ea48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13ea48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13ea4c: 0xc04fdba  jal         func_13F6E8
    ctx->pc = 0x13EA4Cu;
    SET_GPR_U32(ctx, 31, 0x13EA54u);
    ctx->pc = 0x13EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA4Cu;
    // 0x13ea50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E8u, 0x13EA4Cu, 0x13EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA54u;
label_13ea54:
    // 0x13ea54: 0xc04ffe6  jal         func_13FF98
    ctx->pc = 0x13EA54u;
    SET_GPR_U32(ctx, 31, 0x13EA5Cu);
    ctx->pc = 0x13EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA54u;
    // 0x13ea58: 0x2604008c  addiu       $a0, $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF98u, 0x13EA54u, 0x13EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA5Cu;
label_13ea5c:
    // 0x13ea5c: 0xc04ffe6  jal         func_13FF98
    ctx->pc = 0x13EA5Cu;
    SET_GPR_U32(ctx, 31, 0x13EA64u);
    ctx->pc = 0x13EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA5Cu;
    // 0x13ea60: 0x26040074  addiu       $a0, $s0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF98u, 0x13EA5Cu, 0x13EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA64u;
label_13ea64:
    // 0x13ea64: 0xc04ffe6  jal         func_13FF98
    ctx->pc = 0x13EA64u;
    SET_GPR_U32(ctx, 31, 0x13EA6Cu);
    ctx->pc = 0x13EA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA64u;
    // 0x13ea68: 0x2604005c  addiu       $a0, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF98u, 0x13EA64u, 0x13EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA6Cu;
label_13ea6c:
    // 0x13ea6c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13EA6Cu;
    SET_GPR_U32(ctx, 31, 0x13EA74u);
    ctx->pc = 0x13EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA6Cu;
    // 0x13ea70: 0x8e040174  lw          $a0, 0x174($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13EA6Cu, 0x13EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA74u;
label_13ea74:
    // 0x13ea74: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13EA74u;
    SET_GPR_U32(ctx, 31, 0x13EA7Cu);
    ctx->pc = 0x13EA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA74u;
    // 0x13ea78: 0x8e0400a4  lw          $a0, 0xA4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13EA74u, 0x13EA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA7Cu;
label_13ea7c:
    // 0x13ea7c: 0xaf808c08  sw          $zero, -0x73F8($gp)
    ctx->pc = 0x13ea7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937608), GPR_U32(ctx, 0));
    // 0x13ea80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ea80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ea84: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13ea84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13ea88: 0x3e00008  jr          $ra
    ctx->pc = 0x13EA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA88u;
        // 0x13ea8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EA90u;
}
