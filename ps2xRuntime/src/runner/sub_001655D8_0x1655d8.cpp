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

// Function: sub_001655D8
// Address: 0x1655d8 - 0x165610
void sub_001655D8_0x1655d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001655D8_0x1655d8");
#endif

    switch (ctx->pc) {
        case 0x1655f4u: goto label_1655f4;
        case 0x165600u: goto label_165600;
        default: break;
    }

    ctx->pc = 0x1655d8u;

    // 0x1655d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1655d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1655dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1655dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1655e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1655e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1655e4: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x1655e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x1655e8: 0x261079b8  addiu       $s0, $s0, 0x79B8
    ctx->pc = 0x1655e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31160));
    // 0x1655ec: 0xc05955a  jal         func_165568
    ctx->pc = 0x1655ECu;
    SET_GPR_U32(ctx, 31, 0x1655F4u);
    ctx->pc = 0x1655F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655ECu;
    // 0x1655f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165568u, 0x1655ECu, 0x1655F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655F4u;
label_1655f4:
    // 0x1655f4: 0x26100128  addiu       $s0, $s0, 0x128
    ctx->pc = 0x1655f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    // 0x1655f8: 0xc05955a  jal         func_165568
    ctx->pc = 0x1655F8u;
    SET_GPR_U32(ctx, 31, 0x165600u);
    ctx->pc = 0x1655FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655F8u;
    // 0x1655fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165568u, 0x1655F8u, 0x165600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165600u;
label_165600:
    // 0x165600: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165600u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165604: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x165604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165608: 0x3e00008  jr          $ra
    ctx->pc = 0x165608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165608u;
        // 0x16560c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165610u;
}
