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

// Function: sub_00171A00
// Address: 0x171a00 - 0x171ab8
void sub_00171A00_0x171a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171A00_0x171a00");
#endif

    switch (ctx->pc) {
        case 0x171a00u: goto label_171a00;
        case 0x171a04u: goto label_171a04;
        case 0x171a08u: goto label_171a08;
        case 0x171a0cu: goto label_171a0c;
        case 0x171a10u: goto label_171a10;
        case 0x171a14u: goto label_171a14;
        case 0x171a18u: goto label_171a18;
        case 0x171a1cu: goto label_171a1c;
        case 0x171a20u: goto label_171a20;
        case 0x171a24u: goto label_171a24;
        case 0x171a28u: goto label_171a28;
        case 0x171a2cu: goto label_171a2c;
        case 0x171a30u: goto label_171a30;
        case 0x171a34u: goto label_171a34;
        case 0x171a38u: goto label_171a38;
        case 0x171a3cu: goto label_171a3c;
        case 0x171a40u: goto label_171a40;
        case 0x171a44u: goto label_171a44;
        case 0x171a48u: goto label_171a48;
        case 0x171a4cu: goto label_171a4c;
        case 0x171a50u: goto label_171a50;
        case 0x171a54u: goto label_171a54;
        case 0x171a58u: goto label_171a58;
        case 0x171a5cu: goto label_171a5c;
        case 0x171a60u: goto label_171a60;
        case 0x171a64u: goto label_171a64;
        case 0x171a68u: goto label_171a68;
        case 0x171a6cu: goto label_171a6c;
        case 0x171a70u: goto label_171a70;
        case 0x171a74u: goto label_171a74;
        case 0x171a78u: goto label_171a78;
        case 0x171a7cu: goto label_171a7c;
        case 0x171a80u: goto label_171a80;
        case 0x171a84u: goto label_171a84;
        case 0x171a88u: goto label_171a88;
        case 0x171a8cu: goto label_171a8c;
        case 0x171a90u: goto label_171a90;
        case 0x171a94u: goto label_171a94;
        case 0x171a98u: goto label_171a98;
        case 0x171a9cu: goto label_171a9c;
        case 0x171aa0u: goto label_171aa0;
        case 0x171aa4u: goto label_171aa4;
        case 0x171aa8u: goto label_171aa8;
        case 0x171aacu: goto label_171aac;
        case 0x171ab0u: goto label_171ab0;
        case 0x171ab4u: goto label_171ab4;
        default: break;
    }

    ctx->pc = 0x171a00u;

label_171a00:
    // 0x171a00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x171a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_171a04:
    // 0x171a04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171a08:
    // 0x171a08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_171a0c:
    // 0x171a0c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x171a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_171a10:
    // 0x171a10: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x171a10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_171a14:
    // 0x171a14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x171a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171a18:
    // 0x171a18: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x171a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_171a1c:
    // 0x171a1c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x171a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_171a20:
    // 0x171a20: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x171a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_171a24:
    // 0x171a24: 0xc05c14c  jal         func_170530
label_171a28:
    if (ctx->pc == 0x171A28u) {
        ctx->pc = 0x171A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A24u;
        // 0x171a28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171A2Cu;
        goto label_171a2c;
    }
    ctx->pc = 0x171A24u;
    SET_GPR_U32(ctx, 31, 0x171A2Cu);
    ctx->pc = 0x171A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A24u;
    // 0x171a28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171A24u, 0x171A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A2Cu;
label_171a2c:
    // 0x171a2c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x171a2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171a30:
    // 0x171a30: 0xc05c14c  jal         func_170530
label_171a34:
    if (ctx->pc == 0x171A34u) {
        ctx->pc = 0x171A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A30u;
        // 0x171a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171A38u;
        goto label_171a38;
    }
    ctx->pc = 0x171A30u;
    SET_GPR_U32(ctx, 31, 0x171A38u);
    ctx->pc = 0x171A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A30u;
    // 0x171a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171A30u, 0x171A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A38u;
label_171a38:
    // 0x171a38: 0x8e330014  lw          $s3, 0x14($s1)
    ctx->pc = 0x171a38u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_171a3c:
    // 0x171a3c: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x171a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_171a40:
    // 0x171a40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x171a40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171a44:
    // 0x171a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_171a48:
    // 0x171a48: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x171a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
label_171a4c:
    // 0x171a4c: 0xc05c14c  jal         func_170530
label_171a50:
    if (ctx->pc == 0x171A50u) {
        ctx->pc = 0x171A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A4Cu;
        // 0x171a50: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171A54u;
        goto label_171a54;
    }
    ctx->pc = 0x171A4Cu;
    SET_GPR_U32(ctx, 31, 0x171A54u);
    ctx->pc = 0x171A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A4Cu;
    // 0x171a50: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171A4Cu, 0x171A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A54u;
label_171a54:
    // 0x171a54: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x171a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_171a58:
    // 0x171a58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x171a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171a5c:
    // 0x171a5c: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x171a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_171a60:
    // 0x171a60: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x171a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_171a64:
    // 0x171a64: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x171a64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171a68:
    // 0x171a68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x171a68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_171a6c:
    // 0x171a6c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x171a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_171a70:
    // 0x171a70: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x171a70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_171a74:
    // 0x171a74: 0x8ded00f8  lw          $t5, 0xF8($t7)
    ctx->pc = 0x171a74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 248)));
label_171a78:
    // 0x171a78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x171a78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171a7c:
    // 0x171a7c: 0xae2823  subu        $a1, $a1, $t6
    ctx->pc = 0x171a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
label_171a80:
    // 0x171a80: 0x1a0f809  jalr        $t5
label_171a84:
    if (ctx->pc == 0x171A84u) {
        ctx->pc = 0x171A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A80u;
        // 0x171a84: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171A88u;
        goto label_171a88;
    }
    ctx->pc = 0x171A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x171A88u);
        ctx->pc = 0x171A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A80u;
        // 0x171a84: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171A80u, 0x171A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171A88u;
label_171a88:
    // 0x171a88: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x171a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_171a8c:
    // 0x171a8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x171a8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171a90:
    // 0x171a90: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x171a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_171a94:
    // 0x171a94: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x171a94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_171a98:
    // 0x171a98: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x171a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
label_171a9c:
    // 0x171a9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171a9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171aa0:
    // 0x171aa0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171aa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171aa4:
    // 0x171aa4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x171aa4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_171aa8:
    // 0x171aa8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x171aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_171aac:
    // 0x171aac: 0x3e00008  jr          $ra
label_171ab0:
    if (ctx->pc == 0x171AB0u) {
        ctx->pc = 0x171AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AACu;
        // 0x171ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171AB4u;
        goto label_171ab4;
    }
    ctx->pc = 0x171AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AACu;
        // 0x171ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171AB4u;
label_171ab4:
    // 0x171ab4: 0x0  nop
    ctx->pc = 0x171ab4u;
    // NOP
    ctx->pc = 0x171ab8u;
}
