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

// Function: sub_00183E00
// Address: 0x183e00 - 0x183e48
void sub_00183E00_0x183e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183E00_0x183e00");
#endif

    switch (ctx->pc) {
        case 0x183e20u: goto label_183e20;
        case 0x183e28u: goto label_183e28;
        default: break;
    }

    ctx->pc = 0x183e00u;

    // 0x183e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183e04: 0xa3a40004  sb          $a0, 0x4($sp)
    ctx->pc = 0x183e04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x183e08: 0xa7a5000c  sh          $a1, 0xC($sp)
    ctx->pc = 0x183e08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x183e0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x183e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x183e10: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x183e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x183e14: 0xa7a6000e  sh          $a2, 0xE($sp)
    ctx->pc = 0x183e14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x183e18: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x183E18u;
    SET_GPR_U32(ctx, 31, 0x183E20u);
    ctx->pc = 0x183E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183E18u;
    // 0x183e1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x183E18u, 0x183E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183E20u;
label_183e20:
    // 0x183e20: 0xc063d20  jal         func_18F480
    ctx->pc = 0x183E20u;
    SET_GPR_U32(ctx, 31, 0x183E28u);
    ctx->pc = 0x183E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183E20u;
    // 0x183e24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F480u, 0x183E20u, 0x183E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183E28u;
label_183e28:
    // 0x183e28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x183e28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183e2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x183e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183e30: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x183e34: 0x1e27826  xor         $t7, $t7, $v0
    ctx->pc = 0x183e34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 2));
    // 0x183e38: 0xf100b  movn        $v0, $zero, $t7
    ctx->pc = 0x183e38u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x183e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x183E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183E3Cu;
        // 0x183e40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183E44u;
    // 0x183e44: 0x0  nop
    ctx->pc = 0x183e44u;
    // NOP
    ctx->pc = 0x183e48u;
}
