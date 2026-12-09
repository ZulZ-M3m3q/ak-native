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

// Function: sub_001BAAF8
// Address: 0x1baaf8 - 0x1babe8
void sub_001BAAF8_0x1baaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAAF8_0x1baaf8");
#endif

    switch (ctx->pc) {
        case 0x1baaf8u: goto label_1baaf8;
        case 0x1baafcu: goto label_1baafc;
        case 0x1bab00u: goto label_1bab00;
        case 0x1bab04u: goto label_1bab04;
        case 0x1bab08u: goto label_1bab08;
        case 0x1bab0cu: goto label_1bab0c;
        case 0x1bab10u: goto label_1bab10;
        case 0x1bab14u: goto label_1bab14;
        case 0x1bab18u: goto label_1bab18;
        case 0x1bab1cu: goto label_1bab1c;
        case 0x1bab20u: goto label_1bab20;
        case 0x1bab24u: goto label_1bab24;
        case 0x1bab28u: goto label_1bab28;
        case 0x1bab2cu: goto label_1bab2c;
        case 0x1bab30u: goto label_1bab30;
        case 0x1bab34u: goto label_1bab34;
        case 0x1bab38u: goto label_1bab38;
        case 0x1bab3cu: goto label_1bab3c;
        case 0x1bab40u: goto label_1bab40;
        case 0x1bab44u: goto label_1bab44;
        case 0x1bab48u: goto label_1bab48;
        case 0x1bab4cu: goto label_1bab4c;
        case 0x1bab50u: goto label_1bab50;
        case 0x1bab54u: goto label_1bab54;
        case 0x1bab58u: goto label_1bab58;
        case 0x1bab5cu: goto label_1bab5c;
        case 0x1bab60u: goto label_1bab60;
        case 0x1bab64u: goto label_1bab64;
        case 0x1bab68u: goto label_1bab68;
        case 0x1bab6cu: goto label_1bab6c;
        case 0x1bab70u: goto label_1bab70;
        case 0x1bab74u: goto label_1bab74;
        case 0x1bab78u: goto label_1bab78;
        case 0x1bab7cu: goto label_1bab7c;
        case 0x1bab80u: goto label_1bab80;
        case 0x1bab84u: goto label_1bab84;
        case 0x1bab88u: goto label_1bab88;
        case 0x1bab8cu: goto label_1bab8c;
        case 0x1bab90u: goto label_1bab90;
        case 0x1bab94u: goto label_1bab94;
        case 0x1bab98u: goto label_1bab98;
        case 0x1bab9cu: goto label_1bab9c;
        case 0x1baba0u: goto label_1baba0;
        case 0x1baba4u: goto label_1baba4;
        case 0x1baba8u: goto label_1baba8;
        case 0x1babacu: goto label_1babac;
        case 0x1babb0u: goto label_1babb0;
        case 0x1babb4u: goto label_1babb4;
        case 0x1babb8u: goto label_1babb8;
        case 0x1babbcu: goto label_1babbc;
        case 0x1babc0u: goto label_1babc0;
        case 0x1babc4u: goto label_1babc4;
        case 0x1babc8u: goto label_1babc8;
        case 0x1babccu: goto label_1babcc;
        case 0x1babd0u: goto label_1babd0;
        case 0x1babd4u: goto label_1babd4;
        case 0x1babd8u: goto label_1babd8;
        case 0x1babdcu: goto label_1babdc;
        case 0x1babe0u: goto label_1babe0;
        case 0x1babe4u: goto label_1babe4;
        default: break;
    }

    ctx->pc = 0x1baaf8u;

label_1baaf8:
    // 0x1baaf8: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x1baaf8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1baafc:
    // 0x1baafc: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1baafcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bab00:
    // 0x1bab00: 0x91cf0020  lbu         $t7, 0x20($t6)
    ctx->pc = 0x1bab00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 32)));
label_1bab04:
    // 0x1bab04: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1bab04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_1bab08:
    // 0x1bab08: 0xa1cf001e  sb          $t7, 0x1E($t6)
    ctx->pc = 0x1bab08u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 30), (uint8_t)GPR_U32(ctx, 15));
label_1bab0c:
    // 0x1bab0c: 0x0  nop
    ctx->pc = 0x1bab0cu;
    // NOP
label_1bab10:
    // 0x1bab10: 0x0  nop
    ctx->pc = 0x1bab10u;
    // NOP
label_1bab14:
    // 0x1bab14: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
label_1bab18:
    if (ctx->pc == 0x1BAB18u) {
        ctx->pc = 0x1BAB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB14u;
        // 0x1bab18: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAB1Cu;
        goto label_1bab1c;
    }
    ctx->pc = 0x1BAB14u;
    {
        const bool branch_taken_0x1bab14 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1BAB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB14u;
        // 0x1bab18: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab14) {
            ctx->pc = 0x1BAB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab00;
        }
    }
    ctx->pc = 0x1BAB1Cu;
label_1bab1c:
    // 0x1bab1c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1bab1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1bab20:
    // 0x1bab20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bab20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bab24:
    // 0x1bab24: 0xa0af0027  sb          $t7, 0x27($a1)
    ctx->pc = 0x1bab24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 39), (uint8_t)GPR_U32(ctx, 15));
label_1bab28:
    // 0x1bab28: 0x3e00008  jr          $ra
label_1bab2c:
    if (ctx->pc == 0x1BAB2Cu) {
        ctx->pc = 0x1BAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB28u;
        // 0x1bab2c: 0xa0af0026  sb          $t7, 0x26($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 38), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAB30u;
        goto label_1bab30;
    }
    ctx->pc = 0x1BAB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB28u;
        // 0x1bab2c: 0xa0af0026  sb          $t7, 0x26($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 38), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAB30u;
label_1bab30:
    // 0x1bab30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bab30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1bab34:
    // 0x1bab34: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bab38:
    // 0x1bab38: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bab38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1bab3c:
    // 0x1bab3c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bab3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1bab40:
    // 0x1bab40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bab40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bab44:
    // 0x1bab44: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1bab44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1bab48:
    // 0x1bab48: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1bab48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bab4c:
    // 0x1bab4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bab4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bab50:
    // 0x1bab50: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1bab50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bab54:
    // 0x1bab54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bab54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bab58:
    // 0x1bab58: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x1bab58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_1bab5c:
    // 0x1bab5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bab60:
    // 0x1bab60: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1bab60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1bab64:
    // 0x1bab64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bab64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1bab68:
    // 0x1bab68: 0x9497000a  lhu         $s7, 0xA($a0)
    ctx->pc = 0x1bab68u;
    SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_1bab6c:
    // 0x1bab6c: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
label_1bab70:
    if (ctx->pc == 0x1BAB70u) {
        ctx->pc = 0x1BAB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB6Cu;
        // 0x1bab70: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAB74u;
        goto label_1bab74;
    }
    ctx->pc = 0x1BAB6Cu;
    {
        const bool branch_taken_0x1bab6c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB6Cu;
        // 0x1bab70: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab6c) {
            ctx->pc = 0x1BABB4u;
            goto label_1babb4;
        }
    }
    ctx->pc = 0x1BAB74u;
label_1bab74:
    // 0x1bab74: 0x94b20002  lhu         $s2, 0x2($a1)
    ctx->pc = 0x1bab74u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_1bab78:
    // 0x1bab78: 0x24b00018  addiu       $s0, $a1, 0x18
    ctx->pc = 0x1bab78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_1bab7c:
    // 0x1bab7c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_1bab80:
    if (ctx->pc == 0x1BAB80u) {
        ctx->pc = 0x1BAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB7Cu;
        // 0x1bab80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAB84u;
        goto label_1bab84;
    }
    ctx->pc = 0x1BAB7Cu;
    {
        const bool branch_taken_0x1bab7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB7Cu;
        // 0x1bab80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab7c) {
            ctx->pc = 0x1BABA4u;
            goto label_1baba4;
        }
    }
    ctx->pc = 0x1BAB84u;
label_1bab84:
    // 0x1bab84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bab84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bab88:
    // 0x1bab88: 0x2a0f809  jalr        $s5
label_1bab8c:
    if (ctx->pc == 0x1BAB8Cu) {
        ctx->pc = 0x1BAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB88u;
        // 0x1bab8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAB90u;
        goto label_1bab90;
    }
    ctx->pc = 0x1BAB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x1BAB90u);
        ctx->pc = 0x1BAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB88u;
        // 0x1bab8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAB88u, 0x1BAB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BAB90u;
label_1bab90:
    // 0x1bab90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1bab90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1bab94:
    // 0x1bab94: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1bab94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1bab98:
    // 0x1bab98: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x1bab98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1bab9c:
    // 0x1bab9c: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1baba0:
    if (ctx->pc == 0x1BABA0u) {
        ctx->pc = 0x1BABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB9Cu;
        // 0x1baba0: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BABA4u;
        goto label_1baba4;
    }
    ctx->pc = 0x1BAB9Cu;
    {
        const bool branch_taken_0x1bab9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB9Cu;
        // 0x1baba0: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab9c) {
            ctx->pc = 0x1BAB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab84;
        }
    }
    ctx->pc = 0x1BABA4u;
label_1baba4:
    // 0x1baba4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1baba4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1baba8:
    // 0x1baba8: 0x2d7782b  sltu        $t7, $s6, $s7
    ctx->pc = 0x1baba8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1babac:
    // 0x1babac: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
label_1babb0:
    if (ctx->pc == 0x1BABB0u) {
        ctx->pc = 0x1BABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BABACu;
        // 0x1babb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BABB4u;
        goto label_1babb4;
    }
    ctx->pc = 0x1BABACu;
    {
        const bool branch_taken_0x1babac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BABACu;
        // 0x1babb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1babac) {
            ctx->pc = 0x1BAB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bab74;
        }
    }
    ctx->pc = 0x1BABB4u;
label_1babb4:
    // 0x1babb4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1babb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1babb8:
    // 0x1babb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1babb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1babbc:
    // 0x1babbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1babbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1babc0:
    // 0x1babc0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1babc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1babc4:
    // 0x1babc4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1babc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1babc8:
    // 0x1babc8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1babc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1babcc:
    // 0x1babcc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1babccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1babd0:
    // 0x1babd0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1babd0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1babd4:
    // 0x1babd4: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1babd4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1babd8:
    // 0x1babd8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1babd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1babdc:
    // 0x1babdc: 0x3e00008  jr          $ra
label_1babe0:
    if (ctx->pc == 0x1BABE0u) {
        ctx->pc = 0x1BABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BABDCu;
        // 0x1babe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BABE4u;
        goto label_1babe4;
    }
    ctx->pc = 0x1BABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BABDCu;
        // 0x1babe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BABE4u;
label_1babe4:
    // 0x1babe4: 0x0  nop
    ctx->pc = 0x1babe4u;
    // NOP
    ctx->pc = 0x1babe8u;
}
