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

// Function: sub_00131DE8
// Address: 0x131de8 - 0x131ed0
void sub_00131DE8_0x131de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131DE8_0x131de8");
#endif

    switch (ctx->pc) {
        case 0x131de8u: goto label_131de8;
        case 0x131decu: goto label_131dec;
        case 0x131df0u: goto label_131df0;
        case 0x131df4u: goto label_131df4;
        case 0x131df8u: goto label_131df8;
        case 0x131dfcu: goto label_131dfc;
        case 0x131e00u: goto label_131e00;
        case 0x131e04u: goto label_131e04;
        case 0x131e08u: goto label_131e08;
        case 0x131e0cu: goto label_131e0c;
        case 0x131e10u: goto label_131e10;
        case 0x131e14u: goto label_131e14;
        case 0x131e18u: goto label_131e18;
        case 0x131e1cu: goto label_131e1c;
        case 0x131e20u: goto label_131e20;
        case 0x131e24u: goto label_131e24;
        case 0x131e28u: goto label_131e28;
        case 0x131e2cu: goto label_131e2c;
        case 0x131e30u: goto label_131e30;
        case 0x131e34u: goto label_131e34;
        case 0x131e38u: goto label_131e38;
        case 0x131e3cu: goto label_131e3c;
        case 0x131e40u: goto label_131e40;
        case 0x131e44u: goto label_131e44;
        case 0x131e48u: goto label_131e48;
        case 0x131e4cu: goto label_131e4c;
        case 0x131e50u: goto label_131e50;
        case 0x131e54u: goto label_131e54;
        case 0x131e58u: goto label_131e58;
        case 0x131e5cu: goto label_131e5c;
        case 0x131e60u: goto label_131e60;
        case 0x131e64u: goto label_131e64;
        case 0x131e68u: goto label_131e68;
        case 0x131e6cu: goto label_131e6c;
        case 0x131e70u: goto label_131e70;
        case 0x131e74u: goto label_131e74;
        case 0x131e78u: goto label_131e78;
        case 0x131e7cu: goto label_131e7c;
        case 0x131e80u: goto label_131e80;
        case 0x131e84u: goto label_131e84;
        case 0x131e88u: goto label_131e88;
        case 0x131e8cu: goto label_131e8c;
        case 0x131e90u: goto label_131e90;
        case 0x131e94u: goto label_131e94;
        case 0x131e98u: goto label_131e98;
        case 0x131e9cu: goto label_131e9c;
        case 0x131ea0u: goto label_131ea0;
        case 0x131ea4u: goto label_131ea4;
        case 0x131ea8u: goto label_131ea8;
        case 0x131eacu: goto label_131eac;
        case 0x131eb0u: goto label_131eb0;
        case 0x131eb4u: goto label_131eb4;
        case 0x131eb8u: goto label_131eb8;
        case 0x131ebcu: goto label_131ebc;
        case 0x131ec0u: goto label_131ec0;
        case 0x131ec4u: goto label_131ec4;
        case 0x131ec8u: goto label_131ec8;
        case 0x131eccu: goto label_131ecc;
        default: break;
    }

    ctx->pc = 0x131de8u;

label_131de8:
    // 0x131de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x131de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_131dec:
    // 0x131dec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x131decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_131df0:
    // 0x131df0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_131df4:
    // 0x131df4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x131df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_131df8:
    // 0x131df8: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
label_131dfc:
    if (ctx->pc == 0x131DFCu) {
        ctx->pc = 0x131DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131DF8u;
        // 0x131dfc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E00u;
        goto label_131e00;
    }
    ctx->pc = 0x131DF8u;
    {
        const bool branch_taken_0x131df8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x131DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131DF8u;
        // 0x131dfc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131df8) {
            ctx->pc = 0x131E40u;
            goto label_131e40;
        }
    }
    ctx->pc = 0x131E00u;
label_131e00:
    // 0x131e00: 0xc04e254  jal         func_138950
label_131e04:
    if (ctx->pc == 0x131E04u) {
        ctx->pc = 0x131E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E00u;
        // 0x131e04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E08u;
        goto label_131e08;
    }
    ctx->pc = 0x131E00u;
    SET_GPR_U32(ctx, 31, 0x131E08u);
    ctx->pc = 0x131E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E00u;
    // 0x131e04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131E00u, 0x131E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E08u;
label_131e08:
    // 0x131e08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131e0c:
    // 0x131e0c: 0xc04e37c  jal         func_138DF0
label_131e10:
    if (ctx->pc == 0x131E10u) {
        ctx->pc = 0x131E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E0Cu;
        // 0x131e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E14u;
        goto label_131e14;
    }
    ctx->pc = 0x131E0Cu;
    SET_GPR_U32(ctx, 31, 0x131E14u);
    ctx->pc = 0x131E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E0Cu;
    // 0x131e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x131E0Cu, 0x131E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E14u;
label_131e14:
    // 0x131e14: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x131e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_131e18:
    // 0x131e18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131e1c:
    // 0x131e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131e20:
    // 0x131e20: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x131e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_131e24:
    // 0x131e24: 0x40f809  jalr        $v0
label_131e28:
    if (ctx->pc == 0x131E28u) {
        ctx->pc = 0x131E2Cu;
        goto label_131e2c;
    }
    ctx->pc = 0x131E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131E2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131E24u, 0x131E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131E2Cu;
label_131e2c:
    // 0x131e2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131e2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131e30:
    // 0x131e30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x131e30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_131e34:
    // 0x131e34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x131e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_131e38:
    // 0x131e38: 0x3e00008  jr          $ra
label_131e3c:
    if (ctx->pc == 0x131E3Cu) {
        ctx->pc = 0x131E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E38u;
        // 0x131e3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E40u;
        goto label_131e40;
    }
    ctx->pc = 0x131E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E38u;
        // 0x131e3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131E40u;
label_131e40:
    // 0x131e40: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x131e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_131e44:
    // 0x131e44: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x131e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_131e48:
    // 0x131e48: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x131e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_131e4c:
    // 0x131e4c: 0x40f809  jalr        $v0
label_131e50:
    if (ctx->pc == 0x131E50u) {
        ctx->pc = 0x131E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E4Cu;
        // 0x131e50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E54u;
        goto label_131e54;
    }
    ctx->pc = 0x131E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131E54u);
        ctx->pc = 0x131E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E4Cu;
        // 0x131e50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131E4Cu, 0x131E54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131E54u;
label_131e54:
    // 0x131e54: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x131e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
label_131e58:
    // 0x131e58: 0x2c4f000b  sltiu       $t7, $v0, 0xB
    ctx->pc = 0x131e58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_131e5c:
    // 0x131e5c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_131e60:
    if (ctx->pc == 0x131E60u) {
        ctx->pc = 0x131E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E5Cu;
        // 0x131e60: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E64u;
        goto label_131e64;
    }
    ctx->pc = 0x131E5Cu;
    {
        const bool branch_taken_0x131e5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x131E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E5Cu;
        // 0x131e60: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131e5c) {
            ctx->pc = 0x131E80u;
            goto label_131e80;
        }
    }
    ctx->pc = 0x131E64u;
label_131e64:
    // 0x131e64: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x131e64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_131e68:
    // 0x131e68: 0x25cecce0  addiu       $t6, $t6, -0x3320
    ctx->pc = 0x131e68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954208));
label_131e6c:
    // 0x131e6c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x131e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_131e70:
    // 0x131e70: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x131e70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_131e74:
    // 0x131e74: 0x1a00008  jr          $t5
label_131e78:
    if (ctx->pc == 0x131E78u) {
        ctx->pc = 0x131E7Cu;
        goto label_131e7c;
    }
    ctx->pc = 0x131E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x131E7Cu: goto label_131e7c;
            case 0x131E80u: goto label_131e80;
            case 0x131E98u: goto label_131e98;
            case 0x131EACu: goto label_131eac;
            case 0x131EB8u: goto label_131eb8;
            case 0x131EC8u: goto label_131ec8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131E74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x131E7Cu;
label_131e7c:
    // 0x131e7c: 0x8f908994  lw          $s0, -0x766C($gp)
    ctx->pc = 0x131e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936980)));
label_131e80:
    // 0x131e80: 0xc04e254  jal         func_138950
label_131e84:
    if (ctx->pc == 0x131E84u) {
        ctx->pc = 0x131E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E80u;
        // 0x131e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E88u;
        goto label_131e88;
    }
    ctx->pc = 0x131E80u;
    SET_GPR_U32(ctx, 31, 0x131E88u);
    ctx->pc = 0x131E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E80u;
    // 0x131e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131E80u, 0x131E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E88u;
label_131e88:
    // 0x131e88: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x131e88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131e8c:
    // 0x131e8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131e90:
    // 0x131e90: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_131e94:
    if (ctx->pc == 0x131E94u) {
        ctx->pc = 0x131E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E90u;
        // 0x131e94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131E98u;
        goto label_131e98;
    }
    ctx->pc = 0x131E90u;
    {
        const bool branch_taken_0x131e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E90u;
        // 0x131e94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131e90) {
            ctx->pc = 0x131E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e20;
        }
    }
    ctx->pc = 0x131E98u;
label_131e98:
    // 0x131e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x131e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131e9c:
    // 0x131e9c: 0xc04db12  jal         func_136C48
label_131ea0:
    if (ctx->pc == 0x131EA0u) {
        ctx->pc = 0x131EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E9Cu;
        // 0x131ea0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131EA4u;
        goto label_131ea4;
    }
    ctx->pc = 0x131E9Cu;
    SET_GPR_U32(ctx, 31, 0x131EA4u);
    ctx->pc = 0x131EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E9Cu;
    // 0x131ea0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x131E9Cu, 0x131EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131EA4u;
label_131ea4:
    // 0x131ea4: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_131ea8:
    if (ctx->pc == 0x131EA8u) {
        ctx->pc = 0x131EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EA4u;
        // 0x131ea8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131EACu;
        goto label_131eac;
    }
    ctx->pc = 0x131EA4u;
    {
        const bool branch_taken_0x131ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EA4u;
        // 0x131ea8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131ea4) {
            ctx->pc = 0x131E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e80;
        }
    }
    ctx->pc = 0x131EACu;
label_131eac:
    // 0x131eac: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x131eacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_131eb0:
    // 0x131eb0: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_131eb4:
    if (ctx->pc == 0x131EB4u) {
        ctx->pc = 0x131EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EB0u;
        // 0x131eb4: 0x25f0ccd0  addiu       $s0, $t7, -0x3330 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131EB8u;
        goto label_131eb8;
    }
    ctx->pc = 0x131EB0u;
    {
        const bool branch_taken_0x131eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EB0u;
        // 0x131eb4: 0x25f0ccd0  addiu       $s0, $t7, -0x3330 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131eb0) {
            ctx->pc = 0x131E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e80;
        }
    }
    ctx->pc = 0x131EB8u;
label_131eb8:
    // 0x131eb8: 0xc04db8e  jal         func_136E38
label_131ebc:
    if (ctx->pc == 0x131EBCu) {
        ctx->pc = 0x131EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EB8u;
        // 0x131ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131EC0u;
        goto label_131ec0;
    }
    ctx->pc = 0x131EB8u;
    SET_GPR_U32(ctx, 31, 0x131EC0u);
    ctx->pc = 0x131EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EB8u;
    // 0x131ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x131EB8u, 0x131EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131EC0u;
label_131ec0:
    // 0x131ec0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_131ec4:
    if (ctx->pc == 0x131EC4u) {
        ctx->pc = 0x131EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EC0u;
        // 0x131ec4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131EC8u;
        goto label_131ec8;
    }
    ctx->pc = 0x131EC0u;
    {
        const bool branch_taken_0x131ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EC0u;
        // 0x131ec4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131ec0) {
            ctx->pc = 0x131E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e80;
        }
    }
    ctx->pc = 0x131EC8u;
label_131ec8:
    // 0x131ec8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_131ecc:
    if (ctx->pc == 0x131ECCu) {
        ctx->pc = 0x131ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EC8u;
        // 0x131ecc: 0x8f90898c  lw          $s0, -0x7674($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936972)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131ED0u;
        goto label_fallthrough_0x131ec8;
    }
    ctx->pc = 0x131EC8u;
    {
        const bool branch_taken_0x131ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131EC8u;
        // 0x131ecc: 0x8f90898c  lw          $s0, -0x7674($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131ec8) {
            ctx->pc = 0x131E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e80;
        }
    }
label_fallthrough_0x131ec8:
    ctx->pc = 0x131ED0u;
}
