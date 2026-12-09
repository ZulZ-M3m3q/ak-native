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

// Function: sub_00137F88
// Address: 0x137f88 - 0x137fe0
void sub_00137F88_0x137f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137F88_0x137f88");
#endif

    switch (ctx->pc) {
        case 0x137fb0u: goto label_137fb0;
        case 0x137fc4u: goto label_137fc4;
        case 0x137fccu: goto label_137fcc;
        default: break;
    }

    ctx->pc = 0x137f88u;

    // 0x137f88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x137f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x137f8c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x137f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x137f90: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x137f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x137f94: 0x24a5a6f0  addiu       $a1, $a1, -0x5910
    ctx->pc = 0x137f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944496));
    // 0x137f98: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x137f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x137f9c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x137f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x137fa0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x137fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137fa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x137fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137fa8: 0xc04dd6c  jal         func_1375B0
    ctx->pc = 0x137FA8u;
    SET_GPR_U32(ctx, 31, 0x137FB0u);
    ctx->pc = 0x137FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137FA8u;
    // 0x137fac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B0u, 0x137FA8u, 0x137FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137FB0u;
label_137fb0:
    // 0x137fb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x137fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137fb4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x137fb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137fb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x137fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137fbc: 0xc04df68  jal         func_137DA0
    ctx->pc = 0x137FBCu;
    SET_GPR_U32(ctx, 31, 0x137FC4u);
    ctx->pc = 0x137FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137FBCu;
    // 0x137fc0: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DA0u, 0x137FBCu, 0x137FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137FC4u;
label_137fc4:
    // 0x137fc4: 0xc04dd72  jal         func_1375C8
    ctx->pc = 0x137FC4u;
    SET_GPR_U32(ctx, 31, 0x137FCCu);
    ctx->pc = 0x137FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137FC4u;
    // 0x137fc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375C8u, 0x137FC4u, 0x137FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137FCCu;
label_137fcc:
    // 0x137fcc: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x137fccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137fd0: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x137fd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x137fd4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x137fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x137FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FD8u;
        // 0x137fdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137FE0u;
}
