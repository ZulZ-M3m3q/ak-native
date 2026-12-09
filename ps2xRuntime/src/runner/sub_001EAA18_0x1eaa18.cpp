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

// Function: sub_001EAA18
// Address: 0x1eaa18 - 0x1eaa68
void sub_001EAA18_0x1eaa18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAA18_0x1eaa18");
#endif

    switch (ctx->pc) {
        case 0x1eaa40u: goto label_1eaa40;
        case 0x1eaa54u: goto label_1eaa54;
        case 0x1eaa60u: goto label_1eaa60;
        default: break;
    }

    ctx->pc = 0x1eaa18u;

    // 0x1eaa18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eaa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eaa1c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eaa1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eaa20: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eaa20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1eaa24: 0x25ef9940  addiu       $t7, $t7, -0x66C0
    ctx->pc = 0x1eaa24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940992));
    // 0x1eaa28: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eaa28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1eaa2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eaa2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eaa30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eaa34: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1eaa34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1eaa38: 0xc09360c  jal         func_24D830
    ctx->pc = 0x1EAA38u;
    SET_GPR_U32(ctx, 31, 0x1EAA40u);
    ctx->pc = 0x1EAA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA38u;
    // 0x1eaa3c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x1EAA38u, 0x1EAA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA40u;
label_1eaa40:
    // 0x1eaa40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eaa40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eaa44: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eaa44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eaa48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eaa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eaa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA4Cu;
        // 0x1eaa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAA54u;
label_1eaa54:
    // 0x1eaa54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eaa54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa58: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAA58u;
    SET_GPR_U32(ctx, 31, 0x1EAA60u);
    ctx->pc = 0x1EAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA58u;
    // 0x1eaa5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAA58u, 0x1EAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA60u;
label_1eaa60:
    // 0x1eaa60: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EAA60u;
    SET_GPR_U32(ctx, 31, 0x1EAA68u);
    ctx->pc = 0x1EAA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA60u;
    // 0x1eaa64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EAA60u, 0x1EAA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA68u;
}
