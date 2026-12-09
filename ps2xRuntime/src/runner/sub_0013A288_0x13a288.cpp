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

// Function: sub_0013A288
// Address: 0x13a288 - 0x13a2e0
void sub_0013A288_0x13a288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A288_0x13a288");
#endif

    switch (ctx->pc) {
        case 0x13a2acu: goto label_13a2ac;
        case 0x13a2c0u: goto label_13a2c0;
        case 0x13a2c8u: goto label_13a2c8;
        default: break;
    }

    ctx->pc = 0x13a288u;

    // 0x13a288: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13a288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13a28c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13a28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a290: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13a290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13a294: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13a294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13a298: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13a298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13a29c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13a29cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13a2a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a2a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2a4: 0xc04dd58  jal         func_137560
    ctx->pc = 0x13A2A4u;
    SET_GPR_U32(ctx, 31, 0x13A2ACu);
    ctx->pc = 0x13A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A2A4u;
    // 0x13a2a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A2A4u, 0x13A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2ACu;
label_13a2ac:
    // 0x13a2ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13a2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13a2b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13a2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2b8: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13A2B8u;
    SET_GPR_U32(ctx, 31, 0x13A2C0u);
    ctx->pc = 0x13A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A2B8u;
    // 0x13a2bc: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13A2B8u, 0x13A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2C0u;
label_13a2c0:
    // 0x13a2c0: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x13A2C0u;
    SET_GPR_U32(ctx, 31, 0x13A2C8u);
    ctx->pc = 0x13A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A2C0u;
    // 0x13a2c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A2C0u, 0x13A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2C8u;
label_13a2c8:
    // 0x13a2c8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13a2c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a2cc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13a2ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a2d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13a2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x13A2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2D4u;
        // 0x13a2d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A2DCu;
    // 0x13a2dc: 0x0  nop
    ctx->pc = 0x13a2dcu;
    // NOP
    ctx->pc = 0x13a2e0u;
}
