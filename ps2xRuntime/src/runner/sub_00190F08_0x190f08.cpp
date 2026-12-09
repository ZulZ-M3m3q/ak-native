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

// Function: sub_00190F08
// Address: 0x190f08 - 0x190f60
void sub_00190F08_0x190f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190F08_0x190f08");
#endif

    switch (ctx->pc) {
        case 0x190f18u: goto label_190f18;
        case 0x190f20u: goto label_190f20;
        case 0x190f38u: goto label_190f38;
        case 0x190f50u: goto label_190f50;
        default: break;
    }

    ctx->pc = 0x190f08u;

    // 0x190f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190f10: 0xc082bda  jal         func_20AF68
    ctx->pc = 0x190F10u;
    SET_GPR_U32(ctx, 31, 0x190F18u);
    ctx->pc = 0x190F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F10u;
    // 0x190f14: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF68u, 0x190F10u, 0x190F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F18u;
label_190f18:
    // 0x190f18: 0xc0798b2  jal         func_1E62C8
    ctx->pc = 0x190F18u;
    SET_GPR_U32(ctx, 31, 0x190F20u);
    ctx->pc = 0x190F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F18u;
    // 0x190f1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E62C8u, 0x190F18u, 0x190F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F20u;
label_190f20:
    // 0x190f20: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x190f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x190f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190f28: 0x248411f8  addiu       $a0, $a0, 0x11F8
    ctx->pc = 0x190f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4600));
    // 0x190f2c: 0x8079a18  j           func_1E6860
    ctx->pc = 0x190F2Cu;
    ctx->pc = 0x190F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F2Cu;
    // 0x190f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6860u;
    sceGsSyncVCallback_0x1e6860(rdram, ctx, runtime); return;
    ctx->pc = 0x190F34u;
    // 0x190f34: 0x0  nop
    ctx->pc = 0x190f34u;
    // NOP
label_190f38:
    // 0x190f38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x190f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x190f3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x190f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190f40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x190f44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x190f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190f48: 0xc06c8d4  jal         func_1B2350
    ctx->pc = 0x190F48u;
    SET_GPR_U32(ctx, 31, 0x190F50u);
    ctx->pc = 0x190F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F48u;
    // 0x190f4c: 0xdc840238  ld          $a0, 0x238($a0) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2350u, 0x190F48u, 0x190F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F50u;
label_190f50:
    // 0x190f50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x190f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190f54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x190f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190f58: 0x3e00008  jr          $ra
    ctx->pc = 0x190F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F58u;
        // 0x190f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190F60u;
}
