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

// Function: sub_0013BA30
// Address: 0x13ba30 - 0x13ba88
void sub_0013BA30_0x13ba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BA30_0x13ba30");
#endif

    switch (ctx->pc) {
        case 0x13ba54u: goto label_13ba54;
        case 0x13ba68u: goto label_13ba68;
        case 0x13ba70u: goto label_13ba70;
        default: break;
    }

    ctx->pc = 0x13ba30u;

    // 0x13ba30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13ba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13ba34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13ba34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ba38: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13ba38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13ba3c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13ba3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13ba40: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13ba40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13ba44: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13ba44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13ba48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13ba48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ba4c: 0xc04dd62  jal         func_137588
    ctx->pc = 0x13BA4Cu;
    SET_GPR_U32(ctx, 31, 0x13BA54u);
    ctx->pc = 0x13BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BA4Cu;
    // 0x13ba50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x13BA4Cu, 0x13BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA54u;
label_13ba54:
    // 0x13ba54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13ba54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ba58: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13ba58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ba5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ba60: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13BA60u;
    SET_GPR_U32(ctx, 31, 0x13BA68u);
    ctx->pc = 0x13BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BA60u;
    // 0x13ba64: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13BA60u, 0x13BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA68u;
label_13ba68:
    // 0x13ba68: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x13BA68u;
    SET_GPR_U32(ctx, 31, 0x13BA70u);
    ctx->pc = 0x13BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BA68u;
    // 0x13ba6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x13BA68u, 0x13BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA70u;
label_13ba70:
    // 0x13ba70: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13ba70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ba74: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13ba74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13ba78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13ba78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ba7c: 0x3e00008  jr          $ra
    ctx->pc = 0x13BA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA7Cu;
        // 0x13ba80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BA84u;
    // 0x13ba84: 0x0  nop
    ctx->pc = 0x13ba84u;
    // NOP
    ctx->pc = 0x13ba88u;
}
