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

// Function: sub_00138E48
// Address: 0x138e48 - 0x138ea0
void sub_00138E48_0x138e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138E48_0x138e48");
#endif

    switch (ctx->pc) {
        case 0x138e70u: goto label_138e70;
        case 0x138e84u: goto label_138e84;
        case 0x138e8cu: goto label_138e8c;
        default: break;
    }

    ctx->pc = 0x138e48u;

    // 0x138e48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x138e4c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x138e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x138e50: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x138e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x138e54: 0x24a5a6f0  addiu       $a1, $a1, -0x5910
    ctx->pc = 0x138e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944496));
    // 0x138e58: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x138e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x138e5c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x138e60: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x138e60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x138e64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x138e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e68: 0xc04dd6c  jal         func_1375B0
    ctx->pc = 0x138E68u;
    SET_GPR_U32(ctx, 31, 0x138E70u);
    ctx->pc = 0x138E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E68u;
    // 0x138e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B0u, 0x138E68u, 0x138E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E70u;
label_138e70:
    // 0x138e70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e74: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e7c: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x138E7Cu;
    SET_GPR_U32(ctx, 31, 0x138E84u);
    ctx->pc = 0x138E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E7Cu;
    // 0x138e80: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138E7Cu, 0x138E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E84u;
label_138e84:
    // 0x138e84: 0xc04dd72  jal         func_1375C8
    ctx->pc = 0x138E84u;
    SET_GPR_U32(ctx, 31, 0x138E8Cu);
    ctx->pc = 0x138E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E84u;
    // 0x138e88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375C8u, 0x138E84u, 0x138E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E8Cu;
label_138e8c:
    // 0x138e8c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x138e8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138e90: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x138e90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x138e94: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x138e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138e98: 0x3e00008  jr          $ra
    ctx->pc = 0x138E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138E98u;
        // 0x138e9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138EA0u;
}
