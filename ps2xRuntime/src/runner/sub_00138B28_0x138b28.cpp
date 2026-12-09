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

// Function: sub_00138B28
// Address: 0x138b28 - 0x138b80
void sub_00138B28_0x138b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138B28_0x138b28");
#endif

    switch (ctx->pc) {
        case 0x138b4cu: goto label_138b4c;
        case 0x138b60u: goto label_138b60;
        case 0x138b68u: goto label_138b68;
        default: break;
    }

    ctx->pc = 0x138b28u;

    // 0x138b28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x138b2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b30: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x138b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x138b34: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x138b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x138b38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x138b3c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x138b3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x138b40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x138b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b44: 0xc04dd62  jal         func_137588
    ctx->pc = 0x138B44u;
    SET_GPR_U32(ctx, 31, 0x138B4Cu);
    ctx->pc = 0x138B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B44u;
    // 0x138b48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138B44u, 0x138B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B4Cu;
label_138b4c:
    // 0x138b4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138b50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b58: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x138B58u;
    SET_GPR_U32(ctx, 31, 0x138B60u);
    ctx->pc = 0x138B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B58u;
    // 0x138b5c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138B58u, 0x138B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B60u;
label_138b60:
    // 0x138b60: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x138B60u;
    SET_GPR_U32(ctx, 31, 0x138B68u);
    ctx->pc = 0x138B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B60u;
    // 0x138b64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138B60u, 0x138B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B68u;
label_138b68:
    // 0x138b68: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x138b68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138b6c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x138b6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x138b70: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x138b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138b74: 0x3e00008  jr          $ra
    ctx->pc = 0x138B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B74u;
        // 0x138b78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138B7Cu;
    // 0x138b7c: 0x0  nop
    ctx->pc = 0x138b7cu;
    // NOP
    ctx->pc = 0x138b80u;
}
