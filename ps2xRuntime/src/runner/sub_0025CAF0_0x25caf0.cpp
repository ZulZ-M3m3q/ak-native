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

// Function: sub_0025CAF0
// Address: 0x25caf0 - 0x25cde8
void sub_0025CAF0_0x25caf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CAF0_0x25caf0");
#endif

    switch (ctx->pc) {
        case 0x25cb44u: goto label_25cb44;
        case 0x25cb74u: goto label_25cb74;
        case 0x25cb84u: goto label_25cb84;
        case 0x25cb88u: goto label_25cb88;
        case 0x25cbacu: goto label_25cbac;
        case 0x25cbb8u: goto label_25cbb8;
        case 0x25cbc0u: goto label_25cbc0;
        case 0x25cbc8u: goto label_25cbc8;
        case 0x25cbd4u: goto label_25cbd4;
        case 0x25cc00u: goto label_25cc00;
        case 0x25cc24u: goto label_25cc24;
        case 0x25cc3cu: goto label_25cc3c;
        case 0x25cc58u: goto label_25cc58;
        case 0x25cc64u: goto label_25cc64;
        case 0x25cc7cu: goto label_25cc7c;
        case 0x25cc84u: goto label_25cc84;
        case 0x25cc9cu: goto label_25cc9c;
        case 0x25cca4u: goto label_25cca4;
        case 0x25ccacu: goto label_25ccac;
        case 0x25ccb4u: goto label_25ccb4;
        case 0x25ccc0u: goto label_25ccc0;
        case 0x25ccc8u: goto label_25ccc8;
        case 0x25ccecu: goto label_25ccec;
        case 0x25cd04u: goto label_25cd04;
        case 0x25cd20u: goto label_25cd20;
        case 0x25cd2cu: goto label_25cd2c;
        case 0x25cd44u: goto label_25cd44;
        case 0x25cd4cu: goto label_25cd4c;
        case 0x25cd64u: goto label_25cd64;
        case 0x25cd6cu: goto label_25cd6c;
        case 0x25cd74u: goto label_25cd74;
        case 0x25cd7cu: goto label_25cd7c;
        case 0x25cd88u: goto label_25cd88;
        case 0x25cd90u: goto label_25cd90;
        case 0x25cdb8u: goto label_25cdb8;
        case 0x25cdc0u: goto label_25cdc0;
        case 0x25cdd4u: goto label_25cdd4;
        case 0x25cde0u: goto label_25cde0;
        default: break;
    }

    ctx->pc = 0x25caf0u;

    // 0x25caf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25caf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25caf4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x25caf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x25caf8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x25caf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x25cafc: 0xe68023  subu        $s0, $a3, $a2
    ctx->pc = 0x25cafcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x25cb00: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x25cb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x25cb04: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x25cb04u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x25cb08: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x25cb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x25cb0c: 0x260f000f  addiu       $t7, $s0, 0xF
    ctx->pc = 0x25cb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x25cb10: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x25cb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x25cb14: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x25cb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x25cb18: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x25cb18u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x25cb1c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x25cb1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb20: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x25cb20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x25cb24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25cb24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb28: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x25cb28u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x25cb2c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25cb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb30: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25cb30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25cb34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb38: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25cb38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb3c: 0xc07ca26  jal         func_1F2898
    ctx->pc = 0x25CB3Cu;
    SET_GPR_U32(ctx, 31, 0x25CB44u);
    ctx->pc = 0x25CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB3Cu;
    // 0x25cb40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2898u, 0x25CB3Cu, 0x25CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB44u;
label_25cb44:
    // 0x25cb44: 0x50802b  sltu        $s0, $v0, $s0
    ctx->pc = 0x25cb44u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x25cb48: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x25CB48u;
    {
        const bool branch_taken_0x25cb48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB48u;
        // 0x25cb4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cb48) {
            ctx->pc = 0x25CBACu;
            goto label_25cbac;
        }
    }
    ctx->pc = 0x25CB50u;
    // 0x25cb50: 0x244f0010  addiu       $t7, $v0, 0x10
    ctx->pc = 0x25cb50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x25cb54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25cb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb58: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x25cb58u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x25cb5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25cb5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb60: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x25cb60u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x25cb64: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x25cb64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25cb68: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x25cb68u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x25cb6c: 0xc07ca26  jal         func_1F2898
    ctx->pc = 0x25CB6Cu;
    SET_GPR_U32(ctx, 31, 0x25CB74u);
    ctx->pc = 0x25CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB6Cu;
    // 0x25cb70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2898u, 0x25CB6Cu, 0x25CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB74u;
label_25cb74:
    // 0x25cb74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25cb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb7c: 0xc093714  jal         func_24DC50
    ctx->pc = 0x25CB7Cu;
    SET_GPR_U32(ctx, 31, 0x25CB84u);
    ctx->pc = 0x25CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB7Cu;
    // 0x25cb80: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x25CB7Cu, 0x25CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB84u;
label_25cb84:
    // 0x25cb84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25cb84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25cb88:
    // 0x25cb88: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x25cb88u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb8c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x25cb8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25cb90: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x25cb90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25cb94: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x25cb94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25cb98: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x25cb98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x25cb9c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x25cb9cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25cba0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x25cba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x25cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x25CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBA4u;
        // 0x25cba8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CBACu;
label_25cbac:
    // 0x25cbac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25cbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbb0: 0xc093714  jal         func_24DC50
    ctx->pc = 0x25CBB0u;
    SET_GPR_U32(ctx, 31, 0x25CBB8u);
    ctx->pc = 0x25CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CBB0u;
    // 0x25cbb4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x25CBB0u, 0x25CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBB8u;
label_25cbb8:
    // 0x25cbb8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x25CBB8u;
    {
        const bool branch_taken_0x25cbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBB8u;
        // 0x25cbbc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbb8) {
            ctx->pc = 0x25CB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cb88;
        }
    }
    ctx->pc = 0x25CBC0u;
label_25cbc0:
    // 0x25cbc0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25CBC0u;
    SET_GPR_U32(ctx, 31, 0x25CBC8u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25CBC0u, 0x25CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBC8u;
label_25cbc8:
    // 0x25cbc8: 0xa6782b  sltu        $t7, $a1, $a2
    ctx->pc = 0x25cbc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x25cbcc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x25CBCCu;
    {
        const bool branch_taken_0x25cbcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBCCu;
        // 0x25cbd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbcc) {
            ctx->pc = 0x25CBF4u;
            goto label_25cbf4;
        }
    }
    ctx->pc = 0x25CBD4u;
label_25cbd4:
    // 0x25cbd4: 0x80ad0000  lb          $t5, 0x0($a1)
    ctx->pc = 0x25cbd4u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25cbd8: 0x2767e  dsrl32      $t6, $v0, 25
    ctx->pc = 0x25cbd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) >> (32 + 25));
    // 0x25cbdc: 0x279f8  dsll        $t7, $v0, 7
    ctx->pc = 0x25cbdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) << 7);
    // 0x25cbe0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x25cbe0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x25cbe4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x25cbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x25cbe8: 0xa6702b  sltu        $t6, $a1, $a2
    ctx->pc = 0x25cbe8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x25cbec: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25CBECu;
    {
        const bool branch_taken_0x25cbec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBECu;
        // 0x25cbf0: 0x1af102d  daddu       $v0, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbec) {
            ctx->pc = 0x25CBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cbd4;
        }
    }
    ctx->pc = 0x25CBF4u;
label_25cbf4:
    // 0x25cbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x25CBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CBFCu;
    // 0x25cbfc: 0x0  nop
    ctx->pc = 0x25cbfcu;
    // NOP
label_25cc00:
    // 0x25cc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cc04: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25cc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25cc08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25cc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25cc0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25cc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25cc10: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25cc10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc14: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25cc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25cc18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25cc18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc1c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25CC1Cu;
    SET_GPR_U32(ctx, 31, 0x25CC24u);
    ctx->pc = 0x25CC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC1Cu;
    // 0x25cc20: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25CC1Cu, 0x25CC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC24u;
label_25cc24:
    // 0x25cc24: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25cc24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25cc28: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25cc28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25cc2c: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25cc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25cc30: 0x2484139c  addiu       $a0, $a0, 0x139C
    ctx->pc = 0x25cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    // 0x25cc34: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25CC34u;
    SET_GPR_U32(ctx, 31, 0x25CC3Cu);
    ctx->pc = 0x25CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC34u;
    // 0x25cc38: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25CC34u, 0x25CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC3Cu;
label_25cc3c:
    // 0x25cc3c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25cc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25cc40: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x25cc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x25cc44: 0x25ef9c20  addiu       $t7, $t7, -0x63E0
    ctx->pc = 0x25cc44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941728));
    // 0x25cc48: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x25cc48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25cc4c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25cc50: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25CC50u;
    SET_GPR_U32(ctx, 31, 0x25CC58u);
    ctx->pc = 0x25CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC50u;
    // 0x25cc54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25CC50u, 0x25CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC58u;
label_25cc58:
    // 0x25cc58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc5c: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x25CC5Cu;
    SET_GPR_U32(ctx, 31, 0x25CC64u);
    ctx->pc = 0x25CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC5Cu;
    // 0x25cc60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x25CC5Cu, 0x25CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC64u;
label_25cc64:
    // 0x25cc64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25cc64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cc68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25cc68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25cc6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25cc6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cc70: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25cc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25cc74: 0x3e00008  jr          $ra
    ctx->pc = 0x25CC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC74u;
        // 0x25cc78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CC7Cu;
label_25cc7c:
    // 0x25cc7c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25CC7Cu;
    {
        const bool branch_taken_0x25cc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC7Cu;
        // 0x25cc80: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc7c) {
            ctx->pc = 0x25CCB8u;
            goto label_25ccb8;
        }
    }
    ctx->pc = 0x25CC84u;
label_25cc84:
    // 0x25cc84: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25cc84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25cc88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25cc88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc8c: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25cc8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25cc90: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x25cc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25cc94: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25CC94u;
    SET_GPR_U32(ctx, 31, 0x25CC9Cu);
    ctx->pc = 0x25CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC94u;
    // 0x25cc98: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25CC94u, 0x25CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC9Cu;
label_25cc9c:
    // 0x25cc9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25CC9Cu;
    {
        const bool branch_taken_0x25cc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cc9c) {
            ctx->pc = 0x25CCB8u;
            goto label_25ccb8;
        }
    }
    ctx->pc = 0x25CCA4u;
label_25cca4:
    // 0x25cca4: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CCA4u;
    SET_GPR_U32(ctx, 31, 0x25CCACu);
    ctx->pc = 0x25CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCA4u;
    // 0x25cca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CCA4u, 0x25CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCACu;
label_25ccac:
    // 0x25ccac: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25CCACu;
    SET_GPR_U32(ctx, 31, 0x25CCB4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25CCACu, 0x25CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCB4u;
label_25ccb4:
    // 0x25ccb4: 0x0  nop
    ctx->pc = 0x25ccb4u;
    // NOP
label_25ccb8:
    // 0x25ccb8: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CCB8u;
    SET_GPR_U32(ctx, 31, 0x25CCC0u);
    ctx->pc = 0x25CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCB8u;
    // 0x25ccbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CCB8u, 0x25CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCC0u;
label_25ccc0:
    // 0x25ccc0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25CCC0u;
    SET_GPR_U32(ctx, 31, 0x25CCC8u);
    ctx->pc = 0x25CCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCC0u;
    // 0x25ccc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25CCC0u, 0x25CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCC8u;
label_25ccc8:
    // 0x25ccc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ccc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cccc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25ccccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25ccd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ccd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25ccd4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25ccd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25ccd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25ccd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ccdc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25ccdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25cce0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25cce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cce4: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25CCE4u;
    SET_GPR_U32(ctx, 31, 0x25CCECu);
    ctx->pc = 0x25CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCE4u;
    // 0x25cce8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25CCE4u, 0x25CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCECu;
label_25ccec:
    // 0x25ccec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25ccecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25ccf0: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25ccf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25ccf4: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25ccf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25ccf8: 0x2484139c  addiu       $a0, $a0, 0x139C
    ctx->pc = 0x25ccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    // 0x25ccfc: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25CCFCu;
    SET_GPR_U32(ctx, 31, 0x25CD04u);
    ctx->pc = 0x25CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCFCu;
    // 0x25cd00: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25CCFCu, 0x25CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD04u;
label_25cd04:
    // 0x25cd04: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25cd04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25cd08: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x25cd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x25cd0c: 0x25ef9c20  addiu       $t7, $t7, -0x63E0
    ctx->pc = 0x25cd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941728));
    // 0x25cd10: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x25cd10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25cd14: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25cd14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25cd18: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25CD18u;
    SET_GPR_U32(ctx, 31, 0x25CD20u);
    ctx->pc = 0x25CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD18u;
    // 0x25cd1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25CD18u, 0x25CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD20u;
label_25cd20:
    // 0x25cd20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd24: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x25CD24u;
    SET_GPR_U32(ctx, 31, 0x25CD2Cu);
    ctx->pc = 0x25CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD24u;
    // 0x25cd28: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x25CD24u, 0x25CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD2Cu;
label_25cd2c:
    // 0x25cd2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25cd2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cd30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25cd30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25cd34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25cd34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cd38: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25cd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25cd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x25CD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD3Cu;
        // 0x25cd40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CD44u;
label_25cd44:
    // 0x25cd44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25CD44u;
    {
        const bool branch_taken_0x25cd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD44u;
        // 0x25cd48: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd44) {
            ctx->pc = 0x25CD80u;
            goto label_25cd80;
        }
    }
    ctx->pc = 0x25CD4Cu;
label_25cd4c:
    // 0x25cd4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25cd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25cd50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25cd50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd54: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25cd54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25cd58: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x25cd58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25cd5c: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25CD5Cu;
    SET_GPR_U32(ctx, 31, 0x25CD64u);
    ctx->pc = 0x25CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD5Cu;
    // 0x25cd60: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25CD5Cu, 0x25CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD64u;
label_25cd64:
    // 0x25cd64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25CD64u;
    {
        const bool branch_taken_0x25cd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cd64) {
            ctx->pc = 0x25CD80u;
            goto label_25cd80;
        }
    }
    ctx->pc = 0x25CD6Cu;
label_25cd6c:
    // 0x25cd6c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CD6Cu;
    SET_GPR_U32(ctx, 31, 0x25CD74u);
    ctx->pc = 0x25CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD6Cu;
    // 0x25cd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CD6Cu, 0x25CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD74u;
label_25cd74:
    // 0x25cd74: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25CD74u;
    SET_GPR_U32(ctx, 31, 0x25CD7Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25CD74u, 0x25CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD7Cu;
label_25cd7c:
    // 0x25cd7c: 0x0  nop
    ctx->pc = 0x25cd7cu;
    // NOP
label_25cd80:
    // 0x25cd80: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CD80u;
    SET_GPR_U32(ctx, 31, 0x25CD88u);
    ctx->pc = 0x25CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD80u;
    // 0x25cd84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CD80u, 0x25CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD88u;
label_25cd88:
    // 0x25cd88: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25CD88u;
    SET_GPR_U32(ctx, 31, 0x25CD90u);
    ctx->pc = 0x25CD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD88u;
    // 0x25cd8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25CD88u, 0x25CD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD90u;
label_25cd90:
    // 0x25cd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cd94: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25cd94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25cd98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25cd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25cd9c: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25cd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25cda0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25cda4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25cda4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cda8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25cda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25cdac: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25cdacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25cdb0: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25CDB0u;
    SET_GPR_U32(ctx, 31, 0x25CDB8u);
    ctx->pc = 0x25CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDB0u;
    // 0x25cdb4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25CDB0u, 0x25CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDB8u;
label_25cdb8:
    // 0x25cdb8: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CDB8u;
    SET_GPR_U32(ctx, 31, 0x25CDC0u);
    ctx->pc = 0x25CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDB8u;
    // 0x25cdbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CDB8u, 0x25CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDC0u;
label_25cdc0:
    // 0x25cdc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25cdc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cdc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25cdc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25cdc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25cdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x25CDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDCCu;
        // 0x25cdd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CDD4u;
label_25cdd4:
    // 0x25cdd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25cdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cdd8: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CDD8u;
    SET_GPR_U32(ctx, 31, 0x25CDE0u);
    ctx->pc = 0x25CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDD8u;
    // 0x25cddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CDD8u, 0x25CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDE0u;
label_25cde0:
    // 0x25cde0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25CDE0u;
    SET_GPR_U32(ctx, 31, 0x25CDE8u);
    ctx->pc = 0x25CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDE0u;
    // 0x25cde4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25CDE0u, 0x25CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDE8u;
}
