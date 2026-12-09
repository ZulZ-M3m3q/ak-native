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

// Function: sub_002250A8
// Address: 0x2250a8 - 0x2254b8
void sub_002250A8_0x2250a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002250A8_0x2250a8");
#endif

    switch (ctx->pc) {
        case 0x2250bcu: goto label_2250bc;
        case 0x2250c8u: goto label_2250c8;
        case 0x2250e0u: goto label_2250e0;
        case 0x225128u: goto label_225128;
        case 0x225140u: goto label_225140;
        case 0x225188u: goto label_225188;
        case 0x2251a4u: goto label_2251a4;
        case 0x2251b8u: goto label_2251b8;
        case 0x2251d8u: goto label_2251d8;
        case 0x2251e8u: goto label_2251e8;
        case 0x2251ecu: goto label_2251ec;
        case 0x225218u: goto label_225218;
        case 0x225228u: goto label_225228;
        case 0x225238u: goto label_225238;
        case 0x225240u: goto label_225240;
        case 0x225248u: goto label_225248;
        case 0x22525cu: goto label_22525c;
        case 0x22526cu: goto label_22526c;
        case 0x225274u: goto label_225274;
        case 0x22528cu: goto label_22528c;
        case 0x2252e8u: goto label_2252e8;
        case 0x2252f4u: goto label_2252f4;
        case 0x225308u: goto label_225308;
        case 0x22531cu: goto label_22531c;
        case 0x225330u: goto label_225330;
        case 0x2253c4u: goto label_2253c4;
        case 0x2253d0u: goto label_2253d0;
        case 0x2253fcu: goto label_2253fc;
        case 0x225448u: goto label_225448;
        case 0x225450u: goto label_225450;
        case 0x225474u: goto label_225474;
        case 0x225494u: goto label_225494;
        case 0x2254a0u: goto label_2254a0;
        default: break;
    }

    ctx->pc = 0x2250a8u;

    // 0x2250a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2250a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2250ac: 0x25eef001  addiu       $t6, $t7, -0xFFF
    ctx->pc = 0x2250acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963201));
    // 0x2250b0: 0x25e2f000  addiu       $v0, $t7, -0x1000
    ctx->pc = 0x2250b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963200));
    // 0x2250b4: 0x1c2100a  movz        $v0, $t6, $v0
    ctx->pc = 0x2250b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
    // 0x2250b8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2250b8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2250bc:
    // 0x2250bc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2250bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2250c0: 0x248e000c  addiu       $t6, $a0, 0xC
    ctx->pc = 0x2250c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x2250c4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x2250c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_2250c8:
    // 0x2250c8: 0x15e20017  bne         $t7, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2250C8u;
    {
        const bool branch_taken_0x2250c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        ctx->pc = 0x2250CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2250C8u;
        // 0x2250cc: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2250c8) {
            ctx->pc = 0x225128u;
            goto label_225128;
        }
    }
    ctx->pc = 0x2250D0u;
    // 0x2250d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2250d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2250d4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2250d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2250d8: 0x244f0001  addiu       $t7, $v0, 0x1
    ctx->pc = 0x2250d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2250dc: 0x1e2100a  movz        $v0, $t7, $v0
    ctx->pc = 0x2250dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
label_2250e0:
    // 0x2250e0: 0x5580fff6  bnel        $t4, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2250E0u;
    {
        const bool branch_taken_0x2250e0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x2250e0) {
            ctx->pc = 0x2250E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2250E0u;
            // 0x2250e4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2250BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2250bc;
        }
    }
    ctx->pc = 0x2250E8u;
    // 0x2250e8: 0x8c8f0084  lw          $t7, 0x84($a0)
    ctx->pc = 0x2250e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x2250ec: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x2250ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x2250f0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x2250f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x2250f4: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x2250f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x2250f8: 0xade50004  sw          $a1, 0x4($t7)
    ctx->pc = 0x2250f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 5));
    // 0x2250fc: 0xadc60004  sw          $a2, 0x4($t6)
    ctx->pc = 0x2250fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 6));
    // 0x225100: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x225100u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x225104: 0xadc20008  sw          $v0, 0x8($t6)
    ctx->pc = 0x225104u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 2));
    // 0x225108: 0x8c8f0084  lw          $t7, 0x84($a0)
    ctx->pc = 0x225108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x22510c: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x22510cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x225110: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x225110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x225114: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x225114u;
    {
        const bool branch_taken_0x225114 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x225118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225114u;
        // 0x225118: 0xac8f0084  sw          $t7, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225114) {
            ctx->pc = 0x225120u;
            goto label_225120;
        }
    }
    ctx->pc = 0x22511Cu;
    // 0x22511c: 0xac800084  sw          $zero, 0x84($a0)
    ctx->pc = 0x22511cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 0));
label_225120:
    // 0x225120: 0x3e00008  jr          $ra
    ctx->pc = 0x225120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225128u;
label_225128:
    // 0x225128: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x225128u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x22512c: 0x29af0008  slti        $t7, $t5, 0x8
    ctx->pc = 0x22512cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x225130: 0x55e0ffe5  bnel        $t7, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x225130u;
    {
        const bool branch_taken_0x225130 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x225130) {
            ctx->pc = 0x225134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225130u;
            // 0x225134: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2250C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2250c8;
        }
    }
    ctx->pc = 0x225138u;
    // 0x225138: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x225138u;
    {
        const bool branch_taken_0x225138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225138) {
            ctx->pc = 0x2250E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2250e0;
        }
    }
    ctx->pc = 0x225140u;
label_225140:
    // 0x225140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x225140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x225144: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x225144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225148: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x225148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x22514c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x22514cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x225150: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x225150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x225154: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x225154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x225158: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x225158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x22515c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x22515cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x225160: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x225160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x225164: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x225164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x225168: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x225168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22516c: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x22516cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x225170: 0x15e0001e  bnez        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x225170u;
    {
        const bool branch_taken_0x225170 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x225174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225170u;
        // 0x225174: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225170) {
            ctx->pc = 0x2251ECu;
            goto label_2251ec;
        }
    }
    ctx->pc = 0x225178u;
    // 0x225178: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x225178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x22517c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22517cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225180: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x225180u;
    SET_GPR_U32(ctx, 31, 0x225188u);
    ctx->pc = 0x225184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225180u;
    // 0x225184: 0x2484f8d8  addiu       $a0, $a0, -0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x225180u, 0x225188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225188u;
label_225188:
    // 0x225188: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x225188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22518c: 0x6200017  bltz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x22518Cu;
    {
        const bool branch_taken_0x22518c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x225190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22518Cu;
        // 0x225190: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22518c) {
            ctx->pc = 0x2251ECu;
            goto label_2251ec;
        }
    }
    ctx->pc = 0x225194u;
    // 0x225194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x225194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225198: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x225198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22519c: 0xc083e5e  jal         func_20F978
    ctx->pc = 0x22519Cu;
    SET_GPR_U32(ctx, 31, 0x2251A4u);
    ctx->pc = 0x2251A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22519Cu;
    // 0x2251a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F978u, 0x22519Cu, 0x2251A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251A4u;
label_2251a4:
    // 0x2251a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2251a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2251a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2251acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251b0: 0xc083e5e  jal         func_20F978
    ctx->pc = 0x2251B0u;
    SET_GPR_U32(ctx, 31, 0x2251B8u);
    ctx->pc = 0x2251B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2251B0u;
    // 0x2251b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F978u, 0x2251B0u, 0x2251B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251B8u;
label_2251b8:
    // 0x2251b8: 0x2029023  subu        $s2, $s0, $v0
    ctx->pc = 0x2251b8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2251bc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x2251bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x2251c0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x2251c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x2251c4: 0x26f8021  addu        $s0, $s3, $t7
    ctx->pc = 0x2251c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x2251c8: 0x2484f8f0  addiu       $a0, $a0, -0x710
    ctx->pc = 0x2251c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965488));
    // 0x2251cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2251ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251d0: 0xc059838  jal         func_1660E0
    ctx->pc = 0x2251D0u;
    SET_GPR_U32(ctx, 31, 0x2251D8u);
    ctx->pc = 0x2251D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2251D0u;
    // 0x2251d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x2251D0u, 0x2251D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251D8u;
label_2251d8:
    // 0x2251d8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2251D8u;
    {
        const bool branch_taken_0x2251d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2251DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251D8u;
        // 0x2251dc: 0xae026008  sw          $v0, 0x6008($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251d8) {
            ctx->pc = 0x225218u;
            goto label_225218;
        }
    }
    ctx->pc = 0x2251E0u;
    // 0x2251e0: 0xc083e00  jal         func_20F800
    ctx->pc = 0x2251E0u;
    SET_GPR_U32(ctx, 31, 0x2251E8u);
    ctx->pc = 0x2251E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2251E0u;
    // 0x2251e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x2251E0u, 0x2251E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251E8u;
label_2251e8:
    // 0x2251e8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2251e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2251ec:
    // 0x2251ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2251ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2251f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2251f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2251f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2251f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2251f8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2251f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2251fc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2251fcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225200: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x225200u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x225204: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x225204u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225208: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x225208u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x22520c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22520cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225210: 0x3e00008  jr          $ra
    ctx->pc = 0x225210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225210u;
        // 0x225214: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225218u;
label_225218:
    // 0x225218: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x225218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22521c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22521cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225220: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x225220u;
    SET_GPR_U32(ctx, 31, 0x225228u);
    ctx->pc = 0x225224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225220u;
    // 0x225224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x225220u, 0x225228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225228u;
label_225228:
    // 0x225228: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x225228u;
    {
        const bool branch_taken_0x225228 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x22522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225228u;
        // 0x22522c: 0x3c050002  lui         $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225228) {
            ctx->pc = 0x225248u;
            goto label_225248;
        }
    }
    ctx->pc = 0x225230u;
    // 0x225230: 0xc083e00  jal         func_20F800
    ctx->pc = 0x225230u;
    SET_GPR_U32(ctx, 31, 0x225238u);
    ctx->pc = 0x225234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225230u;
    // 0x225234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x225230u, 0x225238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225238u;
label_225238:
    // 0x225238: 0xc0598dc  jal         func_166370
    ctx->pc = 0x225238u;
    SET_GPR_U32(ctx, 31, 0x225240u);
    ctx->pc = 0x22523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225238u;
    // 0x22523c: 0x8e046008  lw          $a0, 0x6008($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x225238u, 0x225240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225240u;
label_225240:
    // 0x225240: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x225240u;
    {
        const bool branch_taken_0x225240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225240u;
        // 0x225244: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225240) {
            ctx->pc = 0x2251ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2251ec;
        }
    }
    ctx->pc = 0x225248u;
label_225248:
    // 0x225248: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x225248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x22524c: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x22524cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x225250: 0x2484f908  addiu       $a0, $a0, -0x6F8
    ctx->pc = 0x225250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965512));
    // 0x225254: 0xc059838  jal         func_1660E0
    ctx->pc = 0x225254u;
    SET_GPR_U32(ctx, 31, 0x22525Cu);
    ctx->pc = 0x225258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225254u;
    // 0x225258: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x225254u, 0x22525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22525Cu;
label_22525c:
    // 0x22525c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22525Cu;
    {
        const bool branch_taken_0x22525c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22525Cu;
        // 0x225260: 0xae02600c  sw          $v0, 0x600C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24588), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22525c) {
            ctx->pc = 0x225280u;
            goto label_225280;
        }
    }
    ctx->pc = 0x225264u;
    // 0x225264: 0xc083e00  jal         func_20F800
    ctx->pc = 0x225264u;
    SET_GPR_U32(ctx, 31, 0x22526Cu);
    ctx->pc = 0x225268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225264u;
    // 0x225268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x225264u, 0x22526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22526Cu;
label_22526c:
    // 0x22526c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x22526Cu;
    SET_GPR_U32(ctx, 31, 0x225274u);
    ctx->pc = 0x225270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22526Cu;
    // 0x225270: 0x8e046008  lw          $a0, 0x6008($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x22526Cu, 0x225274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225274u;
label_225274:
    // 0x225274: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x225274u;
    {
        const bool branch_taken_0x225274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225274u;
        // 0x225278: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225274) {
            ctx->pc = 0x2251ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2251ec;
        }
    }
    ctx->pc = 0x22527Cu;
    // 0x22527c: 0x0  nop
    ctx->pc = 0x22527cu;
    // NOP
label_225280:
    // 0x225280: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x225280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x225284: 0x240d2bfe  addiu       $t5, $zero, 0x2BFE
    ctx->pc = 0x225284u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 11262));
    // 0x225288: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x225288u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22528c:
    // 0x22528c: 0x25cf000c  addiu       $t7, $t6, 0xC
    ctx->pc = 0x22528cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x225290: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x225290u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x225294: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x225294u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x225298: 0x0  nop
    ctx->pc = 0x225298u;
    // NOP
    // 0x22529c: 0x0  nop
    ctx->pc = 0x22529cu;
    // NOP
    // 0x2252a0: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2252A0u;
    {
        const bool branch_taken_0x2252a0 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x2252A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252A0u;
        // 0x2252a4: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252a0) {
            ctx->pc = 0x22528Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22528c;
        }
    }
    ctx->pc = 0x2252A8u;
    // 0x2252a8: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x2252a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x2252ac: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x2252acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x2252b0: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x2252b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x2252b4: 0x25a5a7a8  addiu       $a1, $t5, -0x5858
    ctx->pc = 0x2252b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294944680));
    // 0x2252b8: 0xade26004  sw          $v0, 0x6004($t7)
    ctx->pc = 0x2252b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24580), GPR_U32(ctx, 2));
    // 0x2252bc: 0x1a0a82d  daddu       $s5, $t5, $zero
    ctx->pc = 0x2252bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252c0: 0xade06010  sw          $zero, 0x6010($t7)
    ctx->pc = 0x2252c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24592), GPR_U32(ctx, 0));
    // 0x2252c4: 0x1e0a02d  daddu       $s4, $t7, $zero
    ctx->pc = 0x2252c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252c8: 0x8dee6008  lw          $t6, 0x6008($t7)
    ctx->pc = 0x2252c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24584)));
    // 0x2252cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2252ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2252d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252d4: 0x24125800  addiu       $s2, $zero, 0x5800
    ctx->pc = 0x2252d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 22528));
    // 0x2252d8: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x2252d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2252dc: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x2252dcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x2252e0: 0xc080d50  jal         func_203540
    ctx->pc = 0x2252E0u;
    SET_GPR_U32(ctx, 31, 0x2252E8u);
    ctx->pc = 0x2252E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2252E0u;
    // 0x2252e4: 0x3c170036  lui         $s7, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203540u, 0x2252E0u, 0x2252E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2252E8u;
label_2252e8:
    // 0x2252e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2252e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252ec: 0xc080d50  jal         func_203540
    ctx->pc = 0x2252ECu;
    SET_GPR_U32(ctx, 31, 0x2252F4u);
    ctx->pc = 0x2252F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2252ECu;
    // 0x2252f0: 0x26a5a7a8  addiu       $a1, $s5, -0x5858 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294944680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203540u, 0x2252ECu, 0x2252F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2252F4u;
label_2252f4:
    // 0x2252f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2252F4u;
    {
        const bool branch_taken_0x2252f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2252F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252F4u;
        // 0x2252f8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252f4) {
            ctx->pc = 0x225308u;
            goto label_225308;
        }
    }
    ctx->pc = 0x2252FCu;
    // 0x2252fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2252fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225300: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x225300u;
    {
        const bool branch_taken_0x225300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225300u;
        // 0x225304: 0xa26f0000  sb          $t7, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225300) {
            ctx->pc = 0x2251ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2251ec;
        }
    }
    ctx->pc = 0x225308u;
label_225308:
    // 0x225308: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x225308u;
    {
        const bool branch_taken_0x225308 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x225308) {
            ctx->pc = 0x22530Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225308u;
            // 0x22530c: 0x922e0000  lbu         $t6, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22531Cu;
            goto label_22531c;
        }
    }
    ctx->pc = 0x225310u;
    // 0x225310: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x225310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225314: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x225314u;
    {
        const bool branch_taken_0x225314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225314u;
        // 0x225318: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225314) {
            ctx->pc = 0x2252E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2252e8;
        }
    }
    ctx->pc = 0x22531Cu;
label_22531c:
    // 0x22531c: 0x220602d  daddu       $t4, $s1, $zero
    ctx->pc = 0x22531cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225320: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x225320u;
    {
        const bool branch_taken_0x225320 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x225324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225320u;
        // 0x225324: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225320) {
            ctx->pc = 0x225350u;
            goto label_225350;
        }
    }
    ctx->pc = 0x225328u;
    // 0x225328: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x225328u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22532c: 0x240a0089  addiu       $t2, $zero, 0x89
    ctx->pc = 0x22532cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
label_225330:
    // 0x225330: 0x1aa6818  mult        $t5, $t5, $t2
    ctx->pc = 0x225330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x225334: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x225334u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x225338: 0xb7e00  sll         $t7, $t3, 24
    ctx->pc = 0x225338u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
    // 0x22533c: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x22533cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x225340: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x225340u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x225344: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x225344u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225348: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x225348u;
    {
        const bool branch_taken_0x225348 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x22534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225348u;
        // 0x22534c: 0x1af6821  addu        $t5, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225348) {
            ctx->pc = 0x225330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225330;
        }
    }
    ctx->pc = 0x225350u;
label_225350:
    // 0x225350: 0x1b2001b  divu        $zero, $t5, $s2
    ctx->pc = 0x225350u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x225354: 0x2765821  addu        $t3, $s3, $s6
    ctx->pc = 0x225354u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x225358: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x225358u;
    {
        const bool branch_taken_0x225358 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x225358) {
            ctx->pc = 0x22535Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225358u;
            // 0x22535c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x225360u;
            goto label_225360;
        }
    }
    ctx->pc = 0x225360u;
label_225360:
    // 0x225360: 0x8d6e6004  lw          $t6, 0x6004($t3)
    ctx->pc = 0x225360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24580)));
    // 0x225364: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x225364u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225368: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x225368u;
    {
        const bool branch_taken_0x225368 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x22536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225368u;
        // 0x22536c: 0x6810  mfhi        $t5 (Delay Slot)
        SET_GPR_U64(ctx, 13, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225368) {
            ctx->pc = 0x22537Cu;
            goto label_22537c;
        }
    }
    ctx->pc = 0x225370u;
    // 0x225370: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x225370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x225374: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x225374u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225378: 0xad6f6004  sw          $t7, 0x6004($t3)
    ctx->pc = 0x225378u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 24580), GPR_U32(ctx, 15));
label_22537c:
    // 0x22537c: 0x1180000c  beqz        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x22537Cu;
    {
        const bool branch_taken_0x22537c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x225380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22537Cu;
        // 0x225380: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22537c) {
            ctx->pc = 0x2253B0u;
            goto label_2253b0;
        }
    }
    ctx->pc = 0x225384u;
    // 0x225384: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x225384u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x225388: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x225388u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22538c: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x22538cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x225390: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x225390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x225394: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x225394u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x225398: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x225398u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x22539c: 0xad910004  sw          $s1, 0x4($t4)
    ctx->pc = 0x22539cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 17));
    // 0x2253a0: 0x8e8e6010  lw          $t6, 0x6010($s4)
    ctx->pc = 0x2253a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24592)));
    // 0x2253a4: 0xadec0004  sw          $t4, 0x4($t7)
    ctx->pc = 0x2253a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 12));
    // 0x2253a8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2253a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2253ac: 0xae8e6010  sw          $t6, 0x6010($s4)
    ctx->pc = 0x2253acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24592), GPR_U32(ctx, 14));
label_2253b0:
    // 0x2253b0: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x2253b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x2253b4: 0x55e0ffcc  bnel        $t7, $zero, . + 4 + (-0x34 << 2)
    ctx->pc = 0x2253B4u;
    {
        const bool branch_taken_0x2253b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2253b4) {
            ctx->pc = 0x2253B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2253B4u;
            // 0x2253b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2252E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2252e8;
        }
    }
    ctx->pc = 0x2253BCu;
    // 0x2253bc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x2253BCu;
    SET_GPR_U32(ctx, 31, 0x2253C4u);
    ctx->pc = 0x2253C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2253BCu;
    // 0x2253c0: 0x26e4f920  addiu       $a0, $s7, -0x6E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x2253BCu, 0x2253C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2253C4u;
label_2253c4:
    // 0x2253c4: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2253C4u;
    {
        const bool branch_taken_0x2253c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2253C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253C4u;
        // 0x2253c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253c4) {
            ctx->pc = 0x2252E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2252e8;
        }
    }
    ctx->pc = 0x2253CCu;
    // 0x2253cc: 0x0  nop
    ctx->pc = 0x2253ccu;
    // NOP
label_2253d0:
    // 0x2253d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2253d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2253d4: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x2253d4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2253d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2253dc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2253dcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2253e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2253e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2253e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2253e8: 0x90ae0000  lbu         $t6, 0x0($a1)
    ctx->pc = 0x2253e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2253ec: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x2253ECu;
    {
        const bool branch_taken_0x2253ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2253F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253ECu;
        // 0x2253f0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253ec) {
            ctx->pc = 0x22541Cu;
            goto label_22541c;
        }
    }
    ctx->pc = 0x2253F4u;
    // 0x2253f4: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x2253f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253f8: 0x240a0089  addiu       $t2, $zero, 0x89
    ctx->pc = 0x2253f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
label_2253fc:
    // 0x2253fc: 0x1aa6818  mult        $t5, $t5, $t2
    ctx->pc = 0x2253fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x225400: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x225400u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x225404: 0xb7e00  sll         $t7, $t3, 24
    ctx->pc = 0x225404u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
    // 0x225408: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x225408u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x22540c: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x22540cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x225410: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x225410u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225414: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x225414u;
    {
        const bool branch_taken_0x225414 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x225418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225414u;
        // 0x225418: 0x1af6821  addu        $t5, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225414) {
            ctx->pc = 0x2253FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2253fc;
        }
    }
    ctx->pc = 0x22541Cu;
label_22541c:
    // 0x22541c: 0x240f5800  addiu       $t7, $zero, 0x5800
    ctx->pc = 0x22541cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22528));
    // 0x225420: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x225420u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x225424: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x225424u;
    {
        const bool branch_taken_0x225424 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x225424) {
            ctx->pc = 0x225428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225424u;
            // 0x225428: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22542Cu;
            goto label_22542c;
        }
    }
    ctx->pc = 0x22542Cu;
label_22542c:
    // 0x22542c: 0x7010  mfhi        $t6
    ctx->pc = 0x22542cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x225430: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x225430u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x225434: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x225434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x225438: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x225438u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x22543c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x22543Cu;
    {
        const bool branch_taken_0x22543c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x225440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22543Cu;
        // 0x225440: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22543c) {
            ctx->pc = 0x225468u;
            goto label_225468;
        }
    }
    ctx->pc = 0x225444u;
    // 0x225444: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x225444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_225448:
    // 0x225448: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x225448u;
    SET_GPR_U32(ctx, 31, 0x225450u);
    ctx->pc = 0x22544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225448u;
    // 0x22544c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x225448u, 0x225450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225450u;
label_225450:
    // 0x225450: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x225450u;
    {
        const bool branch_taken_0x225450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225450) {
            ctx->pc = 0x225454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225450u;
            // 0x225454: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2254A4u;
            goto label_2254a4;
        }
    }
    ctx->pc = 0x225458u;
    // 0x225458: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x225458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22545c: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22545Cu;
    {
        const bool branch_taken_0x22545c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22545c) {
            ctx->pc = 0x225460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22545Cu;
            // 0x225460: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225448;
        }
    }
    ctx->pc = 0x225464u;
    // 0x225464: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x225464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_225468:
    // 0x225468: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x225468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22546c: 0xc080998  jal         func_202660
    ctx->pc = 0x22546Cu;
    SET_GPR_U32(ctx, 31, 0x225474u);
    ctx->pc = 0x225470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22546Cu;
    // 0x225470: 0x24a5a7b0  addiu       $a1, $a1, -0x5850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x22546Cu, 0x225474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225474u;
label_225474:
    // 0x225474: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x225474u;
    {
        const bool branch_taken_0x225474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x225478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225474u;
        // 0x225478: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225474) {
            ctx->pc = 0x2254A4u;
            goto label_2254a4;
        }
    }
    ctx->pc = 0x22547Cu;
    // 0x22547c: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x22547cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x225480: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x225480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x225484: 0x2610e7f0  addiu       $s0, $s0, -0x1810
    ctx->pc = 0x225484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961136));
    // 0x225488: 0x24a5f948  addiu       $a1, $a1, -0x6B8
    ctx->pc = 0x225488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965576));
    // 0x22548c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x22548Cu;
    SET_GPR_U32(ctx, 31, 0x225494u);
    ctx->pc = 0x225490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22548Cu;
    // 0x225490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x22548Cu, 0x225494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225494u;
label_225494:
    // 0x225494: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x225494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x225498: 0xc0804ce  jal         func_201338
    ctx->pc = 0x225498u;
    SET_GPR_U32(ctx, 31, 0x2254A0u);
    ctx->pc = 0x22549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225498u;
    // 0x22549c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x225498u, 0x2254A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2254A0u;
label_2254a0:
    // 0x2254a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2254a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2254a4:
    // 0x2254a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2254a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2254a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2254a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2254ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2254acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2254b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2254B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2254B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254B0u;
        // 0x2254b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2254B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2254B8u;
}
