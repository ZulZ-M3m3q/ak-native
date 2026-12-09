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

// Function: sub_002412F8
// Address: 0x2412f8 - 0x241340
void sub_002412F8_0x2412f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002412F8_0x2412f8");
#endif

    switch (ctx->pc) {
        case 0x24131cu: goto label_24131c;
        case 0x24132cu: goto label_24132c;
        default: break;
    }

    ctx->pc = 0x2412f8u;

    // 0x2412f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2412f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2412fc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x2412fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x241300: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x241300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x241304: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x241304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x241308: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24130c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24130cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241310: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x241310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x241314: 0xc08040e  jal         func_201038
    ctx->pc = 0x241314u;
    SET_GPR_U32(ctx, 31, 0x24131Cu);
    ctx->pc = 0x241318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241314u;
    // 0x241318: 0x24a5b320  addiu       $a1, $a1, -0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x241314u, 0x24131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24131Cu;
label_24131c:
    // 0x24131c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24131cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241320: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x241320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x241324: 0xc08d2a2  jal         func_234A88
    ctx->pc = 0x241324u;
    SET_GPR_U32(ctx, 31, 0x24132Cu);
    ctx->pc = 0x241328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241324u;
    // 0x241328: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x241324u, 0x24132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24132Cu;
label_24132c:
    // 0x24132c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24132cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241330: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x241330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x241334: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x241334u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241338: 0x3e00008  jr          $ra
    ctx->pc = 0x241338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241338u;
        // 0x24133c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241340u;
}
