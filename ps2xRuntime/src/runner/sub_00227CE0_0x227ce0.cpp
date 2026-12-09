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

// Function: sub_00227CE0
// Address: 0x227ce0 - 0x227d20
void sub_00227CE0_0x227ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227CE0_0x227ce0");
#endif

    switch (ctx->pc) {
        case 0x227d04u: goto label_227d04;
        case 0x227d0cu: goto label_227d0c;
        default: break;
    }

    ctx->pc = 0x227ce0u;

    // 0x227ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x227ce4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x227ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x227ce8: 0x25ef6980  addiu       $t7, $t7, 0x6980
    ctx->pc = 0x227ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27008));
    // 0x227cec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x227cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x227cf0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x227cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x227cf4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x227cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x227cf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227cfc: 0xc08eb72  jal         func_23ADC8
    ctx->pc = 0x227CFCu;
    SET_GPR_U32(ctx, 31, 0x227D04u);
    ctx->pc = 0x227D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227CFCu;
    // 0x227d00: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ADC8u, 0x227CFCu, 0x227D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D04u;
label_227d04:
    // 0x227d04: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x227D04u;
    SET_GPR_U32(ctx, 31, 0x227D0Cu);
    ctx->pc = 0x227D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D04u;
    // 0x227d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x227D04u, 0x227D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D0Cu;
label_227d0c:
    // 0x227d0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x227d0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227d10: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x227d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x227d14: 0x3e00008  jr          $ra
    ctx->pc = 0x227D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D14u;
        // 0x227d18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227D1Cu;
    // 0x227d1c: 0x0  nop
    ctx->pc = 0x227d1cu;
    // NOP
    ctx->pc = 0x227d20u;
}
