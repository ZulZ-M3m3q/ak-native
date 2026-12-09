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

// Function: sub_00102DE0
// Address: 0x102de0 - 0x102e48
void sub_00102DE0_0x102de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102DE0_0x102de0");
#endif

    switch (ctx->pc) {
        case 0x102e28u: goto label_102e28;
        default: break;
    }

    ctx->pc = 0x102de0u;

    // 0x102de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102de4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x102de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x102de8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x102de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x102dec: 0x240eff83  addiu       $t6, $zero, -0x7D
    ctx->pc = 0x102decu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x102df0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x102df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x102df4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102df8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x102df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102dfc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x102dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x102e00: 0x8c8401e0  lw          $a0, 0x1E0($a0)
    ctx->pc = 0x102e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 480)));
    // 0x102e04: 0xa3af0000  sb          $t7, 0x0($sp)
    ctx->pc = 0x102e04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x102e08: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x102e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x102e0c: 0xa3ae0001  sb          $t6, 0x1($sp)
    ctx->pc = 0x102e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x102e10: 0x248401e4  addiu       $a0, $a0, 0x1E4
    ctx->pc = 0x102e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 484));
    // 0x102e14: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x102e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x102e18: 0xa3af0002  sb          $t7, 0x2($sp)
    ctx->pc = 0x102e18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x102e1c: 0x240fff82  addiu       $t7, $zero, -0x7E
    ctx->pc = 0x102e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x102e20: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x102E20u;
    SET_GPR_U32(ctx, 31, 0x102E28u);
    ctx->pc = 0x102E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102E20u;
    // 0x102e24: 0xa3af0003  sb          $t7, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x102E20u, 0x102E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102E28u;
label_102e28:
    // 0x102e28: 0x8e0f01e0  lw          $t7, 0x1E0($s0)
    ctx->pc = 0x102e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x102e2c: 0xae0002ec  sw          $zero, 0x2EC($s0)
    ctx->pc = 0x102e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 0));
    // 0x102e30: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x102e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x102e34: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x102e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x102e38: 0xae0f01e0  sw          $t7, 0x1E0($s0)
    ctx->pc = 0x102e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 15));
    // 0x102e3c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x102e3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102e40: 0x3e00008  jr          $ra
    ctx->pc = 0x102E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102E40u;
        // 0x102e44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102E48u;
}
