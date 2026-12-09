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

// Function: sub_00255358
// Address: 0x255358 - 0x255388
void sub_00255358_0x255358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255358_0x255358");
#endif

    switch (ctx->pc) {
        case 0x255370u: goto label_255370;
        default: break;
    }

    ctx->pc = 0x255358u;

    // 0x255358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25535c: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x25535cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x255360: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x255360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x255364: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x255364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x255368: 0xc09360c  jal         func_24D830
    ctx->pc = 0x255368u;
    SET_GPR_U32(ctx, 31, 0x255370u);
    ctx->pc = 0x25536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255368u;
    // 0x25536c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x255368u, 0x255370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255370u;
label_255370:
    // 0x255370: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255374: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x255374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x255378: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x255378u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25537c: 0x3e00008  jr          $ra
    ctx->pc = 0x25537Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25537Cu;
        // 0x255380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25537Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255384u;
    // 0x255384: 0x0  nop
    ctx->pc = 0x255384u;
    // NOP
    ctx->pc = 0x255388u;
}
