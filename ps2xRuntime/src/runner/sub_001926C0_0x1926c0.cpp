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

// Function: sub_001926C0
// Address: 0x1926c0 - 0x192740
void sub_001926C0_0x1926c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001926C0_0x1926c0");
#endif

    switch (ctx->pc) {
        case 0x1926d4u: goto label_1926d4;
        case 0x192714u: goto label_192714;
        default: break;
    }

    ctx->pc = 0x1926c0u;

    // 0x1926c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1926c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1926c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1926c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1926c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1926c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1926cc: 0xc064584  jal         func_191610
    ctx->pc = 0x1926CCu;
    SET_GPR_U32(ctx, 31, 0x1926D4u);
    ctx->pc = 0x1926D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1926CCu;
    // 0x1926d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x1926CCu, 0x1926D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1926D4u;
label_1926d4:
    // 0x1926d4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1926d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1926d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1926d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1926dc: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1926dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1926e0: 0x25ef8958  addiu       $t7, $t7, -0x76A8
    ctx->pc = 0x1926e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936920));
    // 0x1926e4: 0x25ce9008  addiu       $t6, $t6, -0x6FF8
    ctx->pc = 0x1926e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938632));
    // 0x1926e8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1926e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1926ec: 0xae0e0050  sw          $t6, 0x50($s0)
    ctx->pc = 0x1926ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 14));
    // 0x1926f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1926f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1926f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1926F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1926F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1926F4u;
        // 0x1926f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1926F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1926FCu;
    // 0x1926fc: 0x0  nop
    ctx->pc = 0x1926fcu;
    // NOP
    // 0x192700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192704: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192708: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19270c: 0xc064584  jal         func_191610
    ctx->pc = 0x19270Cu;
    SET_GPR_U32(ctx, 31, 0x192714u);
    ctx->pc = 0x192710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19270Cu;
    // 0x192710: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x19270Cu, 0x192714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192714u;
label_192714:
    // 0x192714: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192718: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19271c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x19271cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x192720: 0x25ef8958  addiu       $t7, $t7, -0x76A8
    ctx->pc = 0x192720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936920));
    // 0x192724: 0x25ce9008  addiu       $t6, $t6, -0x6FF8
    ctx->pc = 0x192724u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938632));
    // 0x192728: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19272c: 0xae0e0050  sw          $t6, 0x50($s0)
    ctx->pc = 0x19272cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 14));
    // 0x192730: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192730u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192734: 0x3e00008  jr          $ra
    ctx->pc = 0x192734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192734u;
        // 0x192738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19273Cu;
    // 0x19273c: 0x0  nop
    ctx->pc = 0x19273cu;
    // NOP
    ctx->pc = 0x192740u;
}
