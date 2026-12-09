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

// Function: sub_00259DD8
// Address: 0x259dd8 - 0x259e70
void sub_00259DD8_0x259dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259DD8_0x259dd8");
#endif

    switch (ctx->pc) {
        case 0x259df8u: goto label_259df8;
        case 0x259e24u: goto label_259e24;
        case 0x259e40u: goto label_259e40;
        case 0x259e54u: goto label_259e54;
        default: break;
    }

    ctx->pc = 0x259dd8u;

    // 0x259dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259ddc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x259de0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x259de4: 0x25ef9d28  addiu       $t7, $t7, -0x62D8
    ctx->pc = 0x259de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941992));
    // 0x259de8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x259de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x259dec: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x259decu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x259df0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259DF0u;
    SET_GPR_U32(ctx, 31, 0x259DF8u);
    ctx->pc = 0x259DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DF0u;
    // 0x259df4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259DF0u, 0x259DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DF8u;
label_259df8:
    // 0x259df8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259dfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x259dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x259e00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259e00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259e04: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x259E04u;
    ctx->pc = 0x259E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E04u;
    // 0x259e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x259E0Cu;
    // 0x259e0c: 0x0  nop
    ctx->pc = 0x259e0cu;
    // NOP
    // 0x259e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259e14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x259e18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x259e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x259e1c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x259E1Cu;
    SET_GPR_U32(ctx, 31, 0x259E24u);
    ctx->pc = 0x259E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E1Cu;
    // 0x259e20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259E1Cu, 0x259E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E24u;
label_259e24:
    // 0x259e24: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259e24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x259e28: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x259e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x259e2c: 0x25ef9ce8  addiu       $t7, $t7, -0x6318
    ctx->pc = 0x259e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941928));
    // 0x259e30: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x259e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x259e34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259e34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259e38: 0x3e00008  jr          $ra
    ctx->pc = 0x259E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E38u;
        // 0x259e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259E40u;
label_259e40:
    // 0x259e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259e44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x259e48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x259e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x259e4c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x259E4Cu;
    SET_GPR_U32(ctx, 31, 0x259E54u);
    ctx->pc = 0x259E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E4Cu;
    // 0x259e50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259E4Cu, 0x259E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E54u;
label_259e54:
    // 0x259e54: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x259e58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x259e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x259e5c: 0x25ef9ce8  addiu       $t7, $t7, -0x6318
    ctx->pc = 0x259e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941928));
    // 0x259e60: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x259e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x259e64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259e64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259e68: 0x3e00008  jr          $ra
    ctx->pc = 0x259E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E68u;
        // 0x259e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259E70u;
}
