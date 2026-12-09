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

// Function: sub_001826C8
// Address: 0x1826c8 - 0x182710
void sub_001826C8_0x1826c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001826C8_0x1826c8");
#endif

    switch (ctx->pc) {
        case 0x1826dcu: goto label_1826dc;
        case 0x1826fcu: goto label_1826fc;
        default: break;
    }

    ctx->pc = 0x1826c8u;

    // 0x1826c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1826c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1826cc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1826ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1826d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1826d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1826d4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1826D4u;
    SET_GPR_U32(ctx, 31, 0x1826DCu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1826D4u, 0x1826DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826DCu;
label_1826dc:
    // 0x1826dc: 0x8f8f9a98  lw          $t7, -0x6568($gp)
    ctx->pc = 0x1826dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941336)));
    // 0x1826e0: 0x3c0e0040  lui         $t6, 0x40
    ctx->pc = 0x1826e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)64 << 16));
    // 0x1826e4: 0x25ce6b40  addiu       $t6, $t6, 0x6B40
    ctx->pc = 0x1826e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 27456));
    // 0x1826e8: 0xf8180  sll         $s0, $t7, 6
    ctx->pc = 0x1826e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1826ec: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1826ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1826f0: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x1826f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1826f4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1826F4u;
    SET_GPR_U32(ctx, 31, 0x1826FCu);
    ctx->pc = 0x1826F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1826F4u;
    // 0x1826f8: 0xaf8f9a98  sw          $t7, -0x6568($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941336), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1826F4u, 0x1826FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826FCu;
label_1826fc:
    // 0x1826fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1826fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182700: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x182700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182704: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182708: 0x3e00008  jr          $ra
    ctx->pc = 0x182708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182708u;
        // 0x18270c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182710u;
}
