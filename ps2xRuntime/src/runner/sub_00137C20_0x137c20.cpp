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

// Function: sub_00137C20
// Address: 0x137c20 - 0x137ca0
void sub_00137C20_0x137c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137C20_0x137c20");
#endif

    switch (ctx->pc) {
        case 0x137c68u: goto label_137c68;
        case 0x137c7cu: goto label_137c7c;
        case 0x137c84u: goto label_137c84;
        default: break;
    }

    ctx->pc = 0x137c20u;

    // 0x137c20: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x137c20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x137c24: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x137c24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x137c28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x137c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x137c2c: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x137c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x137c30: 0x25ce6640  addiu       $t6, $t6, 0x6640
    ctx->pc = 0x137c30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 26176));
    // 0x137c34: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x137c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x137c38: 0x25cf003c  addiu       $t7, $t6, 0x3C
    ctx->pc = 0x137c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
    // 0x137c3c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x137c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x137c40: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x137c40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x137c44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x137c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x137c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x137c4c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x137c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137c50: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x137c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x137c54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x137c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c58: 0xae070014  sw          $a3, 0x14($s0)
    ctx->pc = 0x137c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 7));
    // 0x137c5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c60: 0xc04dd58  jal         func_137560
    ctx->pc = 0x137C60u;
    SET_GPR_U32(ctx, 31, 0x137C68u);
    ctx->pc = 0x137C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C60u;
    // 0x137c64: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x137C60u, 0x137C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C68u;
label_137c68:
    // 0x137c68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x137c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x137c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x137c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c74: 0xc04df68  jal         func_137DA0
    ctx->pc = 0x137C74u;
    SET_GPR_U32(ctx, 31, 0x137C7Cu);
    ctx->pc = 0x137C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C74u;
    // 0x137c78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DA0u, 0x137C74u, 0x137C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C7Cu;
label_137c7c:
    // 0x137c7c: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x137C7Cu;
    SET_GPR_U32(ctx, 31, 0x137C84u);
    ctx->pc = 0x137C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C7Cu;
    // 0x137c80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x137C7Cu, 0x137C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C84u;
label_137c84:
    // 0x137c84: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x137c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x137c88: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x137c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x137c8c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x137c8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x137c90: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x137c90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137c94: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x137c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137c98: 0x3e00008  jr          $ra
    ctx->pc = 0x137C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137C98u;
        // 0x137c9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137CA0u;
}
