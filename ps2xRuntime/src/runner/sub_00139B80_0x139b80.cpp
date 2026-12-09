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

// Function: sub_00139B80
// Address: 0x139b80 - 0x139bb8
void sub_00139B80_0x139b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139B80_0x139b80");
#endif

    switch (ctx->pc) {
        case 0x139b9cu: goto label_139b9c;
        case 0x139ba8u: goto label_139ba8;
        default: break;
    }

    ctx->pc = 0x139b80u;

    // 0x139b80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x139b84: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x139b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x139b88: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x139b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x139b8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x139b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139b90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x139b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139b94: 0xc04dd4e  jal         func_137538
    ctx->pc = 0x139B94u;
    SET_GPR_U32(ctx, 31, 0x139B9Cu);
    ctx->pc = 0x139B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139B94u;
    // 0x139b98: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137538u, 0x139B94u, 0x139B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B9Cu;
label_139b9c:
    // 0x139b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139ba0: 0xc04dd52  jal         func_137548
    ctx->pc = 0x139BA0u;
    SET_GPR_U32(ctx, 31, 0x139BA8u);
    ctx->pc = 0x139BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139BA0u;
    // 0x139ba4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137548u, 0x139BA0u, 0x139BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139BA8u;
label_139ba8:
    // 0x139ba8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x139ba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139bac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x139bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x139BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BB0u;
        // 0x139bb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139BB8u;
}
