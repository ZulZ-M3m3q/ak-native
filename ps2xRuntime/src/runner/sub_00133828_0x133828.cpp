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

// Function: sub_00133828
// Address: 0x133828 - 0x133e70
void sub_00133828_0x133828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133828_0x133828");
#endif

    switch (ctx->pc) {
        case 0x133850u: goto label_133850;
        case 0x13385cu: goto label_13385c;
        case 0x133860u: goto label_133860;
        case 0x133884u: goto label_133884;
        case 0x133898u: goto label_133898;
        case 0x1338a0u: goto label_1338a0;
        case 0x1338ccu: goto label_1338cc;
        case 0x1338ecu: goto label_1338ec;
        case 0x13392cu: goto label_13392c;
        case 0x133930u: goto label_133930;
        case 0x133944u: goto label_133944;
        case 0x133964u: goto label_133964;
        case 0x133970u: goto label_133970;
        case 0x133988u: goto label_133988;
        case 0x133998u: goto label_133998;
        case 0x1339a4u: goto label_1339a4;
        case 0x1339b0u: goto label_1339b0;
        case 0x1339c4u: goto label_1339c4;
        case 0x1339e0u: goto label_1339e0;
        case 0x1339f4u: goto label_1339f4;
        case 0x1339fcu: goto label_1339fc;
        case 0x133a28u: goto label_133a28;
        case 0x133a30u: goto label_133a30;
        case 0x133a4cu: goto label_133a4c;
        case 0x133a54u: goto label_133a54;
        case 0x133a68u: goto label_133a68;
        case 0x133a70u: goto label_133a70;
        case 0x133a7cu: goto label_133a7c;
        case 0x133a98u: goto label_133a98;
        case 0x133ab8u: goto label_133ab8;
        case 0x133ad0u: goto label_133ad0;
        case 0x133b34u: goto label_133b34;
        case 0x133b68u: goto label_133b68;
        case 0x133b74u: goto label_133b74;
        case 0x133b80u: goto label_133b80;
        case 0x133bd4u: goto label_133bd4;
        case 0x133be0u: goto label_133be0;
        case 0x133becu: goto label_133bec;
        case 0x133bf8u: goto label_133bf8;
        case 0x133c08u: goto label_133c08;
        case 0x133c14u: goto label_133c14;
        case 0x133c20u: goto label_133c20;
        case 0x133c2cu: goto label_133c2c;
        case 0x133c38u: goto label_133c38;
        case 0x133c44u: goto label_133c44;
        case 0x133c50u: goto label_133c50;
        case 0x133c5cu: goto label_133c5c;
        case 0x133c68u: goto label_133c68;
        case 0x133c74u: goto label_133c74;
        case 0x133c80u: goto label_133c80;
        case 0x133c8cu: goto label_133c8c;
        case 0x133c98u: goto label_133c98;
        case 0x133ca4u: goto label_133ca4;
        case 0x133cb0u: goto label_133cb0;
        case 0x133cbcu: goto label_133cbc;
        case 0x133cc8u: goto label_133cc8;
        case 0x133cd4u: goto label_133cd4;
        case 0x133ce0u: goto label_133ce0;
        case 0x133cecu: goto label_133cec;
        case 0x133cf8u: goto label_133cf8;
        case 0x133d04u: goto label_133d04;
        case 0x133d10u: goto label_133d10;
        case 0x133d20u: goto label_133d20;
        case 0x133d2cu: goto label_133d2c;
        case 0x133d38u: goto label_133d38;
        case 0x133d44u: goto label_133d44;
        case 0x133d50u: goto label_133d50;
        case 0x133d5cu: goto label_133d5c;
        case 0x133d68u: goto label_133d68;
        case 0x133d74u: goto label_133d74;
        case 0x133d80u: goto label_133d80;
        case 0x133d8cu: goto label_133d8c;
        case 0x133d98u: goto label_133d98;
        case 0x133da4u: goto label_133da4;
        case 0x133db0u: goto label_133db0;
        case 0x133dbcu: goto label_133dbc;
        case 0x133dc8u: goto label_133dc8;
        case 0x133dd4u: goto label_133dd4;
        case 0x133de0u: goto label_133de0;
        case 0x133decu: goto label_133dec;
        case 0x133df8u: goto label_133df8;
        case 0x133e04u: goto label_133e04;
        case 0x133e10u: goto label_133e10;
        case 0x133e1cu: goto label_133e1c;
        case 0x133e28u: goto label_133e28;
        case 0x133e34u: goto label_133e34;
        case 0x133e40u: goto label_133e40;
        default: break;
    }

    ctx->pc = 0x133828u;

    // 0x133828: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13382c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13382cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x133830: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x133830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x133834: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x133834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x133838: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x133838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13383c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13383cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x133840: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x133840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x133844: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x133844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x133848: 0xc0583d6  jal         func_160F58
    ctx->pc = 0x133848u;
    SET_GPR_U32(ctx, 31, 0x133850u);
    ctx->pc = 0x13384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133848u;
    // 0x13384c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160F58u, 0x133848u, 0x133850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133850u;
label_133850:
    // 0x133850: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x133850u;
    {
        const bool branch_taken_0x133850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133850) {
            ctx->pc = 0x133854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133850u;
            // 0x133854: 0x8e4e1a24  lw          $t6, 0x1A24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6692)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133884u;
            goto label_133884;
        }
    }
    ctx->pc = 0x133858u;
    // 0x133858: 0xa2401a30  sb          $zero, 0x1A30($s2)
    ctx->pc = 0x133858u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6704), (uint8_t)GPR_U32(ctx, 0));
label_13385c:
    // 0x13385c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13385cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_133860:
    // 0x133860: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x133860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133864: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x133864u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x133868: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x133868u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13386c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13386cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x133870: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x133870u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133874: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x133874u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x133878: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x133878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13387c: 0x3e00008  jr          $ra
    ctx->pc = 0x13387Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13387Cu;
        // 0x133880: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13387Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133884u;
label_133884:
    // 0x133884: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x133884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133888: 0x11cffff4  beq         $t6, $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x133888u;
    {
        const bool branch_taken_0x133888 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x13388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133888u;
        // 0x13388c: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133888) {
            ctx->pc = 0x13385Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13385c;
        }
    }
    ctx->pc = 0x133890u;
    // 0x133890: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x133890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x133894: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x133894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133898:
    // 0x133898: 0xc058231  jal         func_1608C4
    ctx->pc = 0x133898u;
    SET_GPR_U32(ctx, 31, 0x1338A0u);
    ctx->pc = 0x1608C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608C4u, 0x133898u, 0x1338A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1338A0u;
label_1338a0:
    // 0x1338a0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1338a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1338a4: 0x1440007a  bnez        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x1338A4u;
    {
        const bool branch_taken_0x1338a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1338A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338A4u;
        // 0x1338a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338a4) {
            ctx->pc = 0x133A90u;
            goto label_133a90;
        }
    }
    ctx->pc = 0x1338ACu;
    // 0x1338ac: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1338acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1338b0: 0x126f0002  beq         $s3, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1338B0u;
    {
        const bool branch_taken_0x1338b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x1338B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338B0u;
        // 0x1338b4: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338b0) {
            ctx->pc = 0x1338BCu;
            goto label_1338bc;
        }
    }
    ctx->pc = 0x1338B8u;
    // 0x1338b8: 0x26f9818  mult        $s3, $s3, $t7
    ctx->pc = 0x1338b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_1338bc:
    // 0x1338bc: 0x1a60001c  blez        $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x1338BCu;
    {
        const bool branch_taken_0x1338bc = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x1338C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338BCu;
        // 0x1338c0: 0x8f8489c0  lw          $a0, -0x7640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338bc) {
            ctx->pc = 0x133930u;
            goto label_133930;
        }
    }
    ctx->pc = 0x1338C4u;
    // 0x1338c4: 0xc041468  jal         func_1051A0
    ctx->pc = 0x1338C4u;
    SET_GPR_U32(ctx, 31, 0x1338CCu);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x1338C4u, 0x1338CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1338CCu;
label_1338cc:
    // 0x1338cc: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x1338ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1338d0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1338D0u;
    {
        const bool branch_taken_0x1338d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1338D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338D0u;
        // 0x1338d4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338d0) {
            ctx->pc = 0x133928u;
            goto label_133928;
        }
    }
    ctx->pc = 0x1338D8u;
    // 0x1338d8: 0x2a6f05dc  slti        $t7, $s3, 0x5DC
    ctx->pc = 0x1338d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1500) ? 1 : 0);
    // 0x1338dc: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1338DCu;
    {
        const bool branch_taken_0x1338dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1338E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338DCu;
        // 0x1338e0: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338dc) {
            ctx->pc = 0x133928u;
            goto label_133928;
        }
    }
    ctx->pc = 0x1338E4u;
    // 0x1338e4: 0xc041468  jal         func_1051A0
    ctx->pc = 0x1338E4u;
    SET_GPR_U32(ctx, 31, 0x1338ECu);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x1338E4u, 0x1338ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1338ECu;
label_1338ec:
    // 0x1338ec: 0x284f00c8  slti        $t7, $v0, 0xC8
    ctx->pc = 0x1338ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1338f0: 0x15e00059  bnez        $t7, . + 4 + (0x59 << 2)
    ctx->pc = 0x1338F0u;
    {
        const bool branch_taken_0x1338f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1338F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338F0u;
        // 0x1338f4: 0x938f89b9  lbu         $t7, -0x7647($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937017)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338f0) {
            ctx->pc = 0x133A58u;
            goto label_133a58;
        }
    }
    ctx->pc = 0x1338F8u;
    // 0x1338f8: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1338f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1338fc: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x1338fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x133900: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x133900u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x133904: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x133904u;
    {
        const bool branch_taken_0x133904 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x133904) {
            ctx->pc = 0x133908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133904u;
            // 0x133908: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x13390Cu;
            goto label_13390c;
        }
    }
    ctx->pc = 0x13390Cu;
label_13390c:
    // 0x13390c: 0x6812  mflo        $t5
    ctx->pc = 0x13390cu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x133910: 0x26f001a  div         $zero, $s3, $t7
    ctx->pc = 0x133910u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x133914: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x133914u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x133918: 0x6012  mflo        $t4
    ctx->pc = 0x133918u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x13391c: 0x1ac682a  slt         $t5, $t5, $t4
    ctx->pc = 0x13391cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x133920: 0x11a0004c  beqz        $t5, . + 4 + (0x4C << 2)
    ctx->pc = 0x133920u;
    {
        const bool branch_taken_0x133920 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x133924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133920u;
        // 0x133924: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133920) {
            ctx->pc = 0x133A54u;
            goto label_133a54;
        }
    }
    ctx->pc = 0x133928u;
label_133928:
    // 0x133928: 0xae4f1a24  sw          $t7, 0x1A24($s2)
    ctx->pc = 0x133928u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6692), GPR_U32(ctx, 15));
label_13392c:
    // 0x13392c: 0x8f8489c0  lw          $a0, -0x7640($gp)
    ctx->pc = 0x13392cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937024)));
label_133930:
    // 0x133930: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x133930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x133934: 0x10900026  beq         $a0, $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x133934u;
    {
        const bool branch_taken_0x133934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x133934) {
            ctx->pc = 0x1339D0u;
            goto label_1339d0;
        }
    }
    ctx->pc = 0x13393Cu;
    // 0x13393c: 0xc0582f9  jal         func_160BE4
    ctx->pc = 0x13393Cu;
    SET_GPR_U32(ctx, 31, 0x133944u);
    ctx->pc = 0x160BE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160BE4u, 0x13393Cu, 0x133944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133944u;
label_133944:
    // 0x133944: 0x5040ffc6  beql        $v0, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x133944u;
    {
        const bool branch_taken_0x133944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133944) {
            ctx->pc = 0x133948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133944u;
            // 0x133948: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133860;
        }
    }
    ctx->pc = 0x13394Cu;
    // 0x13394c: 0x1c40000e  bgtz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x13394Cu;
    {
        const bool branch_taken_0x13394c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x133950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13394Cu;
        // 0x133950: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13394c) {
            ctx->pc = 0x133988u;
            goto label_133988;
        }
    }
    ctx->pc = 0x133954u;
    // 0x133954: 0x5450ffc2  bnel        $v0, $s0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x133954u;
    {
        const bool branch_taken_0x133954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x133954) {
            ctx->pc = 0x133958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133954u;
            // 0x133958: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133860;
        }
    }
    ctx->pc = 0x13395Cu;
    // 0x13395c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x13395Cu;
    SET_GPR_U32(ctx, 31, 0x133964u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13395Cu, 0x133964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133964u;
label_133964:
    // 0x133964: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x133964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x133968: 0xc0405d4  jal         func_101750
    ctx->pc = 0x133968u;
    SET_GPR_U32(ctx, 31, 0x133970u);
    ctx->pc = 0x13396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133968u;
    // 0x13396c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101750u, 0x133968u, 0x133970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133970u;
label_133970:
    // 0x133970: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x133970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133974: 0xa2401a30  sb          $zero, 0x1A30($s2)
    ctx->pc = 0x133974u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6704), (uint8_t)GPR_U32(ctx, 0));
    // 0x133978: 0xae4f1a24  sw          $t7, 0x1A24($s2)
    ctx->pc = 0x133978u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6692), GPR_U32(ctx, 15));
    // 0x13397c: 0xaf9089c0  sw          $s0, -0x7640($gp)
    ctx->pc = 0x13397cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937024), GPR_U32(ctx, 16));
    // 0x133980: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x133980u;
    {
        const bool branch_taken_0x133980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133980u;
        // 0x133984: 0xa38089b9  sb          $zero, -0x7647($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937017), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133980) {
            ctx->pc = 0x13385Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13385c;
        }
    }
    ctx->pc = 0x133988u;
label_133988:
    // 0x133988: 0x544fffb5  bnel        $v0, $t7, . + 4 + (-0x4B << 2)
    ctx->pc = 0x133988u;
    {
        const bool branch_taken_0x133988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x133988) {
            ctx->pc = 0x13398Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133988u;
            // 0x13398c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133860;
        }
    }
    ctx->pc = 0x133990u;
    // 0x133990: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x133990u;
    SET_GPR_U32(ctx, 31, 0x133998u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x133990u, 0x133998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133998u;
label_133998:
    // 0x133998: 0x8f8f89bc  lw          $t7, -0x7644($gp)
    ctx->pc = 0x133998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937020)));
    // 0x13399c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x13399Cu;
    SET_GPR_U32(ctx, 31, 0x1339A4u);
    ctx->pc = 0x1339A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13399Cu;
    // 0x1339a0: 0xac4f0090  sw          $t7, 0x90($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13399Cu, 0x1339A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339A4u;
label_1339a4:
    // 0x1339a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1339a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1339a8: 0xc041390  jal         func_104E40
    ctx->pc = 0x1339A8u;
    SET_GPR_U32(ctx, 31, 0x1339B0u);
    ctx->pc = 0x1339ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1339A8u;
    // 0x1339ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104E40u, 0x1339A8u, 0x1339B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339B0u;
label_1339b0:
    // 0x1339b0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1339b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1339b4: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x1339b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1339b8: 0xae4f1a24  sw          $t7, 0x1A24($s2)
    ctx->pc = 0x1339b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6692), GPR_U32(ctx, 15));
    // 0x1339bc: 0xc04de78  jal         func_1379E0
    ctx->pc = 0x1339BCu;
    SET_GPR_U32(ctx, 31, 0x1339C4u);
    ctx->pc = 0x1339C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1339BCu;
    // 0x1339c0: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1379E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1379E0u, 0x1339BCu, 0x1339C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339C4u;
label_1339c4:
    // 0x1339c4: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x1339C4u;
    {
        const bool branch_taken_0x1339c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1339C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339C4u;
        // 0x1339c8: 0xaf9089c0  sw          $s0, -0x7640($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937024), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1339c4) {
            ctx->pc = 0x13385Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13385c;
        }
    }
    ctx->pc = 0x1339CCu;
    // 0x1339cc: 0x0  nop
    ctx->pc = 0x1339ccu;
    // NOP
label_1339d0:
    // 0x1339d0: 0x661ffa3  bgez        $s3, . + 4 + (-0x5D << 2)
    ctx->pc = 0x1339D0u;
    {
        const bool branch_taken_0x1339d0 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1339D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339D0u;
        // 0x1339d4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1339d0) {
            ctx->pc = 0x133860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133860;
        }
    }
    ctx->pc = 0x1339D8u;
    // 0x1339d8: 0xc058231  jal         func_1608C4
    ctx->pc = 0x1339D8u;
    SET_GPR_U32(ctx, 31, 0x1339E0u);
    ctx->pc = 0x1339DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1339D8u;
    // 0x1339dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1608C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608C4u, 0x1339D8u, 0x1339E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339E0u;
label_1339e0:
    // 0x1339e0: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1339E0u;
    {
        const bool branch_taken_0x1339e0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1339E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339E0u;
        // 0x1339e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1339e0) {
            ctx->pc = 0x133A1Cu;
            goto label_133a1c;
        }
    }
    ctx->pc = 0x1339E8u;
    // 0x1339e8: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x1339e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1339ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1339ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1339f0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1339f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1339f4:
    // 0x1339f4: 0xc05823a  jal         func_1608E8
    ctx->pc = 0x1339F4u;
    SET_GPR_U32(ctx, 31, 0x1339FCu);
    ctx->pc = 0x1339F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1339F4u;
    // 0x1339f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1608E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608E8u, 0x1339F4u, 0x1339FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339FCu;
label_1339fc:
    // 0x1339fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1339fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x133a00: 0x282702a  slt         $t6, $s4, $v0
    ctx->pc = 0x133a00u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x133a04: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x133a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x133a08: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x133A08u;
    {
        const bool branch_taken_0x133a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A08u;
        // 0x133a0c: 0x215782a  slt         $t7, $s0, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a08) {
            ctx->pc = 0x133A14u;
            goto label_133a14;
        }
    }
    ctx->pc = 0x133A10u;
    // 0x133a10: 0x26e880b  movn        $s1, $s3, $t6
    ctx->pc = 0x133a10u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_133a14:
    // 0x133a14: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x133A14u;
    {
        const bool branch_taken_0x133a14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x133A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A14u;
        // 0x133a18: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a14) {
            ctx->pc = 0x1339F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1339f4;
        }
    }
    ctx->pc = 0x133A1Cu;
label_133a1c:
    // 0x133a1c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x133A1Cu;
    {
        const bool branch_taken_0x133a1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A1Cu;
        // 0x133a20: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a1c) {
            ctx->pc = 0x133A30u;
            goto label_133a30;
        }
    }
    ctx->pc = 0x133A24u;
    // 0x133a24: 0xa2401a30  sb          $zero, 0x1A30($s2)
    ctx->pc = 0x133a24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6704), (uint8_t)GPR_U32(ctx, 0));
label_133a28:
    // 0x133a28: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x133A28u;
    {
        const bool branch_taken_0x133a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A28u;
        // 0x133a2c: 0xae4f1a24  sw          $t7, 0x1A24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6692), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a28) {
            ctx->pc = 0x13385Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13385c;
        }
    }
    ctx->pc = 0x133A30u;
label_133a30:
    // 0x133a30: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x133A30u;
    {
        const bool branch_taken_0x133a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133a30) {
            ctx->pc = 0x133A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133A30u;
            // 0x133a34: 0xa2401a30  sb          $zero, 0x1A30($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 6704), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133A4Cu;
            goto label_133a4c;
        }
    }
    ctx->pc = 0x133A38u;
    // 0x133a38: 0x924f1a30  lbu         $t7, 0x1A30($s2)
    ctx->pc = 0x133a38u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6704)));
    // 0x133a3c: 0x15e0ff88  bnez        $t7, . + 4 + (-0x78 << 2)
    ctx->pc = 0x133A3Cu;
    {
        const bool branch_taken_0x133a3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x133A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A3Cu;
        // 0x133a40: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a3c) {
            ctx->pc = 0x133860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133860;
        }
    }
    ctx->pc = 0x133A44u;
    // 0x133a44: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x133A44u;
    {
        const bool branch_taken_0x133a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A44u;
        // 0x133a48: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a44) {
            ctx->pc = 0x133A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133a28;
        }
    }
    ctx->pc = 0x133A4Cu;
label_133a4c:
    // 0x133a4c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x133A4Cu;
    {
        const bool branch_taken_0x133a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A4Cu;
        // 0x133a50: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a4c) {
            ctx->pc = 0x133A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133a28;
        }
    }
    ctx->pc = 0x133A54u;
label_133a54:
    // 0x133a54: 0x938f89b9  lbu         $t7, -0x7647($gp)
    ctx->pc = 0x133a54u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937017)));
label_133a58:
    // 0x133a58: 0x15e0ffb5  bnez        $t7, . + 4 + (-0x4B << 2)
    ctx->pc = 0x133A58u;
    {
        const bool branch_taken_0x133a58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x133A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A58u;
        // 0x133a5c: 0x8f8489c0  lw          $a0, -0x7640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a58) {
            ctx->pc = 0x133930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133930;
        }
    }
    ctx->pc = 0x133A60u;
    // 0x133a60: 0xc0582ae  jal         func_160AB8
    ctx->pc = 0x133A60u;
    SET_GPR_U32(ctx, 31, 0x133A68u);
    ctx->pc = 0x133A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A60u;
    // 0x133a64: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160AB8u, 0x133A60u, 0x133A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A68u;
label_133a68:
    // 0x133a68: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x133A68u;
    SET_GPR_U32(ctx, 31, 0x133A70u);
    ctx->pc = 0x133A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A68u;
    // 0x133a6c: 0xaf8289c0  sw          $v0, -0x7640($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937024), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x133A68u, 0x133A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A70u;
label_133a70:
    // 0x133a70: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x133a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x133a74: 0xc0405d4  jal         func_101750
    ctx->pc = 0x133A74u;
    SET_GPR_U32(ctx, 31, 0x133A7Cu);
    ctx->pc = 0x133A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A74u;
    // 0x133a78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101750u, 0x133A74u, 0x133A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A7Cu;
label_133a7c:
    // 0x133a7c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x133a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133a80: 0xaf9389bc  sw          $s3, -0x7644($gp)
    ctx->pc = 0x133a80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937020), GPR_U32(ctx, 19));
    // 0x133a84: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x133A84u;
    {
        const bool branch_taken_0x133a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A84u;
        // 0x133a88: 0xa38f89b9  sb          $t7, -0x7647($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937017), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a84) {
            ctx->pc = 0x13392Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13392c;
        }
    }
    ctx->pc = 0x133A8Cu;
    // 0x133a8c: 0x0  nop
    ctx->pc = 0x133a8cu;
    // NOP
label_133a90:
    // 0x133a90: 0xc05823a  jal         func_1608E8
    ctx->pc = 0x133A90u;
    SET_GPR_U32(ctx, 31, 0x133A98u);
    ctx->pc = 0x1608E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608E8u, 0x133A90u, 0x133A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A98u;
label_133a98:
    // 0x133a98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a9c: 0x284f0002  slti        $t7, $v0, 0x2
    ctx->pc = 0x133a9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x133aa0: 0x1040ff6e  beqz        $v0, . + 4 + (-0x92 << 2)
    ctx->pc = 0x133AA0u;
    {
        const bool branch_taken_0x133aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AA0u;
        // 0x133aa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133aa0) {
            ctx->pc = 0x13385Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13385c;
        }
    }
    ctx->pc = 0x133AA8u;
    // 0x133aa8: 0x55e0ff7b  bnel        $t7, $zero, . + 4 + (-0x85 << 2)
    ctx->pc = 0x133AA8u;
    {
        const bool branch_taken_0x133aa8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x133aa8) {
            ctx->pc = 0x133AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133AA8u;
            // 0x133aac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133898;
        }
    }
    ctx->pc = 0x133AB0u;
    // 0x133ab0: 0xc058394  jal         func_160E50
    ctx->pc = 0x133AB0u;
    SET_GPR_U32(ctx, 31, 0x133AB8u);
    ctx->pc = 0x160E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E50u, 0x133AB0u, 0x133AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133AB8u;
label_133ab8:
    // 0x133ab8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x133AB8u;
    {
        const bool branch_taken_0x133ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AB8u;
        // 0x133abc: 0x270782a  slt         $t7, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ab8) {
            ctx->pc = 0x133AD4u;
            goto label_133ad4;
        }
    }
    ctx->pc = 0x133AC0u;
    // 0x133ac0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x133AC0u;
    {
        const bool branch_taken_0x133ac0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x133AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AC0u;
        // 0x133ac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ac0) {
            ctx->pc = 0x133AD4u;
            goto label_133ad4;
        }
    }
    ctx->pc = 0x133AC8u;
    // 0x133ac8: 0xc05823a  jal         func_1608E8
    ctx->pc = 0x133AC8u;
    SET_GPR_U32(ctx, 31, 0x133AD0u);
    ctx->pc = 0x133ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133AC8u;
    // 0x133acc: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1608E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608E8u, 0x133AC8u, 0x133AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133AD0u;
label_133ad0:
    // 0x133ad0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x133ad0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133ad4:
    // 0x133ad4: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x133AD4u;
    {
        const bool branch_taken_0x133ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AD4u;
        // 0x133ad8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ad4) {
            ctx->pc = 0x133898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133898;
        }
    }
    ctx->pc = 0x133ADCu;
    // 0x133adc: 0x0  nop
    ctx->pc = 0x133adcu;
    // NOP
    // 0x133ae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133ae4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133ae8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x133ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x133aec: 0x25ef5e40  addiu       $t7, $t7, 0x5E40
    ctx->pc = 0x133aecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24128));
    // 0x133af0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x133af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x133af4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x133af4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x133af8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x133af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133afc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x133afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x133b00: 0x24920004  addiu       $s2, $a0, 0x4
    ctx->pc = 0x133b00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x133b04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x133b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x133b08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b0c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x133b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x133b10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x133b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b14: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x133b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x133b18: 0x26111a34  addiu       $s1, $s0, 0x1A34
    ctx->pc = 0x133b18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 6708));
    // 0x133b1c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x133b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x133b20: 0x26131a58  addiu       $s3, $s0, 0x1A58
    ctx->pc = 0x133b20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 6744));
    // 0x133b24: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x133b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x133b28: 0x26141a78  addiu       $s4, $s0, 0x1A78
    ctx->pc = 0x133b28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 6776));
    // 0x133b2c: 0xc086134  jal         func_2184D0
    ctx->pc = 0x133B2Cu;
    SET_GPR_U32(ctx, 31, 0x133B34u);
    ctx->pc = 0x133B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B2Cu;
    // 0x133b30: 0x26151a4c  addiu       $s5, $s0, 0x1A4C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 6732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2184D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2184D0u, 0x133B2Cu, 0x133B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B34u;
label_133b34:
    // 0x133b34: 0x26161a40  addiu       $s6, $s0, 0x1A40
    ctx->pc = 0x133b34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 6720));
    // 0x133b38: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133b38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133b3c: 0xae001a1c  sw          $zero, 0x1A1C($s0)
    ctx->pc = 0x133b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6684), GPR_U32(ctx, 0));
    // 0x133b40: 0x25ef5be0  addiu       $t7, $t7, 0x5BE0
    ctx->pc = 0x133b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23520));
    // 0x133b44: 0xae001a24  sw          $zero, 0x1A24($s0)
    ctx->pc = 0x133b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6692), GPR_U32(ctx, 0));
    // 0x133b48: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x133b48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x133b4c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x133b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x133b50: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x133b50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x133b54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x133b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b58: 0xae001a28  sw          $zero, 0x1A28($s0)
    ctx->pc = 0x133b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6696), GPR_U32(ctx, 0));
    // 0x133b5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x133b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b60: 0xc04c754  jal         func_131D50
    ctx->pc = 0x133B60u;
    SET_GPR_U32(ctx, 31, 0x133B68u);
    ctx->pc = 0x133B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B60u;
    // 0x133b64: 0xae001a2c  sw          $zero, 0x1A2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6700), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D50u, 0x133B60u, 0x133B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B68u;
label_133b68:
    // 0x133b68: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x133b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b6c: 0xc04c8c4  jal         func_132310
    ctx->pc = 0x133B6Cu;
    SET_GPR_U32(ctx, 31, 0x133B74u);
    ctx->pc = 0x133B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B6Cu;
    // 0x133b70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132310u, 0x133B6Cu, 0x133B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B74u;
label_133b74:
    // 0x133b74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x133b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133b78: 0xc04ca14  jal         func_132850
    ctx->pc = 0x133B78u;
    SET_GPR_U32(ctx, 31, 0x133B80u);
    ctx->pc = 0x133B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B78u;
    // 0x133b7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132850u, 0x133B78u, 0x133B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B80u;
label_133b80:
    // 0x133b80: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133b80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133b84: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x133b84u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x133b88: 0x25ef5c90  addiu       $t7, $t7, 0x5C90
    ctx->pc = 0x133b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23696));
    // 0x133b8c: 0xa2600005  sb          $zero, 0x5($s3)
    ctx->pc = 0x133b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x133b90: 0xae0f1a58  sw          $t7, 0x1A58($s0)
    ctx->pc = 0x133b90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6744), GPR_U32(ctx, 15));
    // 0x133b94: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x133b94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x133b98: 0x25ce5c40  addiu       $t6, $t6, 0x5C40
    ctx->pc = 0x133b98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23616));
    // 0x133b9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ba0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133ba4: 0xae0e1a78  sw          $t6, 0x1A78($s0)
    ctx->pc = 0x133ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6776), GPR_U32(ctx, 14));
    // 0x133ba8: 0x25ef5e78  addiu       $t7, $t7, 0x5E78
    ctx->pc = 0x133ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24184));
    // 0x133bac: 0x25cd0044  addiu       $t5, $t6, 0x44
    ctx->pc = 0x133bacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 68));
    // 0x133bb0: 0xae0f1a7c  sw          $t7, 0x1A7C($s0)
    ctx->pc = 0x133bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6780), GPR_U32(ctx, 15));
    // 0x133bb4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x133bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133bb8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x133bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x133bbc: 0xae8d0004  sw          $t5, 0x4($s4)
    ctx->pc = 0x133bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 13));
    // 0x133bc0: 0xae8f000c  sw          $t7, 0xC($s4)
    ctx->pc = 0x133bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 15));
    // 0x133bc4: 0xae920008  sw          $s2, 0x8($s4)
    ctx->pc = 0x133bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
    // 0x133bc8: 0xa2001a31  sb          $zero, 0x1A31($s0)
    ctx->pc = 0x133bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6705), (uint8_t)GPR_U32(ctx, 0));
    // 0x133bcc: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133BCCu;
    SET_GPR_U32(ctx, 31, 0x133BD4u);
    ctx->pc = 0x133BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BCCu;
    // 0x133bd0: 0xa2001a32  sb          $zero, 0x1A32($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6706), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133BCCu, 0x133BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BD4u;
label_133bd4:
    // 0x133bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133bd8: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133BD8u;
    SET_GPR_U32(ctx, 31, 0x133BE0u);
    ctx->pc = 0x133BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BD8u;
    // 0x133bdc: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133BD8u, 0x133BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BE0u;
label_133be0:
    // 0x133be0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133be4: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133BE4u;
    SET_GPR_U32(ctx, 31, 0x133BECu);
    ctx->pc = 0x133BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BE4u;
    // 0x133be8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133BE4u, 0x133BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BECu;
label_133bec:
    // 0x133bec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133bf0: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133BF0u;
    SET_GPR_U32(ctx, 31, 0x133BF8u);
    ctx->pc = 0x133BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BF0u;
    // 0x133bf4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133BF0u, 0x133BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BF8u;
label_133bf8:
    // 0x133bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c00: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133C00u;
    SET_GPR_U32(ctx, 31, 0x133C08u);
    ctx->pc = 0x133C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C00u;
    // 0x133c04: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133C00u, 0x133C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C08u;
label_133c08:
    // 0x133c08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c0c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133C0Cu;
    SET_GPR_U32(ctx, 31, 0x133C14u);
    ctx->pc = 0x133C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C0Cu;
    // 0x133c10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133C0Cu, 0x133C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C14u;
label_133c14:
    // 0x133c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c18: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133C18u;
    SET_GPR_U32(ctx, 31, 0x133C20u);
    ctx->pc = 0x133C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C18u;
    // 0x133c1c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133C18u, 0x133C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C20u;
label_133c20:
    // 0x133c20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c24: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133C24u;
    SET_GPR_U32(ctx, 31, 0x133C2Cu);
    ctx->pc = 0x133C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C24u;
    // 0x133c28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133C24u, 0x133C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C2Cu;
label_133c2c:
    // 0x133c2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c30: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133C30u;
    SET_GPR_U32(ctx, 31, 0x133C38u);
    ctx->pc = 0x133C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C30u;
    // 0x133c34: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133C30u, 0x133C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C38u;
label_133c38:
    // 0x133c38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c3c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133C3Cu;
    SET_GPR_U32(ctx, 31, 0x133C44u);
    ctx->pc = 0x133C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C3Cu;
    // 0x133c40: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133C3Cu, 0x133C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C44u;
label_133c44:
    // 0x133c44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c48: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133C48u;
    SET_GPR_U32(ctx, 31, 0x133C50u);
    ctx->pc = 0x133C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C48u;
    // 0x133c4c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133C48u, 0x133C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C50u;
label_133c50:
    // 0x133c50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c54: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133C54u;
    SET_GPR_U32(ctx, 31, 0x133C5Cu);
    ctx->pc = 0x133C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C54u;
    // 0x133c58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133C54u, 0x133C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C5Cu;
label_133c5c:
    // 0x133c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c60: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133C60u;
    SET_GPR_U32(ctx, 31, 0x133C68u);
    ctx->pc = 0x133C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C60u;
    // 0x133c64: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133C60u, 0x133C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C68u;
label_133c68:
    // 0x133c68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c6c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133C6Cu;
    SET_GPR_U32(ctx, 31, 0x133C74u);
    ctx->pc = 0x133C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C6Cu;
    // 0x133c70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133C6Cu, 0x133C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C74u;
label_133c74:
    // 0x133c74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c78: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133C78u;
    SET_GPR_U32(ctx, 31, 0x133C80u);
    ctx->pc = 0x133C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C78u;
    // 0x133c7c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133C78u, 0x133C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C80u;
label_133c80:
    // 0x133c80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c84: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133C84u;
    SET_GPR_U32(ctx, 31, 0x133C8Cu);
    ctx->pc = 0x133C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C84u;
    // 0x133c88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133C84u, 0x133C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C8Cu;
label_133c8c:
    // 0x133c8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c90: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133C90u;
    SET_GPR_U32(ctx, 31, 0x133C98u);
    ctx->pc = 0x133C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C90u;
    // 0x133c94: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133C90u, 0x133C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C98u;
label_133c98:
    // 0x133c98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c9c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133C9Cu;
    SET_GPR_U32(ctx, 31, 0x133CA4u);
    ctx->pc = 0x133CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C9Cu;
    // 0x133ca0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133C9Cu, 0x133CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CA4u;
label_133ca4:
    // 0x133ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ca8: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133CA8u;
    SET_GPR_U32(ctx, 31, 0x133CB0u);
    ctx->pc = 0x133CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CA8u;
    // 0x133cac: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133CA8u, 0x133CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CB0u;
label_133cb0:
    // 0x133cb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cb4: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133CB4u;
    SET_GPR_U32(ctx, 31, 0x133CBCu);
    ctx->pc = 0x133CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CB4u;
    // 0x133cb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133CB4u, 0x133CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CBCu;
label_133cbc:
    // 0x133cbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cc0: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133CC0u;
    SET_GPR_U32(ctx, 31, 0x133CC8u);
    ctx->pc = 0x133CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CC0u;
    // 0x133cc4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133CC0u, 0x133CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CC8u;
label_133cc8:
    // 0x133cc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ccc: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133CCCu;
    SET_GPR_U32(ctx, 31, 0x133CD4u);
    ctx->pc = 0x133CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CCCu;
    // 0x133cd0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133CCCu, 0x133CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CD4u;
label_133cd4:
    // 0x133cd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cd8: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133CD8u;
    SET_GPR_U32(ctx, 31, 0x133CE0u);
    ctx->pc = 0x133CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CD8u;
    // 0x133cdc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133CD8u, 0x133CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CE0u;
label_133ce0:
    // 0x133ce0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ce4: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133CE4u;
    SET_GPR_U32(ctx, 31, 0x133CECu);
    ctx->pc = 0x133CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CE4u;
    // 0x133ce8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133CE4u, 0x133CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CECu;
label_133cec:
    // 0x133cec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cf0: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133CF0u;
    SET_GPR_U32(ctx, 31, 0x133CF8u);
    ctx->pc = 0x133CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CF0u;
    // 0x133cf4: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133CF0u, 0x133CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CF8u;
label_133cf8:
    // 0x133cf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cfc: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133CFCu;
    SET_GPR_U32(ctx, 31, 0x133D04u);
    ctx->pc = 0x133D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CFCu;
    // 0x133d00: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133CFCu, 0x133D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D04u;
label_133d04:
    // 0x133d04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d08: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133D08u;
    SET_GPR_U32(ctx, 31, 0x133D10u);
    ctx->pc = 0x133D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D08u;
    // 0x133d0c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133D08u, 0x133D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D10u;
label_133d10:
    // 0x133d10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d18: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133D18u;
    SET_GPR_U32(ctx, 31, 0x133D20u);
    ctx->pc = 0x133D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D18u;
    // 0x133d1c: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133D18u, 0x133D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D20u;
label_133d20:
    // 0x133d20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d24: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133D24u;
    SET_GPR_U32(ctx, 31, 0x133D2Cu);
    ctx->pc = 0x133D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D24u;
    // 0x133d28: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133D24u, 0x133D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D2Cu;
label_133d2c:
    // 0x133d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d30: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133D30u;
    SET_GPR_U32(ctx, 31, 0x133D38u);
    ctx->pc = 0x133D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D30u;
    // 0x133d34: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133D30u, 0x133D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D38u;
label_133d38:
    // 0x133d38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d3c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133D3Cu;
    SET_GPR_U32(ctx, 31, 0x133D44u);
    ctx->pc = 0x133D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D3Cu;
    // 0x133d40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133D3Cu, 0x133D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D44u;
label_133d44:
    // 0x133d44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d48: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133D48u;
    SET_GPR_U32(ctx, 31, 0x133D50u);
    ctx->pc = 0x133D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D48u;
    // 0x133d4c: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133D48u, 0x133D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D50u;
label_133d50:
    // 0x133d50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d54: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133D54u;
    SET_GPR_U32(ctx, 31, 0x133D5Cu);
    ctx->pc = 0x133D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D54u;
    // 0x133d58: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133D54u, 0x133D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D5Cu;
label_133d5c:
    // 0x133d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d60: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133D60u;
    SET_GPR_U32(ctx, 31, 0x133D68u);
    ctx->pc = 0x133D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D60u;
    // 0x133d64: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133D60u, 0x133D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D68u;
label_133d68:
    // 0x133d68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d6c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133D6Cu;
    SET_GPR_U32(ctx, 31, 0x133D74u);
    ctx->pc = 0x133D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D6Cu;
    // 0x133d70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133D6Cu, 0x133D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D74u;
label_133d74:
    // 0x133d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d78: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133D78u;
    SET_GPR_U32(ctx, 31, 0x133D80u);
    ctx->pc = 0x133D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D78u;
    // 0x133d7c: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133D78u, 0x133D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D80u;
label_133d80:
    // 0x133d80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d84: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133D84u;
    SET_GPR_U32(ctx, 31, 0x133D8Cu);
    ctx->pc = 0x133D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D84u;
    // 0x133d88: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133D84u, 0x133D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D8Cu;
label_133d8c:
    // 0x133d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d90: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133D90u;
    SET_GPR_U32(ctx, 31, 0x133D98u);
    ctx->pc = 0x133D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D90u;
    // 0x133d94: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133D90u, 0x133D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D98u;
label_133d98:
    // 0x133d98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d9c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133D9Cu;
    SET_GPR_U32(ctx, 31, 0x133DA4u);
    ctx->pc = 0x133DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D9Cu;
    // 0x133da0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133D9Cu, 0x133DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DA4u;
label_133da4:
    // 0x133da4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133da8: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133DA8u;
    SET_GPR_U32(ctx, 31, 0x133DB0u);
    ctx->pc = 0x133DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DA8u;
    // 0x133dac: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133DA8u, 0x133DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DB0u;
label_133db0:
    // 0x133db0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133db4: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133DB4u;
    SET_GPR_U32(ctx, 31, 0x133DBCu);
    ctx->pc = 0x133DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DB4u;
    // 0x133db8: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133DB4u, 0x133DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DBCu;
label_133dbc:
    // 0x133dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133dc0: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133DC0u;
    SET_GPR_U32(ctx, 31, 0x133DC8u);
    ctx->pc = 0x133DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DC0u;
    // 0x133dc4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133DC0u, 0x133DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DC8u;
label_133dc8:
    // 0x133dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133dcc: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133DCCu;
    SET_GPR_U32(ctx, 31, 0x133DD4u);
    ctx->pc = 0x133DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DCCu;
    // 0x133dd0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133DCCu, 0x133DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DD4u;
label_133dd4:
    // 0x133dd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133dd8: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133DD8u;
    SET_GPR_U32(ctx, 31, 0x133DE0u);
    ctx->pc = 0x133DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DD8u;
    // 0x133ddc: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133DD8u, 0x133DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DE0u;
label_133de0:
    // 0x133de0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133de4: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133DE4u;
    SET_GPR_U32(ctx, 31, 0x133DECu);
    ctx->pc = 0x133DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DE4u;
    // 0x133de8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133DE4u, 0x133DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DECu;
label_133dec:
    // 0x133dec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133df0: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133DF0u;
    SET_GPR_U32(ctx, 31, 0x133DF8u);
    ctx->pc = 0x133DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DF0u;
    // 0x133df4: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133DF0u, 0x133DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DF8u;
label_133df8:
    // 0x133df8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133dfc: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133DFCu;
    SET_GPR_U32(ctx, 31, 0x133E04u);
    ctx->pc = 0x133E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DFCu;
    // 0x133e00: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133DFCu, 0x133E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E04u;
label_133e04:
    // 0x133e04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e08: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133E08u;
    SET_GPR_U32(ctx, 31, 0x133E10u);
    ctx->pc = 0x133E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E08u;
    // 0x133e0c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133E08u, 0x133E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E10u;
label_133e10:
    // 0x133e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e14: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133E14u;
    SET_GPR_U32(ctx, 31, 0x133E1Cu);
    ctx->pc = 0x133E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E14u;
    // 0x133e18: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133E14u, 0x133E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E1Cu;
label_133e1c:
    // 0x133e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e20: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133E20u;
    SET_GPR_U32(ctx, 31, 0x133E28u);
    ctx->pc = 0x133E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E20u;
    // 0x133e24: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133E20u, 0x133E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E28u;
label_133e28:
    // 0x133e28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e2c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133E2Cu;
    SET_GPR_U32(ctx, 31, 0x133E34u);
    ctx->pc = 0x133E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E2Cu;
    // 0x133e30: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133E2Cu, 0x133E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E34u;
label_133e34:
    // 0x133e34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e38: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133E38u;
    SET_GPR_U32(ctx, 31, 0x133E40u);
    ctx->pc = 0x133E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E38u;
    // 0x133e3c: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133E38u, 0x133E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E40u;
label_133e40:
    // 0x133e40: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x133e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133e44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x133e44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133e48: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x133e48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x133e4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x133e4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x133e50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x133e50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133e54: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x133e54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x133e58: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x133e58u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133e5c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x133e5cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x133e60: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x133e60u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x133e64: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x133e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x133e68: 0x3e00008  jr          $ra
    ctx->pc = 0x133E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E68u;
        // 0x133e6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133E70u;
}
