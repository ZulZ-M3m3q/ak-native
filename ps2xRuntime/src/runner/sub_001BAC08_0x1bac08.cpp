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

// Function: sub_001BAC08
// Address: 0x1bac08 - 0x1baca8
void sub_001BAC08_0x1bac08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAC08_0x1bac08");
#endif

    switch (ctx->pc) {
        case 0x1bac08u: goto label_1bac08;
        case 0x1bac0cu: goto label_1bac0c;
        case 0x1bac10u: goto label_1bac10;
        case 0x1bac14u: goto label_1bac14;
        case 0x1bac18u: goto label_1bac18;
        case 0x1bac1cu: goto label_1bac1c;
        case 0x1bac20u: goto label_1bac20;
        case 0x1bac24u: goto label_1bac24;
        case 0x1bac28u: goto label_1bac28;
        case 0x1bac2cu: goto label_1bac2c;
        case 0x1bac30u: goto label_1bac30;
        case 0x1bac34u: goto label_1bac34;
        case 0x1bac38u: goto label_1bac38;
        case 0x1bac3cu: goto label_1bac3c;
        case 0x1bac40u: goto label_1bac40;
        case 0x1bac44u: goto label_1bac44;
        case 0x1bac48u: goto label_1bac48;
        case 0x1bac4cu: goto label_1bac4c;
        case 0x1bac50u: goto label_1bac50;
        case 0x1bac54u: goto label_1bac54;
        case 0x1bac58u: goto label_1bac58;
        case 0x1bac5cu: goto label_1bac5c;
        case 0x1bac60u: goto label_1bac60;
        case 0x1bac64u: goto label_1bac64;
        case 0x1bac68u: goto label_1bac68;
        case 0x1bac6cu: goto label_1bac6c;
        case 0x1bac70u: goto label_1bac70;
        case 0x1bac74u: goto label_1bac74;
        case 0x1bac78u: goto label_1bac78;
        case 0x1bac7cu: goto label_1bac7c;
        case 0x1bac80u: goto label_1bac80;
        case 0x1bac84u: goto label_1bac84;
        case 0x1bac88u: goto label_1bac88;
        case 0x1bac8cu: goto label_1bac8c;
        case 0x1bac90u: goto label_1bac90;
        case 0x1bac94u: goto label_1bac94;
        case 0x1bac98u: goto label_1bac98;
        case 0x1bac9cu: goto label_1bac9c;
        case 0x1baca0u: goto label_1baca0;
        case 0x1baca4u: goto label_1baca4;
        default: break;
    }

    ctx->pc = 0x1bac08u;

label_1bac08:
    // 0x1bac08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bac08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1bac0c:
    // 0x1bac0c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1bac0cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bac10:
    // 0x1bac10: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bac10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1bac14:
    // 0x1bac14: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bac14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1bac18:
    // 0x1bac18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bac18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1bac1c:
    // 0x1bac1c: 0x24118000  addiu       $s1, $zero, -0x8000
    ctx->pc = 0x1bac1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
label_1bac20:
    // 0x1bac20: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x1bac20u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
label_1bac24:
    // 0x1bac24: 0x1f17824  and         $t7, $t7, $s1
    ctx->pc = 0x1bac24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 17));
label_1bac28:
    // 0x1bac28: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
label_1bac2c:
    if (ctx->pc == 0x1BAC2Cu) {
        ctx->pc = 0x1BAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC28u;
        // 0x1bac2c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAC30u;
        goto label_1bac30;
    }
    ctx->pc = 0x1BAC28u;
    {
        const bool branch_taken_0x1bac28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC28u;
        // 0x1bac2c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac28) {
            ctx->pc = 0x1BAC88u;
            goto label_1bac88;
        }
    }
    ctx->pc = 0x1BAC30u;
label_1bac30:
    // 0x1bac30: 0xc0660b2  jal         func_1982C8
label_1bac34:
    if (ctx->pc == 0x1BAC34u) {
        ctx->pc = 0x1BAC38u;
        goto label_1bac38;
    }
    ctx->pc = 0x1BAC30u;
    SET_GPR_U32(ctx, 31, 0x1BAC38u);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BAC30u, 0x1BAC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC38u;
label_1bac38:
    // 0x1bac38: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1bac38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bac3c:
    // 0x1bac3c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1bac3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1bac40:
    // 0x1bac40: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bac40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1bac44:
    // 0x1bac44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bac44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bac48:
    // 0x1bac48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bac48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1bac4c:
    // 0x1bac4c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1bac4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1bac50:
    // 0x1bac50: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1bac50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_1bac54:
    // 0x1bac54: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1bac58:
    if (ctx->pc == 0x1BAC58u) {
        ctx->pc = 0x1BAC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC54u;
        // 0x1bac58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAC5Cu;
        goto label_1bac5c;
    }
    ctx->pc = 0x1BAC54u;
    {
        const bool branch_taken_0x1bac54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC54u;
        // 0x1bac58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac54) {
            ctx->pc = 0x1BACA0u;
            goto label_1baca0;
        }
    }
    ctx->pc = 0x1BAC5Cu;
label_1bac5c:
    // 0x1bac5c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1bac5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1bac60:
    // 0x1bac60: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1bac60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1bac64:
    // 0x1bac64: 0x40f809  jalr        $v0
label_1bac68:
    if (ctx->pc == 0x1BAC68u) {
        ctx->pc = 0x1BAC6Cu;
        goto label_1bac6c;
    }
    ctx->pc = 0x1BAC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BAC6Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAC64u, 0x1BAC6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BAC6Cu;
label_1bac6c:
    // 0x1bac6c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_1bac70:
    if (ctx->pc == 0x1BAC70u) {
        ctx->pc = 0x1BAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC6Cu;
        // 0x1bac70: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAC74u;
        goto label_1bac74;
    }
    ctx->pc = 0x1BAC6Cu;
    {
        const bool branch_taken_0x1bac6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC6Cu;
        // 0x1bac70: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac6c) {
            ctx->pc = 0x1BACA0u;
            goto label_1baca0;
        }
    }
    ctx->pc = 0x1BAC74u;
label_1bac74:
    // 0x1bac74: 0x960f0016  lhu         $t7, 0x16($s0)
    ctx->pc = 0x1bac74u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
label_1bac78:
    // 0x1bac78: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bac78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1bac7c:
    // 0x1bac7c: 0x1f17825  or          $t7, $t7, $s1
    ctx->pc = 0x1bac7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 17));
label_1bac80:
    // 0x1bac80: 0xa60f0016  sh          $t7, 0x16($s0)
    ctx->pc = 0x1bac80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 15));
label_1bac84:
    // 0x1bac84: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x1bac84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_1bac88:
    // 0x1bac88: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1bac88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bac8c:
    // 0x1bac8c: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1bac8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1bac90:
    // 0x1bac90: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1bac90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bac94:
    // 0x1bac94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bac94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bac98:
    // 0x1bac98: 0x3e00008  jr          $ra
label_1bac9c:
    if (ctx->pc == 0x1BAC9Cu) {
        ctx->pc = 0x1BAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC98u;
        // 0x1bac9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BACA0u;
        goto label_1baca0;
    }
    ctx->pc = 0x1BAC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC98u;
        // 0x1bac9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BACA0u;
label_1baca0:
    // 0x1baca0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1baca4:
    if (ctx->pc == 0x1BACA4u) {
        ctx->pc = 0x1BACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACA0u;
        // 0x1baca4: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BACA8u;
        goto label_fallthrough_0x1baca0;
    }
    ctx->pc = 0x1BACA0u;
    {
        const bool branch_taken_0x1baca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACA0u;
        // 0x1baca4: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baca0) {
            ctx->pc = 0x1BAC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bac88;
        }
    }
label_fallthrough_0x1baca0:
    ctx->pc = 0x1BACA8u;
}
