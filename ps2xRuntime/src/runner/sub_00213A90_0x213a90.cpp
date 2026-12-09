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

// Function: sub_00213A90
// Address: 0x213a90 - 0x213b00
void sub_00213A90_0x213a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213A90_0x213a90");
#endif

    switch (ctx->pc) {
        case 0x213accu: goto label_213acc;
        case 0x213adcu: goto label_213adc;
        case 0x213af0u: goto label_213af0;
        default: break;
    }

    ctx->pc = 0x213a90u;

    // 0x213a90: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x213a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x213a94: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x213a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x213a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x213a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x213a9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213aa0: 0x244263e0  addiu       $v0, $v0, 0x63E0
    ctx->pc = 0x213aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25568));
    // 0x213aa4: 0x24a563f0  addiu       $a1, $a1, 0x63F0
    ctx->pc = 0x213aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25584));
    // 0x213aa8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x213aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x213aac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x213aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ab0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x213ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x213ab4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x213ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x213ab8: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x213ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x213abc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x213abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x213ac0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x213ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x213ac4: 0xc082908  jal         func_20A420
    ctx->pc = 0x213AC4u;
    SET_GPR_U32(ctx, 31, 0x213ACCu);
    ctx->pc = 0x213AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213AC4u;
    // 0x213ac8: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x213AC4u, 0x213ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213ACCu;
label_213acc:
    // 0x213acc: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x213accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x213ad0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x213ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x213ad4: 0xc082908  jal         func_20A420
    ctx->pc = 0x213AD4u;
    SET_GPR_U32(ctx, 31, 0x213ADCu);
    ctx->pc = 0x213AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213AD4u;
    // 0x213ad8: 0xac6245b0  sw          $v0, 0x45B0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 17840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x213AD4u, 0x213ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213ADCu;
label_213adc:
    // 0x213adc: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x213adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x213ae0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x213ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213ae4: 0xac6245b4  sw          $v0, 0x45B4($v1)
    ctx->pc = 0x213ae4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3445B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3445B4u, _value); } while (0);
    // 0x213ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x213AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AE8u;
        // 0x213aec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213AF0u;
label_213af0:
    // 0x213af0: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x213af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x213af4: 0x3e00008  jr          $ra
    ctx->pc = 0x213AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AF4u;
        // 0x213af8: 0x8c6245b4  lw          $v0, 0x45B4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17844)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213AFCu;
    // 0x213afc: 0x0  nop
    ctx->pc = 0x213afcu;
    // NOP
    ctx->pc = 0x213b00u;
}
