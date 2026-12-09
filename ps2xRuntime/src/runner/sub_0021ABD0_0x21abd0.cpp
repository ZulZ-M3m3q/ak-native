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

// Function: sub_0021ABD0
// Address: 0x21abd0 - 0x21ace0
void sub_0021ABD0_0x21abd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ABD0_0x21abd0");
#endif

    switch (ctx->pc) {
        case 0x21abf0u: goto label_21abf0;
        case 0x21ac24u: goto label_21ac24;
        case 0x21ac54u: goto label_21ac54;
        case 0x21aca4u: goto label_21aca4;
        case 0x21acacu: goto label_21acac;
        default: break;
    }

    ctx->pc = 0x21abd0u;

    // 0x21abd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21abd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21abd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21abd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21abd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x21abd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x21abdc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x21abdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x21abe0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21abe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abe4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x21abe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x21abe8: 0xc04e03c  jal         func_1380F0
    ctx->pc = 0x21ABE8u;
    SET_GPR_U32(ctx, 31, 0x21ABF0u);
    ctx->pc = 0x21ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABE8u;
    // 0x21abec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380F0u, 0x21ABE8u, 0x21ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABF0u;
label_21abf0:
    // 0x21abf0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x21abf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21abf4: 0x560f0012  bnel        $s0, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x21ABF4u;
    {
        const bool branch_taken_0x21abf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x21abf4) {
            ctx->pc = 0x21ABF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ABF4u;
            // 0x21abf8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AC40u;
            goto label_21ac40;
        }
    }
    ctx->pc = 0x21ABFCu;
    // 0x21abfc: 0x922f0020  lbu         $t7, 0x20($s1)
    ctx->pc = 0x21abfcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x21ac00: 0x51e00014  beql        $t7, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x21AC00u;
    {
        const bool branch_taken_0x21ac00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ac00) {
            ctx->pc = 0x21AC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AC00u;
            // 0x21ac04: 0x8e300024  lw          $s0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AC54u;
            goto label_21ac54;
        }
    }
    ctx->pc = 0x21AC08u;
    // 0x21ac08: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x21AC08u;
    {
        const bool branch_taken_0x21ac08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC08u;
        // 0x21ac0c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ac08) {
            ctx->pc = 0x21AC40u;
            goto label_21ac40;
        }
    }
    ctx->pc = 0x21AC10u;
    // 0x21ac10: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x21ac10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x21ac14: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x21ac14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x21ac18: 0xa2200020  sb          $zero, 0x20($s1)
    ctx->pc = 0x21ac18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ac1c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x21AC1Cu;
    SET_GPR_U32(ctx, 31, 0x21AC24u);
    ctx->pc = 0x21AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AC1Cu;
    // 0x21ac20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x21AC1Cu, 0x21AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AC24u;
label_21ac24:
    // 0x21ac24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21ac24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ac28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21ac28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ac2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x21ac2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ac30: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x21ac30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ac34: 0x804fbfe  j           func_13EFF8
    ctx->pc = 0x21AC34u;
    ctx->pc = 0x21AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AC34u;
    // 0x21ac38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFF8u;
    sub_0013EFF8_0x13eff8(rdram, ctx, runtime); return;
    ctx->pc = 0x21AC3Cu;
    // 0x21ac3c: 0x0  nop
    ctx->pc = 0x21ac3cu;
    // NOP
label_21ac40:
    // 0x21ac40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21ac40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ac44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x21ac44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ac48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x21ac48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ac4c: 0x3e00008  jr          $ra
    ctx->pc = 0x21AC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC4Cu;
        // 0x21ac50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AC54u;
label_21ac54:
    // 0x21ac54: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x21ac54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x21ac58: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x21ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
    // 0x21ac5c: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x21ac5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x21ac60: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x21ac60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x21ac64: 0x25f2c960  addiu       $s2, $t7, -0x36A0
    ctx->pc = 0x21ac64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953312));
    // 0x21ac68: 0x1d26821  addu        $t5, $t6, $s2
    ctx->pc = 0x21ac68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x21ac6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x21ac6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ac70: 0x91ae0000  lbu         $t6, 0x0($t5)
    ctx->pc = 0x21ac70u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x21ac74: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x21AC74u;
    {
        const bool branch_taken_0x21ac74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC74u;
        // 0x21ac78: 0xa22f0020  sb          $t7, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ac74) {
            ctx->pc = 0x21ACA4u;
            goto label_21aca4;
        }
    }
    ctx->pc = 0x21AC7Cu;
    // 0x21ac7c: 0x8da40004  lw          $a0, 0x4($t5)
    ctx->pc = 0x21ac7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x21ac80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21ac80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21ac84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ac88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21ac88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21ac8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ac90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21ac90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x21ac94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ac98: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x21ac98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ac9c: 0x804fe62  j           func_13F988
    ctx->pc = 0x21AC9Cu;
    ctx->pc = 0x21ACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AC9Cu;
    // 0x21aca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    sub_0013F988_0x13f988(rdram, ctx, runtime); return;
    ctx->pc = 0x21ACA4u;
label_21aca4:
    // 0x21aca4: 0xc04fbfe  jal         func_13EFF8
    ctx->pc = 0x21ACA4u;
    SET_GPR_U32(ctx, 31, 0x21ACACu);
    ctx->pc = 0x13EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFF8u, 0x21ACA4u, 0x21ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ACACu;
label_21acac:
    // 0x21acac: 0x8e2f0024  lw          $t7, 0x24($s1)
    ctx->pc = 0x21acacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x21acb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21acb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21acb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21acb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21acb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21acb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21acbc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x21acbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x21acc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21acc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21acc4: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x21acc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x21acc8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x21acc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21accc: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x21acccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x21acd0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x21acd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21acd4: 0x804fb22  j           func_13EC88
    ctx->pc = 0x21ACD4u;
    ctx->pc = 0x21ACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ACD4u;
    // 0x21acd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    sub_0013EC88_0x13ec88(rdram, ctx, runtime); return;
    ctx->pc = 0x21ACDCu;
    // 0x21acdc: 0x0  nop
    ctx->pc = 0x21acdcu;
    // NOP
    ctx->pc = 0x21ace0u;
}
