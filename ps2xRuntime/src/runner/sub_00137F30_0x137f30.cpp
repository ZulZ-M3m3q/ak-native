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

// Function: sub_00137F30
// Address: 0x137f30 - 0x137f88
void sub_00137F30_0x137f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137F30_0x137f30");
#endif

    switch (ctx->pc) {
        case 0x137f58u: goto label_137f58;
        case 0x137f6cu: goto label_137f6c;
        case 0x137f74u: goto label_137f74;
        default: break;
    }

    ctx->pc = 0x137f30u;

    // 0x137f30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x137f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x137f34: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x137f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x137f38: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x137f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x137f3c: 0x24a5a6f0  addiu       $a1, $a1, -0x5910
    ctx->pc = 0x137f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944496));
    // 0x137f40: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x137f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x137f44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x137f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x137f48: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x137f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137f4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x137f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137f50: 0xc04dd6c  jal         func_1375B0
    ctx->pc = 0x137F50u;
    SET_GPR_U32(ctx, 31, 0x137F58u);
    ctx->pc = 0x137F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F50u;
    // 0x137f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B0u, 0x137F50u, 0x137F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F58u;
label_137f58:
    // 0x137f58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x137f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137f5c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x137f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137f60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x137f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137f64: 0xc04df68  jal         func_137DA0
    ctx->pc = 0x137F64u;
    SET_GPR_U32(ctx, 31, 0x137F6Cu);
    ctx->pc = 0x137F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F64u;
    // 0x137f68: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DA0u, 0x137F64u, 0x137F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F6Cu;
label_137f6c:
    // 0x137f6c: 0xc04dd72  jal         func_1375C8
    ctx->pc = 0x137F6Cu;
    SET_GPR_U32(ctx, 31, 0x137F74u);
    ctx->pc = 0x137F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F6Cu;
    // 0x137f70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375C8u, 0x137F6Cu, 0x137F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F74u;
label_137f74:
    // 0x137f74: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x137f74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137f78: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x137f78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x137f7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x137f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137f80: 0x3e00008  jr          $ra
    ctx->pc = 0x137F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F80u;
        // 0x137f84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137F88u;
}
