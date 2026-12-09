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

// Function: sub_00246F98
// Address: 0x246f98 - 0x246fe8
void sub_00246F98_0x246f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246F98_0x246f98");
#endif

    switch (ctx->pc) {
        case 0x246fccu: goto label_246fcc;
        default: break;
    }

    ctx->pc = 0x246f98u;

    // 0x246f98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x246f9c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x246f9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fa0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x246fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x246fa4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x246fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x246fa8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x246fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x246fac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fb0: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x246fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x246fb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x246fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fb8: 0x8de7003c  lw          $a3, 0x3C($t7)
    ctx->pc = 0x246fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x246fbc: 0x24a50164  addiu       $a1, $a1, 0x164
    ctx->pc = 0x246fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 356));
    // 0x246fc0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x246fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x246fc4: 0xc08f2e6  jal         func_23CB98
    ctx->pc = 0x246FC4u;
    SET_GPR_U32(ctx, 31, 0x246FCCu);
    ctx->pc = 0x246FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246FC4u;
    // 0x246fc8: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB98u, 0x246FC4u, 0x246FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246FCCu;
label_246fcc:
    // 0x246fcc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x246fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x246fd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fd4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x246fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x246fd8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x246fd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x246fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x246FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246FDCu;
        // 0x246fe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246FE4u;
    // 0x246fe4: 0x0  nop
    ctx->pc = 0x246fe4u;
    // NOP
    ctx->pc = 0x246fe8u;
}
