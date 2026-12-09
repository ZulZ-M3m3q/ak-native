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

// Function: sub_001D9CE0
// Address: 0x1d9ce0 - 0x1d9e10
void sub_001D9CE0_0x1d9ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9CE0_0x1d9ce0");
#endif

    switch (ctx->pc) {
        case 0x1d9d48u: goto label_1d9d48;
        case 0x1d9d68u: goto label_1d9d68;
        case 0x1d9d80u: goto label_1d9d80;
        case 0x1d9d98u: goto label_1d9d98;
        case 0x1d9db0u: goto label_1d9db0;
        case 0x1d9decu: goto label_1d9dec;
        default: break;
    }

    ctx->pc = 0x1d9ce0u;

    // 0x1d9ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9ce4: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d9ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d9ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9cec: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1d9cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d9cf0: 0xa1e01fc0  sb          $zero, 0x1FC0($t7)
    ctx->pc = 0x1d9cf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x441FC0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x441FC0u, _value); } while (0);
    // 0x1d9cf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9cfc: 0x8076cf6  j           func_1DB3D8
    ctx->pc = 0x1D9CFCu;
    ctx->pc = 0x1D9D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9CFCu;
    // 0x1d9d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB3D8u, 0x1D9CFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9D04u;
    // 0x1d9d04: 0x0  nop
    ctx->pc = 0x1d9d04u;
    // NOP
    // 0x1d9d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9d0c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1d9d0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d9d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9d14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d9d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9d1c: 0x8076cf6  j           func_1DB3D8
    ctx->pc = 0x1D9D1Cu;
    ctx->pc = 0x1D9D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D1Cu;
    // 0x1d9d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB3D8u, 0x1D9D1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9D24u;
    // 0x1d9d24: 0x0  nop
    ctx->pc = 0x1d9d24u;
    // NOP
    // 0x1d9d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9d2c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1d9d2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d9d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9d34: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1d9d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9d3c: 0x8076cf6  j           func_1DB3D8
    ctx->pc = 0x1D9D3Cu;
    ctx->pc = 0x1D9D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D3Cu;
    // 0x1d9d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB3D8u, 0x1D9D3Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9D44u;
    // 0x1d9d44: 0x0  nop
    ctx->pc = 0x1d9d44u;
    // NOP
label_1d9d48:
    // 0x1d9d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9d4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d9d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9d54: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1d9d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d9d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9d5c: 0x8076d14  j           func_1DB450
    ctx->pc = 0x1D9D5Cu;
    ctx->pc = 0x1D9D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D5Cu;
    // 0x1d9d60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB450u, 0x1D9D5Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9D64u;
    // 0x1d9d64: 0x0  nop
    ctx->pc = 0x1d9d64u;
    // NOP
label_1d9d68:
    // 0x1d9d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9d74: 0x8076d4e  j           func_1DB538
    ctx->pc = 0x1D9D74u;
    ctx->pc = 0x1D9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D74u;
    // 0x1d9d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB538u, 0x1D9D74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9D7Cu;
    // 0x1d9d7c: 0x0  nop
    ctx->pc = 0x1d9d7cu;
    // NOP
label_1d9d80:
    // 0x1d9d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9d8c: 0x8076d32  j           func_1DB4C8
    ctx->pc = 0x1D9D8Cu;
    ctx->pc = 0x1D9D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D8Cu;
    // 0x1d9d90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB4C8u, 0x1D9D8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9D94u;
    // 0x1d9d94: 0x0  nop
    ctx->pc = 0x1d9d94u;
    // NOP
label_1d9d98:
    // 0x1d9d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9da4: 0x8076dec  j           func_1DB7B0
    ctx->pc = 0x1D9DA4u;
    ctx->pc = 0x1D9DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9DA4u;
    // 0x1d9da8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB7B0u, 0x1D9DA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9DACu;
    // 0x1d9dac: 0x0  nop
    ctx->pc = 0x1d9dacu;
    // NOP
label_1d9db0:
    // 0x1d9db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9dbc: 0x8076dc8  j           func_1DB720
    ctx->pc = 0x1D9DBCu;
    ctx->pc = 0x1D9DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9DBCu;
    // 0x1d9dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB720u, 0x1D9DBCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9DC4u;
    // 0x1d9dc4: 0x0  nop
    ctx->pc = 0x1d9dc4u;
    // NOP
    // 0x1d9dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9dcc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1d9dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1d9dd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9dd4: 0x24a51150  addiu       $a1, $a1, 0x1150
    ctx->pc = 0x1d9dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4432));
    // 0x1d9dd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d9dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9ddc: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d9de0: 0x26100fc0  addiu       $s0, $s0, 0xFC0
    ctx->pc = 0x1d9de0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4032));
    // 0x1d9de4: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1D9DE4u;
    SET_GPR_U32(ctx, 31, 0x1D9DECu);
    ctx->pc = 0x1D9DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9DE4u;
    // 0x1d9de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1D9DE4u, 0x1D9DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DECu;
label_1d9dec:
    // 0x1d9dec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9DECu;
    {
        const bool branch_taken_0x1d9dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DECu;
        // 0x1d9df0: 0x260f0020  addiu       $t7, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9dec) {
            ctx->pc = 0x1D9DFCu;
            goto label_1d9dfc;
        }
    }
    ctx->pc = 0x1D9DF4u;
    // 0x1d9df4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d9df4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d9df8: 0x25ef1160  addiu       $t7, $t7, 0x1160
    ctx->pc = 0x1d9df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
label_1d9dfc:
    // 0x1d9dfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d9dfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9e00: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d9e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9e04: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d9e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9e08: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E08u;
        // 0x1d9e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9E10u;
}
