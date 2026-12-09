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

// Function: sub_001ACE40
// Address: 0x1ace40 - 0x1ace88
void sub_001ACE40_0x1ace40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACE40_0x1ace40");
#endif

    switch (ctx->pc) {
        case 0x1ace5cu: goto label_1ace5c;
        case 0x1ace70u: goto label_1ace70;
        default: break;
    }

    ctx->pc = 0x1ace40u;

    // 0x1ace40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ace40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ace44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ace44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ace48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ace48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ace4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ace4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace50: 0x92050044  lbu         $a1, 0x44($s0)
    ctx->pc = 0x1ace50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ace54: 0xc079de2  jal         func_1E7788
    ctx->pc = 0x1ACE54u;
    SET_GPR_U32(ctx, 31, 0x1ACE5Cu);
    ctx->pc = 0x1ACE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACE54u;
    // 0x1ace58: 0x90840045  lbu         $a0, 0x45($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7788u, 0x1ACE54u, 0x1ACE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACE5Cu;
label_1ace5c:
    // 0x1ace5c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1ace5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ace60: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ace60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ace64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ace64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace68: 0xc067c6a  jal         func_19F1A8
    ctx->pc = 0x1ACE68u;
    SET_GPR_U32(ctx, 31, 0x1ACE70u);
    ctx->pc = 0x1ACE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACE68u;
    // 0x1ace6c: 0x24843fc0  addiu       $a0, $a0, 0x3FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F1A8u, 0x1ACE68u, 0x1ACE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACE70u;
label_1ace70:
    // 0x1ace70: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1ace70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1ace74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ace74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ace78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ace78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ace7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACE7Cu;
        // 0x1ace80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACE84u;
    // 0x1ace84: 0x0  nop
    ctx->pc = 0x1ace84u;
    // NOP
    ctx->pc = 0x1ace88u;
}
