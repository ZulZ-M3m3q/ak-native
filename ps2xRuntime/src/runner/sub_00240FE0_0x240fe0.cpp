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

// Function: sub_00240FE0
// Address: 0x240fe0 - 0x241018
void sub_00240FE0_0x240fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240FE0_0x240fe0");
#endif

    switch (ctx->pc) {
        case 0x241000u: goto label_241000;
        default: break;
    }

    ctx->pc = 0x240fe0u;

    // 0x240fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240fe4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x240fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x240fe8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x240fec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x240fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ff0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x240ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x240ff4: 0x24a5b2f8  addiu       $a1, $a1, -0x4D08
    ctx->pc = 0x240ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947576));
    // 0x240ff8: 0xc08d2a2  jal         func_234A88
    ctx->pc = 0x240FF8u;
    SET_GPR_U32(ctx, 31, 0x241000u);
    ctx->pc = 0x240FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240FF8u;
    // 0x240ffc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x240FF8u, 0x241000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241000u;
label_241000:
    // 0x241000: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x241000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241004: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x241004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x241008: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x241008u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24100c: 0x3e00008  jr          $ra
    ctx->pc = 0x24100Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24100Cu;
        // 0x241010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24100Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241014u;
    // 0x241014: 0x0  nop
    ctx->pc = 0x241014u;
    // NOP
    ctx->pc = 0x241018u;
}
