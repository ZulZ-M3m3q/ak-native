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

// Function: sub_002026B8
// Address: 0x2026b8 - 0x2034e0
void sub_002026B8_0x2026b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002026B8_0x2026b8");
#endif

    switch (ctx->pc) {
        case 0x202700u: goto label_202700;
        case 0x202730u: goto label_202730;
        case 0x20274cu: goto label_20274c;
        case 0x202750u: goto label_202750;
        case 0x202770u: goto label_202770;
        case 0x2027a0u: goto label_2027a0;
        case 0x2027c4u: goto label_2027c4;
        case 0x202820u: goto label_202820;
        case 0x202838u: goto label_202838;
        case 0x202884u: goto label_202884;
        case 0x2028c4u: goto label_2028c4;
        case 0x2028f0u: goto label_2028f0;
        case 0x2028fcu: goto label_2028fc;
        case 0x202930u: goto label_202930;
        case 0x202950u: goto label_202950;
        case 0x2029d0u: goto label_2029d0;
        case 0x202a2cu: goto label_202a2c;
        case 0x202a88u: goto label_202a88;
        case 0x202aa8u: goto label_202aa8;
        case 0x202ad0u: goto label_202ad0;
        case 0x202afcu: goto label_202afc;
        case 0x202b24u: goto label_202b24;
        case 0x202b34u: goto label_202b34;
        case 0x202b38u: goto label_202b38;
        case 0x202b40u: goto label_202b40;
        case 0x202b78u: goto label_202b78;
        case 0x202b94u: goto label_202b94;
        case 0x202b98u: goto label_202b98;
        case 0x202bacu: goto label_202bac;
        case 0x202bb0u: goto label_202bb0;
        case 0x202bb8u: goto label_202bb8;
        case 0x202bc4u: goto label_202bc4;
        case 0x202bd0u: goto label_202bd0;
        case 0x202bdcu: goto label_202bdc;
        case 0x202be8u: goto label_202be8;
        case 0x202bf0u: goto label_202bf0;
        case 0x202c10u: goto label_202c10;
        case 0x202c28u: goto label_202c28;
        case 0x202c80u: goto label_202c80;
        case 0x202cc0u: goto label_202cc0;
        case 0x202cc4u: goto label_202cc4;
        case 0x202cd8u: goto label_202cd8;
        case 0x202ce8u: goto label_202ce8;
        case 0x202cf4u: goto label_202cf4;
        case 0x202d14u: goto label_202d14;
        case 0x202d28u: goto label_202d28;
        case 0x202d38u: goto label_202d38;
        case 0x202d54u: goto label_202d54;
        case 0x202dc8u: goto label_202dc8;
        case 0x202ddcu: goto label_202ddc;
        case 0x202decu: goto label_202dec;
        case 0x202e04u: goto label_202e04;
        case 0x202e1cu: goto label_202e1c;
        case 0x202e34u: goto label_202e34;
        case 0x202e4cu: goto label_202e4c;
        case 0x202e60u: goto label_202e60;
        case 0x202e78u: goto label_202e78;
        case 0x202ea8u: goto label_202ea8;
        case 0x202eb8u: goto label_202eb8;
        case 0x202ec0u: goto label_202ec0;
        case 0x202ef8u: goto label_202ef8;
        case 0x202f4cu: goto label_202f4c;
        case 0x202f6cu: goto label_202f6c;
        case 0x202f78u: goto label_202f78;
        case 0x202f88u: goto label_202f88;
        case 0x202f90u: goto label_202f90;
        case 0x202facu: goto label_202fac;
        case 0x202fb4u: goto label_202fb4;
        case 0x202fc0u: goto label_202fc0;
        case 0x202fc8u: goto label_202fc8;
        case 0x202ff0u: goto label_202ff0;
        case 0x203004u: goto label_203004;
        case 0x203020u: goto label_203020;
        case 0x203068u: goto label_203068;
        case 0x203074u: goto label_203074;
        case 0x203080u: goto label_203080;
        case 0x2030d0u: goto label_2030d0;
        case 0x2030d8u: goto label_2030d8;
        case 0x2030e4u: goto label_2030e4;
        case 0x2030f0u: goto label_2030f0;
        case 0x2030fcu: goto label_2030fc;
        case 0x203104u: goto label_203104;
        case 0x203120u: goto label_203120;
        case 0x203148u: goto label_203148;
        case 0x203150u: goto label_203150;
        case 0x20315cu: goto label_20315c;
        case 0x20318cu: goto label_20318c;
        case 0x20319cu: goto label_20319c;
        case 0x2031a4u: goto label_2031a4;
        case 0x2031c8u: goto label_2031c8;
        case 0x2031e0u: goto label_2031e0;
        case 0x2031f4u: goto label_2031f4;
        case 0x2031fcu: goto label_2031fc;
        case 0x203204u: goto label_203204;
        case 0x203218u: goto label_203218;
        case 0x203224u: goto label_203224;
        case 0x203230u: goto label_203230;
        case 0x20323cu: goto label_20323c;
        case 0x203244u: goto label_203244;
        case 0x20326cu: goto label_20326c;
        case 0x20327cu: goto label_20327c;
        case 0x20328cu: goto label_20328c;
        case 0x203298u: goto label_203298;
        case 0x2032a0u: goto label_2032a0;
        case 0x2032acu: goto label_2032ac;
        case 0x2032c4u: goto label_2032c4;
        case 0x2032dcu: goto label_2032dc;
        case 0x2032f0u: goto label_2032f0;
        case 0x2032f8u: goto label_2032f8;
        case 0x203310u: goto label_203310;
        case 0x203328u: goto label_203328;
        case 0x203358u: goto label_203358;
        case 0x203390u: goto label_203390;
        case 0x2033a8u: goto label_2033a8;
        case 0x2033ecu: goto label_2033ec;
        case 0x2033fcu: goto label_2033fc;
        case 0x203410u: goto label_203410;
        case 0x20341cu: goto label_20341c;
        case 0x203428u: goto label_203428;
        case 0x203438u: goto label_203438;
        case 0x203448u: goto label_203448;
        case 0x203454u: goto label_203454;
        case 0x20345cu: goto label_20345c;
        case 0x203464u: goto label_203464;
        case 0x20346cu: goto label_20346c;
        case 0x203488u: goto label_203488;
        case 0x2034a0u: goto label_2034a0;
        case 0x2034b8u: goto label_2034b8;
        case 0x2034d8u: goto label_2034d8;
        default: break;
    }

    ctx->pc = 0x2026b8u;

    // 0x2026b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2026b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2026bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2026bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026c0: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x2026c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x2026c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2026c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026c8: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x2026c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x2026cc: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x2026ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x2026d0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2026d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026d4: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2026d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x2026d8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2026d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026dc: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2026dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x2026e0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2026e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026e4: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2026e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x2026e8: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2026e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x2026ec: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2026ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x2026f0: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x2026f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x2026f4: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x2026f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x2026f8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x2026f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x2026fc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2026fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_202700:
    // 0x202700: 0x93cc0000  lbu         $t4, 0x0($fp)
    ctx->pc = 0x202700u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x202704: 0xc7600  sll         $t6, $t4, 24
    ctx->pc = 0x202704u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x202708: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x202708u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x20270c: 0x2dcf002e  sltiu       $t7, $t6, 0x2E
    ctx->pc = 0x20270cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x202710: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x202710u;
    {
        const bool branch_taken_0x202710 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202710u;
        // 0x202714: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202710) {
            ctx->pc = 0x2027A0u;
            goto label_2027a0;
        }
    }
    ctx->pc = 0x202718u;
    // 0x202718: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x202718u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x20271c: 0x25ce53b8  addiu       $t6, $t6, 0x53B8
    ctx->pc = 0x20271cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21432));
    // 0x202720: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x202720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x202724: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x202724u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x202728: 0x1a00008  jr          $t5
    ctx->pc = 0x202728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x202730u: goto label_202730;
            case 0x202738u: goto label_202738;
            case 0x202748u: goto label_202748;
            case 0x2027A0u: goto label_2027a0;
            case 0x2034D8u: goto label_2034d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202728u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x202730u;
label_202730:
    // 0x202730: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x202730u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202734: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x202734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_202738:
    // 0x202738: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x202738u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x20273c: 0x93cc0000  lbu         $t4, 0x0($fp)
    ctx->pc = 0x20273cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x202740: 0x15800018  bnez        $t4, . + 4 + (0x18 << 2)
    ctx->pc = 0x202740u;
    {
        const bool branch_taken_0x202740 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x202744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202740u;
        // 0x202744: 0xc7600  sll         $t6, $t4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202740) {
            ctx->pc = 0x2027A4u;
            goto label_2027a4;
        }
    }
    ctx->pc = 0x202748u;
label_202748:
    // 0x202748: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x202748u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20274c:
    // 0x20274c: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x20274cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_202750:
    // 0x202750: 0x55800001  bnel        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x202750u;
    {
        const bool branch_taken_0x202750 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x202750) {
            ctx->pc = 0x202754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202750u;
            // 0x202754: 0xad9e0000  sw          $fp, 0x0($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202758u;
            goto label_202758;
        }
    }
    ctx->pc = 0x202758u;
label_202758:
    // 0x202758: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x202758u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20275c: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x20275Cu;
    {
        const bool branch_taken_0x20275c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x202760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20275Cu;
        // 0x202760: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20275c) {
            ctx->pc = 0x202770u;
            goto label_202770;
        }
    }
    ctx->pc = 0x202764u;
    // 0x202764: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x202764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202768: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x202768u;
    SET_GPR_U32(ctx, 31, 0x202770u);
    ctx->pc = 0x20276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202768u;
    // 0x20276c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x202768u, 0x202770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202770u;
label_202770:
    // 0x202770: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x202770u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x202774: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x202774u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x202778: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x202778u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20277c: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x20277cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x202780: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x202780u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x202784: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x202784u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x202788: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x202788u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20278c: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x20278cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x202790: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x202790u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x202794: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x202794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x202798: 0x3e00008  jr          $ra
    ctx->pc = 0x202798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202798u;
        // 0x20279c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2027A0u;
label_2027a0:
    // 0x2027a0: 0xc7600  sll         $t6, $t4, 24
    ctx->pc = 0x2027a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
label_2027a4:
    // 0x2027a4: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x2027a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2027a8: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x2027a8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x2027ac: 0x15cf000f  bne         $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x2027ACu;
    {
        const bool branch_taken_0x2027ac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2027B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027ACu;
        // 0x2027b0: 0xc2600  sll         $a0, $t4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2027ac) {
            ctx->pc = 0x2027ECu;
            goto label_2027ec;
        }
    }
    ctx->pc = 0x2027B4u;
    // 0x2027b4: 0x3c0782d  daddu       $t7, $fp, $zero
    ctx->pc = 0x2027b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2027b8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2027b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2027bc: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x2027bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2027c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2027c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2027c4:
    // 0x2027c4: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x2027c4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2027c8: 0xc6e00  sll         $t5, $t4, 24
    ctx->pc = 0x2027c8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x2027cc: 0xd6e03  sra         $t5, $t5, 24
    ctx->pc = 0x2027ccu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 24));
    // 0x2027d0: 0x0  nop
    ctx->pc = 0x2027d0u;
    // NOP
    // 0x2027d4: 0x0  nop
    ctx->pc = 0x2027d4u;
    // NOP
    // 0x2027d8: 0x51aefffa  beql        $t5, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2027D8u;
    {
        const bool branch_taken_0x2027d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x2027d8) {
            ctx->pc = 0x2027DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2027D8u;
            // 0x2027dc: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2027C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2027c4;
        }
    }
    ctx->pc = 0x2027E0u;
    // 0x2027e0: 0x11a0ffda  beqz        $t5, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2027E0u;
    {
        const bool branch_taken_0x2027e0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2027E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027E0u;
        // 0x2027e4: 0x1e0f02d  daddu       $fp, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2027e0) {
            ctx->pc = 0x20274Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20274c;
        }
    }
    ctx->pc = 0x2027E8u;
    // 0x2027e8: 0xc2600  sll         $a0, $t4, 24
    ctx->pc = 0x2027e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
label_2027ec:
    // 0x2027ec: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x2027ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x2027f0: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2027f0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2027f4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2027f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2027f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2027f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2027fc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2027fcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202800: 0x288f0030  slti        $t7, $a0, 0x30
    ctx->pc = 0x202800u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x202804: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x202804u;
    {
        const bool branch_taken_0x202804 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202804u;
        // 0x202808: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202804) {
            ctx->pc = 0x202858u;
            goto label_202858;
        }
    }
    ctx->pc = 0x20280Cu;
    // 0x20280c: 0x288f003a  slti        $t7, $a0, 0x3A
    ctx->pc = 0x20280cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x202810: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x202810u;
    {
        const bool branch_taken_0x202810 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202810u;
        // 0x202814: 0x240f002e  addiu       $t7, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202810) {
            ctx->pc = 0x20285Cu;
            goto label_20285c;
        }
    }
    ctx->pc = 0x202818u;
    // 0x202818: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x202818u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20281c: 0x2a4f0009  slti        $t7, $s2, 0x9
    ctx->pc = 0x20281cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
label_202820:
    // 0x202820: 0x11e00325  beqz        $t7, . + 4 + (0x325 << 2)
    ctx->pc = 0x202820u;
    {
        const bool branch_taken_0x202820 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202820u;
        // 0x202824: 0x8fac0030  lw          $t4, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202820) {
            ctx->pc = 0x2034B8u;
            goto label_2034b8;
        }
    }
    ctx->pc = 0x202828u;
    // 0x202828: 0x18e7818  mult        $t7, $t4, $t6
    ctx->pc = 0x202828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x20282c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x20282cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x202830: 0x25efffd0  addiu       $t7, $t7, -0x30
    ctx->pc = 0x202830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x202834: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x202834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_202838:
    // 0x202838: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x202838u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x20283c: 0x83c40000  lb          $a0, 0x0($fp)
    ctx->pc = 0x20283cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x202840: 0x288f0030  slti        $t7, $a0, 0x30
    ctx->pc = 0x202840u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x202844: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x202844u;
    {
        const bool branch_taken_0x202844 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202844u;
        // 0x202848: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202844) {
            ctx->pc = 0x202858u;
            goto label_202858;
        }
    }
    ctx->pc = 0x20284Cu;
    // 0x20284c: 0x288f003a  slti        $t7, $a0, 0x3A
    ctx->pc = 0x20284cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x202850: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x202850u;
    {
        const bool branch_taken_0x202850 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202850u;
        // 0x202854: 0x2a4f0009  slti        $t7, $s2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202850) {
            ctx->pc = 0x202820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202820;
        }
    }
    ctx->pc = 0x202858u;
label_202858:
    // 0x202858: 0x240f002e  addiu       $t7, $zero, 0x2E
    ctx->pc = 0x202858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_20285c:
    // 0x20285c: 0x148f003b  bne         $a0, $t7, . + 4 + (0x3B << 2)
    ctx->pc = 0x20285Cu;
    {
        const bool branch_taken_0x20285c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x202860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20285Cu;
        // 0x202860: 0xafb2000c  sw          $s2, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20285c) {
            ctx->pc = 0x20294Cu;
            goto label_20294c;
        }
    }
    ctx->pc = 0x202864u;
    // 0x202864: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x202864u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x202868: 0x1640030d  bnez        $s2, . + 4 + (0x30D << 2)
    ctx->pc = 0x202868u;
    {
        const bool branch_taken_0x202868 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x20286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202868u;
        // 0x20286c: 0x83c40000  lb          $a0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202868) {
            ctx->pc = 0x2034A0u;
            goto label_2034a0;
        }
    }
    ctx->pc = 0x202870u;
    // 0x202870: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x202870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x202874: 0x148f000c  bne         $a0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x202874u;
    {
        const bool branch_taken_0x202874 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x202878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202874u;
        // 0x202878: 0x248fffcf  addiu       $t7, $a0, -0x31 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967247));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202874) {
            ctx->pc = 0x2028A8u;
            goto label_2028a8;
        }
    }
    ctx->pc = 0x20287Cu;
    // 0x20287c: 0x3c0782d  daddu       $t7, $fp, $zero
    ctx->pc = 0x20287cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202880: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x202880u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_202884:
    // 0x202884: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x202884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x202888: 0x81e40000  lb          $a0, 0x0($t7)
    ctx->pc = 0x202888u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x20288c: 0x0  nop
    ctx->pc = 0x20288cu;
    // NOP
    // 0x202890: 0x0  nop
    ctx->pc = 0x202890u;
    // NOP
    // 0x202894: 0x0  nop
    ctx->pc = 0x202894u;
    // NOP
    // 0x202898: 0x108efffa  beq         $a0, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x202898u;
    {
        const bool branch_taken_0x202898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x20289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202898u;
        // 0x20289c: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202898) {
            ctx->pc = 0x202884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202884;
        }
    }
    ctx->pc = 0x2028A0u;
    // 0x2028a0: 0x1e0f02d  daddu       $fp, $t7, $zero
    ctx->pc = 0x2028a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2028a4: 0x248fffcf  addiu       $t7, $a0, -0x31
    ctx->pc = 0x2028a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967247));
label_2028a8:
    // 0x2028a8: 0x2def0009  sltiu       $t7, $t7, 0x9
    ctx->pc = 0x2028a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2028ac: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x2028ACu;
    {
        const bool branch_taken_0x2028ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028ACu;
        // 0x2028b0: 0x240f0065  addiu       $t7, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028ac) {
            ctx->pc = 0x202950u;
            goto label_202950;
        }
    }
    ctx->pc = 0x2028B4u;
    // 0x2028b4: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x2028b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2028b8: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x2028b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x2028bc: 0x248bffd0  addiu       $t3, $a0, -0x30
    ctx->pc = 0x2028bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x2028c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2028c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2028c4:
    // 0x2028c4: 0x1160001b  beqz        $t3, . + 4 + (0x1B << 2)
    ctx->pc = 0x2028C4u;
    {
        const bool branch_taken_0x2028c4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028C4u;
        // 0x2028c8: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028c4) {
            ctx->pc = 0x202934u;
            goto label_202934;
        }
    }
    ctx->pc = 0x2028CCu;
    // 0x2028cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2028ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2028d0: 0x4a782a  slt         $t7, $v0, $t2
    ctx->pc = 0x2028d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2028d4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x2028D4u;
    {
        const bool branch_taken_0x2028d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028D4u;
        // 0x2028d8: 0x1aa6821  addu        $t5, $t5, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028d4) {
            ctx->pc = 0x202910u;
            goto label_202910;
        }
    }
    ctx->pc = 0x2028DCu;
    // 0x2028dc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2028dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2028e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2028e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2028e4: 0x254cffff  addiu       $t4, $t2, -0x1
    ctx->pc = 0x2028e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x2028e8: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x2028e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2028ec: 0x28ef0009  slti        $t7, $a3, 0x9
    ctx->pc = 0x2028ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
label_2028f0:
    // 0x2028f0: 0x11e002e5  beqz        $t7, . + 4 + (0x2E5 << 2)
    ctx->pc = 0x2028F0u;
    {
        const bool branch_taken_0x2028f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028F0u;
        // 0x2028f4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028f0) {
            ctx->pc = 0x203488u;
            goto label_203488;
        }
    }
    ctx->pc = 0x2028F8u;
    // 0x2028f8: 0x8e2018  mult        $a0, $a0, $t6
    ctx->pc = 0x2028f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2028fc:
    // 0x2028fc: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x2028fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x202900: 0x1580fffb  bnez        $t4, . + 4 + (-0x5 << 2)
    ctx->pc = 0x202900u;
    {
        const bool branch_taken_0x202900 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x202904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202900u;
        // 0x202904: 0x28ef0009  slti        $t7, $a3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202900) {
            ctx->pc = 0x2028F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2028f0;
        }
    }
    ctx->pc = 0x202908u;
    // 0x202908: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x202908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20290c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x20290cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_202910:
    // 0x202910: 0x2a4f0009  slti        $t7, $s2, 0x9
    ctx->pc = 0x202910u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x202914: 0x11e002d5  beqz        $t7, . + 4 + (0x2D5 << 2)
    ctx->pc = 0x202914u;
    {
        const bool branch_taken_0x202914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202914u;
        // 0x202918: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202914) {
            ctx->pc = 0x20346Cu;
            goto label_20346c;
        }
    }
    ctx->pc = 0x20291Cu;
    // 0x20291c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x20291cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202920: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x202920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x202924: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x202924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x202928: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x202928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x20292c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x20292cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_202930:
    // 0x202930: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x202930u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_202934:
    // 0x202934: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x202934u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x202938: 0x83c40000  lb          $a0, 0x0($fp)
    ctx->pc = 0x202938u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x20293c: 0x248fffd0  addiu       $t7, $a0, -0x30
    ctx->pc = 0x20293cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x202940: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x202940u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x202944: 0x15c0ffdf  bnez        $t6, . + 4 + (-0x21 << 2)
    ctx->pc = 0x202944u;
    {
        const bool branch_taken_0x202944 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x202948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202944u;
        // 0x202948: 0x1e0582d  daddu       $t3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202944) {
            ctx->pc = 0x2028C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2028c4;
        }
    }
    ctx->pc = 0x20294Cu;
label_20294c:
    // 0x20294c: 0x240f0065  addiu       $t7, $zero, 0x65
    ctx->pc = 0x20294cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_202950:
    // 0x202950: 0x108f0004  beq         $a0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x202950u;
    {
        const bool branch_taken_0x202950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x202954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202950u;
        // 0x202954: 0xffa00018  sd          $zero, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202950) {
            ctx->pc = 0x202964u;
            goto label_202964;
        }
    }
    ctx->pc = 0x202958u;
    // 0x202958: 0x240f0045  addiu       $t7, $zero, 0x45
    ctx->pc = 0x202958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x20295c: 0x148f004a  bne         $a0, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x20295Cu;
    {
        const bool branch_taken_0x20295c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x20295c) {
            ctx->pc = 0x202A88u;
            goto label_202a88;
        }
    }
    ctx->pc = 0x202964u;
label_202964:
    // 0x202964: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x202964u;
    {
        const bool branch_taken_0x202964 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x202964) {
            ctx->pc = 0x202968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202964u;
            // 0x202968: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202980u;
            goto label_202980;
        }
    }
    ctx->pc = 0x20296Cu;
    // 0x20296c: 0x55400004  bnel        $t2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x20296Cu;
    {
        const bool branch_taken_0x20296c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x20296c) {
            ctx->pc = 0x202970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20296Cu;
            // 0x202970: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202980u;
            goto label_202980;
        }
    }
    ctx->pc = 0x202974u;
    // 0x202974: 0x5120ff75  beql        $t1, $zero, . + 4 + (-0x8B << 2)
    ctx->pc = 0x202974u;
    {
        const bool branch_taken_0x202974 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x202974) {
            ctx->pc = 0x202978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202974u;
            // 0x202978: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20274Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20274c;
        }
    }
    ctx->pc = 0x20297Cu;
    // 0x20297c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x20297cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_202980:
    // 0x202980: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x202980u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x202984: 0x240f002b  addiu       $t7, $zero, 0x2B
    ctx->pc = 0x202984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x202988: 0x83c40000  lb          $a0, 0x0($fp)
    ctx->pc = 0x202988u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x20298c: 0x108f0005  beq         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x20298Cu;
    {
        const bool branch_taken_0x20298c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x202990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20298Cu;
        // 0x202990: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20298c) {
            ctx->pc = 0x2029A4u;
            goto label_2029a4;
        }
    }
    ctx->pc = 0x202994u;
    // 0x202994: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x202994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x202998: 0x148f0005  bne         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x202998u;
    {
        const bool branch_taken_0x202998 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x20299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202998u;
        // 0x20299c: 0x248fffd0  addiu       $t7, $a0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202998) {
            ctx->pc = 0x2029B0u;
            goto label_2029b0;
        }
    }
    ctx->pc = 0x2029A0u;
    // 0x2029a0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2029a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2029a4:
    // 0x2029a4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x2029a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x2029a8: 0x83c40000  lb          $a0, 0x0($fp)
    ctx->pc = 0x2029a8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2029ac: 0x248fffd0  addiu       $t7, $a0, -0x30
    ctx->pc = 0x2029acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_2029b0:
    // 0x2029b0: 0x2def000a  sltiu       $t7, $t7, 0xA
    ctx->pc = 0x2029b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2029b4: 0x11e002ab  beqz        $t7, . + 4 + (0x2AB << 2)
    ctx->pc = 0x2029B4u;
    {
        const bool branch_taken_0x2029b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2029B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2029B4u;
        // 0x2029b8: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2029b4) {
            ctx->pc = 0x203464u;
            goto label_203464;
        }
    }
    ctx->pc = 0x2029BCu;
    // 0x2029bc: 0x148f000d  bne         $a0, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x2029BCu;
    {
        const bool branch_taken_0x2029bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x2029C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2029BCu;
        // 0x2029c0: 0x248fffcf  addiu       $t7, $a0, -0x31 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967247));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2029bc) {
            ctx->pc = 0x2029F4u;
            goto label_2029f4;
        }
    }
    ctx->pc = 0x2029C4u;
    // 0x2029c4: 0x3c0782d  daddu       $t7, $fp, $zero
    ctx->pc = 0x2029c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2029c8: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x2029c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2029cc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2029ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2029d0:
    // 0x2029d0: 0x81e40000  lb          $a0, 0x0($t7)
    ctx->pc = 0x2029d0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2029d4: 0x0  nop
    ctx->pc = 0x2029d4u;
    // NOP
    // 0x2029d8: 0x0  nop
    ctx->pc = 0x2029d8u;
    // NOP
    // 0x2029dc: 0x0  nop
    ctx->pc = 0x2029dcu;
    // NOP
    // 0x2029e0: 0x0  nop
    ctx->pc = 0x2029e0u;
    // NOP
    // 0x2029e4: 0x508efffa  beql        $a0, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2029E4u;
    {
        const bool branch_taken_0x2029e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        if (branch_taken_0x2029e4) {
            ctx->pc = 0x2029E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2029E4u;
            // 0x2029e8: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2029D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2029d0;
        }
    }
    ctx->pc = 0x2029ECu;
    // 0x2029ec: 0x1e0f02d  daddu       $fp, $t7, $zero
    ctx->pc = 0x2029ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2029f0: 0x248fffcf  addiu       $t7, $a0, -0x31
    ctx->pc = 0x2029f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967247));
label_2029f4:
    // 0x2029f4: 0x2def0009  sltiu       $t7, $t7, 0x9
    ctx->pc = 0x2029f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2029f8: 0x11e00298  beqz        $t7, . + 4 + (0x298 << 2)
    ctx->pc = 0x2029F8u;
    {
        const bool branch_taken_0x2029f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2029FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2029F8u;
        // 0x2029fc: 0x3c0602d  daddu       $t4, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2029f8) {
            ctx->pc = 0x20345Cu;
            goto label_20345c;
        }
    }
    ctx->pc = 0x202A00u;
    // 0x202a00: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x202a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x202a04: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x202a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x202a08: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x202a08u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x202a0c: 0x83c40000  lb          $a0, 0x0($fp)
    ctx->pc = 0x202a0cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x202a10: 0x288f0030  slti        $t7, $a0, 0x30
    ctx->pc = 0x202a10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x202a14: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x202A14u;
    {
        const bool branch_taken_0x202a14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A14u;
        // 0x202a18: 0x3cc7823  subu        $t7, $fp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a14) {
            ctx->pc = 0x202A64u;
            goto label_202a64;
        }
    }
    ctx->pc = 0x202A1Cu;
    // 0x202a1c: 0x288f003a  slti        $t7, $a0, 0x3A
    ctx->pc = 0x202a1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x202a20: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x202A20u;
    {
        const bool branch_taken_0x202a20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A20u;
        // 0x202a24: 0x3cc7823  subu        $t7, $fp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a20) {
            ctx->pc = 0x202A64u;
            goto label_202a64;
        }
    }
    ctx->pc = 0x202A28u;
    // 0x202a28: 0xdfae0018  ld          $t6, 0x18($sp)
    ctx->pc = 0x202a28u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_202a2c:
    // 0x202a2c: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x202a2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x202a30: 0xe78b8  dsll        $t7, $t6, 2
    ctx->pc = 0x202a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << 2);
    // 0x202a34: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x202a34u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x202a38: 0xf7878  dsll        $t7, $t7, 1
    ctx->pc = 0x202a38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 1);
    // 0x202a3c: 0x8f782d  daddu       $t7, $a0, $t7
    ctx->pc = 0x202a3cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 15));
    // 0x202a40: 0x83c40000  lb          $a0, 0x0($fp)
    ctx->pc = 0x202a40u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x202a44: 0x65efffd0  daddiu      $t7, $t7, -0x30
    ctx->pc = 0x202a44u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)4294967248);
    // 0x202a48: 0x288e0030  slti        $t6, $a0, 0x30
    ctx->pc = 0x202a48u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x202a4c: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x202A4Cu;
    {
        const bool branch_taken_0x202a4c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A4Cu;
        // 0x202a50: 0xffaf0018  sd          $t7, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a4c) {
            ctx->pc = 0x202A60u;
            goto label_202a60;
        }
    }
    ctx->pc = 0x202A54u;
    // 0x202a54: 0x288f003a  slti        $t7, $a0, 0x3A
    ctx->pc = 0x202a54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x202a58: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x202A58u;
    {
        const bool branch_taken_0x202a58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A58u;
        // 0x202a5c: 0xdfae0018  ld          $t6, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a58) {
            ctx->pc = 0x202A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202a2c;
        }
    }
    ctx->pc = 0x202A60u;
label_202a60:
    // 0x202a60: 0x3cc7823  subu        $t7, $fp, $t4
    ctx->pc = 0x202a60u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 12)));
label_202a64:
    // 0x202a64: 0x3c0e0098  lui         $t6, 0x98
    ctx->pc = 0x202a64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)152 << 16));
    // 0x202a68: 0xdfac0018  ld          $t4, 0x18($sp)
    ctx->pc = 0x202a68u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x202a6c: 0x29ef0009  slti        $t7, $t7, 0x9
    ctx->pc = 0x202a6cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x202a70: 0x35ce967f  ori         $t6, $t6, 0x967F
    ctx->pc = 0x202a70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)38527);
    // 0x202a74: 0x1cf600a  movz        $t4, $t6, $t7
    ctx->pc = 0x202a74u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x202a78: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x202A78u;
    {
        const bool branch_taken_0x202a78 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x202A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A78u;
        // 0x202a7c: 0xffac0018  sd          $t4, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a78) {
            ctx->pc = 0x202A88u;
            goto label_202a88;
        }
    }
    ctx->pc = 0x202A80u;
    // 0x202a80: 0xc602f  dsubu       $t4, $zero, $t4
    ctx->pc = 0x202a80u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) - GPR_U64(ctx, 12));
    // 0x202a84: 0xffac0018  sd          $t4, 0x18($sp)
    ctx->pc = 0x202a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 12));
label_202a88:
    // 0x202a88: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x202A88u;
    {
        const bool branch_taken_0x202a88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A88u;
        // 0x202a8c: 0xdfae0018  ld          $t6, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a88) {
            ctx->pc = 0x202AA8u;
            goto label_202aa8;
        }
    }
    ctx->pc = 0x202A90u;
    // 0x202a90: 0x1540ff2f  bnez        $t2, . + 4 + (-0xD1 << 2)
    ctx->pc = 0x202A90u;
    {
        const bool branch_taken_0x202a90 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A90u;
        // 0x202a94: 0x8fac0008  lw          $t4, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a90) {
            ctx->pc = 0x202750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202750;
        }
    }
    ctx->pc = 0x202A98u;
    // 0x202a98: 0x1520ff2d  bnez        $t1, . + 4 + (-0xD3 << 2)
    ctx->pc = 0x202A98u;
    {
        const bool branch_taken_0x202a98 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x202a98) {
            ctx->pc = 0x202750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202750;
        }
    }
    ctx->pc = 0x202AA0u;
    // 0x202aa0: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
    ctx->pc = 0x202AA0u;
    {
        const bool branch_taken_0x202aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AA0u;
        // 0x202aa4: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202aa0) {
            ctx->pc = 0x202750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202750;
        }
    }
    ctx->pc = 0x202AA8u;
label_202aa8:
    // 0x202aa8: 0x2a4f0011  slti        $t7, $s2, 0x11
    ctx->pc = 0x202aa8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x202aac: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x202aacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x202ab0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x202ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202ab4: 0x1cd702f  dsubu       $t6, $t6, $t5
    ctx->pc = 0x202ab4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) - GPR_U64(ctx, 13));
    // 0x202ab8: 0x24f980b  movn        $s3, $s2, $t7
    ctx->pc = 0x202ab8u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
    // 0x202abc: 0xe603c  dsll32      $t4, $t6, 0
    ctx->pc = 0x202abcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) << (32 + 0));
    // 0x202ac0: 0xffae0018  sd          $t6, 0x18($sp)
    ctx->pc = 0x202ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 14));
    // 0x202ac4: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x202ac4u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x202ac8: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x202AC8u;
    SET_GPR_U32(ctx, 31, 0x202AD0u);
    ctx->pc = 0x202ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AC8u;
    // 0x202acc: 0xafac0054  sw          $t4, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x202AC8u, 0x202AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AD0u;
label_202ad0:
    // 0x202ad0: 0x8fad000c  lw          $t5, 0xC($sp)
    ctx->pc = 0x202ad0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x202ad4: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x202ad4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x202ad8: 0x8fb00054  lw          $s0, 0x54($sp)
    ctx->pc = 0x202ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x202adc: 0x24e680a  movz        $t5, $s2, $t6
    ctx->pc = 0x202adcu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 18));
    // 0x202ae0: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x202ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202ae4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x202AE4u;
    {
        const bool branch_taken_0x202ae4 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x202AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AE4u;
        // 0x202ae8: 0xafad000c  sw          $t5, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ae4) {
            ctx->pc = 0x202AFCu;
            goto label_202afc;
        }
    }
    ctx->pc = 0x202AECu;
    // 0x202aec: 0x2405041f  addiu       $a1, $zero, 0x41F
    ctx->pc = 0x202aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1055));
    // 0x202af0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x202af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202af4: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x202AF4u;
    SET_GPR_U32(ctx, 31, 0x202AFCu);
    ctx->pc = 0x202AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AF4u;
    // 0x202af8: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x202AF4u, 0x202AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AFCu;
label_202afc:
    // 0x202afc: 0x2a6f000a  slti        $t7, $s3, 0xA
    ctx->pc = 0x202afcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x202b00: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x202B00u;
    {
        const bool branch_taken_0x202b00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B00u;
        // 0x202b04: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b00) {
            ctx->pc = 0x202B44u;
            goto label_202b44;
        }
    }
    ctx->pc = 0x202B08u;
    // 0x202b08: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x202b08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x202b0c: 0x1378c0  sll         $t7, $s3, 3
    ctx->pc = 0x202b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x202b10: 0x25ce5d00  addiu       $t6, $t6, 0x5D00
    ctx->pc = 0x202b10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23808));
    // 0x202b14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x202b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b18: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x202b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x202b1c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x202B1Cu;
    SET_GPR_U32(ctx, 31, 0x202B24u);
    ctx->pc = 0x202B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B1Cu;
    // 0x202b20: 0xdde4ffb8  ld          $a0, -0x48($t7) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 4294967224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x202B1Cu, 0x202B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B24u;
label_202b24:
    // 0x202b24: 0x6200244  bltz        $s1, . + 4 + (0x244 << 2)
    ctx->pc = 0x202B24u;
    {
        const bool branch_taken_0x202b24 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x202B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B24u;
        // 0x202b28: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b24) {
            ctx->pc = 0x203438u;
            goto label_203438;
        }
    }
    ctx->pc = 0x202B2Cu;
    // 0x202b2c: 0xc07f04c  jal         func_1FC130
    ctx->pc = 0x202B2Cu;
    SET_GPR_U32(ctx, 31, 0x202B34u);
    ctx->pc = 0x202B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B2Cu;
    // 0x202b30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC130u, 0x202B2Cu, 0x202B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B34u;
label_202b34:
    // 0x202b34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x202b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_202b38:
    // 0x202b38: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x202B38u;
    SET_GPR_U32(ctx, 31, 0x202B40u);
    ctx->pc = 0x202B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B38u;
    // 0x202b3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x202B38u, 0x202B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B40u;
label_202b40:
    // 0x202b40: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x202b40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_202b44:
    // 0x202b44: 0x2537823  subu        $t7, $s2, $s3
    ctx->pc = 0x202b44u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x202b48: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x202b48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x202b4c: 0x1a0001f6  blez        $s0, . + 4 + (0x1F6 << 2)
    ctx->pc = 0x202B4Cu;
    {
        const bool branch_taken_0x202b4c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x202B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B4Cu;
        // 0x202b50: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b4c) {
            ctx->pc = 0x203328u;
            goto label_203328;
        }
    }
    ctx->pc = 0x202B54u;
    // 0x202b54: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x202b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x202b58: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202B58u;
    {
        const bool branch_taken_0x202b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B58u;
        // 0x202b5c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b58) {
            ctx->pc = 0x202B7Cu;
            goto label_202b7c;
        }
    }
    ctx->pc = 0x202B60u;
    // 0x202b60: 0x270c0  sll         $t6, $v0, 3
    ctx->pc = 0x202b60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x202b64: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x202b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x202b68: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x202b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b6c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x202b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x202b70: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x202B70u;
    SET_GPR_U32(ctx, 31, 0x202B78u);
    ctx->pc = 0x202B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B70u;
    // 0x202b74: 0xddc40000  ld          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x202B70u, 0x202B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B78u;
label_202b78:
    // 0x202b78: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x202b78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_202b7c:
    // 0x202b7c: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x202b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x202b80: 0x20f8024  and         $s0, $s0, $t7
    ctx->pc = 0x202b80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x202b84: 0x1200004e  beqz        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x202B84u;
    {
        const bool branch_taken_0x202b84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B84u;
        // 0x202b88: 0x2a0f0135  slti        $t7, $s0, 0x135 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)309) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b84) {
            ctx->pc = 0x202CC0u;
            goto label_202cc0;
        }
    }
    ctx->pc = 0x202B8Cu;
    // 0x202b8c: 0x55e00018  bnel        $t7, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x202B8Cu;
    {
        const bool branch_taken_0x202b8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x202b8c) {
            ctx->pc = 0x202B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202B8Cu;
            // 0x202b90: 0x108103  sra         $s0, $s0, 4 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202BF0u;
            goto label_202bf0;
        }
    }
    ctx->pc = 0x202B94u;
label_202b94:
    // 0x202b94: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x202b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_202b98:
    // 0x202b98: 0x8fac0050  lw          $t4, 0x50($sp)
    ctx->pc = 0x202b98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202b9c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x202b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x202ba0: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x202ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
    // 0x202ba4: 0x1180fee9  beqz        $t4, . + 4 + (-0x117 << 2)
    ctx->pc = 0x202BA4u;
    {
        const bool branch_taken_0x202ba4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x202BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BA4u;
        // 0x202ba8: 0xddd55e18  ld          $s5, 0x5E18($t6) (Delay Slot)
        SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 14), 24088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ba4) {
            ctx->pc = 0x20274Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20274c;
        }
    }
    ctx->pc = 0x202BACu;
label_202bac:
    // 0x202bac: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x202bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_202bb0:
    // 0x202bb0: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x202BB0u;
    SET_GPR_U32(ctx, 31, 0x202BB8u);
    ctx->pc = 0x202BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BB0u;
    // 0x202bb4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x202BB0u, 0x202BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BB8u;
label_202bb8:
    // 0x202bb8: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x202bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x202bbc: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x202BBCu;
    SET_GPR_U32(ctx, 31, 0x202BC4u);
    ctx->pc = 0x202BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BBCu;
    // 0x202bc0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x202BBCu, 0x202BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BC4u;
label_202bc4:
    // 0x202bc4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202bc8: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x202BC8u;
    SET_GPR_U32(ctx, 31, 0x202BD0u);
    ctx->pc = 0x202BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BC8u;
    // 0x202bcc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x202BC8u, 0x202BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BD0u;
label_202bd0:
    // 0x202bd0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x202bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202bd4: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x202BD4u;
    SET_GPR_U32(ctx, 31, 0x202BDCu);
    ctx->pc = 0x202BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BD4u;
    // 0x202bd8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x202BD4u, 0x202BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BDCu;
label_202bdc:
    // 0x202bdc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202be0: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x202BE0u;
    SET_GPR_U32(ctx, 31, 0x202BE8u);
    ctx->pc = 0x202BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BE0u;
    // 0x202be4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x202BE0u, 0x202BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BE8u;
label_202be8:
    // 0x202be8: 0x1000fed9  b           . + 4 + (-0x127 << 2)
    ctx->pc = 0x202BE8u;
    {
        const bool branch_taken_0x202be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BE8u;
        // 0x202bec: 0x8fac0008  lw          $t4, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202be8) {
            ctx->pc = 0x202750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202750;
        }
    }
    ctx->pc = 0x202BF0u;
label_202bf0:
    // 0x202bf0: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x202BF0u;
    {
        const bool branch_taken_0x202bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BF0u;
        // 0x202bf4: 0x2a0f0002  slti        $t7, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202bf0) {
            ctx->pc = 0x202CC0u;
            goto label_202cc0;
        }
    }
    ctx->pc = 0x202BF8u;
    // 0x202bf8: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x202BF8u;
    {
        const bool branch_taken_0x202bf8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BF8u;
        // 0x202bfc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202bf8) {
            ctx->pc = 0x202C44u;
            goto label_202c44;
        }
    }
    ctx->pc = 0x202C00u;
    // 0x202c00: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x202c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c04: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x202c04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x202c08: 0x180982d  daddu       $s3, $t4, $zero
    ctx->pc = 0x202c08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c0c: 0x25f05dc8  addiu       $s0, $t7, 0x5DC8
    ctx->pc = 0x202c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24008));
label_202c10:
    // 0x202c10: 0x322f0001  andi        $t7, $s1, 0x1
    ctx->pc = 0x202c10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x202c14: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x202C14u;
    {
        const bool branch_taken_0x202c14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x202c14) {
            ctx->pc = 0x202C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202C14u;
            // 0x202c18: 0x118843  sra         $s1, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202C30u;
            goto label_202c30;
        }
    }
    ctx->pc = 0x202C1Cu;
    // 0x202c1c: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x202c1cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x202c20: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x202C20u;
    SET_GPR_U32(ctx, 31, 0x202C28u);
    ctx->pc = 0x202C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C20u;
    // 0x202c24: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x202C20u, 0x202C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C28u;
label_202c28:
    // 0x202c28: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x202c28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c2c: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x202c2cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
label_202c30:
    // 0x202c30: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x202c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x202c34: 0x2a2f0002  slti        $t7, $s1, 0x2
    ctx->pc = 0x202c34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x202c38: 0x11e0fff5  beqz        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x202C38u;
    {
        const bool branch_taken_0x202c38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C38u;
        // 0x202c3c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c38) {
            ctx->pc = 0x202C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202c10;
        }
    }
    ctx->pc = 0x202C40u;
    // 0x202c40: 0x260602d  daddu       $t4, $s3, $zero
    ctx->pc = 0x202c40u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_202c44:
    // 0x202c44: 0x3c0efcb0  lui         $t6, 0xFCB0
    ctx->pc = 0x202c44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)64688 << 16));
    // 0x202c48: 0x15683f  dsra32      $t5, $s5, 0
    ctx->pc = 0x202c48u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 21) >> (32 + 0));
    // 0x202c4c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x202c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x202c50: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x202c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x202c54: 0x25ef5dc8  addiu       $t7, $t7, 0x5DC8
    ctx->pc = 0x202c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24008));
    // 0x202c58: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x202c58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x202c5c: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x202c5cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x202c60: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x202c60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x202c64: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x202c64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x202c68: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x202c68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x202c6c: 0x2b0a824  and         $s5, $s5, $s0
    ctx->pc = 0x202c6cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 16));
    // 0x202c70: 0xdd840000  ld          $a0, 0x0($t4)
    ctx->pc = 0x202c70u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x202c74: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x202c74u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x202c78: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x202C78u;
    SET_GPR_U32(ctx, 31, 0x202C80u);
    ctx->pc = 0x202C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C78u;
    // 0x202c7c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x202C78u, 0x202C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C80u;
label_202c80:
    // 0x202c80: 0x2683f  dsra32      $t5, $v0, 0
    ctx->pc = 0x202c80u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x202c84: 0x3c0e7ff0  lui         $t6, 0x7FF0
    ctx->pc = 0x202c84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32752 << 16));
    // 0x202c88: 0x1ae8824  and         $s1, $t5, $t6
    ctx->pc = 0x202c88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x202c8c: 0x3c0f7ca0  lui         $t7, 0x7CA0
    ctx->pc = 0x202c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31904 << 16));
    // 0x202c90: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x202c90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x202c94: 0x15e0ffc0  bnez        $t7, . + 4 + (-0x40 << 2)
    ctx->pc = 0x202C94u;
    {
        const bool branch_taken_0x202c94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C94u;
        // 0x202c98: 0x240f0022  addiu       $t7, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c94) {
            ctx->pc = 0x202B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202b98;
        }
    }
    ctx->pc = 0x202C9Cu;
    // 0x202c9c: 0x3c0f7c90  lui         $t7, 0x7C90
    ctx->pc = 0x202c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31888 << 16));
    // 0x202ca0: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x202ca0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x202ca4: 0x11e0019a  beqz        $t7, . + 4 + (0x19A << 2)
    ctx->pc = 0x202CA4u;
    {
        const bool branch_taken_0x202ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CA4u;
        // 0x202ca8: 0x3c0f7fef  lui         $t7, 0x7FEF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ca4) {
            ctx->pc = 0x203310u;
            goto label_203310;
        }
    }
    ctx->pc = 0x202CACu;
    // 0x202cac: 0x50a824  and         $s5, $v0, $s0
    ctx->pc = 0x202cacu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x202cb0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x202cb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x202cb4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x202cb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x202cb8: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x202cb8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x202cbc: 0x2b0a825  or          $s5, $s5, $s0
    ctx->pc = 0x202cbcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 16));
label_202cc0:
    // 0x202cc0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x202cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_202cc4:
    // 0x202cc4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x202cc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202cc8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x202cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x202ccc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202cd0: 0xc08241e  jal         func_209078
    ctx->pc = 0x202CD0u;
    SET_GPR_U32(ctx, 31, 0x202CD8u);
    ctx->pc = 0x202CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202CD0u;
    // 0x202cd4: 0x8fa80030  lw          $t0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209078u, 0x202CD0u, 0x202CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202CD8u;
label_202cd8:
    // 0x202cd8: 0x244e000c  addiu       $t6, $v0, 0xC
    ctx->pc = 0x202cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x202cdc: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x202cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x202ce0: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x202ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x202ce4: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x202ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_202ce8:
    // 0x202ce8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202cec: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x202CECu;
    SET_GPR_U32(ctx, 31, 0x202CF4u);
    ctx->pc = 0x202CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202CECu;
    // 0x202cf0: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x202CECu, 0x202CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202CF4u;
label_202cf4:
    // 0x202cf4: 0x8fac0050  lw          $t4, 0x50($sp)
    ctx->pc = 0x202cf4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202cf8: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x202cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x202cfc: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x202cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x202d00: 0x8d860010  lw          $a2, 0x10($t4)
    ctx->pc = 0x202d00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x202d04: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x202d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x202d08: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x202d08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x202d0c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x202D0Cu;
    SET_GPR_U32(ctx, 31, 0x202D14u);
    ctx->pc = 0x202D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202D0Cu;
    // 0x202d10: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x202D0Cu, 0x202D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D14u;
label_202d14:
    // 0x202d14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d18: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x202d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d20: 0xc0826f0  jal         func_209BC0
    ctx->pc = 0x202D20u;
    SET_GPR_U32(ctx, 31, 0x202D28u);
    ctx->pc = 0x202D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202D20u;
    // 0x202d24: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209BC0u, 0x202D20u, 0x202D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D28u;
label_202d28:
    // 0x202d28: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x202d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x202d2c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d30: 0xc0824ba  jal         func_2092E8
    ctx->pc = 0x202D30u;
    SET_GPR_U32(ctx, 31, 0x202D38u);
    ctx->pc = 0x202D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202D30u;
    // 0x202d34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2092E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2092E8u, 0x202D30u, 0x202D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D38u;
label_202d38:
    // 0x202d38: 0xdfad0018  ld          $t5, 0x18($sp)
    ctx->pc = 0x202d38u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x202d3c: 0x5a0016e  bltz        $t5, . + 4 + (0x16E << 2)
    ctx->pc = 0x202D3Cu;
    {
        const bool branch_taken_0x202d3c = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x202D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D3Cu;
        // 0x202d40: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d3c) {
            ctx->pc = 0x2032F8u;
            goto label_2032f8;
        }
    }
    ctx->pc = 0x202D44u;
    // 0x202d44: 0x8fb10054  lw          $s1, 0x54($sp)
    ctx->pc = 0x202d44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x202d48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x202d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x202d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d50: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x202d50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_202d54:
    // 0x202d54: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x202d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202d58: 0x5e20002  bltzl       $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x202D58u;
    {
        const bool branch_taken_0x202d58 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x202d58) {
            ctx->pc = 0x202D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202D58u;
            // 0x202d5c: 0x22f8823  subu        $s1, $s1, $t7 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202D64u;
            goto label_202d64;
        }
    }
    ctx->pc = 0x202D60u;
    // 0x202d60: 0x24f9021  addu        $s2, $s2, $t7
    ctx->pc = 0x202d60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_202d64:
    // 0x202d64: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x202d64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x202d68: 0x25ec0433  addiu       $t4, $t7, 0x433
    ctx->pc = 0x202d68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 1075));
    // 0x202d6c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x202d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x202d70: 0x25e2ffff  addiu       $v0, $t7, -0x1
    ctx->pc = 0x202d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x202d74: 0x284efc02  slti        $t6, $v0, -0x3FE
    ctx->pc = 0x202d74u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x202d78: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x202D78u;
    {
        const bool branch_taken_0x202d78 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x202D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D78u;
        // 0x202d7c: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d78) {
            ctx->pc = 0x202D88u;
            goto label_202d88;
        }
    }
    ctx->pc = 0x202D80u;
    // 0x202d80: 0x240f0036  addiu       $t7, $zero, 0x36
    ctx->pc = 0x202d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x202d84: 0x1ed6023  subu        $t4, $t7, $t5
    ctx->pc = 0x202d84u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_202d88:
    // 0x202d88: 0x22c1021  addu        $v0, $s1, $t4
    ctx->pc = 0x202d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 12)));
    // 0x202d8c: 0x24c9021  addu        $s2, $s2, $t4
    ctx->pc = 0x202d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
    // 0x202d90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x202d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d94: 0x242782a  slt         $t7, $s2, $v0
    ctx->pc = 0x202d94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x202d98: 0x24f100b  movn        $v0, $s2, $t7
    ctx->pc = 0x202d98u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x202d9c: 0x262702a  slt         $t6, $s3, $v0
    ctx->pc = 0x202d9cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x202da0: 0x26e100b  movn        $v0, $s3, $t6
    ctx->pc = 0x202da0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
    // 0x202da4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x202DA4u;
    {
        const bool branch_taken_0x202da4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x202da4) {
            ctx->pc = 0x202DB8u;
            goto label_202db8;
        }
    }
    ctx->pc = 0x202DACu;
    // 0x202dac: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x202dacu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x202db0: 0x2429023  subu        $s2, $s2, $v0
    ctx->pc = 0x202db0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x202db4: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x202db4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_202db8:
    // 0x202db8: 0x18c0000d  blez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x202DB8u;
    {
        const bool branch_taken_0x202db8 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x202DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202DB8u;
        // 0x202dbc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202db8) {
            ctx->pc = 0x202DF0u;
            goto label_202df0;
        }
    }
    ctx->pc = 0x202DC0u;
    // 0x202dc0: 0xc08254a  jal         func_209528
    ctx->pc = 0x202DC0u;
    SET_GPR_U32(ctx, 31, 0x202DC8u);
    ctx->pc = 0x202DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DC0u;
    // 0x202dc4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209528u, 0x202DC0u, 0x202DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202DC8u;
label_202dc8:
    // 0x202dc8: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x202dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x202dcc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202dd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x202dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202dd4: 0xc0824c8  jal         func_209320
    ctx->pc = 0x202DD4u;
    SET_GPR_U32(ctx, 31, 0x202DDCu);
    ctx->pc = 0x202DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DD4u;
    // 0x202dd8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209320u, 0x202DD4u, 0x202DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202DDCu;
label_202ddc:
    // 0x202ddc: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x202ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x202de0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202de4: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x202DE4u;
    SET_GPR_U32(ctx, 31, 0x202DECu);
    ctx->pc = 0x202DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DE4u;
    // 0x202de8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x202DE4u, 0x202DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202DECu;
label_202dec:
    // 0x202dec: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x202decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
label_202df0:
    // 0x202df0: 0x1a400005  blez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x202DF0u;
    {
        const bool branch_taken_0x202df0 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x202DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202DF0u;
        // 0x202df4: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202df0) {
            ctx->pc = 0x202E08u;
            goto label_202e08;
        }
    }
    ctx->pc = 0x202DF8u;
    // 0x202df8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x202df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202dfc: 0xc08258c  jal         func_209630
    ctx->pc = 0x202DFCu;
    SET_GPR_U32(ctx, 31, 0x202E04u);
    ctx->pc = 0x202E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DFCu;
    // 0x202e00: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x202DFCu, 0x202E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E04u;
label_202e04:
    // 0x202e04: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x202e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_202e08:
    // 0x202e08: 0x1a800005  blez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x202E08u;
    {
        const bool branch_taken_0x202e08 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x202E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E08u;
        // 0x202e0c: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e08) {
            ctx->pc = 0x202E20u;
            goto label_202e20;
        }
    }
    ctx->pc = 0x202E10u;
    // 0x202e10: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x202e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e14: 0xc08254a  jal         func_209528
    ctx->pc = 0x202E14u;
    SET_GPR_U32(ctx, 31, 0x202E1Cu);
    ctx->pc = 0x202E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E14u;
    // 0x202e18: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209528u, 0x202E14u, 0x202E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E1Cu;
label_202e1c:
    // 0x202e1c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x202e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_202e20:
    // 0x202e20: 0x1a200005  blez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x202E20u;
    {
        const bool branch_taken_0x202e20 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x202E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E20u;
        // 0x202e24: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e20) {
            ctx->pc = 0x202E38u;
            goto label_202e38;
        }
    }
    ctx->pc = 0x202E28u;
    // 0x202e28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x202e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e2c: 0xc08258c  jal         func_209630
    ctx->pc = 0x202E2Cu;
    SET_GPR_U32(ctx, 31, 0x202E34u);
    ctx->pc = 0x202E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E2Cu;
    // 0x202e30: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x202E2Cu, 0x202E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E34u;
label_202e34:
    // 0x202e34: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x202e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_202e38:
    // 0x202e38: 0x1a600005  blez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x202E38u;
    {
        const bool branch_taken_0x202e38 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x202E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E38u;
        // 0x202e3c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e38) {
            ctx->pc = 0x202E50u;
            goto label_202e50;
        }
    }
    ctx->pc = 0x202E40u;
    // 0x202e40: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x202e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e44: 0xc08258c  jal         func_209630
    ctx->pc = 0x202E44u;
    SET_GPR_U32(ctx, 31, 0x202E4Cu);
    ctx->pc = 0x202E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E44u;
    // 0x202e48: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x202E44u, 0x202E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E4Cu;
label_202e4c:
    // 0x202e4c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x202e4cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_202e50:
    // 0x202e50: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x202e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x202e54: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e58: 0xc0825fe  jal         func_2097F8
    ctx->pc = 0x202E58u;
    SET_GPR_U32(ctx, 31, 0x202E60u);
    ctx->pc = 0x202E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E58u;
    // 0x202e5c: 0x8fa6004c  lw          $a2, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2097F8u, 0x202E58u, 0x202E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E60u;
label_202e60:
    // 0x202e60: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x202e60u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x202e64: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x202e64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x202e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e6c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x202e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e70: 0xc0825e4  jal         func_209790
    ctx->pc = 0x202E70u;
    SET_GPR_U32(ctx, 31, 0x202E78u);
    ctx->pc = 0x202E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E70u;
    // 0x202e74: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x202E70u, 0x202E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E78u;
label_202e78:
    // 0x202e78: 0x441001f  bgez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x202E78u;
    {
        const bool branch_taken_0x202e78 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x202e78) {
            ctx->pc = 0x202EF8u;
            goto label_202ef8;
        }
    }
    ctx->pc = 0x202E80u;
    // 0x202e80: 0x1640ff4a  bnez        $s2, . + 4 + (-0xB6 << 2)
    ctx->pc = 0x202E80u;
    {
        const bool branch_taken_0x202e80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x202E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E80u;
        // 0x202e84: 0x240ff000  addiu       $t7, $zero, -0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e80) {
            ctx->pc = 0x202BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bac;
        }
    }
    ctx->pc = 0x202E88u;
    // 0x202e88: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x202e88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x202e8c: 0x2af7824  and         $t7, $s5, $t7
    ctx->pc = 0x202e8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x202e90: 0x55e0ff47  bnel        $t7, $zero, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x202E90u;
    {
        const bool branch_taken_0x202e90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x202e90) {
            ctx->pc = 0x202E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202E90u;
            // 0x202e94: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bb0;
        }
    }
    ctx->pc = 0x202E98u;
    // 0x202e98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x202e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e9c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x202e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ea0: 0xc08258c  jal         func_209630
    ctx->pc = 0x202EA0u;
    SET_GPR_U32(ctx, 31, 0x202EA8u);
    ctx->pc = 0x202EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202EA0u;
    // 0x202ea4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x202EA0u, 0x202EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202EA8u;
label_202ea8:
    // 0x202ea8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x202ea8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202eac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x202eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202eb0: 0xc0825e4  jal         func_209790
    ctx->pc = 0x202EB0u;
    SET_GPR_U32(ctx, 31, 0x202EB8u);
    ctx->pc = 0x202EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202EB0u;
    // 0x202eb4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x202EB0u, 0x202EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202EB8u;
label_202eb8:
    // 0x202eb8: 0x1840ff3c  blez        $v0, . + 4 + (-0xC4 << 2)
    ctx->pc = 0x202EB8u;
    {
        const bool branch_taken_0x202eb8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x202EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EB8u;
        // 0x202ebc: 0x15703f  dsra32      $t6, $s5, 0 (Delay Slot)
        SET_GPR_S64(ctx, 14, GPR_S64(ctx, 21) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202eb8) {
            ctx->pc = 0x202BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bac;
        }
    }
    ctx->pc = 0x202EC0u;
label_202ec0:
    // 0x202ec0: 0x3c0f7ff0  lui         $t7, 0x7FF0
    ctx->pc = 0x202ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32752 << 16));
    // 0x202ec4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x202ec4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x202ec8: 0x3c0dfff0  lui         $t5, 0xFFF0
    ctx->pc = 0x202ec8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65520 << 16));
    // 0x202ecc: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x202eccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x202ed0: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x202ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x202ed4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x202ed4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x202ed8: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x202ed8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x202edc: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x202edcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x202ee0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x202ee0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x202ee4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x202ee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x202ee8: 0x2ada824  and         $s5, $s5, $t5
    ctx->pc = 0x202ee8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 13));
    // 0x202eec: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x202eecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x202ef0: 0x1000ff2e  b           . + 4 + (-0xD2 << 2)
    ctx->pc = 0x202EF0u;
    {
        const bool branch_taken_0x202ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EF0u;
        // 0x202ef4: 0x2ada825  or          $s5, $s5, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ef0) {
            ctx->pc = 0x202BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bac;
        }
    }
    ctx->pc = 0x202EF8u;
label_202ef8:
    // 0x202ef8: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x202EF8u;
    {
        const bool branch_taken_0x202ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EF8u;
        // 0x202efc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ef8) {
            ctx->pc = 0x202FE8u;
            goto label_202fe8;
        }
    }
    ctx->pc = 0x202F00u;
    // 0x202f00: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x202F00u;
    {
        const bool branch_taken_0x202f00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F00u;
        // 0x202f04: 0x240ef000  addiu       $t6, $zero, -0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f00) {
            ctx->pc = 0x202FC8u;
            goto label_202fc8;
        }
    }
    ctx->pc = 0x202F08u;
    // 0x202f08: 0xe733a  dsrl        $t6, $t6, 12
    ctx->pc = 0x202f08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 12);
    // 0x202f0c: 0x2ae7824  and         $t7, $s5, $t6
    ctx->pc = 0x202f0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x202f10: 0x15ee000e  bne         $t7, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x202F10u;
    {
        const bool branch_taken_0x202f10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x202F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F10u;
        // 0x202f14: 0x15783c  dsll32      $t7, $s5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f10) {
            ctx->pc = 0x202F4Cu;
            goto label_202f4c;
        }
    }
    ctx->pc = 0x202F18u;
    // 0x202f18: 0x15783f  dsra32      $t7, $s5, 0
    ctx->pc = 0x202f18u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 21) >> (32 + 0));
    // 0x202f1c: 0x3c0e7ff0  lui         $t6, 0x7FF0
    ctx->pc = 0x202f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32752 << 16));
    // 0x202f20: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x202f20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x202f24: 0x3c0d0010  lui         $t5, 0x10
    ctx->pc = 0x202f24u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16 << 16));
    // 0x202f28: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x202f28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x202f2c: 0x15a83c  dsll32      $s5, $s5, 0
    ctx->pc = 0x202f2cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 0));
    // 0x202f30: 0x15a83e  dsrl32      $s5, $s5, 0
    ctx->pc = 0x202f30u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) >> (32 + 0));
    // 0x202f34: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x202f34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x202f38: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x202f38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x202f3c: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x202f3cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x202f40: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x202f40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x202f44: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
    ctx->pc = 0x202F44u;
    {
        const bool branch_taken_0x202f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F44u;
        // 0x202f48: 0x2aea824  and         $s5, $s5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f44) {
            ctx->pc = 0x202BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bac;
        }
    }
    ctx->pc = 0x202F4Cu;
label_202f4c:
    // 0x202f4c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x202f4cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x202f50: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x202f50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x202f54: 0x11e0ff16  beqz        $t7, . + 4 + (-0xEA << 2)
    ctx->pc = 0x202F54u;
    {
        const bool branch_taken_0x202f54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F54u;
        // 0x202f58: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f54) {
            ctx->pc = 0x202BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bb0;
        }
    }
    ctx->pc = 0x202F5Cu;
    // 0x202f5c: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x202F5Cu;
    {
        const bool branch_taken_0x202f5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x202f5c) {
            ctx->pc = 0x202FACu;
            goto label_202fac;
        }
    }
    ctx->pc = 0x202F64u;
    // 0x202f64: 0xc08265e  jal         func_209978
    ctx->pc = 0x202F64u;
    SET_GPR_U32(ctx, 31, 0x202F6Cu);
    ctx->pc = 0x202F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F64u;
    // 0x202f68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209978u, 0x202F64u, 0x202F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F6Cu;
label_202f6c:
    // 0x202f6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x202f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202f70: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x202F70u;
    SET_GPR_U32(ctx, 31, 0x202F78u);
    ctx->pc = 0x202F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F70u;
    // 0x202f74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x202F70u, 0x202F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F78u;
label_202f78:
    // 0x202f78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x202f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202f7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x202f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202f80: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x202F80u;
    SET_GPR_U32(ctx, 31, 0x202F88u);
    ctx->pc = 0x202F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F80u;
    // 0x202f84: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x202F80u, 0x202F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F88u;
label_202f88:
    // 0x202f88: 0x1440ff09  bnez        $v0, . + 4 + (-0xF7 << 2)
    ctx->pc = 0x202F88u;
    {
        const bool branch_taken_0x202f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F88u;
        // 0x202f8c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f88) {
            ctx->pc = 0x202BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bb0;
        }
    }
    ctx->pc = 0x202F90u;
label_202f90:
    // 0x202f90: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x202f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x202f94: 0x8fad0050  lw          $t5, 0x50($sp)
    ctx->pc = 0x202f94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202f98: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x202f98u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
    // 0x202f9c: 0x11a0fdeb  beqz        $t5, . + 4 + (-0x215 << 2)
    ctx->pc = 0x202F9Cu;
    {
        const bool branch_taken_0x202f9c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F9Cu;
        // 0x202fa0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f9c) {
            ctx->pc = 0x20274Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20274c;
        }
    }
    ctx->pc = 0x202FA4u;
    // 0x202fa4: 0x1000ff02  b           . + 4 + (-0xFE << 2)
    ctx->pc = 0x202FA4u;
    {
        const bool branch_taken_0x202fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FA4u;
        // 0x202fa8: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fa4) {
            ctx->pc = 0x202BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bb0;
        }
    }
    ctx->pc = 0x202FACu;
label_202fac:
    // 0x202fac: 0xc08265e  jal         func_209978
    ctx->pc = 0x202FACu;
    SET_GPR_U32(ctx, 31, 0x202FB4u);
    ctx->pc = 0x202FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FACu;
    // 0x202fb0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209978u, 0x202FACu, 0x202FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202FB4u;
label_202fb4:
    // 0x202fb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x202fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202fb8: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x202FB8u;
    SET_GPR_U32(ctx, 31, 0x202FC0u);
    ctx->pc = 0x202FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FB8u;
    // 0x202fbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x202FB8u, 0x202FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202FC0u;
label_202fc0:
    // 0x202fc0: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x202FC0u;
    {
        const bool branch_taken_0x202fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FC0u;
        // 0x202fc4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fc0) {
            ctx->pc = 0x202BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bac;
        }
    }
    ctx->pc = 0x202FC8u;
label_202fc8:
    // 0x202fc8: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x202fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x202fcc: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x202fccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x202fd0: 0x2af7824  and         $t7, $s5, $t7
    ctx->pc = 0x202fd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x202fd4: 0x15e0ffdd  bnez        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x202FD4u;
    {
        const bool branch_taken_0x202fd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x202FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FD4u;
        // 0x202fd8: 0x15783c  dsll32      $t7, $s5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fd4) {
            ctx->pc = 0x202F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202f4c;
        }
    }
    ctx->pc = 0x202FDCu;
    // 0x202fdc: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x202FDCu;
    {
        const bool branch_taken_0x202fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FDCu;
        // 0x202fe0: 0x15703f  dsra32      $t6, $s5, 0 (Delay Slot)
        SET_GPR_S64(ctx, 14, GPR_S64(ctx, 21) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fdc) {
            ctx->pc = 0x202EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202ec0;
        }
    }
    ctx->pc = 0x202FE4u;
    // 0x202fe4: 0x0  nop
    ctx->pc = 0x202fe4u;
    // NOP
label_202fe8:
    // 0x202fe8: 0xc08274e  jal         func_209D38
    ctx->pc = 0x202FE8u;
    SET_GPR_U32(ctx, 31, 0x202FF0u);
    ctx->pc = 0x202FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FE8u;
    // 0x202fec: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209D38u, 0x202FE8u, 0x202FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202FF0u;
label_202ff0:
    // 0x202ff0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x202ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x202ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ffc: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x202FFCu;
    SET_GPR_U32(ctx, 31, 0x203004u);
    ctx->pc = 0x203000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FFCu;
    // 0x203000: 0x52fbc  dsll32      $a1, $a1, 30 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x202FFCu, 0x203004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203004u;
label_203004:
    // 0x203004: 0x5c4000ac  bgtzl       $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x203004u;
    {
        const bool branch_taken_0x203004 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x203004) {
            ctx->pc = 0x203008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203004u;
            // 0x203008: 0x240501ff  addiu       $a1, $zero, 0x1FF (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2032B8u;
            goto label_2032b8;
        }
    }
    ctx->pc = 0x20300Cu;
    // 0x20300c: 0x1240008d  beqz        $s2, . + 4 + (0x8D << 2)
    ctx->pc = 0x20300Cu;
    {
        const bool branch_taken_0x20300c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x203010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20300Cu;
        // 0x203010: 0x240ff000  addiu       $t7, $zero, -0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20300c) {
            ctx->pc = 0x203244u;
            goto label_203244;
        }
    }
    ctx->pc = 0x203014u;
    // 0x203014: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x203014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x203018: 0x10853c  dsll32      $s0, $s0, 20
    ctx->pc = 0x203018u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 20));
    // 0x20301c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20301cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_203020:
    // 0x203020: 0x15703f  dsra32      $t6, $s5, 0
    ctx->pc = 0x203020u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 21) >> (32 + 0));
    // 0x203024: 0x3c137ff0  lui         $s3, 0x7FF0
    ctx->pc = 0x203024u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32752 << 16));
    // 0x203028: 0x1d37824  and         $t7, $t6, $s3
    ctx->pc = 0x203028u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 19));
    // 0x20302c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x20302cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x203030: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x203030u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203034: 0x3c0f7fe0  lui         $t7, 0x7FE0
    ctx->pc = 0x203034u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32736 << 16));
    // 0x203038: 0x158f0063  bne         $t4, $t7, . + 4 + (0x63 << 2)
    ctx->pc = 0x203038u;
    {
        const bool branch_taken_0x203038 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x20303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203038u;
        // 0x20303c: 0x3c0f0340  lui         $t7, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)832 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203038) {
            ctx->pc = 0x2031C8u;
            goto label_2031c8;
        }
    }
    ctx->pc = 0x203040u;
    // 0x203040: 0x3c0ffcb0  lui         $t7, 0xFCB0
    ctx->pc = 0x203040u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)64688 << 16));
    // 0x203044: 0xffb50040  sd          $s5, 0x40($sp)
    ctx->pc = 0x203044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 21));
    // 0x203048: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x203048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x20304c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x20304cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203050: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x203050u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x203054: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x203054u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x203058: 0x2aea824  and         $s5, $s5, $t6
    ctx->pc = 0x203058u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x20305c: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x20305cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x203060: 0xc08265e  jal         func_209978
    ctx->pc = 0x203060u;
    SET_GPR_U32(ctx, 31, 0x203068u);
    ctx->pc = 0x203064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203060u;
    // 0x203064: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209978u, 0x203060u, 0x203068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203068u;
label_203068:
    // 0x203068: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x203068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20306c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x20306Cu;
    SET_GPR_U32(ctx, 31, 0x203074u);
    ctx->pc = 0x203070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20306Cu;
    // 0x203070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x20306Cu, 0x203074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203074u;
label_203074:
    // 0x203074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x203074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203078: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x203078u;
    SET_GPR_U32(ctx, 31, 0x203080u);
    ctx->pc = 0x20307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203078u;
    // 0x20307c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x203078u, 0x203080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203080u;
label_203080:
    // 0x203080: 0x3c0f7c9f  lui         $t7, 0x7C9F
    ctx->pc = 0x203080u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31903 << 16));
    // 0x203084: 0x2683f  dsra32      $t5, $v0, 0
    ctx->pc = 0x203084u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x203088: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x203088u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x20308c: 0x1b37024  and         $t6, $t5, $s3
    ctx->pc = 0x20308cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 19));
    // 0x203090: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x203090u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x203094: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x203094u;
    {
        const bool branch_taken_0x203094 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203094u;
        // 0x203098: 0x240ff801  addiu       $t7, $zero, -0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965249));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203094) {
            ctx->pc = 0x203104u;
            goto label_203104;
        }
    }
    ctx->pc = 0x20309Cu;
    // 0x20309c: 0xdfac0040  ld          $t4, 0x40($sp)
    ctx->pc = 0x20309cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2030a0: 0xf7d3c  dsll32      $t7, $t7, 20
    ctx->pc = 0x2030a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 20));
    // 0x2030a4: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x2030a4u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x2030a8: 0x118ffeba  beq         $t4, $t7, . + 4 + (-0x146 << 2)
    ctx->pc = 0x2030A8u;
    {
        const bool branch_taken_0x2030a8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x2030ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030A8u;
        // 0x2030ac: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2030a8) {
            ctx->pc = 0x202B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202b94;
        }
    }
    ctx->pc = 0x2030B0u;
    // 0x2030b0: 0x3c0f7fef  lui         $t7, 0x7FEF
    ctx->pc = 0x2030b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32751 << 16));
    // 0x2030b4: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x2030b4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x2030b8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x2030b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x2030bc: 0x4da824  and         $s5, $v0, $t5
    ctx->pc = 0x2030bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 13));
    // 0x2030c0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x2030c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x2030c4: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x2030c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x2030c8: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x2030c8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x2030cc: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x2030ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_2030d0:
    // 0x2030d0: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2030D0u;
    SET_GPR_U32(ctx, 31, 0x2030D8u);
    ctx->pc = 0x2030D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2030D0u;
    // 0x2030d4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2030D0u, 0x2030D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2030D8u;
label_2030d8:
    // 0x2030d8: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2030d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2030dc: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2030DCu;
    SET_GPR_U32(ctx, 31, 0x2030E4u);
    ctx->pc = 0x2030E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2030DCu;
    // 0x2030e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2030DCu, 0x2030E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2030E4u;
label_2030e4:
    // 0x2030e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2030e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2030e8: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2030E8u;
    SET_GPR_U32(ctx, 31, 0x2030F0u);
    ctx->pc = 0x2030ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2030E8u;
    // 0x2030ec: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2030E8u, 0x2030F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2030F0u;
label_2030f0:
    // 0x2030f0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2030f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2030f4: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2030F4u;
    SET_GPR_U32(ctx, 31, 0x2030FCu);
    ctx->pc = 0x2030F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2030F4u;
    // 0x2030f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2030F4u, 0x2030FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2030FCu;
label_2030fc:
    // 0x2030fc: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x2030FCu;
    {
        const bool branch_taken_0x2030fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030FCu;
        // 0x203100: 0x8faf0050  lw          $t7, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2030fc) {
            ctx->pc = 0x202CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202ce8;
        }
    }
    ctx->pc = 0x203104u;
label_203104:
    // 0x203104: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x203104u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203108: 0x3c0f0350  lui         $t7, 0x350
    ctx->pc = 0x203108u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)848 << 16));
    // 0x20310c: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x20310cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x203110: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x203110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x203114: 0x4ea824  and         $s5, $v0, $t6
    ctx->pc = 0x203114u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x203118: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x203118u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x20311c: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x20311cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
label_203120:
    // 0x203120: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x203120u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203124: 0x3c0e7ff0  lui         $t6, 0x7FF0
    ctx->pc = 0x203124u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32752 << 16));
    // 0x203128: 0xd783c  dsll32      $t7, $t5, 0
    ctx->pc = 0x203128u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << (32 + 0));
    // 0x20312c: 0x15683f  dsra32      $t5, $s5, 0
    ctx->pc = 0x20312cu;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 21) >> (32 + 0));
    // 0x203130: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x203130u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x203134: 0x1ae8824  and         $s1, $t5, $t6
    ctx->pc = 0x203134u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x203138: 0x15f1ffe5  bne         $t7, $s1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x203138u;
    {
        const bool branch_taken_0x203138 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x20313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203138u;
        // 0x20313c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203138) {
            ctx->pc = 0x2030D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2030d0;
        }
    }
    ctx->pc = 0x203140u;
    // 0x203140: 0xc085a08  jal         func_216820
    ctx->pc = 0x203140u;
    SET_GPR_U32(ctx, 31, 0x203148u);
    ctx->pc = 0x203144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203140u;
    // 0x203144: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216820u, 0x203140u, 0x203148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203148u;
label_203148:
    // 0x203148: 0xc07f04c  jal         func_1FC130
    ctx->pc = 0x203148u;
    SET_GPR_U32(ctx, 31, 0x203150u);
    ctx->pc = 0x20314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203148u;
    // 0x20314c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC130u, 0x203148u, 0x203150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203150u;
label_203150:
    // 0x203150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x203150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203154: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x203154u;
    SET_GPR_U32(ctx, 31, 0x20315Cu);
    ctx->pc = 0x203158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203154u;
    // 0x203158: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x203154u, 0x20315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20315Cu;
label_20315c:
    // 0x20315c: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x20315Cu;
    {
        const bool branch_taken_0x20315c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x203160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20315Cu;
        // 0x203160: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20315c) {
            ctx->pc = 0x203178u;
            goto label_203178;
        }
    }
    ctx->pc = 0x203164u;
    // 0x203164: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x203164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x203168: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x203168u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x20316c: 0x2af7824  and         $t7, $s5, $t7
    ctx->pc = 0x20316cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x203170: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x203170u;
    {
        const bool branch_taken_0x203170 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203170u;
        // 0x203174: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203170) {
            ctx->pc = 0x2031B8u;
            goto label_2031b8;
        }
    }
    ctx->pc = 0x203178u;
label_203178:
    // 0x203178: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x203178u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x20317c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20317cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203180: 0x25ce53a0  addiu       $t6, $t6, 0x53A0
    ctx->pc = 0x203180u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21408));
    // 0x203184: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x203184u;
    SET_GPR_U32(ctx, 31, 0x20318Cu);
    ctx->pc = 0x203188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203184u;
    // 0x203188: 0xddc50000  ld          $a1, 0x0($t6) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x203184u, 0x20318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20318Cu;
label_20318c:
    // 0x20318c: 0x440fe87  bltz        $v0, . + 4 + (-0x179 << 2)
    ctx->pc = 0x20318Cu;
    {
        const bool branch_taken_0x20318c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x203190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20318Cu;
        // 0x203190: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20318c) {
            ctx->pc = 0x202BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bac;
        }
    }
    ctx->pc = 0x203194u;
    // 0x203194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x203194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203198: 0xdde453a8  ld          $a0, 0x53A8($t7)
    ctx->pc = 0x203198u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 21416)));
label_20319c:
    // 0x20319c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x20319Cu;
    SET_GPR_U32(ctx, 31, 0x2031A4u);
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20319Cu, 0x2031A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031A4u;
label_2031a4:
    // 0x2031a4: 0x440fe82  bltz        $v0, . + 4 + (-0x17E << 2)
    ctx->pc = 0x2031A4u;
    {
        const bool branch_taken_0x2031a4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2031A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031A4u;
        // 0x2031a8: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031a4) {
            ctx->pc = 0x202BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202bb0;
        }
    }
    ctx->pc = 0x2031ACu;
    // 0x2031ac: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2031ACu;
    {
        const bool branch_taken_0x2031ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2031ac) {
            ctx->pc = 0x2030D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2030d0;
        }
    }
    ctx->pc = 0x2031B4u;
    // 0x2031b4: 0x0  nop
    ctx->pc = 0x2031b4u;
    // NOP
label_2031b8:
    // 0x2031b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2031b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2031bc: 0x25ef53b0  addiu       $t7, $t7, 0x53B0
    ctx->pc = 0x2031bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21424));
    // 0x2031c0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2031C0u;
    {
        const bool branch_taken_0x2031c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2031C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031C0u;
        // 0x2031c4: 0xdde50000  ld          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031c0) {
            ctx->pc = 0x20319Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20319c;
        }
    }
    ctx->pc = 0x2031C8u;
label_2031c8:
    // 0x2031c8: 0x1ec782b  sltu        $t7, $t7, $t4
    ctx->pc = 0x2031c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x2031cc: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x2031CCu;
    {
        const bool branch_taken_0x2031cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2031D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031CCu;
        // 0x2031d0: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031cc) {
            ctx->pc = 0x20321Cu;
            goto label_20321c;
        }
    }
    ctx->pc = 0x2031D4u;
    // 0x2031d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2031d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2031d8: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x2031D8u;
    SET_GPR_U32(ctx, 31, 0x2031E0u);
    ctx->pc = 0x2031DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031D8u;
    // 0x2031dc: 0x4253c  dsll32      $a0, $a0, 20 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x2031D8u, 0x2031E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031E0u;
label_2031e0:
    // 0x2031e0: 0x1c40000e  bgtz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2031E0u;
    {
        const bool branch_taken_0x2031e0 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x2031E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031E0u;
        // 0x2031e4: 0x240501ff  addiu       $a1, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031e0) {
            ctx->pc = 0x20321Cu;
            goto label_20321c;
        }
    }
    ctx->pc = 0x2031E8u;
    // 0x2031e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2031e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2031ec: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x2031ECu;
    SET_GPR_U32(ctx, 31, 0x2031F4u);
    ctx->pc = 0x2031F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031ECu;
    // 0x2031f0: 0x52d7c  dsll32      $a1, $a1, 21 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x2031ECu, 0x2031F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031F4u;
label_2031f4:
    // 0x2031f4: 0xc07df4e  jal         func_1F7D38
    ctx->pc = 0x2031F4u;
    SET_GPR_U32(ctx, 31, 0x2031FCu);
    ctx->pc = 0x2031F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031F4u;
    // 0x2031f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D38u, 0x2031F4u, 0x2031FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031FCu;
label_2031fc:
    // 0x2031fc: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x2031FCu;
    SET_GPR_U32(ctx, 31, 0x203204u);
    ctx->pc = 0x203200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031FCu;
    // 0x203200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x2031FCu, 0x203204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203204u;
label_203204:
    // 0x203204: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x203204u;
    {
        const bool branch_taken_0x203204 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x203208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203204u;
        // 0x203208: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203204) {
            ctx->pc = 0x20321Cu;
            goto label_20321c;
        }
    }
    ctx->pc = 0x20320Cu;
    // 0x20320c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20320cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203210: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x203210u;
    SET_GPR_U32(ctx, 31, 0x203218u);
    ctx->pc = 0x203214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203210u;
    // 0x203214: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x203210u, 0x203218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203218u;
label_203218:
    // 0x203218: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x203218u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20321c:
    // 0x20321c: 0xc08265e  jal         func_209978
    ctx->pc = 0x20321Cu;
    SET_GPR_U32(ctx, 31, 0x203224u);
    ctx->pc = 0x203220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20321Cu;
    // 0x203220: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209978u, 0x20321Cu, 0x203224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203224u;
label_203224:
    // 0x203224: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x203224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203228: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x203228u;
    SET_GPR_U32(ctx, 31, 0x203230u);
    ctx->pc = 0x20322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203228u;
    // 0x20322c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x203228u, 0x203230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203230u;
label_203230:
    // 0x203230: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x203230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203234: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x203234u;
    SET_GPR_U32(ctx, 31, 0x20323Cu);
    ctx->pc = 0x203238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203234u;
    // 0x203238: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x203234u, 0x20323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20323Cu;
label_20323c:
    // 0x20323c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x20323Cu;
    {
        const bool branch_taken_0x20323c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20323Cu;
        // 0x203240: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20323c) {
            ctx->pc = 0x203120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203120;
        }
    }
    ctx->pc = 0x203244u;
label_203244:
    // 0x203244: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x203244u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x203248: 0x2af7824  and         $t7, $s5, $t7
    ctx->pc = 0x203248u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x20324c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x20324Cu;
    {
        const bool branch_taken_0x20324c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20324Cu;
        // 0x203250: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20324c) {
            ctx->pc = 0x20326Cu;
            goto label_20326c;
        }
    }
    ctx->pc = 0x203254u;
    // 0x203254: 0x12afff4e  beq         $s5, $t7, . + 4 + (-0xB2 << 2)
    ctx->pc = 0x203254u;
    {
        const bool branch_taken_0x203254 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 15));
        ctx->pc = 0x203258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203254u;
        // 0x203258: 0x241003ff  addiu       $s0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203254) {
            ctx->pc = 0x202F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202f90;
        }
    }
    ctx->pc = 0x20325Cu;
    // 0x20325c: 0x2411fbff  addiu       $s1, $zero, -0x401
    ctx->pc = 0x20325cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x203260: 0x10853c  dsll32      $s0, $s0, 20
    ctx->pc = 0x203260u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 20));
    // 0x203264: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x203264u;
    {
        const bool branch_taken_0x203264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203264u;
        // 0x203268: 0x118d3c  dsll32      $s1, $s1, 20 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203264) {
            ctx->pc = 0x203020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203020;
        }
    }
    ctx->pc = 0x20326Cu;
label_20326c:
    // 0x20326c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x20326cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x203270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x203270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203274: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x203274u;
    SET_GPR_U32(ctx, 31, 0x20327Cu);
    ctx->pc = 0x203278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203274u;
    // 0x203278: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x203274u, 0x20327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20327Cu;
label_20327c:
    // 0x20327c: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20327Cu;
    {
        const bool branch_taken_0x20327c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x20327c) {
            ctx->pc = 0x203280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20327Cu;
            // 0x203280: 0x240501ff  addiu       $a1, $zero, 0x1FF (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2032A0u;
            goto label_2032a0;
        }
    }
    ctx->pc = 0x203284u;
    // 0x203284: 0x241001ff  addiu       $s0, $zero, 0x1FF
    ctx->pc = 0x203284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x203288: 0x10857c  dsll32      $s0, $s0, 21
    ctx->pc = 0x203288u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 21));
label_20328c:
    // 0x20328c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20328cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203290: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x203290u;
    SET_GPR_U32(ctx, 31, 0x203298u);
    ctx->pc = 0x203294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203290u;
    // 0x203294: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x203290u, 0x203298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203298u;
label_203298:
    // 0x203298: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x203298u;
    {
        const bool branch_taken_0x203298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203298u;
        // 0x20329c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203298) {
            ctx->pc = 0x203020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203020;
        }
    }
    ctx->pc = 0x2032A0u;
label_2032a0:
    // 0x2032a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2032a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2032a4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x2032A4u;
    SET_GPR_U32(ctx, 31, 0x2032ACu);
    ctx->pc = 0x2032A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2032A4u;
    // 0x2032a8: 0x52d7c  dsll32      $a1, $a1, 21 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x2032A4u, 0x2032ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032ACu;
label_2032ac:
    // 0x2032ac: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2032ACu;
    {
        const bool branch_taken_0x2032ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032ACu;
        // 0x2032b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032ac) {
            ctx->pc = 0x20328Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20328c;
        }
    }
    ctx->pc = 0x2032B4u;
    // 0x2032b4: 0x0  nop
    ctx->pc = 0x2032b4u;
    // NOP
label_2032b8:
    // 0x2032b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2032b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2032bc: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x2032BCu;
    SET_GPR_U32(ctx, 31, 0x2032C4u);
    ctx->pc = 0x2032C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2032BCu;
    // 0x2032c0: 0x52d7c  dsll32      $a1, $a1, 21 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x2032BCu, 0x2032C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032C4u;
label_2032c4:
    // 0x2032c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2032c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2032c8: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2032C8u;
    {
        const bool branch_taken_0x2032c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2032CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032C8u;
        // 0x2032cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032c8) {
            ctx->pc = 0x2032E0u;
            goto label_2032e0;
        }
    }
    ctx->pc = 0x2032D0u;
    // 0x2032d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2032d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2032d4: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x2032D4u;
    SET_GPR_U32(ctx, 31, 0x2032DCu);
    ctx->pc = 0x2032D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2032D4u;
    // 0x2032d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x2032D4u, 0x2032DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032DCu;
label_2032dc:
    // 0x2032dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2032dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2032e0:
    // 0x2032e0: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x2032e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2032e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2032e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2032e8: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x2032E8u;
    SET_GPR_U32(ctx, 31, 0x2032F0u);
    ctx->pc = 0x2032ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2032E8u;
    // 0x2032ec: 0x52d7c  dsll32      $a1, $a1, 21 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x2032E8u, 0x2032F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032F0u;
label_2032f0:
    // 0x2032f0: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x2032F0u;
    {
        const bool branch_taken_0x2032f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032F0u;
        // 0x2032f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032f0) {
            ctx->pc = 0x203020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203020;
        }
    }
    ctx->pc = 0x2032F8u;
label_2032f8:
    // 0x2032f8: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x2032f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2032fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2032fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203300: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x203300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203304: 0xe9023  negu        $s2, $t6
    ctx->pc = 0x203304u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 14)));
    // 0x203308: 0x1000fe92  b           . + 4 + (-0x16E << 2)
    ctx->pc = 0x203308u;
    {
        const bool branch_taken_0x203308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203308u;
        // 0x20330c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203308) {
            ctx->pc = 0x202D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202d54;
        }
    }
    ctx->pc = 0x203310u;
label_203310:
    // 0x203310: 0x3c0f0350  lui         $t7, 0x350
    ctx->pc = 0x203310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)848 << 16));
    // 0x203314: 0x50a824  and         $s5, $v0, $s0
    ctx->pc = 0x203314u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x203318: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x203318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x20331c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x20331cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x203320: 0x1000fe67  b           . + 4 + (-0x199 << 2)
    ctx->pc = 0x203320u;
    {
        const bool branch_taken_0x203320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203320u;
        // 0x203324: 0x2afa825  or          $s5, $s5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203320) {
            ctx->pc = 0x202CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202cc0;
        }
    }
    ctx->pc = 0x203328u;
label_203328:
    // 0x203328: 0x601fe66  bgez        $s0, . + 4 + (-0x19A << 2)
    ctx->pc = 0x203328u;
    {
        const bool branch_taken_0x203328 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x20332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203328u;
        // 0x20332c: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203328) {
            ctx->pc = 0x202CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202cc4;
        }
    }
    ctx->pc = 0x203330u;
    // 0x203330: 0x108023  negu        $s0, $s0
    ctx->pc = 0x203330u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x203334: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x203334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x203338: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x203338u;
    {
        const bool branch_taken_0x203338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203338u;
        // 0x20333c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203338) {
            ctx->pc = 0x20335Cu;
            goto label_20335c;
        }
    }
    ctx->pc = 0x203340u;
    // 0x203340: 0x270c0  sll         $t6, $v0, 3
    ctx->pc = 0x203340u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x203344: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x203344u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x203348: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x203348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20334c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x20334cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x203350: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x203350u;
    SET_GPR_U32(ctx, 31, 0x203358u);
    ctx->pc = 0x203354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203350u;
    // 0x203354: 0xddc50000  ld          $a1, 0x0($t6) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x203350u, 0x203358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203358u;
label_203358:
    // 0x203358: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x203358u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20335c:
    // 0x20335c: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x20335cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x203360: 0x20f8024  and         $s0, $s0, $t7
    ctx->pc = 0x203360u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x203364: 0x1200fe56  beqz        $s0, . + 4 + (-0x1AA << 2)
    ctx->pc = 0x203364u;
    {
        const bool branch_taken_0x203364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x203368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203364u;
        // 0x203368: 0x108103  sra         $s0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203364) {
            ctx->pc = 0x202CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202cc0;
        }
    }
    ctx->pc = 0x20336Cu;
    // 0x20336c: 0x2a0f0020  slti        $t7, $s0, 0x20
    ctx->pc = 0x20336cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x203370: 0x11e0ff07  beqz        $t7, . + 4 + (-0xF9 << 2)
    ctx->pc = 0x203370u;
    {
        const bool branch_taken_0x203370 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203370u;
        // 0x203374: 0x2a0f0002  slti        $t7, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203370) {
            ctx->pc = 0x202F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202f90;
        }
    }
    ctx->pc = 0x203378u;
    // 0x203378: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x203378u;
    {
        const bool branch_taken_0x203378 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203378u;
        // 0x20337c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203378) {
            ctx->pc = 0x2033C4u;
            goto label_2033c4;
        }
    }
    ctx->pc = 0x203380u;
    // 0x203380: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x203380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203384: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x203384u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x203388: 0x180982d  daddu       $s3, $t4, $zero
    ctx->pc = 0x203388u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20338c: 0x25f05df0  addiu       $s0, $t7, 0x5DF0
    ctx->pc = 0x20338cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24048));
label_203390:
    // 0x203390: 0x322f0001  andi        $t7, $s1, 0x1
    ctx->pc = 0x203390u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x203394: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x203394u;
    {
        const bool branch_taken_0x203394 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203394) {
            ctx->pc = 0x203398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203394u;
            // 0x203398: 0x118843  sra         $s1, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2033B0u;
            goto label_2033b0;
        }
    }
    ctx->pc = 0x20339Cu;
    // 0x20339c: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x20339cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2033a0: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x2033A0u;
    SET_GPR_U32(ctx, 31, 0x2033A8u);
    ctx->pc = 0x2033A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2033A0u;
    // 0x2033a4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x2033A0u, 0x2033A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2033A8u;
label_2033a8:
    // 0x2033a8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2033a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033ac: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x2033acu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
label_2033b0:
    // 0x2033b0: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x2033b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2033b4: 0x2a2f0002  slti        $t7, $s1, 0x2
    ctx->pc = 0x2033b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2033b8: 0x11e0fff5  beqz        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x2033B8u;
    {
        const bool branch_taken_0x2033b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2033BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033B8u;
        // 0x2033bc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2033b8) {
            ctx->pc = 0x203390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203390;
        }
    }
    ctx->pc = 0x2033C0u;
    // 0x2033c0: 0x260602d  daddu       $t4, $s3, $zero
    ctx->pc = 0x2033c0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2033c4:
    // 0x2033c4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2033c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2033c8: 0xffb50040  sd          $s5, 0x40($sp)
    ctx->pc = 0x2033c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 21));
    // 0x2033cc: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x2033ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x2033d0: 0x25ef5df0  addiu       $t7, $t7, 0x5DF0
    ctx->pc = 0x2033d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24048));
    // 0x2033d4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x2033d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x2033d8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2033d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033dc: 0xddd00000  ld          $s0, 0x0($t6)
    ctx->pc = 0x2033dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2033e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2033e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033e4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x2033E4u;
    SET_GPR_U32(ctx, 31, 0x2033ECu);
    ctx->pc = 0x2033E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2033E4u;
    // 0x2033e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x2033E4u, 0x2033ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2033ECu;
label_2033ec:
    // 0x2033ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2033ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033f0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2033f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033f4: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x2033F4u;
    SET_GPR_U32(ctx, 31, 0x2033FCu);
    ctx->pc = 0x2033F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2033F4u;
    // 0x2033f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x2033F4u, 0x2033FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2033FCu;
label_2033fc:
    // 0x2033fc: 0x5440fe31  bnel        $v0, $zero, . + 4 + (-0x1CF << 2)
    ctx->pc = 0x2033FCu;
    {
        const bool branch_taken_0x2033fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2033fc) {
            ctx->pc = 0x203400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2033FCu;
            // 0x203400: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202cc4;
        }
    }
    ctx->pc = 0x203404u;
    // 0x203404: 0xdfa40040  ld          $a0, 0x40($sp)
    ctx->pc = 0x203404u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203408: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x203408u;
    SET_GPR_U32(ctx, 31, 0x203410u);
    ctx->pc = 0x20340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203408u;
    // 0x20340c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x203408u, 0x203410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203410u;
label_203410:
    // 0x203410: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x203410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203414: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x203414u;
    SET_GPR_U32(ctx, 31, 0x20341Cu);
    ctx->pc = 0x203418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203414u;
    // 0x203418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x203414u, 0x20341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20341Cu;
label_20341c:
    // 0x20341c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20341cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203420: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x203420u;
    SET_GPR_U32(ctx, 31, 0x203428u);
    ctx->pc = 0x203424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203420u;
    // 0x203424: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x203420u, 0x203428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203428u;
label_203428:
    // 0x203428: 0x1040fed9  beqz        $v0, . + 4 + (-0x127 << 2)
    ctx->pc = 0x203428u;
    {
        const bool branch_taken_0x203428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203428u;
        // 0x20342c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203428) {
            ctx->pc = 0x202F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202f90;
        }
    }
    ctx->pc = 0x203430u;
    // 0x203430: 0x1000fe24  b           . + 4 + (-0x1DC << 2)
    ctx->pc = 0x203430u;
    {
        const bool branch_taken_0x203430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203430u;
        // 0x203434: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203430) {
            ctx->pc = 0x202CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202cc4;
        }
    }
    ctx->pc = 0x203438u;
label_203438:
    // 0x203438: 0x11787a  dsrl        $t7, $s1, 1
    ctx->pc = 0x203438u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) >> 1);
    // 0x20343c: 0x32240001  andi        $a0, $s1, 0x1
    ctx->pc = 0x20343cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x203440: 0xc07f04c  jal         func_1FC130
    ctx->pc = 0x203440u;
    SET_GPR_U32(ctx, 31, 0x203448u);
    ctx->pc = 0x203444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203440u;
    // 0x203444: 0x8f2025  or          $a0, $a0, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC130u, 0x203440u, 0x203448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203448u;
label_203448:
    // 0x203448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x203448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20344c: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x20344Cu;
    SET_GPR_U32(ctx, 31, 0x203454u);
    ctx->pc = 0x203450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20344Cu;
    // 0x203450: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x20344Cu, 0x203454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203454u;
label_203454:
    // 0x203454: 0x1000fdb8  b           . + 4 + (-0x248 << 2)
    ctx->pc = 0x203454u;
    {
        const bool branch_taken_0x203454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203454u;
        // 0x203458: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203454) {
            ctx->pc = 0x202B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202b38;
        }
    }
    ctx->pc = 0x20345Cu;
label_20345c:
    // 0x20345c: 0x1000fd8a  b           . + 4 + (-0x276 << 2)
    ctx->pc = 0x20345Cu;
    {
        const bool branch_taken_0x20345c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20345Cu;
        // 0x203460: 0xffa00018  sd          $zero, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20345c) {
            ctx->pc = 0x202A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202a88;
        }
    }
    ctx->pc = 0x203464u;
label_203464:
    // 0x203464: 0x1000fd88  b           . + 4 + (-0x278 << 2)
    ctx->pc = 0x203464u;
    {
        const bool branch_taken_0x203464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203464u;
        // 0x203468: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203464) {
            ctx->pc = 0x202A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202a88;
        }
    }
    ctx->pc = 0x20346Cu;
label_20346c:
    // 0x20346c: 0x2a4f0011  slti        $t7, $s2, 0x11
    ctx->pc = 0x20346cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x203470: 0x11e0fd2f  beqz        $t7, . + 4 + (-0x2D1 << 2)
    ctx->pc = 0x203470u;
    {
        const bool branch_taken_0x203470 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203470u;
        // 0x203474: 0x1178b8  dsll        $t7, $s1, 2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) << 2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203470) {
            ctx->pc = 0x202930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202930;
        }
    }
    ctx->pc = 0x203478u;
    // 0x203478: 0x1f1782d  daddu       $t7, $t7, $s1
    ctx->pc = 0x203478u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 17));
    // 0x20347c: 0xf7878  dsll        $t7, $t7, 1
    ctx->pc = 0x20347cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 1);
    // 0x203480: 0x1000fd2b  b           . + 4 + (-0x2D5 << 2)
    ctx->pc = 0x203480u;
    {
        const bool branch_taken_0x203480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203480u;
        // 0x203484: 0x16f882d  daddu       $s1, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203480) {
            ctx->pc = 0x202930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202930;
        }
    }
    ctx->pc = 0x203488u;
label_203488:
    // 0x203488: 0x28ef0011  slti        $t7, $a3, 0x11
    ctx->pc = 0x203488u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x20348c: 0x11e0fd1b  beqz        $t7, . + 4 + (-0x2E5 << 2)
    ctx->pc = 0x20348Cu;
    {
        const bool branch_taken_0x20348c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20348Cu;
        // 0x203490: 0x1178b8  dsll        $t7, $s1, 2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) << 2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20348c) {
            ctx->pc = 0x2028FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2028fc;
        }
    }
    ctx->pc = 0x203494u;
    // 0x203494: 0x1f1782d  daddu       $t7, $t7, $s1
    ctx->pc = 0x203494u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 17));
    // 0x203498: 0x1000fd18  b           . + 4 + (-0x2E8 << 2)
    ctx->pc = 0x203498u;
    {
        const bool branch_taken_0x203498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203498u;
        // 0x20349c: 0xf8878  dsll        $s1, $t7, 1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 15) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203498) {
            ctx->pc = 0x2028FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2028fc;
        }
    }
    ctx->pc = 0x2034A0u;
label_2034a0:
    // 0x2034a0: 0x248bffd0  addiu       $t3, $a0, -0x30
    ctx->pc = 0x2034a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x2034a4: 0x2d6f000a  sltiu       $t7, $t3, 0xA
    ctx->pc = 0x2034a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2034a8: 0x11e0fd29  beqz        $t7, . + 4 + (-0x2D7 << 2)
    ctx->pc = 0x2034A8u;
    {
        const bool branch_taken_0x2034a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2034ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2034A8u;
        // 0x2034ac: 0x240f0065  addiu       $t7, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2034a8) {
            ctx->pc = 0x202950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202950;
        }
    }
    ctx->pc = 0x2034B0u;
    // 0x2034b0: 0x1000fd04  b           . + 4 + (-0x2FC << 2)
    ctx->pc = 0x2034B0u;
    {
        const bool branch_taken_0x2034b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2034b0) {
            ctx->pc = 0x2028C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2028c4;
        }
    }
    ctx->pc = 0x2034B8u;
label_2034b8:
    // 0x2034b8: 0x2a4f0010  slti        $t7, $s2, 0x10
    ctx->pc = 0x2034b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2034bc: 0x11e0fcde  beqz        $t7, . + 4 + (-0x322 << 2)
    ctx->pc = 0x2034BCu;
    {
        const bool branch_taken_0x2034bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2034C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2034BCu;
        // 0x2034c0: 0x1178b8  dsll        $t7, $s1, 2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) << 2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2034bc) {
            ctx->pc = 0x202838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202838;
        }
    }
    ctx->pc = 0x2034C4u;
    // 0x2034c4: 0x1f1782d  daddu       $t7, $t7, $s1
    ctx->pc = 0x2034c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 17));
    // 0x2034c8: 0xf7878  dsll        $t7, $t7, 1
    ctx->pc = 0x2034c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 1);
    // 0x2034cc: 0x8f782d  daddu       $t7, $a0, $t7
    ctx->pc = 0x2034ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 15));
    // 0x2034d0: 0x1000fcd9  b           . + 4 + (-0x327 << 2)
    ctx->pc = 0x2034D0u;
    {
        const bool branch_taken_0x2034d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2034D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2034D0u;
        // 0x2034d4: 0x65f1ffd0  daddiu      $s1, $t7, -0x30 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)4294967248);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2034d0) {
            ctx->pc = 0x202838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202838;
        }
    }
    ctx->pc = 0x2034D8u;
label_2034d8:
    // 0x2034d8: 0x1000fc89  b           . + 4 + (-0x377 << 2)
    ctx->pc = 0x2034D8u;
    {
        const bool branch_taken_0x2034d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2034DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2034D8u;
        // 0x2034dc: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2034d8) {
            ctx->pc = 0x202700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202700;
        }
    }
    ctx->pc = 0x2034E0u;
}
