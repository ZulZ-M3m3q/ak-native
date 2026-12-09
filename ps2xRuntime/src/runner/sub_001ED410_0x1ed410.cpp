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

// Function: sub_001ED410
// Address: 0x1ed410 - 0x1ed470
void sub_001ED410_0x1ed410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED410_0x1ed410");
#endif

    switch (ctx->pc) {
        case 0x1ed44cu: goto label_1ed44c;
        case 0x1ed458u: goto label_1ed458;
        case 0x1ed460u: goto label_1ed460;
        default: break;
    }

    ctx->pc = 0x1ed410u;

    // 0x1ed410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed414: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1ed414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ed418: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ed418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ed41c: 0x240e1002  addiu       $t6, $zero, 0x1002
    ctx->pc = 0x1ed41cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4098));
    // 0x1ed420: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ed420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ed424: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed428: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x1ed428u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x1ed42c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ed42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ed430: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1ed430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1ed434: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ed434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed438: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1ed438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1ed43c: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1ed43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
    // 0x1ed440: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x1ed440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    // 0x1ed444: 0xc07b672  jal         func_1ED9C8
    ctx->pc = 0x1ED444u;
    SET_GPR_U32(ctx, 31, 0x1ED44Cu);
    ctx->pc = 0x1ED448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED444u;
    // 0x1ed448: 0x261000a8  addiu       $s0, $s0, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x1ED444u, 0x1ED44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED44Cu;
label_1ed44c:
    // 0x1ed44c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ed44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed450: 0xc07b826  jal         func_1EE098
    ctx->pc = 0x1ED450u;
    SET_GPR_U32(ctx, 31, 0x1ED458u);
    ctx->pc = 0x1ED454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED450u;
    // 0x1ed454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE098u, 0x1ED450u, 0x1ED458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED458u;
label_1ed458:
    // 0x1ed458: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED458u;
    SET_GPR_U32(ctx, 31, 0x1ED460u);
    ctx->pc = 0x1ED45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED458u;
    // 0x1ed45c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED458u, 0x1ED460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED460u;
label_1ed460:
    // 0x1ed460: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ed460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed464: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ed464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ed468: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED468u;
        // 0x1ed46c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED470u;
}
