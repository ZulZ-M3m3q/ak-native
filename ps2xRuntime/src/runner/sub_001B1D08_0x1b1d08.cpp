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

// Function: sub_001B1D08
// Address: 0x1b1d08 - 0x1b1db0
void sub_001B1D08_0x1b1d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1D08_0x1b1d08");
#endif

    switch (ctx->pc) {
        case 0x1b1d78u: goto label_1b1d78;
        case 0x1b1d88u: goto label_1b1d88;
        default: break;
    }

    ctx->pc = 0x1b1d08u;

label_1b1d08:
    // 0x1b1d08: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b1d08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b1d0c: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1d10: 0x25ee5560  addiu       $t6, $t7, 0x5560
    ctx->pc = 0x1b1d10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b1d14: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x1b1d14u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x325568u));
    // 0x1b1d18: 0x5e0000c  bltz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B1D18u;
    {
        const bool branch_taken_0x1b1d18 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1D18u;
        // 0x1b1d1c: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1d18) {
            ctx->pc = 0x1B1D4Cu;
            goto label_1b1d4c;
        }
    }
    ctx->pc = 0x1B1D20u;
    // 0x1b1d20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1D20u;
    {
        const bool branch_taken_0x1b1d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1d20) {
            ctx->pc = 0x1B1D30u;
            goto label_1b1d30;
        }
    }
    ctx->pc = 0x1B1D28u;
    // 0x1b1d28: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1b1d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1b1d2c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b1d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_1b1d30:
    // 0x1b1d30: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B1D30u;
    {
        const bool branch_taken_0x1b1d30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1d30) {
            ctx->pc = 0x1B1D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1D30u;
            // 0x1b1d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1D4Cu;
            goto label_1b1d4c;
        }
    }
    ctx->pc = 0x1B1D38u;
    // 0x1b1d38: 0x8dce0010  lw          $t6, 0x10($t6)
    ctx->pc = 0x1b1d38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1b1d3c: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1b1d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b1d40: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1b1d40u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b1d44: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x1b1d44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x1b1d48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b1d48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1d4c:
    // 0x1b1d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1D54u;
    // 0x1b1d54: 0x0  nop
    ctx->pc = 0x1b1d54u;
    // NOP
    // 0x1b1d58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1d5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1d60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1d64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b1d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b1d68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b1d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1d6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b1d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b1d70: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1D70u;
    SET_GPR_U32(ctx, 31, 0x1B1D78u);
    ctx->pc = 0x1B1D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D70u;
    // 0x1b1d74: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1D70u, 0x1B1D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1D78u;
label_1b1d78:
    // 0x1b1d78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b1d78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b1d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1d80: 0xc06c742  jal         func_1B1D08
    ctx->pc = 0x1B1D80u;
    SET_GPR_U32(ctx, 31, 0x1B1D88u);
    ctx->pc = 0x1B1D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D80u;
    // 0x1b1d84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1D08u;
    goto label_1b1d08;
    ctx->pc = 0x1B1D88u;
label_1b1d88:
    // 0x1b1d88: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1D88u;
    {
        const bool branch_taken_0x1b1d88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1D88u;
        // 0x1b1d8c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1d88) {
            ctx->pc = 0x1B1D9Cu;
            goto label_1b1d9c;
        }
    }
    ctx->pc = 0x1B1D90u;
    // 0x1b1d90: 0xf  sync
    ctx->pc = 0x1b1d90u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1d94: 0x42000038  ei
    ctx->pc = 0x1b1d94u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b1d98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1d98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1d9c:
    // 0x1b1d9c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1d9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1da0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b1da0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1da4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b1da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b1da8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1DA8u;
        // 0x1b1dac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1DB0u;
}
