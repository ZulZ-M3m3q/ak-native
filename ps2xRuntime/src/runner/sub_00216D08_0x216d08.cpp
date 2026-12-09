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

// Function: sub_00216D08
// Address: 0x216d08 - 0x216e60
void sub_00216D08_0x216d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216D08_0x216d08");
#endif

    switch (ctx->pc) {
        case 0x216d64u: goto label_216d64;
        case 0x216d74u: goto label_216d74;
        case 0x216d94u: goto label_216d94;
        case 0x216da8u: goto label_216da8;
        case 0x216dc4u: goto label_216dc4;
        case 0x216dc8u: goto label_216dc8;
        case 0x216de0u: goto label_216de0;
        case 0x216e14u: goto label_216e14;
        case 0x216e24u: goto label_216e24;
        case 0x216e2cu: goto label_216e2c;
        case 0x216e40u: goto label_216e40;
        default: break;
    }

    ctx->pc = 0x216d08u;

    // 0x216d08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216d0c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x216d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x216d10: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x216d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x216d14: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x216d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x216d18: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x216d18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d1c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x216d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x216d20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x216d20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d24: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x216d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x216d28: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x216d28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d2c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x216d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x216d30: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x216d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x216d34: 0x10ef0015  beq         $a3, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x216D34u;
    {
        const bool branch_taken_0x216d34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x216D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D34u;
        // 0x216d38: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d34) {
            ctx->pc = 0x216D8Cu;
            goto label_216d8c;
        }
    }
    ctx->pc = 0x216D3Cu;
    // 0x216d3c: 0x14c00013  bnez        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x216D3Cu;
    {
        const bool branch_taken_0x216d3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x216D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D3Cu;
        // 0x216d40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d3c) {
            ctx->pc = 0x216D8Cu;
            goto label_216d8c;
        }
    }
    ctx->pc = 0x216D44u;
    // 0x216d44: 0x8d0e0000  lw          $t6, 0x0($t0)
    ctx->pc = 0x216d44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x216d48: 0x8ced0010  lw          $t5, 0x10($a3)
    ctx->pc = 0x216d48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x216d4c: 0x27a50004  addiu       $a1, $sp, 0x4
    ctx->pc = 0x216d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x216d50: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x216d50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x216d54: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x216d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x216d58: 0x8daefff4  lw          $t6, -0xC($t5)
    ctx->pc = 0x216d58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x216d5c: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x216D5Cu;
    SET_GPR_U32(ctx, 31, 0x216D64u);
    ctx->pc = 0x216D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216D5Cu;
    // 0x216d60: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x216D5Cu, 0x216D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D64u;
label_216d64:
    // 0x216d64: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x216d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216d68: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x216d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x216d6c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x216D6Cu;
    SET_GPR_U32(ctx, 31, 0x216D74u);
    ctx->pc = 0x216D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216D6Cu;
    // 0x216d70: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x216D6Cu, 0x216D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D74u;
label_216d74:
    // 0x216d74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216D74u;
    {
        const bool branch_taken_0x216d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x216D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D74u;
        // 0x216d78: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d74) {
            ctx->pc = 0x216D84u;
            goto label_216d84;
        }
    }
    ctx->pc = 0x216D7Cu;
    // 0x216d7c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x216d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x216d80: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x216d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_216d84:
    // 0x216d84: 0x4410027  bgez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x216D84u;
    {
        const bool branch_taken_0x216d84 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x216d84) {
            ctx->pc = 0x216E24u;
            goto label_216e24;
        }
    }
    ctx->pc = 0x216D8Cu;
label_216d8c:
    // 0x216d8c: 0xc085bbe  jal         func_216EF8
    ctx->pc = 0x216D8Cu;
    SET_GPR_U32(ctx, 31, 0x216D94u);
    ctx->pc = 0x216D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216D8Cu;
    // 0x216d90: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216EF8u, 0x216D8Cu, 0x216D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D94u;
label_216d94:
    // 0x216d94: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x216d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x216d98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216D98u;
    {
        const bool branch_taken_0x216d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x216D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216D98u;
        // 0x216d9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216d98) {
            ctx->pc = 0x216DA8u;
            goto label_216da8;
        }
    }
    ctx->pc = 0x216DA0u;
    // 0x216da0: 0xc085cc2  jal         func_217308
    ctx->pc = 0x216DA0u;
    SET_GPR_U32(ctx, 31, 0x216DA8u);
    ctx->pc = 0x216DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216DA0u;
    // 0x216da4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217308u, 0x216DA0u, 0x216DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DA8u;
label_216da8:
    // 0x216da8: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x216da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x216dac: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x216dacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x216db0: 0x562e0018  bnel        $s1, $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x216DB0u;
    {
        const bool branch_taken_0x216db0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        if (branch_taken_0x216db0) {
            ctx->pc = 0x216DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216DB0u;
            // 0x216db4: 0x8dcf0008  lw          $t7, 0x8($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216E14u;
            goto label_216e14;
        }
    }
    ctx->pc = 0x216DB8u;
    // 0x216db8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x216db8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x216dbc: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x216dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x216dc0: 0xadf0000c  sw          $s0, 0xC($t7)
    ctx->pc = 0x216dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
label_216dc4:
    // 0x216dc4: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x216dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_216dc8:
    // 0x216dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x216dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216dcc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x216dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x216dd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x216dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x216dd4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x216dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x216dd8: 0xc085c5e  jal         func_217178
    ctx->pc = 0x216DD8u;
    SET_GPR_U32(ctx, 31, 0x216DE0u);
    ctx->pc = 0x216DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216DD8u;
    // 0x216ddc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217178u, 0x216DD8u, 0x216DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DE0u;
label_216de0:
    // 0x216de0: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x216de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x216de4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x216de4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216de8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x216de8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x216dec: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x216decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x216df0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x216df0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x216df4: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x216df4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x216df8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x216df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x216dfc: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x216dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x216e00: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x216e00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216e04: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x216e04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216e08: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x216e08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x216E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E0Cu;
        // 0x216e10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216E14u;
label_216e14:
    // 0x216e14: 0x522fffeb  beql        $s1, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x216E14u;
    {
        const bool branch_taken_0x216e14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x216e14) {
            ctx->pc = 0x216E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216E14u;
            // 0x216e18: 0xadd00008  sw          $s0, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216dc4;
        }
    }
    ctx->pc = 0x216E1Cu;
    // 0x216e1c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x216E1Cu;
    {
        const bool branch_taken_0x216e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E1Cu;
        // 0x216e20: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e1c) {
            ctx->pc = 0x216DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216dc8;
        }
    }
    ctx->pc = 0x216E24u;
label_216e24:
    // 0x216e24: 0xc085bbe  jal         func_216EF8
    ctx->pc = 0x216E24u;
    SET_GPR_U32(ctx, 31, 0x216E2Cu);
    ctx->pc = 0x216E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E24u;
    // 0x216e28: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216EF8u, 0x216E24u, 0x216E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E2Cu;
label_216e2c:
    // 0x216e2c: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x216e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x216e30: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216E30u;
    {
        const bool branch_taken_0x216e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E30u;
        // 0x216e34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e30) {
            ctx->pc = 0x216E40u;
            goto label_216e40;
        }
    }
    ctx->pc = 0x216E38u;
    // 0x216e38: 0xc085cc2  jal         func_217308
    ctx->pc = 0x216E38u;
    SET_GPR_U32(ctx, 31, 0x216E40u);
    ctx->pc = 0x216E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E38u;
    // 0x216e3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217308u, 0x216E38u, 0x216E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E40u;
label_216e40:
    // 0x216e40: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x216e40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x216e44: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x216e44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x216e48: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x216e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x216e4c: 0x522fffdd  beql        $s1, $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x216E4Cu;
    {
        const bool branch_taken_0x216e4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x216e4c) {
            ctx->pc = 0x216E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216E4Cu;
            // 0x216e50: 0xadd0000c  sw          $s0, 0xC($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216dc4;
        }
    }
    ctx->pc = 0x216E54u;
    // 0x216e54: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x216E54u;
    {
        const bool branch_taken_0x216e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E54u;
        // 0x216e58: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e54) {
            ctx->pc = 0x216DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216dc8;
        }
    }
    ctx->pc = 0x216E5Cu;
    // 0x216e5c: 0x0  nop
    ctx->pc = 0x216e5cu;
    // NOP
    ctx->pc = 0x216e60u;
}
