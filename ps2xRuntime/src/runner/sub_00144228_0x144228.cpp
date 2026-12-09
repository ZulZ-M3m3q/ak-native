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

// Function: sub_00144228
// Address: 0x144228 - 0x1445d8
void sub_00144228_0x144228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144228_0x144228");
#endif

    switch (ctx->pc) {
        case 0x14427cu: goto label_14427c;
        case 0x144298u: goto label_144298;
        case 0x1442a8u: goto label_1442a8;
        case 0x1442b0u: goto label_1442b0;
        case 0x1442e0u: goto label_1442e0;
        case 0x1442fcu: goto label_1442fc;
        case 0x144328u: goto label_144328;
        case 0x144360u: goto label_144360;
        case 0x1443d8u: goto label_1443d8;
        case 0x144450u: goto label_144450;
        case 0x144454u: goto label_144454;
        case 0x144494u: goto label_144494;
        case 0x1444ccu: goto label_1444cc;
        case 0x1444fcu: goto label_1444fc;
        case 0x144538u: goto label_144538;
        case 0x14457cu: goto label_14457c;
        case 0x144584u: goto label_144584;
        case 0x144598u: goto label_144598;
        case 0x1445acu: goto label_1445ac;
        case 0x1445b8u: goto label_1445b8;
        default: break;
    }

    ctx->pc = 0x144228u;

    // 0x144228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x144228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14422c: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x14422cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x144230: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x144230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x144234: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x144234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x144238: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x144238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x14423c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x14423cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x144240: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x144240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x144244: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x144244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x144248: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x144248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x14424c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x14424cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x144250: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x144250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x144254: 0x11e000be  beqz        $t7, . + 4 + (0xBE << 2)
    ctx->pc = 0x144254u;
    {
        const bool branch_taken_0x144254 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144254u;
        // 0x144258: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144254) {
            ctx->pc = 0x144550u;
            goto label_144550;
        }
    }
    ctx->pc = 0x14425Cu;
    // 0x14425c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x14425cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x144260: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x144260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144264: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x144264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x144268: 0x24160028  addiu       $s6, $zero, 0x28
    ctx->pc = 0x144268u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x14426c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x14426cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x144270: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x144270u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x144274: 0x2417000a  addiu       $s7, $zero, 0xA
    ctx->pc = 0x144274u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x144278: 0x866e001c  lh          $t6, 0x1C($s3)
    ctx->pc = 0x144278u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
label_14427c:
    // 0x14427c: 0x28e782a  slt         $t7, $s4, $t6
    ctx->pc = 0x14427cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x144280: 0x11e000d3  beqz        $t7, . + 4 + (0xD3 << 2)
    ctx->pc = 0x144280u;
    {
        const bool branch_taken_0x144280 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144280u;
        // 0x144284: 0x29cf0004  slti        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x144280) {
            ctx->pc = 0x1445D0u;
            goto label_1445d0;
        }
    }
    ctx->pc = 0x144288u;
    // 0x144288: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x144288u;
    {
        const bool branch_taken_0x144288 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144288u;
        // 0x14428c: 0x148080  sll         $s0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144288) {
            ctx->pc = 0x1442A4u;
            goto label_1442a4;
        }
    }
    ctx->pc = 0x144290u;
    // 0x144290: 0xc08004c  jal         func_200130
    ctx->pc = 0x144290u;
    SET_GPR_U32(ctx, 31, 0x144298u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x144290u, 0x144298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144298u;
label_144298:
    // 0x144298: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x144298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14429c: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x14429Cu;
    {
        const bool branch_taken_0x14429c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14429c) {
            ctx->pc = 0x1442A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14429Cu;
            // 0x1442a0: 0x8e6a000c  lw          $t2, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144450u;
            goto label_144450;
        }
    }
    ctx->pc = 0x1442A4u;
label_1442a4:
    // 0x1442a4: 0x21d8821  addu        $s1, $s0, $sp
    ctx->pc = 0x1442a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
label_1442a8:
    // 0x1442a8: 0xc08004c  jal         func_200130
    ctx->pc = 0x1442A8u;
    SET_GPR_U32(ctx, 31, 0x1442B0u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1442A8u, 0x1442B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1442B0u;
label_1442b0:
    // 0x1442b0: 0x866e001c  lh          $t6, 0x1C($s3)
    ctx->pc = 0x1442b0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1442b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1442b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1442b8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1442b8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1442bc: 0x4e001a  div         $zero, $v0, $t6
    ctx->pc = 0x1442bcu;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1442c0: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1442C0u;
    {
        const bool branch_taken_0x1442c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1442c0) {
            ctx->pc = 0x1442C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1442C0u;
            // 0x1442c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1442C8u;
            goto label_1442c8;
        }
    }
    ctx->pc = 0x1442C8u;
label_1442c8:
    // 0x1442c8: 0x7810  mfhi        $t7
    ctx->pc = 0x1442c8u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1442cc: 0x1a80000b  blez        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x1442CCu;
    {
        const bool branch_taken_0x1442cc = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x1442D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1442CCu;
        // 0x1442d0: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1442cc) {
            ctx->pc = 0x1442FCu;
            goto label_1442fc;
        }
    }
    ctx->pc = 0x1442D4u;
    // 0x1442d4: 0x29cb0002  slti        $t3, $t6, 0x2
    ctx->pc = 0x1442d4u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1442d8: 0x21d5021  addu        $t2, $s0, $sp
    ctx->pc = 0x1442d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1442dc: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x1442dcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1442e0:
    // 0x1442e0: 0x156000b5  bnez        $t3, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1442E0u;
    {
        const bool branch_taken_0x1442e0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1442E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1442E0u;
        // 0x1442e4: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1442e0) {
            ctx->pc = 0x1445B8u;
            goto label_1445b8;
        }
    }
    ctx->pc = 0x1442E8u;
    // 0x1442e8: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1442e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1442ec: 0x8d4f0000  lw          $t7, 0x0($t2)
    ctx->pc = 0x1442ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1442f0: 0x15cf00b2  bne         $t6, $t7, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1442F0u;
    {
        const bool branch_taken_0x1442f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1442F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1442F0u;
        // 0x1442f4: 0x194782a  slt         $t7, $t4, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1442f0) {
            ctx->pc = 0x1445BCu;
            goto label_1445bc;
        }
    }
    ctx->pc = 0x1442F8u;
    // 0x1442f8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1442f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1442fc:
    // 0x1442fc: 0x1520ffea  bnez        $t1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1442FCu;
    {
        const bool branch_taken_0x1442fc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x144300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1442FCu;
        // 0x144300: 0x21d7021  addu        $t6, $s0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1442fc) {
            ctx->pc = 0x1442A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1442a8;
        }
    }
    ctx->pc = 0x144304u;
    // 0x144304: 0x8e6f0018  lw          $t7, 0x18($s3)
    ctx->pc = 0x144304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x144308: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x144308u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14430c: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x14430cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x144310: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x144310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x144314: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x144314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x144318: 0x91f20000  lbu         $s2, 0x0($t7)
    ctx->pc = 0x144318u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14431c: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x14431cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x144320: 0xc08004c  jal         func_200130
    ctx->pc = 0x144320u;
    SET_GPR_U32(ctx, 31, 0x144328u);
    ctx->pc = 0x144324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144320u;
    // 0x144324: 0x20e8021  addu        $s0, $s0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x144320u, 0x144328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144328u;
label_144328:
    // 0x144328: 0x129180  sll         $s2, $s2, 6
    ctx->pc = 0x144328u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x14432c: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x14432cu;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x144330: 0x240f0074  addiu       $t7, $zero, 0x74
    ctx->pc = 0x144330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x144334: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x144334u;
    {
        const bool branch_taken_0x144334 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x144334) {
            ctx->pc = 0x144338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144334u;
            // 0x144338: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14433Cu;
            goto label_14433c;
        }
    }
    ctx->pc = 0x14433Cu;
label_14433c:
    // 0x14433c: 0x7010  mfhi        $t6
    ctx->pc = 0x14433cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x144340: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x144340u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x144344: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x144344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x144348: 0x8e710010  lw          $s1, 0x10($s3)
    ctx->pc = 0x144348u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x14434c: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x14434cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x144350: 0x8e700014  lw          $s0, 0x14($s3)
    ctx->pc = 0x144350u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x144354: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x144354u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x144358: 0xc08004c  jal         func_200130
    ctx->pc = 0x144358u;
    SET_GPR_U32(ctx, 31, 0x144360u);
    ctx->pc = 0x14435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144358u;
    // 0x14435c: 0x22f8821  addu        $s1, $s1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x144358u, 0x144360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144360u;
label_144360:
    // 0x144360: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x144360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x144364: 0x55001a  div         $zero, $v0, $s5
    ctx->pc = 0x144364u;
    { int32_t divisor = GPR_S32(ctx, 21);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x144368: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x144368u;
    {
        const bool branch_taken_0x144368 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x144368) {
            ctx->pc = 0x14436Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144368u;
            // 0x14436c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x144370u;
            goto label_144370;
        }
    }
    ctx->pc = 0x144370u;
label_144370:
    // 0x144370: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x144370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144374: 0x7810  mfhi        $t7
    ctx->pc = 0x144374u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x144378: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x144378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x14437c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x14437cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144380: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x144380u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x144384: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x144384u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x144388: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x144388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x14438c: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x14438cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x144390: 0x8e6e0010  lw          $t6, 0x10($s3)
    ctx->pc = 0x144390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x144394: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x144394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x144398: 0x8e6d000c  lw          $t5, 0xC($s3)
    ctx->pc = 0x144398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x14439c: 0xc5e10034  lwc1        $f1, 0x34($t7)
    ctx->pc = 0x14439cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1443a0: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1443a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1443a4: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1443a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1443a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1443a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1443ac: 0x25efa968  addiu       $t7, $t7, -0x5698
    ctx->pc = 0x1443acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945128));
    // 0x1443b0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1443b0u;
    { uint32_t bits = FAST_READ32(0x37A968u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1443b4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1443b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1443b8: 0xe5c10008  swc1        $f1, 0x8($t6)
    ctx->pc = 0x1443b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x1443bc: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x1443bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1443c0: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x1443c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1443c4: 0x8e6e0014  lw          $t6, 0x14($s3)
    ctx->pc = 0x1443c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1443c8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x1443c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1443cc: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x1443ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1443d0: 0xc08004c  jal         func_200130
    ctx->pc = 0x1443D0u;
    SET_GPR_U32(ctx, 31, 0x1443D8u);
    ctx->pc = 0x1443D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1443D0u;
    // 0x1443d4: 0x24e9021  addu        $s2, $s2, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1443D0u, 0x1443D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1443D8u;
label_1443d8:
    // 0x1443d8: 0x55001a  div         $zero, $v0, $s5
    ctx->pc = 0x1443d8u;
    { int32_t divisor = GPR_S32(ctx, 21);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1443dc: 0x52e00001  beql        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1443DCu;
    {
        const bool branch_taken_0x1443dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1443dc) {
            ctx->pc = 0x1443E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1443DCu;
            // 0x1443e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1443E4u;
            goto label_1443e4;
        }
    }
    ctx->pc = 0x1443E4u;
label_1443e4:
    // 0x1443e4: 0xc6400038  lwc1        $f0, 0x38($s2)
    ctx->pc = 0x1443e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1443e8: 0x7810  mfhi        $t7
    ctx->pc = 0x1443e8u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1443ec: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x1443ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x1443f0: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1443f0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1443f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1443f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1443f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1443f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1443fc: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1443fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x144400: 0x8e6c0010  lw          $t4, 0x10($s3)
    ctx->pc = 0x144400u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x144404: 0x8e6a000c  lw          $t2, 0xC($s3)
    ctx->pc = 0x144404u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x144408: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x144408u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x14440c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x14440cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x144410: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x144410u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x144414: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x144414u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x144418: 0x298b0060  slti        $t3, $t4, 0x60
    ctx->pc = 0x144418u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x14441c: 0xae6d0024  sw          $t5, 0x24($s3)
    ctx->pc = 0x14441cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 13));
    // 0x144420: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x144420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x144424: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x144424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x144428: 0xae6e0028  sw          $t6, 0x28($s3)
    ctx->pc = 0x144428u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 14));
    // 0x14442c: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x14442cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x144430: 0xae6c0010  sw          $t4, 0x10($s3)
    ctx->pc = 0x144430u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 12));
    // 0x144434: 0x15600002  bnez        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x144434u;
    {
        const bool branch_taken_0x144434 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x144438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144434u;
        // 0x144438: 0xae6d002c  sw          $t5, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144434) {
            ctx->pc = 0x144440u;
            goto label_144440;
        }
    }
    ctx->pc = 0x14443Cu;
    // 0x14443c: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x14443cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
label_144440:
    // 0x144440: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x144440u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x144444: 0x2a8f0002  slti        $t7, $s4, 0x2
    ctx->pc = 0x144444u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x144448: 0x55e0ff8c  bnel        $t7, $zero, . + 4 + (-0x74 << 2)
    ctx->pc = 0x144448u;
    {
        const bool branch_taken_0x144448 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x144448) {
            ctx->pc = 0x14444Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144448u;
            // 0x14444c: 0x866e001c  lh          $t6, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14427Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14427c;
        }
    }
    ctx->pc = 0x144450u;
label_144450:
    // 0x144450: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x144450u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144454:
    // 0x144454: 0xc6900  sll         $t5, $t4, 4
    ctx->pc = 0x144454u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x144458: 0x1aa7021  addu        $t6, $t5, $t2
    ctx->pc = 0x144458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x14445c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14445cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x144460: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x144460u;
    {
        const bool branch_taken_0x144460 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144460u;
        // 0x144464: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144460) {
            ctx->pc = 0x144500u;
            goto label_144500;
        }
    }
    ctx->pc = 0x144468u;
    // 0x144468: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x144468u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x14446c: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x14446cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x144470: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x144470u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x144474: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x144474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x144478: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x144478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x14447c: 0x31ef0006  andi        $t7, $t7, 0x6
    ctx->pc = 0x14447cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)6);
    // 0x144480: 0x11e0004a  beqz        $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x144480u;
    {
        const bool branch_taken_0x144480 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144480u;
        // 0x144484: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144480) {
            ctx->pc = 0x1445ACu;
            goto label_1445ac;
        }
    }
    ctx->pc = 0x144488u;
    // 0x144488: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x144488u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14448c: 0xc5c00008  lwc1        $f0, 0x8($t6)
    ctx->pc = 0x14448cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144490: 0x25efa96c  addiu       $t7, $t7, -0x5694
    ctx->pc = 0x144490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945132));
label_144494:
    // 0x144494: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x144494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144498: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x144498u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x14449c: 0xe5c00008  swc1        $f0, 0x8($t6)
    ctx->pc = 0x14449cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x1444a0: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x1444a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1444a4: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x1444a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1444a8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1444a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1444ac: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1444acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1444b0: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1444b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1444b4: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x1444B4u;
    {
        const bool branch_taken_0x1444b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1444B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1444B4u;
        // 0x1444b8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1444b4) {
            ctx->pc = 0x144598u;
            goto label_144598;
        }
    }
    ctx->pc = 0x1444BCu;
    // 0x1444bc: 0xc5c00004  lwc1        $f0, 0x4($t6)
    ctx->pc = 0x1444bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1444c0: 0x25efa974  addiu       $t7, $t7, -0x568C
    ctx->pc = 0x1444c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945140));
    // 0x1444c4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1444c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1444c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1444c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1444cc:
    // 0x1444cc: 0xe5c00004  swc1        $f0, 0x4($t6)
    ctx->pc = 0x1444ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x1444d0: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x1444d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1444d4: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x1444d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1444d8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1444d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1444dc: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1444dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1444e0: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1444e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1444e4: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1444E4u;
    {
        const bool branch_taken_0x1444e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1444E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1444E4u;
        // 0x1444e8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1444e4) {
            ctx->pc = 0x144584u;
            goto label_144584;
        }
    }
    ctx->pc = 0x1444ECu;
    // 0x1444ec: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    ctx->pc = 0x1444ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1444f0: 0x25efa974  addiu       $t7, $t7, -0x568C
    ctx->pc = 0x1444f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945140));
    // 0x1444f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1444f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1444f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1444f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1444fc:
    // 0x1444fc: 0xe5c0000c  swc1        $f0, 0xC($t6)
    ctx->pc = 0x1444fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 12), bits); }
label_144500:
    // 0x144500: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x144500u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x144504: 0x298f0060  slti        $t7, $t4, 0x60
    ctx->pc = 0x144504u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x144508: 0x55e0ffd2  bnel        $t7, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x144508u;
    {
        const bool branch_taken_0x144508 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x144508) {
            ctx->pc = 0x14450Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144508u;
            // 0x14450c: 0x8e6a000c  lw          $t2, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144454;
        }
    }
    ctx->pc = 0x144510u;
    // 0x144510: 0x8e6f0020  lw          $t7, 0x20($s3)
    ctx->pc = 0x144510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x144514: 0x8e6e0014  lw          $t6, 0x14($s3)
    ctx->pc = 0x144514u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x144518: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x144518u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x14451c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14451cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144520: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x144520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x144524: 0xc5e10034  lwc1        $f1, 0x34($t7)
    ctx->pc = 0x144524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144528: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x144528u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14452c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x14452Cu;
    {
        const bool branch_taken_0x14452c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14452Cu;
        // 0x144530: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14452c) {
            ctx->pc = 0x14457Cu;
            goto label_14457c;
        }
    }
    ctx->pc = 0x144534u;
    // 0x144534: 0xa2600001  sb          $zero, 0x1($s3)
    ctx->pc = 0x144534u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
label_144538:
    // 0x144538: 0xc5c000b0  lwc1        $f0, 0xB0($t6)
    ctx->pc = 0x144538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14453c: 0xe6600024  swc1        $f0, 0x24($s3)
    ctx->pc = 0x14453cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x144540: 0xc5c100b4  lwc1        $f1, 0xB4($t6)
    ctx->pc = 0x144540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144544: 0xe6610028  swc1        $f1, 0x28($s3)
    ctx->pc = 0x144544u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x144548: 0xc5c000b8  lwc1        $f0, 0xB8($t6)
    ctx->pc = 0x144548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14454c: 0xe660002c  swc1        $f0, 0x2C($s3)
    ctx->pc = 0x14454cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 44), bits); }
label_144550:
    // 0x144550: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x144550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144554: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x144554u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x144558: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x144558u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14455c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x14455cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x144560: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x144560u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x144564: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x144564u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x144568: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x144568u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14456c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x14456cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144570: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x144570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x144574: 0x3e00008  jr          $ra
    ctx->pc = 0x144574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144574u;
        // 0x144578: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14457Cu;
label_14457c:
    // 0x14457c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x14457Cu;
    {
        const bool branch_taken_0x14457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14457Cu;
        // 0x144580: 0xa26f0001  sb          $t7, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14457c) {
            ctx->pc = 0x144538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144538;
        }
    }
    ctx->pc = 0x144584u;
label_144584:
    // 0x144584: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    ctx->pc = 0x144584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144588: 0x25efa974  addiu       $t7, $t7, -0x568C
    ctx->pc = 0x144588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945140));
    // 0x14458c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14458cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144590: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x144590u;
    {
        const bool branch_taken_0x144590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144590u;
        // 0x144594: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x144590) {
            ctx->pc = 0x1444FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1444fc;
        }
    }
    ctx->pc = 0x144598u;
label_144598:
    // 0x144598: 0xc5c00004  lwc1        $f0, 0x4($t6)
    ctx->pc = 0x144598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14459c: 0x25efa974  addiu       $t7, $t7, -0x568C
    ctx->pc = 0x14459cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945140));
    // 0x1445a0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1445a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1445a4: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1445A4u;
    {
        const bool branch_taken_0x1445a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1445A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1445A4u;
        // 0x1445a8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1445a4) {
            ctx->pc = 0x1444CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1444cc;
        }
    }
    ctx->pc = 0x1445ACu;
label_1445ac:
    // 0x1445ac: 0xc5c00008  lwc1        $f0, 0x8($t6)
    ctx->pc = 0x1445acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1445b0: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1445B0u;
    {
        const bool branch_taken_0x1445b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1445B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1445B0u;
        // 0x1445b4: 0x25efa970  addiu       $t7, $t7, -0x5690 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1445b0) {
            ctx->pc = 0x144494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144494;
        }
    }
    ctx->pc = 0x1445B8u;
label_1445b8:
    // 0x1445b8: 0x194782a  slt         $t7, $t4, $s4
    ctx->pc = 0x1445b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_1445bc:
    // 0x1445bc: 0x15e0ff48  bnez        $t7, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x1445BCu;
    {
        const bool branch_taken_0x1445bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1445C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1445BCu;
        // 0x1445c0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1445bc) {
            ctx->pc = 0x1442E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1442e0;
        }
    }
    ctx->pc = 0x1445C4u;
    // 0x1445c4: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x1445C4u;
    {
        const bool branch_taken_0x1445c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1445c4) {
            ctx->pc = 0x1442FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1442fc;
        }
    }
    ctx->pc = 0x1445CCu;
    // 0x1445cc: 0x0  nop
    ctx->pc = 0x1445ccu;
    // NOP
label_1445d0:
    // 0x1445d0: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x1445D0u;
    {
        const bool branch_taken_0x1445d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1445D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1445D0u;
        // 0x1445d4: 0x8e6a000c  lw          $t2, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1445d0) {
            ctx->pc = 0x144450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144450;
        }
    }
    ctx->pc = 0x1445D8u;
}
