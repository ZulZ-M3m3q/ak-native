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

// Function: sub_00139B18
// Address: 0x139b18 - 0x139b80
void sub_00139B18_0x139b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139B18_0x139b18");
#endif

    switch (ctx->pc) {
        case 0x139b3cu: goto label_139b3c;
        case 0x139b50u: goto label_139b50;
        case 0x139b58u: goto label_139b58;
        default: break;
    }

    ctx->pc = 0x139b18u;

    // 0x139b18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x139b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x139b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x139b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139b20: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x139b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x139b24: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x139b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x139b28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x139b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x139b2c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x139b2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139b30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139b34: 0xc04dd58  jal         func_137560
    ctx->pc = 0x139B34u;
    SET_GPR_U32(ctx, 31, 0x139B3Cu);
    ctx->pc = 0x139B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139B34u;
    // 0x139b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x139B34u, 0x139B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B3Cu;
label_139b3c:
    // 0x139b3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x139b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139b40: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x139b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139b44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x139b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139b48: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x139B48u;
    SET_GPR_U32(ctx, 31, 0x139B50u);
    ctx->pc = 0x139B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139B48u;
    // 0x139b4c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x139B48u, 0x139B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B50u;
label_139b50:
    // 0x139b50: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x139B50u;
    SET_GPR_U32(ctx, 31, 0x139B58u);
    ctx->pc = 0x139B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139B50u;
    // 0x139b54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x139B50u, 0x139B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B58u;
label_139b58:
    // 0x139b58: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x139b58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x139b5c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x139b5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x139b60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x139b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x139b64: 0x3e00008  jr          $ra
    ctx->pc = 0x139B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B64u;
        // 0x139b68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139B6Cu;
    // 0x139b6c: 0x0  nop
    ctx->pc = 0x139b6cu;
    // NOP
    // 0x139b70: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x139b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x139b74: 0x3e00008  jr          $ra
    ctx->pc = 0x139B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B74u;
        // 0x139b78: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139B7Cu;
    // 0x139b7c: 0x0  nop
    ctx->pc = 0x139b7cu;
    // NOP
    ctx->pc = 0x139b80u;
}
