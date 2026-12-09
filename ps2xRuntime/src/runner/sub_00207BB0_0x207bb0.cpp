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

// Function: sub_00207BB0
// Address: 0x207bb0 - 0x208d78
void sub_00207BB0_0x207bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207BB0_0x207bb0");
#endif

    switch (ctx->pc) {
        case 0x207c24u: goto label_207c24;
        case 0x207ca0u: goto label_207ca0;
        case 0x207cc0u: goto label_207cc0;
        case 0x207cc4u: goto label_207cc4;
        case 0x207cf4u: goto label_207cf4;
        case 0x207d00u: goto label_207d00;
        case 0x207d08u: goto label_207d08;
        case 0x207d38u: goto label_207d38;
        case 0x207d48u: goto label_207d48;
        case 0x207da0u: goto label_207da0;
        case 0x207db0u: goto label_207db0;
        case 0x207dc0u: goto label_207dc0;
        case 0x207dd0u: goto label_207dd0;
        case 0x207ddcu: goto label_207ddc;
        case 0x207decu: goto label_207dec;
        case 0x207df8u: goto label_207df8;
        case 0x207e04u: goto label_207e04;
        case 0x207e14u: goto label_207e14;
        case 0x207e24u: goto label_207e24;
        case 0x207e30u: goto label_207e30;
        case 0x207e74u: goto label_207e74;
        case 0x207ea0u: goto label_207ea0;
        case 0x207ebcu: goto label_207ebc;
        case 0x207f24u: goto label_207f24;
        case 0x207f2cu: goto label_207f2c;
        case 0x207f40u: goto label_207f40;
        case 0x207f6cu: goto label_207f6c;
        case 0x207fe0u: goto label_207fe0;
        case 0x207ff4u: goto label_207ff4;
        case 0x20800cu: goto label_20800c;
        case 0x208028u: goto label_208028;
        case 0x20802cu: goto label_20802c;
        case 0x208030u: goto label_208030;
        case 0x208044u: goto label_208044;
        case 0x20806cu: goto label_20806c;
        case 0x208088u: goto label_208088;
        case 0x208094u: goto label_208094;
        case 0x2080a4u: goto label_2080a4;
        case 0x2080dcu: goto label_2080dc;
        case 0x2080f0u: goto label_2080f0;
        case 0x208100u: goto label_208100;
        case 0x20810cu: goto label_20810c;
        case 0x208114u: goto label_208114;
        case 0x208188u: goto label_208188;
        case 0x208194u: goto label_208194;
        case 0x2081a0u: goto label_2081a0;
        case 0x2081b8u: goto label_2081b8;
        case 0x2081c4u: goto label_2081c4;
        case 0x2081ecu: goto label_2081ec;
        case 0x2081f8u: goto label_2081f8;
        case 0x2081fcu: goto label_2081fc;
        case 0x208204u: goto label_208204;
        case 0x20822cu: goto label_20822c;
        case 0x208230u: goto label_208230;
        case 0x20823cu: goto label_20823c;
        case 0x208240u: goto label_208240;
        case 0x208248u: goto label_208248;
        case 0x208250u: goto label_208250;
        case 0x20825cu: goto label_20825c;
        case 0x208268u: goto label_208268;
        case 0x208274u: goto label_208274;
        case 0x208294u: goto label_208294;
        case 0x2082a4u: goto label_2082a4;
        case 0x2082b4u: goto label_2082b4;
        case 0x2082c4u: goto label_2082c4;
        case 0x2082e8u: goto label_2082e8;
        case 0x208308u: goto label_208308;
        case 0x208318u: goto label_208318;
        case 0x20834cu: goto label_20834c;
        case 0x20835cu: goto label_20835c;
        case 0x20836cu: goto label_20836c;
        case 0x2083acu: goto label_2083ac;
        case 0x2083c0u: goto label_2083c0;
        case 0x20842cu: goto label_20842c;
        case 0x208440u: goto label_208440;
        case 0x208454u: goto label_208454;
        case 0x208468u: goto label_208468;
        case 0x208470u: goto label_208470;
        case 0x208480u: goto label_208480;
        case 0x20849cu: goto label_20849c;
        case 0x208508u: goto label_208508;
        case 0x208514u: goto label_208514;
        case 0x208548u: goto label_208548;
        case 0x20854cu: goto label_20854c;
        case 0x208564u: goto label_208564;
        case 0x208580u: goto label_208580;
        case 0x208598u: goto label_208598;
        case 0x2085b4u: goto label_2085b4;
        case 0x2085e0u: goto label_2085e0;
        case 0x208624u: goto label_208624;
        case 0x208634u: goto label_208634;
        case 0x208664u: goto label_208664;
        case 0x208680u: goto label_208680;
        case 0x2086a0u: goto label_2086a0;
        case 0x2086b0u: goto label_2086b0;
        case 0x2086c8u: goto label_2086c8;
        case 0x2086d4u: goto label_2086d4;
        case 0x2086e4u: goto label_2086e4;
        case 0x2086f8u: goto label_2086f8;
        case 0x208710u: goto label_208710;
        case 0x208714u: goto label_208714;
        case 0x208720u: goto label_208720;
        case 0x208744u: goto label_208744;
        case 0x208748u: goto label_208748;
        case 0x208750u: goto label_208750;
        case 0x208754u: goto label_208754;
        case 0x208760u: goto label_208760;
        case 0x208780u: goto label_208780;
        case 0x2087acu: goto label_2087ac;
        case 0x2087c8u: goto label_2087c8;
        case 0x2087fcu: goto label_2087fc;
        case 0x20880cu: goto label_20880c;
        case 0x208840u: goto label_208840;
        case 0x208858u: goto label_208858;
        case 0x20887cu: goto label_20887c;
        case 0x2088a0u: goto label_2088a0;
        case 0x2088a8u: goto label_2088a8;
        case 0x2088b0u: goto label_2088b0;
        case 0x2088c4u: goto label_2088c4;
        case 0x2088dcu: goto label_2088dc;
        case 0x2088e4u: goto label_2088e4;
        case 0x2088f4u: goto label_2088f4;
        case 0x208904u: goto label_208904;
        case 0x208928u: goto label_208928;
        case 0x208958u: goto label_208958;
        case 0x208964u: goto label_208964;
        case 0x208994u: goto label_208994;
        case 0x2089a0u: goto label_2089a0;
        case 0x2089c4u: goto label_2089c4;
        case 0x2089d4u: goto label_2089d4;
        case 0x2089dcu: goto label_2089dc;
        case 0x208a2cu: goto label_208a2c;
        case 0x208a5cu: goto label_208a5c;
        case 0x208a68u: goto label_208a68;
        case 0x208a70u: goto label_208a70;
        case 0x208a78u: goto label_208a78;
        case 0x208a84u: goto label_208a84;
        case 0x208a90u: goto label_208a90;
        case 0x208aa8u: goto label_208aa8;
        case 0x208ac0u: goto label_208ac0;
        case 0x208accu: goto label_208acc;
        case 0x208af0u: goto label_208af0;
        case 0x208b04u: goto label_208b04;
        case 0x208b0cu: goto label_208b0c;
        case 0x208b2cu: goto label_208b2c;
        case 0x208b30u: goto label_208b30;
        case 0x208b38u: goto label_208b38;
        case 0x208b44u: goto label_208b44;
        case 0x208b50u: goto label_208b50;
        case 0x208b7cu: goto label_208b7c;
        case 0x208b88u: goto label_208b88;
        case 0x208b98u: goto label_208b98;
        case 0x208ba4u: goto label_208ba4;
        case 0x208bb0u: goto label_208bb0;
        case 0x208becu: goto label_208bec;
        case 0x208bf4u: goto label_208bf4;
        case 0x208c24u: goto label_208c24;
        case 0x208c38u: goto label_208c38;
        case 0x208c50u: goto label_208c50;
        case 0x208c68u: goto label_208c68;
        case 0x208c8cu: goto label_208c8c;
        case 0x208cb8u: goto label_208cb8;
        case 0x208cd8u: goto label_208cd8;
        case 0x208ce4u: goto label_208ce4;
        case 0x208d1cu: goto label_208d1c;
        case 0x208d24u: goto label_208d24;
        case 0x208d3cu: goto label_208d3c;
        case 0x208d68u: goto label_208d68;
        default: break;
    }

    ctx->pc = 0x207bb0u;

    // 0x207bb0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x207bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x207bb4: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x207bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x207bb8: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x207bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x207bbc: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x207bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x207bc0: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x207bc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207bc4: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x207bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x207bc8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x207bc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207bcc: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x207bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x207bd0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x207bd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207bd4: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x207bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x207bd8: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x207bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x207bdc: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x207bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x207be0: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x207be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x207be4: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x207be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x207be8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x207be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x207bec: 0x8c8d0040  lw          $t5, 0x40($a0)
    ctx->pc = 0x207becu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x207bf0: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x207bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x207bf4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x207bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x207bf8: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x207bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x207bfc: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x207BFCu;
    {
        const bool branch_taken_0x207bfc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x207C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BFCu;
        // 0x207c00: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207bfc) {
            ctx->pc = 0x207C28u;
            goto label_207c28;
        }
    }
    ctx->pc = 0x207C04u;
    // 0x207c04: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x207c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x207c08: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x207c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207c0c: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x207c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x207c10: 0x8c8e0044  lw          $t6, 0x44($a0)
    ctx->pc = 0x207c10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x207c14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x207c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207c18: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x207c18u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x207c1c: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x207C1Cu;
    SET_GPR_U32(ctx, 31, 0x207C24u);
    ctx->pc = 0x207C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207C1Cu;
    // 0x207c20: 0xadaf0008  sw          $t7, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x207C1Cu, 0x207C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C24u;
label_207c24:
    // 0x207c24: 0xaea00040  sw          $zero, 0x40($s5)
    ctx->pc = 0x207c24u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 64), GPR_U32(ctx, 0));
label_207c28:
    // 0x207c28: 0x14703e  dsrl32      $t6, $s4, 0
    ctx->pc = 0x207c28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x207c2c: 0xe683c  dsll32      $t5, $t6, 0
    ctx->pc = 0x207c2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) << (32 + 0));
    // 0x207c30: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x207c30u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x207c34: 0x5a3000b  bgezl       $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x207C34u;
    {
        const bool branch_taken_0x207c34 = (GPR_S64(ctx, 13) >= 0);
        if (branch_taken_0x207c34) {
            ctx->pc = 0x207C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207C34u;
            // 0x207c38: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207C64u;
            goto label_207c64;
        }
    }
    ctx->pc = 0x207C3Cu;
    // 0x207c3c: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x207c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x207c40: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x207c40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207c44: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x207c44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x207c48: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x207c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x207c4c: 0x14a03c  dsll32      $s4, $s4, 0
    ctx->pc = 0x207c4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << (32 + 0));
    // 0x207c50: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x207c50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x207c54: 0x14a03e  dsrl32      $s4, $s4, 0
    ctx->pc = 0x207c54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x207c58: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x207c58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x207c5c: 0x28fa025  or          $s4, $s4, $t7
    ctx->pc = 0x207c5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x207c60: 0x14703e  dsrl32      $t6, $s4, 0
    ctx->pc = 0x207c60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) >> (32 + 0));
label_207c64:
    // 0x207c64: 0xe803c  dsll32      $s0, $t6, 0
    ctx->pc = 0x207c64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) << (32 + 0));
    // 0x207c68: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x207c68u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x207c6c: 0x3c0e7ff0  lui         $t6, 0x7FF0
    ctx->pc = 0x207c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32752 << 16));
    // 0x207c70: 0x20e7824  and         $t7, $s0, $t6
    ctx->pc = 0x207c70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x207c74: 0x15ee0022  bne         $t7, $t6, . + 4 + (0x22 << 2)
    ctx->pc = 0x207C74u;
    {
        const bool branch_taken_0x207c74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x207C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C74u;
        // 0x207c78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c74) {
            ctx->pc = 0x207D00u;
            goto label_207d00;
        }
    }
    ctx->pc = 0x207C7Cu;
    // 0x207c7c: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x207c7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207c80: 0x240e270f  addiu       $t6, $zero, 0x270F
    ctx->pc = 0x207c80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x207c84: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x207c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x207c88: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x207c88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x207c8c: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x207c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x207c90: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x207C90u;
    {
        const bool branch_taken_0x207c90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x207C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C90u;
        // 0x207c94: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c90) {
            ctx->pc = 0x207CF4u;
            goto label_207cf4;
        }
    }
    ctx->pc = 0x207C98u;
    // 0x207c98: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x207c98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x207c9c: 0x25f65ca0  addiu       $s6, $t7, 0x5CA0
    ctx->pc = 0x207c9cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 23712));
label_207ca0:
    // 0x207ca0: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x207ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x207ca4: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x207CA4u;
    {
        const bool branch_taken_0x207ca4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x207CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CA4u;
        // 0x207ca8: 0x26ce0008  addiu       $t6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ca4) {
            ctx->pc = 0x207CC0u;
            goto label_207cc0;
        }
    }
    ctx->pc = 0x207CACu;
    // 0x207cac: 0x82cf0003  lb          $t7, 0x3($s6)
    ctx->pc = 0x207cacu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x207cb0: 0x26cd0003  addiu       $t5, $s6, 0x3
    ctx->pc = 0x207cb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 22), 3));
    // 0x207cb4: 0x1af700a  movz        $t6, $t5, $t7
    ctx->pc = 0x207cb4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
    // 0x207cb8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x207cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x207cbc: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x207cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
label_207cc0:
    // 0x207cc0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x207cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_207cc4:
    // 0x207cc4: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x207cc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x207cc8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x207cc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x207ccc: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x207cccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x207cd0: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x207cd0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x207cd4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x207cd4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x207cd8: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x207cd8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x207cdc: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x207cdcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x207ce0: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x207ce0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x207ce4: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x207ce4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x207ce8: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x207ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x207cec: 0x3e00008  jr          $ra
    ctx->pc = 0x207CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CECu;
        // 0x207cf0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207CF4u;
label_207cf4:
    // 0x207cf4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x207cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x207cf8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x207CF8u;
    {
        const bool branch_taken_0x207cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CF8u;
        // 0x207cfc: 0x25f65cb0  addiu       $s6, $t7, 0x5CB0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 23728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207cf8) {
            ctx->pc = 0x207CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ca0;
        }
    }
    ctx->pc = 0x207D00u;
label_207d00:
    // 0x207d00: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x207D00u;
    SET_GPR_U32(ctx, 31, 0x207D08u);
    ctx->pc = 0x207D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D00u;
    // 0x207d04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x207D00u, 0x207D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D08u;
label_207d08:
    // 0x207d08: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x207D08u;
    {
        const bool branch_taken_0x207d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D08u;
        // 0x207d0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d08) {
            ctx->pc = 0x207D38u;
            goto label_207d38;
        }
    }
    ctx->pc = 0x207D10u;
    // 0x207d10: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x207d10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x207d14: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x207d14u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207d18: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x207d18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207d1c: 0x25d65cb8  addiu       $s6, $t6, 0x5CB8
    ctx->pc = 0x207d1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 23736));
    // 0x207d20: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x207d20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x207d24: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x207d24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x207d28: 0x11c0ffe5  beqz        $t6, . + 4 + (-0x1B << 2)
    ctx->pc = 0x207D28u;
    {
        const bool branch_taken_0x207d28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D28u;
        // 0x207d2c: 0x26cf0001  addiu       $t7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d28) {
            ctx->pc = 0x207CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207cc0;
        }
    }
    ctx->pc = 0x207D30u;
    // 0x207d30: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x207D30u;
    {
        const bool branch_taken_0x207d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D30u;
        // 0x207d34: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d30) {
            ctx->pc = 0x207CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207cc0;
        }
    }
    ctx->pc = 0x207D38u;
label_207d38:
    // 0x207d38: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x207d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207d3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x207d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207d40: 0xc0826f0  jal         func_209BC0
    ctx->pc = 0x207D40u;
    SET_GPR_U32(ctx, 31, 0x207D48u);
    ctx->pc = 0x207D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D40u;
    // 0x207d44: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209BC0u, 0x207D40u, 0x207D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D48u;
label_207d48:
    // 0x207d48: 0x107d02  srl         $t7, $s0, 20
    ctx->pc = 0x207d48u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 16), 20));
    // 0x207d4c: 0x31f307ff  andi        $s3, $t7, 0x7FF
    ctx->pc = 0x207d4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2047);
    // 0x207d50: 0x126003e4  beqz        $s3, . + 4 + (0x3E4 << 2)
    ctx->pc = 0x207D50u;
    {
        const bool branch_taken_0x207d50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D50u;
        // 0x207d54: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d50) {
            ctx->pc = 0x208CE4u;
            goto label_208ce4;
        }
    }
    ctx->pc = 0x207D58u;
    // 0x207d58: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x207d58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x207d5c: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x207d5cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x207d60: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x207d60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x207d64: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x207d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x207d68: 0x14703f  dsra32      $t6, $s4, 0
    ctx->pc = 0x207d68u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x207d6c: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x207d6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x207d70: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x207d70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x207d74: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x207d74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x207d78: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x207d78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x207d7c: 0x28cb824  and         $s7, $s4, $t4
    ctx->pc = 0x207d7cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 20) & GPR_U64(ctx, 12));
    // 0x207d80: 0x2eeb825  or          $s7, $s7, $t6
    ctx->pc = 0x207d80u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
    // 0x207d84: 0x3c0f3ff0  lui         $t7, 0x3FF0
    ctx->pc = 0x207d84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16368 << 16));
    // 0x207d88: 0x17683e  dsrl32      $t5, $s7, 0
    ctx->pc = 0x207d88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 23) >> (32 + 0));
    // 0x207d8c: 0x2673fc01  addiu       $s3, $s3, -0x3FF
    ctx->pc = 0x207d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966273));
    // 0x207d90: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x207d90u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x207d94: 0x2ecb824  and         $s7, $s7, $t4
    ctx->pc = 0x207d94u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 12));
    // 0x207d98: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x207d98u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x207d9c: 0x2edb825  or          $s7, $s7, $t5
    ctx->pc = 0x207d9cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 13));
label_207da0:
    // 0x207da0: 0x240507ff  addiu       $a1, $zero, 0x7FF
    ctx->pc = 0x207da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x207da4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x207da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207da8: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x207DA8u;
    SET_GPR_U32(ctx, 31, 0x207DB0u);
    ctx->pc = 0x207DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DA8u;
    // 0x207dac: 0x52cfc  dsll32      $a1, $a1, 19 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x207DA8u, 0x207DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DB0u;
label_207db0:
    // 0x207db0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x207db0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x207db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x207db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207db8: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x207DB8u;
    SET_GPR_U32(ctx, 31, 0x207DC0u);
    ctx->pc = 0x207DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DB8u;
    // 0x207dbc: 0xdde55cc0  ld          $a1, 0x5CC0($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 23744)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x207DB8u, 0x207DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DC0u;
label_207dc0:
    // 0x207dc0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x207dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x207dc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x207dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207dc8: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x207DC8u;
    SET_GPR_U32(ctx, 31, 0x207DD0u);
    ctx->pc = 0x207DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DC8u;
    // 0x207dcc: 0xdde55cc8  ld          $a1, 0x5CC8($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 23752)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x207DC8u, 0x207DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DD0u;
label_207dd0:
    // 0x207dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207dd4: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x207DD4u;
    SET_GPR_U32(ctx, 31, 0x207DDCu);
    ctx->pc = 0x207DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DD4u;
    // 0x207dd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x207DD4u, 0x207DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DDCu;
label_207ddc:
    // 0x207ddc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x207ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x207de0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x207de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207de4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x207DE4u;
    SET_GPR_U32(ctx, 31, 0x207DECu);
    ctx->pc = 0x207DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DE4u;
    // 0x207de8: 0xdde55cd0  ld          $a1, 0x5CD0($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 23760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x207DE4u, 0x207DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DECu;
label_207dec:
    // 0x207dec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x207decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207df0: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x207DF0u;
    SET_GPR_U32(ctx, 31, 0x207DF8u);
    ctx->pc = 0x207DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DF0u;
    // 0x207df4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x207DF0u, 0x207DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DF8u;
label_207df8:
    // 0x207df8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x207df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207dfc: 0xc07df4e  jal         func_1F7D38
    ctx->pc = 0x207DFCu;
    SET_GPR_U32(ctx, 31, 0x207E04u);
    ctx->pc = 0x207E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207DFCu;
    // 0x207e00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D38u, 0x207DFCu, 0x207E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E04u;
label_207e04:
    // 0x207e04: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x207e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x207e08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x207e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e0c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x207E0Cu;
    SET_GPR_U32(ctx, 31, 0x207E14u);
    ctx->pc = 0x207E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E0Cu;
    // 0x207e10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x207E0Cu, 0x207E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E14u;
label_207e14:
    // 0x207e14: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x207E14u;
    {
        const bool branch_taken_0x207e14 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x207E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E14u;
        // 0x207e18: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e14) {
            ctx->pc = 0x207E44u;
            goto label_207e44;
        }
    }
    ctx->pc = 0x207E1Cu;
    // 0x207e1c: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x207E1Cu;
    SET_GPR_U32(ctx, 31, 0x207E24u);
    ctx->pc = 0x207E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E1Cu;
    // 0x207e20: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x207E1Cu, 0x207E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E24u;
label_207e24:
    // 0x207e24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x207e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e28: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x207E28u;
    SET_GPR_U32(ctx, 31, 0x207E30u);
    ctx->pc = 0x207E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E28u;
    // 0x207e2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x207E28u, 0x207E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E30u;
label_207e30:
    // 0x207e30: 0x8fad002c  lw          $t5, 0x2C($sp)
    ctx->pc = 0x207e30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x207e34: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x207e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x207e38: 0x1e2680b  movn        $t5, $t7, $v0
    ctx->pc = 0x207e38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x207e3c: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x207e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
    // 0x207e40: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x207e40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207e44:
    // 0x207e44: 0x8fad002c  lw          $t5, 0x2C($sp)
    ctx->pc = 0x207e44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x207e48: 0x2daf0017  sltiu       $t7, $t5, 0x17
    ctx->pc = 0x207e48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x207e4c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x207E4Cu;
    {
        const bool branch_taken_0x207e4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207E4Cu;
        // 0x207e50: 0xafae0034  sw          $t6, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207e4c) {
            ctx->pc = 0x207E88u;
            goto label_207e88;
        }
    }
    ctx->pc = 0x207E54u;
    // 0x207e54: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x207e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x207e58: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x207e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x207e5c: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x207e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x207e60: 0xd70c0  sll         $t6, $t5, 3
    ctx->pc = 0x207e60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x207e64: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x207e64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x207e68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x207e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e6c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x207E6Cu;
    SET_GPR_U32(ctx, 31, 0x207E74u);
    ctx->pc = 0x207E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E6Cu;
    // 0x207e70: 0xddc50000  ld          $a1, 0x0($t6) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x207E6Cu, 0x207E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E74u;
label_207e74:
    // 0x207e74: 0x8fae002c  lw          $t6, 0x2C($sp)
    ctx->pc = 0x207e74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x207e78: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x207e78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x207e7c: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x207e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x207e80: 0x1e2700b  movn        $t6, $t7, $v0
    ctx->pc = 0x207e80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x207e84: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x207e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
label_207e88:
    // 0x207e88: 0x2537823  subu        $t7, $s2, $s3
    ctx->pc = 0x207e88u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x207e8c: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x207e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x207e90: 0x6020391  bltzl       $s0, . + 4 + (0x391 << 2)
    ctx->pc = 0x207E90u;
    {
        const bool branch_taken_0x207e90 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x207e90) {
            ctx->pc = 0x207E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207E90u;
            // 0x207e94: 0x108023  negu        $s0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208CD8u;
            goto label_208cd8;
        }
    }
    ctx->pc = 0x207E98u;
    // 0x207e98: 0xafb0003c  sw          $s0, 0x3C($sp)
    ctx->pc = 0x207e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 16));
    // 0x207e9c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x207e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_207ea0:
    // 0x207ea0: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x207ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x207ea4: 0x5e00384  bltz        $t7, . + 4 + (0x384 << 2)
    ctx->pc = 0x207EA4u;
    {
        const bool branch_taken_0x207ea4 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x207EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207EA4u;
        // 0x207ea8: 0x8fad003c  lw          $t5, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ea4) {
            ctx->pc = 0x208CB8u;
            goto label_208cb8;
        }
    }
    ctx->pc = 0x207EACu;
    // 0x207eac: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x207eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x207eb0: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x207eb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x207eb4: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x207eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x207eb8: 0xafad003c  sw          $t5, 0x3C($sp)
    ctx->pc = 0x207eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
label_207ebc:
    // 0x207ebc: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x207ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207ec0: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x207ec0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x207ec4: 0xe780a  movz        $t7, $zero, $t6
    ctx->pc = 0x207ec4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x207ec8: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x207ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x207ecc: 0x29ef0006  slti        $t7, $t7, 0x6
    ctx->pc = 0x207eccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x207ed0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x207ED0u;
    {
        const bool branch_taken_0x207ed0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x207ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207ED0u;
        // 0x207ed4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ed0) {
            ctx->pc = 0x207EE8u;
            goto label_207ee8;
        }
    }
    ctx->pc = 0x207ED8u;
    // 0x207ed8: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x207ed8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207edc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x207edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207ee0: 0x25adfffc  addiu       $t5, $t5, -0x4
    ctx->pc = 0x207ee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
    // 0x207ee4: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x207ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
label_207ee8:
    // 0x207ee8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x207ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x207eec: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x207eecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207ef0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x207ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207ef4: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x207ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x207ef8: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x207ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x207efc: 0x2daf0006  sltiu       $t7, $t5, 0x6
    ctx->pc = 0x207efcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x207f00: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x207F00u;
    {
        const bool branch_taken_0x207f00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F00u;
        // 0x207f04: 0xafae0038  sw          $t6, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f00) {
            ctx->pc = 0x207F2Cu;
            goto label_207f2c;
        }
    }
    ctx->pc = 0x207F08u;
    // 0x207f08: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x207f08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x207f0c: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x207f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x207f10: 0x25ce5cd8  addiu       $t6, $t6, 0x5CD8
    ctx->pc = 0x207f10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23768));
    // 0x207f14: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x207f14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x207f18: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x207f18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x207f1c: 0x1a00008  jr          $t5
    ctx->pc = 0x207F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x207F24u: goto label_207f24;
            case 0x208C68u: goto label_208c68;
            case 0x208C6Cu: goto label_208c6c;
            case 0x208C8Cu: goto label_208c8c;
            case 0x208C90u: goto label_208c90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207F1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x207F24u;
label_207f24:
    // 0x207f24: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x207f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x207f28: 0x24130012  addiu       $s3, $zero, 0x12
    ctx->pc = 0x207f28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_207f2c:
    // 0x207f2c: 0xaea00044  sw          $zero, 0x44($s5)
    ctx->pc = 0x207f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 68), GPR_U32(ctx, 0));
    // 0x207f30: 0x2e6f0018  sltiu       $t7, $s3, 0x18
    ctx->pc = 0x207f30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x207f34: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x207F34u;
    {
        const bool branch_taken_0x207f34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x207F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F34u;
        // 0x207f38: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f34) {
            ctx->pc = 0x207F60u;
            goto label_207f60;
        }
    }
    ctx->pc = 0x207F3Cu;
    // 0x207f3c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x207f3cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_207f40:
    // 0x207f40: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x207f40u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x207f44: 0x260f0014  addiu       $t7, $s0, 0x14
    ctx->pc = 0x207f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x207f48: 0x26f782b  sltu        $t7, $s3, $t7
    ctx->pc = 0x207f48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x207f4c: 0x0  nop
    ctx->pc = 0x207f4cu;
    // NOP
    // 0x207f50: 0x0  nop
    ctx->pc = 0x207f50u;
    // NOP
    // 0x207f54: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x207F54u;
    {
        const bool branch_taken_0x207f54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F54u;
        // 0x207f58: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f54) {
            ctx->pc = 0x207F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207f40;
        }
    }
    ctx->pc = 0x207F5Cu;
    // 0x207f5c: 0xaead0044  sw          $t5, 0x44($s5)
    ctx->pc = 0x207f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 68), GPR_U32(ctx, 13));
label_207f60:
    // 0x207f60: 0x8ea50044  lw          $a1, 0x44($s5)
    ctx->pc = 0x207f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x207f64: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x207F64u;
    SET_GPR_U32(ctx, 31, 0x207F6Cu);
    ctx->pc = 0x207F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207F64u;
    // 0x207f68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x207F64u, 0x207F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F6Cu;
label_207f6c:
    // 0x207f6c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x207f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x207f70: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x207f70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207f74: 0xaea20040  sw          $v0, 0x40($s5)
    ctx->pc = 0x207f74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 64), GPR_U32(ctx, 2));
    // 0x207f78: 0x2daf000f  sltiu       $t7, $t5, 0xF
    ctx->pc = 0x207f78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x207f7c: 0x11e0006b  beqz        $t7, . + 4 + (0x6B << 2)
    ctx->pc = 0x207F7Cu;
    {
        const bool branch_taken_0x207f7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F7Cu;
        // 0x207f80: 0x8fb60054  lw          $s6, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f7c) {
            ctx->pc = 0x20812Cu;
            goto label_20812c;
        }
    }
    ctx->pc = 0x207F84u;
    // 0x207f84: 0x12200069  beqz        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x207F84u;
    {
        const bool branch_taken_0x207f84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x207F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F84u;
        // 0x207f88: 0x8fae002c  lw          $t6, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f84) {
            ctx->pc = 0x20812Cu;
            goto label_20812c;
        }
    }
    ctx->pc = 0x207F8Cu;
    // 0x207f8c: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x207f8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207f90: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x207f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x207f94: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x207f94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207f98: 0x19c00316  blez        $t6, . + 4 + (0x316 << 2)
    ctx->pc = 0x207F98u;
    {
        const bool branch_taken_0x207f98 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x207F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207F98u;
        // 0x207f9c: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207f98) {
            ctx->pc = 0x208BF4u;
            goto label_208bf4;
        }
    }
    ctx->pc = 0x207FA0u;
    // 0x207fa0: 0x31cf000f  andi        $t7, $t6, 0xF
    ctx->pc = 0x207fa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x207fa4: 0x8fad002c  lw          $t5, 0x2C($sp)
    ctx->pc = 0x207fa4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x207fa8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x207fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x207fac: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x207facu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x207fb0: 0x25ce5d00  addiu       $t6, $t6, 0x5D00
    ctx->pc = 0x207fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23808));
    // 0x207fb4: 0xd8103  sra         $s0, $t5, 4
    ctx->pc = 0x207fb4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 13), 4));
    // 0x207fb8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x207fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x207fbc: 0x320e0010  andi        $t6, $s0, 0x10
    ctx->pc = 0x207fbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x207fc0: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x207FC0u;
    {
        const bool branch_taken_0x207fc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x207FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FC0u;
        // 0x207fc4: 0xddf10000  ld          $s1, 0x0($t7) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207fc0) {
            ctx->pc = 0x207FE4u;
            goto label_207fe4;
        }
    }
    ctx->pc = 0x207FC8u;
    // 0x207fc8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x207fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x207fcc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x207fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207fd0: 0xdde55de8  ld          $a1, 0x5DE8($t7)
    ctx->pc = 0x207fd0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x375DE8u));
    // 0x207fd4: 0x3210000f  andi        $s0, $s0, 0xF
    ctx->pc = 0x207fd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x207fd8: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x207FD8u;
    SET_GPR_U32(ctx, 31, 0x207FE0u);
    ctx->pc = 0x207FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207FD8u;
    // 0x207fdc: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x207FD8u, 0x207FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207FE0u;
label_207fe0:
    // 0x207fe0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x207fe0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_207fe4:
    // 0x207fe4: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x207FE4u;
    {
        const bool branch_taken_0x207fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FE4u;
        // 0x207fe8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207fe4) {
            ctx->pc = 0x20801Cu;
            goto label_20801c;
        }
    }
    ctx->pc = 0x207FECu;
    // 0x207fec: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x207fecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207ff0: 0x25f05dc8  addiu       $s0, $t7, 0x5DC8
    ctx->pc = 0x207ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24008));
label_207ff4:
    // 0x207ff4: 0x324f0001  andi        $t7, $s2, 0x1
    ctx->pc = 0x207ff4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x207ff8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x207FF8u;
    {
        const bool branch_taken_0x207ff8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207FF8u;
        // 0x207ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ff8) {
            ctx->pc = 0x208010u;
            goto label_208010;
        }
    }
    ctx->pc = 0x208000u;
    // 0x208000: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x208000u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x208004: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208004u;
    SET_GPR_U32(ctx, 31, 0x20800Cu);
    ctx->pc = 0x208008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208004u;
    // 0x208008: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208004u, 0x20800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20800Cu;
label_20800c:
    // 0x20800c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20800cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_208010:
    // 0x208010: 0x129043  sra         $s2, $s2, 1
    ctx->pc = 0x208010u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 1));
    // 0x208014: 0x1640fff7  bnez        $s2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x208014u;
    {
        const bool branch_taken_0x208014 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x208018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208014u;
        // 0x208018: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208014) {
            ctx->pc = 0x207FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ff4;
        }
    }
    ctx->pc = 0x20801Cu;
label_20801c:
    // 0x20801c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x20801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208020: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x208020u;
    SET_GPR_U32(ctx, 31, 0x208028u);
    ctx->pc = 0x208024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208020u;
    // 0x208024: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x208020u, 0x208028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208028u;
label_208028:
    // 0x208028: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x208028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20802c:
    // 0x20802c: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x20802cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_208030:
    // 0x208030: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x208030u;
    {
        const bool branch_taken_0x208030 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x208034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208030u;
        // 0x208034: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208030) {
            ctx->pc = 0x208080u;
            goto label_208080;
        }
    }
    ctx->pc = 0x208038u;
    // 0x208038: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x208038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x20803c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x20803Cu;
    SET_GPR_U32(ctx, 31, 0x208044u);
    ctx->pc = 0x208040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20803Cu;
    // 0x208040: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20803Cu, 0x208044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208044u;
label_208044:
    // 0x208044: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x208044u;
    {
        const bool branch_taken_0x208044 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x208048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208044u;
        // 0x208048: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208044) {
            ctx->pc = 0x208080u;
            goto label_208080;
        }
    }
    ctx->pc = 0x20804Cu;
    // 0x20804c: 0x19a0000c  blez        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x20804Cu;
    {
        const bool branch_taken_0x20804c = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x208050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20804Cu;
        // 0x208050: 0x8fae0028  lw          $t6, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20804c) {
            ctx->pc = 0x208080u;
            goto label_208080;
        }
    }
    ctx->pc = 0x208054u;
    // 0x208054: 0x19c0002f  blez        $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x208054u;
    {
        const bool branch_taken_0x208054 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x208058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208054u;
        // 0x208058: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208054) {
            ctx->pc = 0x208114u;
            goto label_208114;
        }
    }
    ctx->pc = 0x20805Cu;
    // 0x20805c: 0x24041009  addiu       $a0, $zero, 0x1009
    ctx->pc = 0x20805cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    // 0x208060: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x208060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x208064: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208064u;
    SET_GPR_U32(ctx, 31, 0x20806Cu);
    ctx->pc = 0x208068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208064u;
    // 0x208068: 0x424bc  dsll32      $a0, $a0, 18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208064u, 0x20806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20806Cu;
label_20806c:
    // 0x20806c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x20806cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x208070: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x208070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x208074: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x208074u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208078: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x208078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x20807c: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x20807cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
label_208080:
    // 0x208080: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x208080u;
    SET_GPR_U32(ctx, 31, 0x208088u);
    ctx->pc = 0x208084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208080u;
    // 0x208084: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x208080u, 0x208088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208088u;
label_208088:
    // 0x208088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20808c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x20808Cu;
    SET_GPR_U32(ctx, 31, 0x208094u);
    ctx->pc = 0x208090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20808Cu;
    // 0x208090: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x20808Cu, 0x208094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208094u;
label_208094:
    // 0x208094: 0x24051007  addiu       $a1, $zero, 0x1007
    ctx->pc = 0x208094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4103));
    // 0x208098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20809c: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x20809Cu;
    SET_GPR_U32(ctx, 31, 0x2080A4u);
    ctx->pc = 0x2080A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20809Cu;
    // 0x2080a0: 0x52cbc  dsll32      $a1, $a1, 18 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x20809Cu, 0x2080A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080A4u;
label_2080a4:
    // 0x2080a4: 0x2783f  dsra32      $t7, $v0, 0
    ctx->pc = 0x2080a4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2080a8: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x2080a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2080ac: 0x3c0efcc0  lui         $t6, 0xFCC0
    ctx->pc = 0x2080acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)64704 << 16));
    // 0x2080b0: 0x2903c  dsll32      $s2, $v0, 0
    ctx->pc = 0x2080b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2080b4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2080b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2080b8: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x2080b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x2080bc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x2080bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x2080c0: 0x15a0025a  bnez        $t5, . + 4 + (0x25A << 2)
    ctx->pc = 0x2080C0u;
    {
        const bool branch_taken_0x2080c0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2080C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2080C0u;
        // 0x2080c4: 0x24f9025  or          $s2, $s2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2080c0) {
            ctx->pc = 0x208A2Cu;
            goto label_208a2c;
        }
    }
    ctx->pc = 0x2080C8u;
    // 0x2080c8: 0x24051005  addiu       $a1, $zero, 0x1005
    ctx->pc = 0x2080c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4101));
    // 0x2080cc: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x2080ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x2080d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2080d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080d4: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x2080D4u;
    SET_GPR_U32(ctx, 31, 0x2080DCu);
    ctx->pc = 0x2080D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080D4u;
    // 0x2080d8: 0x52cbc  dsll32      $a1, $a1, 18 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x2080D4u, 0x2080DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080DCu;
label_2080dc:
    // 0x2080dc: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2080dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2080e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2080e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2080e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080e8: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x2080E8u;
    SET_GPR_U32(ctx, 31, 0x2080F0u);
    ctx->pc = 0x2080ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080E8u;
    // 0x2080ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x2080E8u, 0x2080F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080F0u;
label_2080f0:
    // 0x2080f0: 0x440002a  bltz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2080F0u;
    {
        const bool branch_taken_0x2080f0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2080F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2080F0u;
        // 0x2080f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2080f0) {
            ctx->pc = 0x20819Cu;
            goto label_20819c;
        }
    }
    ctx->pc = 0x2080F8u;
    // 0x2080f8: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x2080F8u;
    SET_GPR_U32(ctx, 31, 0x208100u);
    ctx->pc = 0x2080FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080F8u;
    // 0x2080fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x2080F8u, 0x208100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208100u;
label_208100:
    // 0x208100: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208104: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x208104u;
    SET_GPR_U32(ctx, 31, 0x20810Cu);
    ctx->pc = 0x208108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208104u;
    // 0x208108: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x208104u, 0x20810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20810Cu;
label_20810c:
    // 0x20810c: 0x4400048  bltz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x20810Cu;
    {
        const bool branch_taken_0x20810c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x208110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20810Cu;
        // 0x208110: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20810c) {
            ctx->pc = 0x208230u;
            goto label_208230;
        }
    }
    ctx->pc = 0x208114u;
label_208114:
    // 0x208114: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x208114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x208118: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x208118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20811c: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x20811cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x208120: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x208120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x208124: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x208124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x208128: 0x8fb60054  lw          $s6, 0x54($sp)
    ctx->pc = 0x208128u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20812c:
    // 0x20812c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20812cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208130: 0x440008e  bltz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x208130u;
    {
        const bool branch_taken_0x208130 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x208134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208130u;
        // 0x208134: 0x8fad002c  lw          $t5, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208130) {
            ctx->pc = 0x20836Cu;
            goto label_20836c;
        }
    }
    ctx->pc = 0x208138u;
    // 0x208138: 0x29af000f  slti        $t7, $t5, 0xF
    ctx->pc = 0x208138u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x20813c: 0x11e0008b  beqz        $t7, . + 4 + (0x8B << 2)
    ctx->pc = 0x20813Cu;
    {
        const bool branch_taken_0x20813c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x208140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20813Cu;
        // 0x208140: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20813c) {
            ctx->pc = 0x20836Cu;
            goto label_20836c;
        }
    }
    ctx->pc = 0x208144u;
    // 0x208144: 0xd70c0  sll         $t6, $t5, 3
    ctx->pc = 0x208144u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x208148: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x208148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x20814c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x20814cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x208150: 0xddd10000  ld          $s1, 0x0($t6)
    ctx->pc = 0x208150u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x208154: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x208154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x208158: 0x5c30038  bgezl       $t6, . + 4 + (0x38 << 2)
    ctx->pc = 0x208158u;
    {
        const bool branch_taken_0x208158 = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x208158) {
            ctx->pc = 0x20815Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208158u;
            // 0x20815c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20823Cu;
            goto label_20823c;
        }
    }
    ctx->pc = 0x208160u;
    // 0x208160: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x208160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208164: 0x5de00035  bgtzl       $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x208164u;
    {
        const bool branch_taken_0x208164 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x208164) {
            ctx->pc = 0x208168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208164u;
            // 0x208168: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20823Cu;
            goto label_20823c;
        }
    }
    ctx->pc = 0x20816Cu;
    // 0x20816c: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x20816cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x208170: 0x5e0002e  bltz        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x208170u;
    {
        const bool branch_taken_0x208170 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x208174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208170u;
        // 0x208174: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208170) {
            ctx->pc = 0x20822Cu;
            goto label_20822c;
        }
    }
    ctx->pc = 0x208178u;
    // 0x208178: 0x24051005  addiu       $a1, $zero, 0x1005
    ctx->pc = 0x208178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4101));
    // 0x20817c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20817cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208180: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208180u;
    SET_GPR_U32(ctx, 31, 0x208188u);
    ctx->pc = 0x208184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208180u;
    // 0x208184: 0x52cbc  dsll32      $a1, $a1, 18 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208180u, 0x208188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208188u;
label_208188:
    // 0x208188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20818c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x20818Cu;
    SET_GPR_U32(ctx, 31, 0x208194u);
    ctx->pc = 0x208190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20818Cu;
    // 0x208190: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20818Cu, 0x208194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208194u;
label_208194:
    // 0x208194: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x208194u;
    {
        const bool branch_taken_0x208194 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x208198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208194u;
        // 0x208198: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208194) {
            ctx->pc = 0x208230u;
            goto label_208230;
        }
    }
    ctx->pc = 0x20819Cu;
label_20819c:
    // 0x20819c: 0x8fad0054  lw          $t5, 0x54($sp)
    ctx->pc = 0x20819cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2081a0:
    // 0x2081a0: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x2081a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2081a4: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x2081a4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x2081a8: 0x25b60001  addiu       $s6, $t5, 0x1
    ctx->pc = 0x2081a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2081ac: 0x8fae002c  lw          $t6, 0x2C($sp)
    ctx->pc = 0x2081acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2081b0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2081b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2081b4: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x2081b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
label_2081b8:
    // 0x2081b8: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2081b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2081bc: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2081BCu;
    SET_GPR_U32(ctx, 31, 0x2081C4u);
    ctx->pc = 0x2081C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081BCu;
    // 0x2081c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2081BCu, 0x2081C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081C4u;
label_2081c4:
    // 0x2081c4: 0x8faf004c  lw          $t7, 0x4C($sp)
    ctx->pc = 0x2081c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2081c8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x2081C8u;
    {
        const bool branch_taken_0x2081c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2081CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2081C8u;
        // 0x2081cc: 0x8fad0048  lw          $t5, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2081c8) {
            ctx->pc = 0x2081F8u;
            goto label_2081f8;
        }
    }
    ctx->pc = 0x2081D0u;
    // 0x2081d0: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2081D0u;
    {
        const bool branch_taken_0x2081d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2081D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2081D0u;
        // 0x2081d4: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2081d0) {
            ctx->pc = 0x2081F0u;
            goto label_2081f0;
        }
    }
    ctx->pc = 0x2081D8u;
    // 0x2081d8: 0x11af0005  beq         $t5, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2081D8u;
    {
        const bool branch_taken_0x2081d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x2081d8) {
            ctx->pc = 0x2081F0u;
            goto label_2081f0;
        }
    }
    ctx->pc = 0x2081E0u;
    // 0x2081e0: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x2081e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2081e4: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2081E4u;
    SET_GPR_U32(ctx, 31, 0x2081ECu);
    ctx->pc = 0x2081E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081E4u;
    // 0x2081e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2081E4u, 0x2081ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081ECu;
label_2081ec:
    // 0x2081ec: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2081ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_2081f0:
    // 0x2081f0: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2081F0u;
    SET_GPR_U32(ctx, 31, 0x2081F8u);
    ctx->pc = 0x2081F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081F0u;
    // 0x2081f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2081F0u, 0x2081F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081F8u;
label_2081f8:
    // 0x2081f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2081f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2081fc:
    // 0x2081fc: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2081FCu;
    SET_GPR_U32(ctx, 31, 0x208204u);
    ctx->pc = 0x208200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081FCu;
    // 0x208200: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2081FCu, 0x208204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208204u;
label_208204:
    // 0x208204: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x208204u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x208208: 0x8fae002c  lw          $t6, 0x2C($sp)
    ctx->pc = 0x208208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x20820c: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x20820cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208210: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x208210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x208214: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x208214u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x208218: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x208218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20821c: 0x55c00001  bnel        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20821Cu;
    {
        const bool branch_taken_0x20821c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x20821c) {
            ctx->pc = 0x208220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20821Cu;
            // 0x208220: 0xadd60000  sw          $s6, 0x0($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208224u;
            goto label_208224;
        }
    }
    ctx->pc = 0x208224u;
label_208224:
    // 0x208224: 0x1000fea7  b           . + 4 + (-0x159 << 2)
    ctx->pc = 0x208224u;
    {
        const bool branch_taken_0x208224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208224u;
        // 0x208228: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208224) {
            ctx->pc = 0x207CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207cc4;
        }
    }
    ctx->pc = 0x20822Cu;
label_20822c:
    // 0x20822c: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x20822cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_208230:
    // 0x208230: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x208230u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x208234: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x208234u;
    {
        const bool branch_taken_0x208234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208234u;
        // 0x208238: 0xafaf002c  sw          $t7, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208234) {
            ctx->pc = 0x2081B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081b8;
        }
    }
    ctx->pc = 0x20823Cu;
label_20823c:
    // 0x20823c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20823cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_208240:
    // 0x208240: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x208240u;
    SET_GPR_U32(ctx, 31, 0x208248u);
    ctx->pc = 0x208244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208240u;
    // 0x208244: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x208240u, 0x208248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208248u;
label_208248:
    // 0x208248: 0xc07df4e  jal         func_1F7D38
    ctx->pc = 0x208248u;
    SET_GPR_U32(ctx, 31, 0x208250u);
    ctx->pc = 0x20824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208248u;
    // 0x20824c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D38u, 0x208248u, 0x208250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208250u;
label_208250:
    // 0x208250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208254: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x208254u;
    SET_GPR_U32(ctx, 31, 0x20825Cu);
    ctx->pc = 0x208258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208254u;
    // 0x208258: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x208254u, 0x20825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20825Cu;
label_20825c:
    // 0x20825c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20825cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208260: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208260u;
    SET_GPR_U32(ctx, 31, 0x208268u);
    ctx->pc = 0x208264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208260u;
    // 0x208264: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208260u, 0x208268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208268u;
label_208268:
    // 0x208268: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20826c: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x20826Cu;
    SET_GPR_U32(ctx, 31, 0x208274u);
    ctx->pc = 0x208270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20826Cu;
    // 0x208270: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x20826Cu, 0x208274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208274u;
label_208274:
    // 0x208274: 0x260f0030  addiu       $t7, $s0, 0x30
    ctx->pc = 0x208274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x208278: 0xa2cf0000  sb          $t7, 0x0($s6)
    ctx->pc = 0x208278u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x20827c: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x20827cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208280: 0x166d002d  bne         $s3, $t5, . + 4 + (0x2D << 2)
    ctx->pc = 0x208280u;
    {
        const bool branch_taken_0x208280 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 13));
        ctx->pc = 0x208284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208280u;
        // 0x208284: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208280) {
            ctx->pc = 0x208338u;
            goto label_208338;
        }
    }
    ctx->pc = 0x208288u;
    // 0x208288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20828c: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x20828Cu;
    SET_GPR_U32(ctx, 31, 0x208294u);
    ctx->pc = 0x208290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20828Cu;
    // 0x208290: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x20828Cu, 0x208294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208294u;
label_208294:
    // 0x208294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x208294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x208298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20829c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x20829Cu;
    SET_GPR_U32(ctx, 31, 0x2082A4u);
    ctx->pc = 0x2082A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20829Cu;
    // 0x2082a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20829Cu, 0x2082A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082A4u;
label_2082a4:
    // 0x2082a4: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2082A4u;
    {
        const bool branch_taken_0x2082a4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2082A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2082A4u;
        // 0x2082a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2082a4) {
            ctx->pc = 0x2082C4u;
            goto label_2082c4;
        }
    }
    ctx->pc = 0x2082ACu;
    // 0x2082ac: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x2082ACu;
    SET_GPR_U32(ctx, 31, 0x2082B4u);
    ctx->pc = 0x2082B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2082ACu;
    // 0x2082b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x2082ACu, 0x2082B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082B4u;
label_2082b4:
    // 0x2082b4: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2082B4u;
    {
        const bool branch_taken_0x2082b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2082B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2082B4u;
        // 0x2082b8: 0x320f0001  andi        $t7, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2082b4) {
            ctx->pc = 0x2081F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081f8;
        }
    }
    ctx->pc = 0x2082BCu;
    // 0x2082bc: 0x11e0ffcf  beqz        $t7, . + 4 + (-0x31 << 2)
    ctx->pc = 0x2082BCu;
    {
        const bool branch_taken_0x2082bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2082C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2082BCu;
        // 0x2082c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2082bc) {
            ctx->pc = 0x2081FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081fc;
        }
    }
    ctx->pc = 0x2082C4u;
label_2082c4:
    // 0x2082c4: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2082c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x2082c8: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x2082c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2082cc: 0x92cd0000  lbu         $t5, 0x0($s6)
    ctx->pc = 0x2082ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2082d0: 0xd7600  sll         $t6, $t5, 24
    ctx->pc = 0x2082d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x2082d4: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x2082d4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x2082d8: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x2082D8u;
    {
        const bool branch_taken_0x2082d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2082DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2082D8u;
        // 0x2082dc: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2082d8) {
            ctx->pc = 0x20830Cu;
            goto label_20830c;
        }
    }
    ctx->pc = 0x2082E0u;
    // 0x2082e0: 0x240e0039  addiu       $t6, $zero, 0x39
    ctx->pc = 0x2082e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2082e4: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x2082e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2082e8:
    // 0x2082e8: 0x12cf000b  beq         $s6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x2082E8u;
    {
        const bool branch_taken_0x2082e8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 15));
        ctx->pc = 0x2082ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2082E8u;
        // 0x2082ec: 0x8fad002c  lw          $t5, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2082e8) {
            ctx->pc = 0x208318u;
            goto label_208318;
        }
    }
    ctx->pc = 0x2082F0u;
    // 0x2082f0: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2082f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x2082f4: 0x92cd0000  lbu         $t5, 0x0($s6)
    ctx->pc = 0x2082f4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2082f8: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x2082f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x2082fc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x2082fcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x208300: 0x11eefff9  beq         $t7, $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x208300u;
    {
        const bool branch_taken_0x208300 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x208304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208300u;
        // 0x208304: 0x8faf0054  lw          $t7, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208300) {
            ctx->pc = 0x2082E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2082e8;
        }
    }
    ctx->pc = 0x208308u;
label_208308:
    // 0x208308: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x208308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_20830c:
    // 0x20830c: 0xa2cf0000  sb          $t7, 0x0($s6)
    ctx->pc = 0x20830cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x208310: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x208310u;
    {
        const bool branch_taken_0x208310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208310u;
        // 0x208314: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208310) {
            ctx->pc = 0x2081F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081f8;
        }
    }
    ctx->pc = 0x208318u;
label_208318:
    // 0x208318: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x208318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x20831c: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x20831cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x208320: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x208320u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x208324: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x208324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
    // 0x208328: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x208328u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x20832c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x20832Cu;
    {
        const bool branch_taken_0x20832c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20832Cu;
        // 0x208330: 0x240d0030  addiu       $t5, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20832c) {
            ctx->pc = 0x208308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208308;
        }
    }
    ctx->pc = 0x208334u;
    // 0x208334: 0x0  nop
    ctx->pc = 0x208334u;
    // NOP
label_208338:
    // 0x208338: 0x24041009  addiu       $a0, $zero, 0x1009
    ctx->pc = 0x208338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    // 0x20833c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20833cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208340: 0x424bc  dsll32      $a0, $a0, 18
    ctx->pc = 0x208340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 18));
    // 0x208344: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208344u;
    SET_GPR_U32(ctx, 31, 0x20834Cu);
    ctx->pc = 0x208348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208344u;
    // 0x208348: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208344u, 0x20834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20834Cu;
label_20834c:
    // 0x20834c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20834cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x208350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208354: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x208354u;
    SET_GPR_U32(ctx, 31, 0x20835Cu);
    ctx->pc = 0x208358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208354u;
    // 0x208358: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x208354u, 0x20835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20835Cu;
label_20835c:
    // 0x20835c: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x20835Cu;
    {
        const bool branch_taken_0x20835c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20835Cu;
        // 0x208360: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20835c) {
            ctx->pc = 0x208240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208240;
        }
    }
    ctx->pc = 0x208364u;
    // 0x208364: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x208364u;
    {
        const bool branch_taken_0x208364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208364u;
        // 0x208368: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208364) {
            ctx->pc = 0x2081FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081fc;
        }
    }
    ctx->pc = 0x20836Cu;
label_20836c:
    // 0x20836c: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x20836cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x208370: 0x8fb10018  lw          $s1, 0x18($sp)
    ctx->pc = 0x208370u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x208374: 0x8fb2001c  lw          $s2, 0x1C($sp)
    ctx->pc = 0x208374u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x208378: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x208378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x20837c: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x20837cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x208380: 0x8fad0038  lw          $t5, 0x38($sp)
    ctx->pc = 0x208380u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x208384: 0x11a00012  beqz        $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x208384u;
    {
        const bool branch_taken_0x208384 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x208388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208384u;
        // 0x208388: 0x29f70002  slti        $s7, $t7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208384) {
            ctx->pc = 0x2083D0u;
            goto label_2083d0;
        }
    }
    ctx->pc = 0x20838Cu;
    // 0x20838c: 0x12e00193  beqz        $s7, . + 4 + (0x193 << 2)
    ctx->pc = 0x20838Cu;
    {
        const bool branch_taken_0x20838c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x208390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20838Cu;
        // 0x208390: 0x8fae0044  lw          $t6, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20838c) {
            ctx->pc = 0x2089DCu;
            goto label_2089dc;
        }
    }
    ctx->pc = 0x208394u;
    // 0x208394: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x208394u;
    {
        const bool branch_taken_0x208394 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x208398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208394u;
        // 0x208398: 0x24530433  addiu       $s3, $v0, 0x433 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1075));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208394) {
            ctx->pc = 0x2083A8u;
            goto label_2083a8;
        }
    }
    ctx->pc = 0x20839Cu;
    // 0x20839c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x20839cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2083a0: 0x240e0036  addiu       $t6, $zero, 0x36
    ctx->pc = 0x2083a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x2083a4: 0x1cf9823  subu        $s3, $t6, $t7
    ctx->pc = 0x2083a4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2083a8:
    // 0x2083a8: 0x8fad003c  lw          $t5, 0x3C($sp)
    ctx->pc = 0x2083a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_2083ac:
    // 0x2083ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2083acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2083b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2083b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2083b4: 0x1b36821  addu        $t5, $t5, $s3
    ctx->pc = 0x2083b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x2083b8: 0xc0824ba  jal         func_2092E8
    ctx->pc = 0x2083B8u;
    SET_GPR_U32(ctx, 31, 0x2083C0u);
    ctx->pc = 0x2083BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083B8u;
    // 0x2083bc: 0xafad003c  sw          $t5, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2092E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2092E8u, 0x2083B8u, 0x2083C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083C0u;
label_2083c0:
    // 0x2083c0: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x2083c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2083c4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2083c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2083c8: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x2083c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x2083cc: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x2083ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_2083d0:
    // 0x2083d0: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x2083D0u;
    {
        const bool branch_taken_0x2083d0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2083D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2083D0u;
        // 0x2083d4: 0x8faf003c  lw          $t7, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2083d0) {
            ctx->pc = 0x208404u;
            goto label_208404;
        }
    }
    ctx->pc = 0x2083D8u;
    // 0x2083d8: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2083D8u;
    {
        const bool branch_taken_0x2083d8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x2083DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2083D8u;
        // 0x2083dc: 0x8fb3003c  lw          $s3, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2083d8) {
            ctx->pc = 0x208404u;
            goto label_208404;
        }
    }
    ctx->pc = 0x2083E0u;
    // 0x2083e0: 0x8fad003c  lw          $t5, 0x3C($sp)
    ctx->pc = 0x2083e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2083e4: 0x233782a  slt         $t7, $s1, $s3
    ctx->pc = 0x2083e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2083e8: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x2083e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2083ec: 0x22f980b  movn        $s3, $s1, $t7
    ctx->pc = 0x2083ecu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
    // 0x2083f0: 0x1b36823  subu        $t5, $t5, $s3
    ctx->pc = 0x2083f0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x2083f4: 0x1d37023  subu        $t6, $t6, $s3
    ctx->pc = 0x2083f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x2083f8: 0xafad003c  sw          $t5, 0x3C($sp)
    ctx->pc = 0x2083f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
    // 0x2083fc: 0x2338823  subu        $s1, $s1, $s3
    ctx->pc = 0x2083fcu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x208400: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x208400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_208404:
    // 0x208404: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x208404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x208408: 0x19e0001a  blez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x208408u;
    {
        const bool branch_taken_0x208408 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x20840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208408u;
        // 0x20840c: 0x8fad0038  lw          $t5, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208408) {
            ctx->pc = 0x208474u;
            goto label_208474;
        }
    }
    ctx->pc = 0x208410u;
    // 0x208410: 0x11a00170  beqz        $t5, . + 4 + (0x170 << 2)
    ctx->pc = 0x208410u;
    {
        const bool branch_taken_0x208410 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x208414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208410u;
        // 0x208414: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208410) {
            ctx->pc = 0x2089D4u;
            goto label_2089d4;
        }
    }
    ctx->pc = 0x208418u;
    // 0x208418: 0x1a40000e  blez        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x208418u;
    {
        const bool branch_taken_0x208418 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x20841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208418u;
        // 0x20841c: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208418) {
            ctx->pc = 0x208454u;
            goto label_208454;
        }
    }
    ctx->pc = 0x208420u;
    // 0x208420: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208424: 0xc08254a  jal         func_209528
    ctx->pc = 0x208424u;
    SET_GPR_U32(ctx, 31, 0x20842Cu);
    ctx->pc = 0x208428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208424u;
    // 0x208428: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209528u, 0x208424u, 0x20842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20842Cu;
label_20842c:
    // 0x20842c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x20842cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x208430: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x208430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208434: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208438: 0xc0824c8  jal         func_209320
    ctx->pc = 0x208438u;
    SET_GPR_U32(ctx, 31, 0x208440u);
    ctx->pc = 0x20843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208438u;
    // 0x20843c: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209320u, 0x208438u, 0x208440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208440u;
label_208440:
    // 0x208440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208444: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x208444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208448: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20844c: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x20844Cu;
    SET_GPR_U32(ctx, 31, 0x208454u);
    ctx->pc = 0x208450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20844Cu;
    // 0x208450: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x20844Cu, 0x208454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208454u;
label_208454:
    // 0x208454: 0x8fae001c  lw          $t6, 0x1C($sp)
    ctx->pc = 0x208454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x208458: 0x1d28023  subu        $s0, $t6, $s2
    ctx->pc = 0x208458u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x20845c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20845Cu;
    {
        const bool branch_taken_0x20845c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x208460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20845Cu;
        // 0x208460: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20845c) {
            ctx->pc = 0x208474u;
            goto label_208474;
        }
    }
    ctx->pc = 0x208464u;
    // 0x208464: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x208464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_208468:
    // 0x208468: 0xc08254a  jal         func_209528
    ctx->pc = 0x208468u;
    SET_GPR_U32(ctx, 31, 0x208470u);
    ctx->pc = 0x20846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208468u;
    // 0x20846c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209528u, 0x208468u, 0x208470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208470u;
label_208470:
    // 0x208470: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x208470u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_208474:
    // 0x208474: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208478: 0xc0824ba  jal         func_2092E8
    ctx->pc = 0x208478u;
    SET_GPR_U32(ctx, 31, 0x208480u);
    ctx->pc = 0x20847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208478u;
    // 0x20847c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2092E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2092E8u, 0x208478u, 0x208480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208480u;
label_208480:
    // 0x208480: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x208480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x208484: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x208484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x208488: 0x19e00005  blez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x208488u;
    {
        const bool branch_taken_0x208488 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x20848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208488u;
        // 0x20848c: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208488) {
            ctx->pc = 0x2084A0u;
            goto label_2084a0;
        }
    }
    ctx->pc = 0x208490u;
    // 0x208490: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208494: 0xc08254a  jal         func_209528
    ctx->pc = 0x208494u;
    SET_GPR_U32(ctx, 31, 0x20849Cu);
    ctx->pc = 0x208498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208494u;
    // 0x208498: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209528u, 0x208494u, 0x20849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20849Cu;
label_20849c:
    // 0x20849c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x20849cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_2084a0:
    // 0x2084a0: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x2084A0u;
    {
        const bool branch_taken_0x2084a0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2084A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2084A0u;
        // 0x2084a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2084a0) {
            ctx->pc = 0x2084E8u;
            goto label_2084e8;
        }
    }
    ctx->pc = 0x2084A8u;
    // 0x2084a8: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x2084a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x2084ac: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x2084acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x2084b0: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x2084b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x2084b4: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x2084B4u;
    {
        const bool branch_taken_0x2084b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2084B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2084B4u;
        // 0x2084b8: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2084b4) {
            ctx->pc = 0x2084ECu;
            goto label_2084ec;
        }
    }
    ctx->pc = 0x2084BCu;
    // 0x2084bc: 0x14783f  dsra32      $t7, $s4, 0
    ctx->pc = 0x2084bcu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x2084c0: 0x3c0e7ff0  lui         $t6, 0x7FF0
    ctx->pc = 0x2084c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32752 << 16));
    // 0x2084c4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x2084c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x2084c8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2084C8u;
    {
        const bool branch_taken_0x2084c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2084CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2084C8u;
        // 0x2084cc: 0x8fad0018  lw          $t5, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2084c8) {
            ctx->pc = 0x2084E8u;
            goto label_2084e8;
        }
    }
    ctx->pc = 0x2084D0u;
    // 0x2084d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2084d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2084d4: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x2084d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2084d8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2084d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2084dc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2084dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2084e0: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x2084e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x2084e4: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x2084e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_2084e8:
    // 0x2084e8: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x2084e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2084ec:
    // 0x2084ec: 0x11e00135  beqz        $t7, . + 4 + (0x135 << 2)
    ctx->pc = 0x2084ECu;
    {
        const bool branch_taken_0x2084ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2084F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2084ECu;
        // 0x2084f0: 0x8fad0050  lw          $t5, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2084ec) {
            ctx->pc = 0x2089C4u;
            goto label_2089c4;
        }
    }
    ctx->pc = 0x2084F4u;
    // 0x2084f4: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x2084f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x2084f8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x2084f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x2084fc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x2084fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x208500: 0xc08246a  jal         func_2091A8
    ctx->pc = 0x208500u;
    SET_GPR_U32(ctx, 31, 0x208508u);
    ctx->pc = 0x208504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208500u;
    // 0x208504: 0x8de40010  lw          $a0, 0x10($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2091A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2091A8u, 0x208500u, 0x208508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208508u;
label_208508:
    // 0x208508: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x208508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x20850c: 0x1c21023  subu        $v0, $t6, $v0
    ctx->pc = 0x20850cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x208510: 0x3053001f  andi        $s3, $v0, 0x1F
    ctx->pc = 0x208510u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_208514:
    // 0x208514: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x208514u;
    {
        const bool branch_taken_0x208514 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x208518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208514u;
        // 0x208518: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208514) {
            ctx->pc = 0x208520u;
            goto label_208520;
        }
    }
    ctx->pc = 0x20851Cu;
    // 0x20851c: 0x1f39823  subu        $s3, $t7, $s3
    ctx->pc = 0x20851cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
label_208520:
    // 0x208520: 0x2a6f0005  slti        $t7, $s3, 0x5
    ctx->pc = 0x208520u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x208524: 0x15e0011e  bnez        $t7, . + 4 + (0x11E << 2)
    ctx->pc = 0x208524u;
    {
        const bool branch_taken_0x208524 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x208528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208524u;
        // 0x208528: 0x2a6f0004  slti        $t7, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208524) {
            ctx->pc = 0x2089A0u;
            goto label_2089a0;
        }
    }
    ctx->pc = 0x20852Cu;
    // 0x20852c: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x20852cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x208530: 0x2673fffc  addiu       $s3, $s3, -0x4
    ctx->pc = 0x208530u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x208534: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x208534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x208538: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x208538u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x20853c: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x20853cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x208540: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x208540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
    // 0x208544: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x208544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
label_208548:
    // 0x208548: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x208548u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_20854c:
    // 0x20854c: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x20854cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x208550: 0x19e00005  blez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x208550u;
    {
        const bool branch_taken_0x208550 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x208554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208550u;
        // 0x208554: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208550) {
            ctx->pc = 0x208568u;
            goto label_208568;
        }
    }
    ctx->pc = 0x208558u;
    // 0x208558: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x208558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20855c: 0xc08258c  jal         func_209630
    ctx->pc = 0x20855Cu;
    SET_GPR_U32(ctx, 31, 0x208564u);
    ctx->pc = 0x208560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20855Cu;
    // 0x208560: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x20855Cu, 0x208564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208564u;
label_208564:
    // 0x208564: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x208564u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_208568:
    // 0x208568: 0x8fad003c  lw          $t5, 0x3C($sp)
    ctx->pc = 0x208568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x20856c: 0x19a00005  blez        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x20856Cu;
    {
        const bool branch_taken_0x20856c = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x208570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20856Cu;
        // 0x208570: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20856c) {
            ctx->pc = 0x208584u;
            goto label_208584;
        }
    }
    ctx->pc = 0x208574u;
    // 0x208574: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208578: 0xc08258c  jal         func_209630
    ctx->pc = 0x208578u;
    SET_GPR_U32(ctx, 31, 0x208580u);
    ctx->pc = 0x20857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208578u;
    // 0x20857c: 0x8fa6003c  lw          $a2, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x208578u, 0x208580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208580u;
label_208580:
    // 0x208580: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x208580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_208584:
    // 0x208584: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x208584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x208588: 0x11c00018  beqz        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x208588u;
    {
        const bool branch_taken_0x208588 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x20858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208588u;
        // 0x20858c: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208588) {
            ctx->pc = 0x2085ECu;
            goto label_2085ec;
        }
    }
    ctx->pc = 0x208590u;
    // 0x208590: 0xc0825e4  jal         func_209790
    ctx->pc = 0x208590u;
    SET_GPR_U32(ctx, 31, 0x208598u);
    ctx->pc = 0x208594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208590u;
    // 0x208594: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x208590u, 0x208598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208598u;
label_208598:
    // 0x208598: 0x4410015  bgez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x208598u;
    {
        const bool branch_taken_0x208598 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208598u;
        // 0x20859c: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208598) {
            ctx->pc = 0x2085F0u;
            goto label_2085f0;
        }
    }
    ctx->pc = 0x2085A0u;
    // 0x2085a0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2085a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2085a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085a8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2085a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2085ac: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x2085ACu;
    SET_GPR_U32(ctx, 31, 0x2085B4u);
    ctx->pc = 0x2085B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085ACu;
    // 0x2085b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x2085ACu, 0x2085B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085B4u;
label_2085b4:
    // 0x2085b4: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x2085b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2085b8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2085b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085bc: 0x8fad0038  lw          $t5, 0x38($sp)
    ctx->pc = 0x2085bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2085c0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x2085c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x2085c4: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2085C4u;
    {
        const bool branch_taken_0x2085c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2085C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2085C4u;
        // 0x2085c8: 0xafaf002c  sw          $t7, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2085c4) {
            ctx->pc = 0x2085E4u;
            goto label_2085e4;
        }
    }
    ctx->pc = 0x2085CCu;
    // 0x2085cc: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2085ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2085d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2085d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085d4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2085d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2085d8: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x2085D8u;
    SET_GPR_U32(ctx, 31, 0x2085E0u);
    ctx->pc = 0x2085DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085D8u;
    // 0x2085dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x2085D8u, 0x2085E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085E0u;
label_2085e0:
    // 0x2085e0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2085e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_2085e4:
    // 0x2085e4: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x2085e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2085e8: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x2085e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_2085ec:
    // 0x2085ec: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x2085ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2085f0:
    // 0x2085f0: 0x1de00015  bgtz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x2085F0u;
    {
        const bool branch_taken_0x2085f0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x2085F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2085F0u;
        // 0x2085f4: 0x8faf0038  lw          $t7, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2085f0) {
            ctx->pc = 0x208648u;
            goto label_208648;
        }
    }
    ctx->pc = 0x2085F8u;
    // 0x2085f8: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x2085f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2085fc: 0x29af0003  slti        $t7, $t5, 0x3
    ctx->pc = 0x2085fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x208600: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x208600u;
    {
        const bool branch_taken_0x208600 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x208604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208600u;
        // 0x208604: 0x8faf0038  lw          $t7, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208600) {
            ctx->pc = 0x208648u;
            goto label_208648;
        }
    }
    ctx->pc = 0x208608u;
    // 0x208608: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x208608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20860c: 0x5c0ff07  bltz        $t6, . + 4 + (-0xF9 << 2)
    ctx->pc = 0x20860Cu;
    {
        const bool branch_taken_0x20860c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x208610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20860Cu;
        // 0x208610: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20860c) {
            ctx->pc = 0x20822Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20822c;
        }
    }
    ctx->pc = 0x208614u;
    // 0x208614: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208618: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x208618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20861c: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x20861Cu;
    SET_GPR_U32(ctx, 31, 0x208624u);
    ctx->pc = 0x208620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20861Cu;
    // 0x208620: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x20861Cu, 0x208624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208624u;
label_208624:
    // 0x208624: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x208624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x208628: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x208628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20862c: 0xc0825e4  jal         func_209790
    ctx->pc = 0x20862Cu;
    SET_GPR_U32(ctx, 31, 0x208634u);
    ctx->pc = 0x208630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20862Cu;
    // 0x208630: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x20862Cu, 0x208634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208634u;
label_208634:
    // 0x208634: 0x1c40feda  bgtz        $v0, . + 4 + (-0x126 << 2)
    ctx->pc = 0x208634u;
    {
        const bool branch_taken_0x208634 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x208638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208634u;
        // 0x208638: 0x8fad0054  lw          $t5, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208634) {
            ctx->pc = 0x2081A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081a0;
        }
    }
    ctx->pc = 0x20863Cu;
    // 0x20863c: 0x1000fefc  b           . + 4 + (-0x104 << 2)
    ctx->pc = 0x20863Cu;
    {
        const bool branch_taken_0x20863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20863Cu;
        // 0x208640: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20863c) {
            ctx->pc = 0x208230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208230;
        }
    }
    ctx->pc = 0x208644u;
    // 0x208644: 0x0  nop
    ctx->pc = 0x208644u;
    // NOP
label_208648:
    // 0x208648: 0x11e000c3  beqz        $t7, . + 4 + (0xC3 << 2)
    ctx->pc = 0x208648u;
    {
        const bool branch_taken_0x208648 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208648u;
        // 0x20864c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208648) {
            ctx->pc = 0x208958u;
            goto label_208958;
        }
    }
    ctx->pc = 0x208650u;
    // 0x208650: 0x1a200005  blez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x208650u;
    {
        const bool branch_taken_0x208650 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x208654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208650u;
        // 0x208654: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208650) {
            ctx->pc = 0x208668u;
            goto label_208668;
        }
    }
    ctx->pc = 0x208658u;
    // 0x208658: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x208658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20865c: 0xc08258c  jal         func_209630
    ctx->pc = 0x20865Cu;
    SET_GPR_U32(ctx, 31, 0x208664u);
    ctx->pc = 0x208660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20865Cu;
    // 0x208660: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x20865Cu, 0x208664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208664u;
label_208664:
    // 0x208664: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x208664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_208668:
    // 0x208668: 0x8fad004c  lw          $t5, 0x4C($sp)
    ctx->pc = 0x208668u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x20866c: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20866Cu;
    {
        const bool branch_taken_0x20866c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x208670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20866Cu;
        // 0x208670: 0xafad0048  sw          $t5, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20866c) {
            ctx->pc = 0x2086B4u;
            goto label_2086b4;
        }
    }
    ctx->pc = 0x208674u;
    // 0x208674: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x208674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x208678: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x208678u;
    SET_GPR_U32(ctx, 31, 0x208680u);
    ctx->pc = 0x20867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208678u;
    // 0x20867c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x208678u, 0x208680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208680u;
label_208680:
    // 0x208680: 0x8fae0048  lw          $t6, 0x48($sp)
    ctx->pc = 0x208680u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x208684: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x208684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x208688: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x208688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x20868c: 0x8dc60010  lw          $a2, 0x10($t6)
    ctx->pc = 0x20868cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x208690: 0x25c5000c  addiu       $a1, $t6, 0xC
    ctx->pc = 0x208690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x208694: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x208694u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x208698: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x208698u;
    SET_GPR_U32(ctx, 31, 0x2086A0u);
    ctx->pc = 0x20869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208698u;
    // 0x20869c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x208698u, 0x2086A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086A0u;
label_2086a0:
    // 0x2086a0: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2086a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2086a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2086a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2086a8: 0xc08258c  jal         func_209630
    ctx->pc = 0x2086A8u;
    SET_GPR_U32(ctx, 31, 0x2086B0u);
    ctx->pc = 0x2086ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2086A8u;
    // 0x2086ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x2086A8u, 0x2086B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086B0u;
label_2086b0:
    // 0x2086b0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2086b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_2086b4:
    // 0x2086b4: 0x14783c  dsll32      $t7, $s4, 0
    ctx->pc = 0x2086b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) << (32 + 0));
    // 0x2086b8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2086b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2086bc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x2086bcu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x2086c0: 0x31f70001  andi        $s7, $t7, 0x1
    ctx->pc = 0x2086c0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x2086c4: 0xafb70058  sw          $s7, 0x58($sp)
    ctx->pc = 0x2086c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 23));
label_2086c8:
    // 0x2086c8: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2086c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2086cc: 0xc081e60  jal         func_207980
    ctx->pc = 0x2086CCu;
    SET_GPR_U32(ctx, 31, 0x2086D4u);
    ctx->pc = 0x2086D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2086CCu;
    // 0x2086d0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207980u, 0x2086CCu, 0x2086D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086D4u;
label_2086d4:
    // 0x2086d4: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x2086d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2086d8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2086d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2086dc: 0xc0825e4  jal         func_209790
    ctx->pc = 0x2086DCu;
    SET_GPR_U32(ctx, 31, 0x2086E4u);
    ctx->pc = 0x2086E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2086DCu;
    // 0x2086e0: 0x24540030  addiu       $s4, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x2086DCu, 0x2086E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086E4u;
label_2086e4:
    // 0x2086e4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2086e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2086e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2086e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2086ec: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x2086ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2086f0: 0xc0825fe  jal         func_2097F8
    ctx->pc = 0x2086F0u;
    SET_GPR_U32(ctx, 31, 0x2086F8u);
    ctx->pc = 0x2086F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2086F0u;
    // 0x2086f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2097F8u, 0x2086F0u, 0x2086F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086F8u;
label_2086f8:
    // 0x2086f8: 0x8c4f000c  lw          $t7, 0xC($v0)
    ctx->pc = 0x2086f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2086fc: 0x15e00094  bnez        $t7, . + 4 + (0x94 << 2)
    ctx->pc = 0x2086FCu;
    {
        const bool branch_taken_0x2086fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x208700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2086FCu;
        // 0x208700: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2086fc) {
            ctx->pc = 0x208950u;
            goto label_208950;
        }
    }
    ctx->pc = 0x208704u;
    // 0x208704: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x208704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208708: 0xc0825e4  jal         func_209790
    ctx->pc = 0x208708u;
    SET_GPR_U32(ctx, 31, 0x208710u);
    ctx->pc = 0x20870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208708u;
    // 0x20870c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x208708u, 0x208710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208710u;
label_208710:
    // 0x208710: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x208710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_208714:
    // 0x208714: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x208714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208718: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x208718u;
    SET_GPR_U32(ctx, 31, 0x208720u);
    ctx->pc = 0x20871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208718u;
    // 0x20871c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x208718u, 0x208720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208720u;
label_208720:
    // 0x208720: 0x16400029  bnez        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x208720u;
    {
        const bool branch_taken_0x208720 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x208724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208720u;
        // 0x208724: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208720) {
            ctx->pc = 0x2087C8u;
            goto label_2087c8;
        }
    }
    ctx->pc = 0x208728u;
    // 0x208728: 0x15e00027  bnez        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x208728u;
    {
        const bool branch_taken_0x208728 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x208728) {
            ctx->pc = 0x2087C8u;
            goto label_2087c8;
        }
    }
    ctx->pc = 0x208730u;
    // 0x208730: 0x16e00025  bnez        $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x208730u;
    {
        const bool branch_taken_0x208730 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x208734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208730u;
        // 0x208734: 0x240f0039  addiu       $t7, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208730) {
            ctx->pc = 0x2087C8u;
            goto label_2087c8;
        }
    }
    ctx->pc = 0x208738u;
    // 0x208738: 0x128f0005  beq         $s4, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x208738u;
    {
        const bool branch_taken_0x208738 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        ctx->pc = 0x20873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208738u;
        // 0x20873c: 0x250782a  slt         $t7, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208738) {
            ctx->pc = 0x208750u;
            goto label_208750;
        }
    }
    ctx->pc = 0x208740u;
    // 0x208740: 0x28fa021  addu        $s4, $s4, $t7
    ctx->pc = 0x208740u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
label_208744:
    // 0x208744: 0xa2d40000  sb          $s4, 0x0($s6)
    ctx->pc = 0x208744u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 20));
label_208748:
    // 0x208748: 0x1000fe9b  b           . + 4 + (-0x165 << 2)
    ctx->pc = 0x208748u;
    {
        const bool branch_taken_0x208748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208748u;
        // 0x20874c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208748) {
            ctx->pc = 0x2081B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081b8;
        }
    }
    ctx->pc = 0x208750u;
label_208750:
    // 0x208750: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x208750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_208754:
    // 0x208754: 0xa2cf0000  sb          $t7, 0x0($s6)
    ctx->pc = 0x208754u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x208758: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x208758u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x20875c: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x20875cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_208760:
    // 0x208760: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x208760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x208764: 0x92cd0000  lbu         $t5, 0x0($s6)
    ctx->pc = 0x208764u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x208768: 0xd7600  sll         $t6, $t5, 24
    ctx->pc = 0x208768u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x20876c: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x20876cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x208770: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x208770u;
    {
        const bool branch_taken_0x208770 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x208774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208770u;
        // 0x208774: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208770) {
            ctx->pc = 0x2087A4u;
            goto label_2087a4;
        }
    }
    ctx->pc = 0x208778u;
    // 0x208778: 0x240e0039  addiu       $t6, $zero, 0x39
    ctx->pc = 0x208778u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x20877c: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x20877cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_208780:
    // 0x208780: 0x12cf000a  beq         $s6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x208780u;
    {
        const bool branch_taken_0x208780 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 15));
        ctx->pc = 0x208784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208780u;
        // 0x208784: 0x8fad002c  lw          $t5, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208780) {
            ctx->pc = 0x2087ACu;
            goto label_2087ac;
        }
    }
    ctx->pc = 0x208788u;
    // 0x208788: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x208788u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x20878c: 0x92cd0000  lbu         $t5, 0x0($s6)
    ctx->pc = 0x20878cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x208790: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x208790u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x208794: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x208794u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x208798: 0x11eefff9  beq         $t7, $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x208798u;
    {
        const bool branch_taken_0x208798 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x20879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208798u;
        // 0x20879c: 0x8faf0054  lw          $t7, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208798) {
            ctx->pc = 0x208780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208780;
        }
    }
    ctx->pc = 0x2087A0u;
    // 0x2087a0: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x2087a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_2087a4:
    // 0x2087a4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2087A4u;
    {
        const bool branch_taken_0x2087a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2087A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087A4u;
        // 0x2087a8: 0xa2cf0000  sb          $t7, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087a4) {
            ctx->pc = 0x208748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208748;
        }
    }
    ctx->pc = 0x2087ACu;
label_2087ac:
    // 0x2087ac: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x2087acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2087b0: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x2087b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2087b4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2087b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2087b8: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x2087b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
    // 0x2087bc: 0x25d60001  addiu       $s6, $t6, 0x1
    ctx->pc = 0x2087bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2087c0: 0x1000fe7d  b           . + 4 + (-0x183 << 2)
    ctx->pc = 0x2087C0u;
    {
        const bool branch_taken_0x2087c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2087C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087C0u;
        // 0x2087c4: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087c0) {
            ctx->pc = 0x2081B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081b8;
        }
    }
    ctx->pc = 0x2087C8u;
label_2087c8:
    // 0x2087c8: 0x6000007  bltz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2087C8u;
    {
        const bool branch_taken_0x2087c8 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2087c8) {
            ctx->pc = 0x2087E8u;
            goto label_2087e8;
        }
    }
    ctx->pc = 0x2087D0u;
    // 0x2087d0: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2087D0u;
    {
        const bool branch_taken_0x2087d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2087D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087D0u;
        // 0x2087d4: 0x8fad0008  lw          $t5, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087d0) {
            ctx->pc = 0x208840u;
            goto label_208840;
        }
    }
    ctx->pc = 0x2087D8u;
    // 0x2087d8: 0x15a00019  bnez        $t5, . + 4 + (0x19 << 2)
    ctx->pc = 0x2087D8u;
    {
        const bool branch_taken_0x2087d8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2087DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087D8u;
        // 0x2087dc: 0x8fae0058  lw          $t6, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087d8) {
            ctx->pc = 0x208840u;
            goto label_208840;
        }
    }
    ctx->pc = 0x2087E0u;
    // 0x2087e0: 0x15c00017  bnez        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x2087E0u;
    {
        const bool branch_taken_0x2087e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2087e0) {
            ctx->pc = 0x208840u;
            goto label_208840;
        }
    }
    ctx->pc = 0x2087E8u;
label_2087e8:
    // 0x2087e8: 0x1a40ffd6  blez        $s2, . + 4 + (-0x2A << 2)
    ctx->pc = 0x2087E8u;
    {
        const bool branch_taken_0x2087e8 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x2087ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087E8u;
        // 0x2087ec: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087e8) {
            ctx->pc = 0x208744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208744;
        }
    }
    ctx->pc = 0x2087F0u;
    // 0x2087f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2087f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2087f4: 0xc08258c  jal         func_209630
    ctx->pc = 0x2087F4u;
    SET_GPR_U32(ctx, 31, 0x2087FCu);
    ctx->pc = 0x2087F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087F4u;
    // 0x2087f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x2087F4u, 0x2087FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087FCu;
label_2087fc:
    // 0x2087fc: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2087fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x208800: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x208800u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208804: 0xc0825e4  jal         func_209790
    ctx->pc = 0x208804u;
    SET_GPR_U32(ctx, 31, 0x20880Cu);
    ctx->pc = 0x208808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208804u;
    // 0x208808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x208804u, 0x20880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20880Cu;
label_20880c:
    // 0x20880c: 0x5c400007  bgtzl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20880Cu;
    {
        const bool branch_taken_0x20880c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x20880c) {
            ctx->pc = 0x208810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20880Cu;
            // 0x208810: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20882Cu;
            goto label_20882c;
        }
    }
    ctx->pc = 0x208814u;
    // 0x208814: 0x5440ffcc  bnel        $v0, $zero, . + 4 + (-0x34 << 2)
    ctx->pc = 0x208814u;
    {
        const bool branch_taken_0x208814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208814) {
            ctx->pc = 0x208818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208814u;
            // 0x208818: 0xa2d40000  sb          $s4, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208748;
        }
    }
    ctx->pc = 0x20881Cu;
    // 0x20881c: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x20881cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x208820: 0x51e0ffc9  beql        $t7, $zero, . + 4 + (-0x37 << 2)
    ctx->pc = 0x208820u;
    {
        const bool branch_taken_0x208820 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x208820) {
            ctx->pc = 0x208824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208820u;
            // 0x208824: 0xa2d40000  sb          $s4, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208748;
        }
    }
    ctx->pc = 0x208828u;
    // 0x208828: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x208828u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_20882c:
    // 0x20882c: 0x240f003a  addiu       $t7, $zero, 0x3A
    ctx->pc = 0x20882cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x208830: 0x128fffc8  beq         $s4, $t7, . + 4 + (-0x38 << 2)
    ctx->pc = 0x208830u;
    {
        const bool branch_taken_0x208830 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        ctx->pc = 0x208834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208830u;
        // 0x208834: 0x240f0039  addiu       $t7, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208830) {
            ctx->pc = 0x208754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208754;
        }
    }
    ctx->pc = 0x208838u;
    // 0x208838: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x208838u;
    {
        const bool branch_taken_0x208838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208838u;
        // 0x20883c: 0xa2d40000  sb          $s4, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208838) {
            ctx->pc = 0x208748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208748;
        }
    }
    ctx->pc = 0x208840u;
label_208840:
    // 0x208840: 0x1a400005  blez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x208840u;
    {
        const bool branch_taken_0x208840 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x208844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208840u;
        // 0x208844: 0x240f0039  addiu       $t7, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208840) {
            ctx->pc = 0x208858u;
            goto label_208858;
        }
    }
    ctx->pc = 0x208848u;
    // 0x208848: 0x128fffc1  beq         $s4, $t7, . + 4 + (-0x3F << 2)
    ctx->pc = 0x208848u;
    {
        const bool branch_taken_0x208848 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        ctx->pc = 0x20884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208848u;
        // 0x20884c: 0x268f0001  addiu       $t7, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208848) {
            ctx->pc = 0x208750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208750;
        }
    }
    ctx->pc = 0x208850u;
    // 0x208850: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x208850u;
    {
        const bool branch_taken_0x208850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208850u;
        // 0x208854: 0xa2cf0000  sb          $t7, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208850) {
            ctx->pc = 0x208748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208748;
        }
    }
    ctx->pc = 0x208858u;
label_208858:
    // 0x208858: 0xa2d40000  sb          $s4, 0x0($s6)
    ctx->pc = 0x208858u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x20885c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x20885cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208860: 0x126f0020  beq         $s3, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x208860u;
    {
        const bool branch_taken_0x208860 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x208864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208860u;
        // 0x208864: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208860) {
            ctx->pc = 0x2088E4u;
            goto label_2088e4;
        }
    }
    ctx->pc = 0x208868u;
    // 0x208868: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x208868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20886c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x20886cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208870: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x208870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208874: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x208874u;
    SET_GPR_U32(ctx, 31, 0x20887Cu);
    ctx->pc = 0x208878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208874u;
    // 0x208878: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x208874u, 0x20887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20887Cu;
label_20887c:
    // 0x20887c: 0x8fad0048  lw          $t5, 0x48($sp)
    ctx->pc = 0x20887cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x208880: 0x8fae004c  lw          $t6, 0x4C($sp)
    ctx->pc = 0x208880u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x208884: 0x15ae000a  bne         $t5, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x208884u;
    {
        const bool branch_taken_0x208884 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x208888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208884u;
        // 0x208888: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208884) {
            ctx->pc = 0x2088B0u;
            goto label_2088b0;
        }
    }
    ctx->pc = 0x20888Cu;
    // 0x20888c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x20888cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x208890: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208894: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x208894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208898: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x208898u;
    SET_GPR_U32(ctx, 31, 0x2088A0u);
    ctx->pc = 0x20889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208898u;
    // 0x20889c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x208898u, 0x2088A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088A0u;
label_2088a0:
    // 0x2088a0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2088a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2088a4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x2088a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_2088a8:
    // 0x2088a8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x2088A8u;
    {
        const bool branch_taken_0x2088a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2088ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2088A8u;
        // 0x2088ac: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2088a8) {
            ctx->pc = 0x2086C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2086c8;
        }
    }
    ctx->pc = 0x2088B0u;
label_2088b0:
    // 0x2088b0: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x2088b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2088b4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2088b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2088b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2088b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2088bc: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x2088BCu;
    SET_GPR_U32(ctx, 31, 0x2088C4u);
    ctx->pc = 0x2088C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088BCu;
    // 0x2088c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x2088BCu, 0x2088C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088C4u;
label_2088c4:
    // 0x2088c4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x2088c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x2088c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2088c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2088cc: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2088ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2088d0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2088d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2088d4: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x2088D4u;
    SET_GPR_U32(ctx, 31, 0x2088DCu);
    ctx->pc = 0x2088D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088D4u;
    // 0x2088d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x2088D4u, 0x2088DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088DCu;
label_2088dc:
    // 0x2088dc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2088DCu;
    {
        const bool branch_taken_0x2088dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2088E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2088DCu;
        // 0x2088e0: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2088dc) {
            ctx->pc = 0x2088A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2088a8;
        }
    }
    ctx->pc = 0x2088E4u;
label_2088e4:
    // 0x2088e4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2088e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2088e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2088e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2088ec: 0xc08258c  jal         func_209630
    ctx->pc = 0x2088ECu;
    SET_GPR_U32(ctx, 31, 0x2088F4u);
    ctx->pc = 0x2088F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088ECu;
    // 0x2088f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209630u, 0x2088ECu, 0x2088F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088F4u;
label_2088f4:
    // 0x2088f4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2088f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2088f8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2088f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2088fc: 0xc0825e4  jal         func_209790
    ctx->pc = 0x2088FCu;
    SET_GPR_U32(ctx, 31, 0x208904u);
    ctx->pc = 0x208900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088FCu;
    // 0x208900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x2088FCu, 0x208904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208904u;
label_208904:
    // 0x208904: 0x5c40ff96  bgtzl       $v0, . + 4 + (-0x6A << 2)
    ctx->pc = 0x208904u;
    {
        const bool branch_taken_0x208904 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x208904) {
            ctx->pc = 0x208908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208904u;
            // 0x208908: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208760;
        }
    }
    ctx->pc = 0x20890Cu;
    // 0x20890c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20890Cu;
    {
        const bool branch_taken_0x20890c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20890Cu;
        // 0x208910: 0x240e0030  addiu       $t6, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20890c) {
            ctx->pc = 0x208924u;
            goto label_208924;
        }
    }
    ctx->pc = 0x208914u;
    // 0x208914: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x208914u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x208918: 0x55e0ff91  bnel        $t7, $zero, . + 4 + (-0x6F << 2)
    ctx->pc = 0x208918u;
    {
        const bool branch_taken_0x208918 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x208918) {
            ctx->pc = 0x20891Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208918u;
            // 0x20891c: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208760;
        }
    }
    ctx->pc = 0x208920u;
    // 0x208920: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x208920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_208924:
    // 0x208924: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x208924u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_208928:
    // 0x208928: 0x82cf0000  lb          $t7, 0x0($s6)
    ctx->pc = 0x208928u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x20892c: 0x0  nop
    ctx->pc = 0x20892cu;
    // NOP
    // 0x208930: 0x0  nop
    ctx->pc = 0x208930u;
    // NOP
    // 0x208934: 0x0  nop
    ctx->pc = 0x208934u;
    // NOP
    // 0x208938: 0x0  nop
    ctx->pc = 0x208938u;
    // NOP
    // 0x20893c: 0x51eefffa  beql        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20893Cu;
    {
        const bool branch_taken_0x20893c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x20893c) {
            ctx->pc = 0x208940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20893Cu;
            // 0x208940: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208928;
        }
    }
    ctx->pc = 0x208944u;
    // 0x208944: 0x1000fe1c  b           . + 4 + (-0x1E4 << 2)
    ctx->pc = 0x208944u;
    {
        const bool branch_taken_0x208944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208944u;
        // 0x208948: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208944) {
            ctx->pc = 0x2081B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081b8;
        }
    }
    ctx->pc = 0x20894Cu;
    // 0x20894c: 0x0  nop
    ctx->pc = 0x20894cu;
    // NOP
label_208950:
    // 0x208950: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x208950u;
    {
        const bool branch_taken_0x208950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208950u;
        // 0x208954: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208950) {
            ctx->pc = 0x208714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208714;
        }
    }
    ctx->pc = 0x208958u;
label_208958:
    // 0x208958: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x208958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20895c: 0xc081e60  jal         func_207980
    ctx->pc = 0x20895Cu;
    SET_GPR_U32(ctx, 31, 0x208964u);
    ctx->pc = 0x208960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20895Cu;
    // 0x208960: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207980u, 0x20895Cu, 0x208964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208964u;
label_208964:
    // 0x208964: 0x2c0702d  daddu       $t6, $s6, $zero
    ctx->pc = 0x208964u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208968: 0x24540030  addiu       $s4, $v0, 0x30
    ctx->pc = 0x208968u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x20896c: 0xa1d40000  sb          $s4, 0x0($t6)
    ctx->pc = 0x20896cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x208970: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x208970u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208974: 0x26d782a  slt         $t7, $s3, $t5
    ctx->pc = 0x208974u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x208978: 0x11e0ffda  beqz        $t7, . + 4 + (-0x26 << 2)
    ctx->pc = 0x208978u;
    {
        const bool branch_taken_0x208978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208978u;
        // 0x20897c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208978) {
            ctx->pc = 0x2088E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2088e4;
        }
    }
    ctx->pc = 0x208980u;
    // 0x208980: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x208980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208984: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x208984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208988: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x208988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20898c: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x20898Cu;
    SET_GPR_U32(ctx, 31, 0x208994u);
    ctx->pc = 0x208990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20898Cu;
    // 0x208990: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x20898Cu, 0x208994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208994u;
label_208994:
    // 0x208994: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x208994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x208998: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x208998u;
    {
        const bool branch_taken_0x208998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208998u;
        // 0x20899c: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208998) {
            ctx->pc = 0x208958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208958;
        }
    }
    ctx->pc = 0x2089A0u;
label_2089a0:
    // 0x2089a0: 0x11e0feea  beqz        $t7, . + 4 + (-0x116 << 2)
    ctx->pc = 0x2089A0u;
    {
        const bool branch_taken_0x2089a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2089A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089A0u;
        // 0x2089a4: 0x8fad003c  lw          $t5, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089a0) {
            ctx->pc = 0x20854Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20854c;
        }
    }
    ctx->pc = 0x2089A8u;
    // 0x2089a8: 0x2673001c  addiu       $s3, $s3, 0x1C
    ctx->pc = 0x2089a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x2089ac: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x2089acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2089b0: 0x1b36821  addu        $t5, $t5, $s3
    ctx->pc = 0x2089b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x2089b4: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x2089b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x2089b8: 0xafad003c  sw          $t5, 0x3C($sp)
    ctx->pc = 0x2089b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
    // 0x2089bc: 0x1000fee2  b           . + 4 + (-0x11E << 2)
    ctx->pc = 0x2089BCu;
    {
        const bool branch_taken_0x2089bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2089C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089BCu;
        // 0x2089c0: 0xafae0018  sw          $t6, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089bc) {
            ctx->pc = 0x208548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208548;
        }
    }
    ctx->pc = 0x2089C4u;
label_2089c4:
    // 0x2089c4: 0x8fad003c  lw          $t5, 0x3C($sp)
    ctx->pc = 0x2089c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2089c8: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x2089c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2089cc: 0x1000fed1  b           . + 4 + (-0x12F << 2)
    ctx->pc = 0x2089CCu;
    {
        const bool branch_taken_0x2089cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2089D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089CCu;
        // 0x2089d0: 0x31f3001f  andi        $s3, $t7, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089cc) {
            ctx->pc = 0x208514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208514;
        }
    }
    ctx->pc = 0x2089D4u;
label_2089d4:
    // 0x2089d4: 0x1000fea4  b           . + 4 + (-0x15C << 2)
    ctx->pc = 0x2089D4u;
    {
        const bool branch_taken_0x2089d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2089D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089D4u;
        // 0x2089d8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089d4) {
            ctx->pc = 0x208468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208468;
        }
    }
    ctx->pc = 0x2089DCu;
label_2089dc:
    // 0x2089dc: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x2089dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2089e0: 0x8fad001c  lw          $t5, 0x1C($sp)
    ctx->pc = 0x2089e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2089e4: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x2089e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x2089e8: 0x1b0782a  slt         $t7, $t5, $s0
    ctx->pc = 0x2089e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2089ec: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2089ECu;
    {
        const bool branch_taken_0x2089ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2089F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089ECu;
        // 0x2089f0: 0x1b09023  subu        $s2, $t5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089ec) {
            ctx->pc = 0x208A10u;
            goto label_208a10;
        }
    }
    ctx->pc = 0x2089F4u;
    // 0x2089f4: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x2089f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2089f8: 0x20d8023  subu        $s0, $s0, $t5
    ctx->pc = 0x2089f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x2089fc: 0x1b06821  addu        $t5, $t5, $s0
    ctx->pc = 0x2089fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x208a00: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x208a00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a04: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x208a04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x208a08: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x208a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
    // 0x208a0c: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x208a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_208a10:
    // 0x208a10: 0x8fb30020  lw          $s3, 0x20($sp)
    ctx->pc = 0x208a10u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208a14: 0x661fe65  bgez        $s3, . + 4 + (-0x19B << 2)
    ctx->pc = 0x208A14u;
    {
        const bool branch_taken_0x208a14 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x208A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A14u;
        // 0x208a18: 0x8fad003c  lw          $t5, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208a14) {
            ctx->pc = 0x2083ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2083ac;
        }
    }
    ctx->pc = 0x208A1Cu;
    // 0x208a1c: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x208a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x208a20: 0x1f38823  subu        $s1, $t7, $s3
    ctx->pc = 0x208a20u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x208a24: 0x1000fe61  b           . + 4 + (-0x19F << 2)
    ctx->pc = 0x208A24u;
    {
        const bool branch_taken_0x208a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A24u;
        // 0x208a28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208a24) {
            ctx->pc = 0x2083ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2083ac;
        }
    }
    ctx->pc = 0x208A2Cu;
label_208a2c:
    // 0x208a2c: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x208a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x208a30: 0x11c00036  beqz        $t6, . + 4 + (0x36 << 2)
    ctx->pc = 0x208A30u;
    {
        const bool branch_taken_0x208a30 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x208A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A30u;
        // 0x208a34: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208a30) {
            ctx->pc = 0x208B0Cu;
            goto label_208b0c;
        }
    }
    ctx->pc = 0x208A38u;
    // 0x208a38: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x208a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x208a3c: 0x4257c  dsll32      $a0, $a0, 21
    ctx->pc = 0x208a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 21));
    // 0x208a40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x208a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a44: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x208a44u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x208a48: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x208a48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x208a4c: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x208a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x208a50: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x208a50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x208a54: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x208A54u;
    SET_GPR_U32(ctx, 31, 0x208A5Cu);
    ctx->pc = 0x208A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A54u;
    // 0x208a58: 0xddc5fff8  ld          $a1, -0x8($t6) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 14), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x208A54u, 0x208A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A5Cu;
label_208a5c:
    // 0x208a5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x208a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a60: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x208A60u;
    SET_GPR_U32(ctx, 31, 0x208A68u);
    ctx->pc = 0x208A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A60u;
    // 0x208a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x208A60u, 0x208A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A68u;
label_208a68:
    // 0x208a68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x208a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a6c: 0x0  nop
    ctx->pc = 0x208a6cu;
    // NOP
label_208a70:
    // 0x208a70: 0xc07df4e  jal         func_1F7D38
    ctx->pc = 0x208A70u;
    SET_GPR_U32(ctx, 31, 0x208A78u);
    ctx->pc = 0x208A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A70u;
    // 0x208a74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D38u, 0x208A70u, 0x208A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A78u;
label_208a78:
    // 0x208a78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a7c: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x208A7Cu;
    SET_GPR_U32(ctx, 31, 0x208A84u);
    ctx->pc = 0x208A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A7Cu;
    // 0x208a80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x208A7Cu, 0x208A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A84u;
label_208a84:
    // 0x208a84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a88: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x208A88u;
    SET_GPR_U32(ctx, 31, 0x208A90u);
    ctx->pc = 0x208A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A88u;
    // 0x208a8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x208A88u, 0x208A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A90u;
label_208a90:
    // 0x208a90: 0x260f0030  addiu       $t7, $s0, 0x30
    ctx->pc = 0x208a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x208a94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x208a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a98: 0xa2cf0000  sb          $t7, 0x0($s6)
    ctx->pc = 0x208a98u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x208a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208aa0: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x208AA0u;
    SET_GPR_U32(ctx, 31, 0x208AA8u);
    ctx->pc = 0x208AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208AA0u;
    // 0x208aa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x208AA0u, 0x208AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208AA8u;
label_208aa8:
    // 0x208aa8: 0x440fdd3  bltz        $v0, . + 4 + (-0x22D << 2)
    ctx->pc = 0x208AA8u;
    {
        const bool branch_taken_0x208aa8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x208AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208AA8u;
        // 0x208aac: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208aa8) {
            ctx->pc = 0x2081F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081f8;
        }
    }
    ctx->pc = 0x208AB0u;
    // 0x208ab0: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x208ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x208ab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x208ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ab8: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x208AB8u;
    SET_GPR_U32(ctx, 31, 0x208AC0u);
    ctx->pc = 0x208ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208AB8u;
    // 0x208abc: 0x4253c  dsll32      $a0, $a0, 20 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x208AB8u, 0x208AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208AC0u;
label_208ac0:
    // 0x208ac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ac4: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x208AC4u;
    SET_GPR_U32(ctx, 31, 0x208ACCu);
    ctx->pc = 0x208AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208AC4u;
    // 0x208ac8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x208AC4u, 0x208ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208ACCu;
label_208acc:
    // 0x208acc: 0x440fdfd  bltz        $v0, . + 4 + (-0x203 << 2)
    ctx->pc = 0x208ACCu;
    {
        const bool branch_taken_0x208acc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x208AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208ACCu;
        // 0x208ad0: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208acc) {
            ctx->pc = 0x2082C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2082c4;
        }
    }
    ctx->pc = 0x208AD4u;
    // 0x208ad4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x208ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x208ad8: 0x26d782a  slt         $t7, $s3, $t5
    ctx->pc = 0x208ad8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x208adc: 0x11e0fd8d  beqz        $t7, . + 4 + (-0x273 << 2)
    ctx->pc = 0x208ADCu;
    {
        const bool branch_taken_0x208adc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x208AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208ADCu;
        // 0x208ae0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208adc) {
            ctx->pc = 0x208114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208114;
        }
    }
    ctx->pc = 0x208AE4u;
    // 0x208ae4: 0x24041009  addiu       $a0, $zero, 0x1009
    ctx->pc = 0x208ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    // 0x208ae8: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208AE8u;
    SET_GPR_U32(ctx, 31, 0x208AF0u);
    ctx->pc = 0x208AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208AE8u;
    // 0x208aec: 0x424bc  dsll32      $a0, $a0, 18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208AE8u, 0x208AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208AF0u;
label_208af0:
    // 0x208af0: 0x24041009  addiu       $a0, $zero, 0x1009
    ctx->pc = 0x208af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    // 0x208af4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x208af4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208af8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x208af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208afc: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208AFCu;
    SET_GPR_U32(ctx, 31, 0x208B04u);
    ctx->pc = 0x208B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208AFCu;
    // 0x208b00: 0x424bc  dsll32      $a0, $a0, 18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208AFCu, 0x208B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B04u;
label_208b04:
    // 0x208b04: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x208B04u;
    {
        const bool branch_taken_0x208b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B04u;
        // 0x208b08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b04) {
            ctx->pc = 0x208A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208a70;
        }
    }
    ctx->pc = 0x208B0Cu;
label_208b0c:
    // 0x208b0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x208b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b10: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x208b10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208b14: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x208b14u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x208b18: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x208b18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x208b1c: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x208b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x208b20: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x208b20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x208b24: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208B24u;
    SET_GPR_U32(ctx, 31, 0x208B2Cu);
    ctx->pc = 0x208B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B24u;
    // 0x208b28: 0xddc4fff8  ld          $a0, -0x8($t6) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 14), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208B24u, 0x208B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B2Cu;
label_208b2c:
    // 0x208b2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x208b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_208b30:
    // 0x208b30: 0xc07df4e  jal         func_1F7D38
    ctx->pc = 0x208B30u;
    SET_GPR_U32(ctx, 31, 0x208B38u);
    ctx->pc = 0x208B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B30u;
    // 0x208b34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D38u, 0x208B30u, 0x208B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B38u;
label_208b38:
    // 0x208b38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b3c: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x208B3Cu;
    SET_GPR_U32(ctx, 31, 0x208B44u);
    ctx->pc = 0x208B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B3Cu;
    // 0x208b40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x208B3Cu, 0x208B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B44u;
label_208b44:
    // 0x208b44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b48: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x208B48u;
    SET_GPR_U32(ctx, 31, 0x208B50u);
    ctx->pc = 0x208B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B48u;
    // 0x208b4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x208B48u, 0x208B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B50u;
label_208b50:
    // 0x208b50: 0x260f0030  addiu       $t7, $s0, 0x30
    ctx->pc = 0x208b50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x208b54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x208b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b58: 0xa2cf0000  sb          $t7, 0x0($s6)
    ctx->pc = 0x208b58u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x208b5c: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x208b5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208b60: 0x166d001d  bne         $s3, $t5, . + 4 + (0x1D << 2)
    ctx->pc = 0x208B60u;
    {
        const bool branch_taken_0x208b60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 13));
        ctx->pc = 0x208B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B60u;
        // 0x208b64: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b60) {
            ctx->pc = 0x208BD8u;
            goto label_208bd8;
        }
    }
    ctx->pc = 0x208B68u;
    // 0x208b68: 0x241001ff  addiu       $s0, $zero, 0x1FF
    ctx->pc = 0x208b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x208b6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x208b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b70: 0x10857c  dsll32      $s0, $s0, 21
    ctx->pc = 0x208b70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 21));
    // 0x208b74: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x208B74u;
    SET_GPR_U32(ctx, 31, 0x208B7Cu);
    ctx->pc = 0x208B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B74u;
    // 0x208b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x208B74u, 0x208B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B7Cu;
label_208b7c:
    // 0x208b7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b80: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x208B80u;
    SET_GPR_U32(ctx, 31, 0x208B88u);
    ctx->pc = 0x208B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B80u;
    // 0x208b84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x208B80u, 0x208B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B88u;
label_208b88:
    // 0x208b88: 0x440fdce  bltz        $v0, . + 4 + (-0x232 << 2)
    ctx->pc = 0x208B88u;
    {
        const bool branch_taken_0x208b88 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x208B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B88u;
        // 0x208b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b88) {
            ctx->pc = 0x2082C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2082c4;
        }
    }
    ctx->pc = 0x208B90u;
    // 0x208b90: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x208B90u;
    SET_GPR_U32(ctx, 31, 0x208B98u);
    ctx->pc = 0x208B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B90u;
    // 0x208b94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x208B90u, 0x208B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B98u;
label_208b98:
    // 0x208b98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b9c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x208B9Cu;
    SET_GPR_U32(ctx, 31, 0x208BA4u);
    ctx->pc = 0x208BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208B9Cu;
    // 0x208ba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x208B9Cu, 0x208BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BA4u;
label_208ba4:
    // 0x208ba4: 0x441fd5b  bgez        $v0, . + 4 + (-0x2A5 << 2)
    ctx->pc = 0x208BA4u;
    {
        const bool branch_taken_0x208ba4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x208BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208BA4u;
        // 0x208ba8: 0x240e0030  addiu       $t6, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ba4) {
            ctx->pc = 0x208114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208114;
        }
    }
    ctx->pc = 0x208BACu;
    // 0x208bac: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x208bacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_208bb0:
    // 0x208bb0: 0x82cf0000  lb          $t7, 0x0($s6)
    ctx->pc = 0x208bb0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x208bb4: 0x0  nop
    ctx->pc = 0x208bb4u;
    // NOP
    // 0x208bb8: 0x0  nop
    ctx->pc = 0x208bb8u;
    // NOP
    // 0x208bbc: 0x0  nop
    ctx->pc = 0x208bbcu;
    // NOP
    // 0x208bc0: 0x0  nop
    ctx->pc = 0x208bc0u;
    // NOP
    // 0x208bc4: 0x51eefffa  beql        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x208BC4u;
    {
        const bool branch_taken_0x208bc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x208bc4) {
            ctx->pc = 0x208BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208BC4u;
            // 0x208bc8: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208bb0;
        }
    }
    ctx->pc = 0x208BCCu;
    // 0x208bcc: 0x1000fd8a  b           . + 4 + (-0x276 << 2)
    ctx->pc = 0x208BCCu;
    {
        const bool branch_taken_0x208bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208BCCu;
        // 0x208bd0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208bcc) {
            ctx->pc = 0x2081F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081f8;
        }
    }
    ctx->pc = 0x208BD4u;
    // 0x208bd4: 0x0  nop
    ctx->pc = 0x208bd4u;
    // NOP
label_208bd8:
    // 0x208bd8: 0x24041009  addiu       $a0, $zero, 0x1009
    ctx->pc = 0x208bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    // 0x208bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208be0: 0x424bc  dsll32      $a0, $a0, 18
    ctx->pc = 0x208be0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 18));
    // 0x208be4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208BE4u;
    SET_GPR_U32(ctx, 31, 0x208BECu);
    ctx->pc = 0x208BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208BE4u;
    // 0x208be8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208BE4u, 0x208BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BECu;
label_208bec:
    // 0x208bec: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x208BECu;
    {
        const bool branch_taken_0x208bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208BECu;
        // 0x208bf0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208bec) {
            ctx->pc = 0x208B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208b30;
        }
    }
    ctx->pc = 0x208BF4u;
label_208bf4:
    // 0x208bf4: 0x8fae002c  lw          $t6, 0x2C($sp)
    ctx->pc = 0x208bf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x208bf8: 0xe9023  negu        $s2, $t6
    ctx->pc = 0x208bf8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 14)));
    // 0x208bfc: 0x1240fd0b  beqz        $s2, . + 4 + (-0x2F5 << 2)
    ctx->pc = 0x208BFCu;
    {
        const bool branch_taken_0x208bfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208BFCu;
        // 0x208c00: 0x324e000f  andi        $t6, $s2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208bfc) {
            ctx->pc = 0x20802Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20802c;
        }
    }
    ctx->pc = 0x208C04u;
    // 0x208c04: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x208c04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x208c08: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x208c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x208c0c: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x208c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x208c10: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x208c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x208c14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x208c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208c18: 0xddc40000  ld          $a0, 0x0($t6)
    ctx->pc = 0x208c18u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x208c1c: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208C1Cu;
    SET_GPR_U32(ctx, 31, 0x208C24u);
    ctx->pc = 0x208C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C1Cu;
    // 0x208c20: 0x128103  sra         $s0, $s2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208C1Cu, 0x208C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C24u;
label_208c24:
    // 0x208c24: 0x1200fd01  beqz        $s0, . + 4 + (-0x2FF << 2)
    ctx->pc = 0x208C24u;
    {
        const bool branch_taken_0x208c24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C24u;
        // 0x208c28: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c24) {
            ctx->pc = 0x20802Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20802c;
        }
    }
    ctx->pc = 0x208C2Cu;
    // 0x208c2c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x208c2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208c30: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x208c30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x208c34: 0x25f05dc8  addiu       $s0, $t7, 0x5DC8
    ctx->pc = 0x208c34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24008));
label_208c38:
    // 0x208c38: 0x324f0001  andi        $t7, $s2, 0x1
    ctx->pc = 0x208c38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x208c3c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x208C3Cu;
    {
        const bool branch_taken_0x208c3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C3Cu;
        // 0x208c40: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c3c) {
            ctx->pc = 0x208C54u;
            goto label_208c54;
        }
    }
    ctx->pc = 0x208C44u;
    // 0x208c44: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x208c44u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x208c48: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x208C48u;
    SET_GPR_U32(ctx, 31, 0x208C50u);
    ctx->pc = 0x208C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C48u;
    // 0x208c4c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x208C48u, 0x208C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C50u;
label_208c50:
    // 0x208c50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x208c50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_208c54:
    // 0x208c54: 0x129043  sra         $s2, $s2, 1
    ctx->pc = 0x208c54u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 1));
    // 0x208c58: 0x1640fff7  bnez        $s2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x208C58u;
    {
        const bool branch_taken_0x208c58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x208C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C58u;
        // 0x208c5c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c58) {
            ctx->pc = 0x208C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208c38;
        }
    }
    ctx->pc = 0x208C60u;
    // 0x208c60: 0x1000fcf3  b           . + 4 + (-0x30D << 2)
    ctx->pc = 0x208C60u;
    {
        const bool branch_taken_0x208c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C60u;
        // 0x208c64: 0x8faf0034  lw          $t7, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c60) {
            ctx->pc = 0x208030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208030;
        }
    }
    ctx->pc = 0x208C68u;
label_208c68:
    // 0x208c68: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x208c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_208c6c:
    // 0x208c6c: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x208c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x208c70: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x208c70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208c74: 0xe782a  slt         $t7, $zero, $t6
    ctx->pc = 0x208c74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x208c78: 0x1cf980b  movn        $s3, $t6, $t7
    ctx->pc = 0x208c78u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 14));
    // 0x208c7c: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x208c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
    // 0x208c80: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x208c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x208c84: 0x1000fca9  b           . + 4 + (-0x357 << 2)
    ctx->pc = 0x208C84u;
    {
        const bool branch_taken_0x208c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C84u;
        // 0x208c88: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c84) {
            ctx->pc = 0x207F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207f2c;
        }
    }
    ctx->pc = 0x208C8Cu;
label_208c8c:
    // 0x208c8c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x208c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_208c90:
    // 0x208c90: 0x8fae002c  lw          $t6, 0x2C($sp)
    ctx->pc = 0x208c90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x208c94: 0x8fad000c  lw          $t5, 0xC($sp)
    ctx->pc = 0x208c94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x208c98: 0x1ae7821  addu        $t7, $t5, $t6
    ctx->pc = 0x208c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x208c9c: 0x25f30001  addiu       $s3, $t7, 0x1
    ctx->pc = 0x208c9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x208ca0: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x208ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x208ca4: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x208ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x208ca8: 0x13702a  slt         $t6, $zero, $s3
    ctx->pc = 0x208ca8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x208cac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x208cacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208cb0: 0x1000fc9e  b           . + 4 + (-0x362 << 2)
    ctx->pc = 0x208CB0u;
    {
        const bool branch_taken_0x208cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CB0u;
        // 0x208cb4: 0x1ee980a  movz        $s3, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cb0) {
            ctx->pc = 0x207F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207f2c;
        }
    }
    ctx->pc = 0x208CB8u;
label_208cb8:
    // 0x208cb8: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x208cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x208cbc: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x208cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x208cc0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x208cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x208cc4: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x208cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x208cc8: 0xf6823  negu        $t5, $t7
    ctx->pc = 0x208cc8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x208ccc: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x208cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x208cd0: 0x1000fc7a  b           . + 4 + (-0x386 << 2)
    ctx->pc = 0x208CD0u;
    {
        const bool branch_taken_0x208cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CD0u;
        // 0x208cd4: 0xafad001c  sw          $t5, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cd0) {
            ctx->pc = 0x207EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ebc;
        }
    }
    ctx->pc = 0x208CD8u;
label_208cd8:
    // 0x208cd8: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x208cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x208cdc: 0x1000fc70  b           . + 4 + (-0x390 << 2)
    ctx->pc = 0x208CDCu;
    {
        const bool branch_taken_0x208cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CDCu;
        // 0x208ce0: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cdc) {
            ctx->pc = 0x207EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ea0;
        }
    }
    ctx->pc = 0x208CE4u;
label_208ce4:
    // 0x208ce4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x208ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208ce8: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x208ce8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x208cec: 0x24f6821  addu        $t5, $s2, $t7
    ctx->pc = 0x208cecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x208cf0: 0x25b30432  addiu       $s3, $t5, 0x432
    ctx->pc = 0x208cf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 13), 1074));
    // 0x208cf4: 0x2a6f0021  slti        $t7, $s3, 0x21
    ctx->pc = 0x208cf4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x208cf8: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x208CF8u;
    {
        const bool branch_taken_0x208cf8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x208CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CF8u;
        // 0x208cfc: 0x14703c  dsll32      $t6, $s4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cf8) {
            ctx->pc = 0x208D68u;
            goto label_208d68;
        }
    }
    ctx->pc = 0x208D00u;
    // 0x208d00: 0x14783c  dsll32      $t7, $s4, 0
    ctx->pc = 0x208d00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) << (32 + 0));
    // 0x208d04: 0x25ad0412  addiu       $t5, $t5, 0x412
    ctx->pc = 0x208d04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1042));
    // 0x208d08: 0x137023  negu        $t6, $s3
    ctx->pc = 0x208d08u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x208d0c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x208d0cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x208d10: 0x1d07004  sllv        $t6, $s0, $t6
    ctx->pc = 0x208d10u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 14) & 0x1F));
    // 0x208d14: 0x1af7806  srlv        $t7, $t7, $t5
    ctx->pc = 0x208d14u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x208d18: 0x1cf8025  or          $s0, $t6, $t7
    ctx->pc = 0x208d18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_208d1c:
    // 0x208d1c: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x208D1Cu;
    SET_GPR_U32(ctx, 31, 0x208D24u);
    ctx->pc = 0x208D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208D1Cu;
    // 0x208d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x208D1Cu, 0x208D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208D24u;
label_208d24:
    // 0x208d24: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x208D24u;
    {
        const bool branch_taken_0x208d24 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x208D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D24u;
        // 0x208d28: 0x3c0ffe10  lui         $t7, 0xFE10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65040 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d24) {
            ctx->pc = 0x208D40u;
            goto label_208d40;
        }
    }
    ctx->pc = 0x208D2Cu;
    // 0x208d2c: 0x2405041f  addiu       $a1, $zero, 0x41F
    ctx->pc = 0x208d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1055));
    // 0x208d30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208d34: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x208D34u;
    SET_GPR_U32(ctx, 31, 0x208D3Cu);
    ctx->pc = 0x208D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208D34u;
    // 0x208d38: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x208D34u, 0x208D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208D3Cu;
label_208d3c:
    // 0x208d3c: 0x3c0ffe10  lui         $t7, 0xFE10
    ctx->pc = 0x208d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65040 << 16));
label_208d40:
    // 0x208d40: 0x2703f  dsra32      $t6, $v0, 0
    ctx->pc = 0x208d40u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x208d44: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x208d44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x208d48: 0x2b83c  dsll32      $s7, $v0, 0
    ctx->pc = 0x208d48u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 0));
    // 0x208d4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x208d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208d50: 0x17b83e  dsrl32      $s7, $s7, 0
    ctx->pc = 0x208d50u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) >> (32 + 0));
    // 0x208d54: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x208d54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x208d58: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x208d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x208d5c: 0x2673fbcd  addiu       $s3, $s3, -0x433
    ctx->pc = 0x208d5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966221));
    // 0x208d60: 0x1000fc0f  b           . + 4 + (-0x3F1 << 2)
    ctx->pc = 0x208D60u;
    {
        const bool branch_taken_0x208d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D60u;
        // 0x208d64: 0x2eeb825  or          $s7, $s7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d60) {
            ctx->pc = 0x207DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207da0;
        }
    }
    ctx->pc = 0x208D68u;
label_208d68:
    // 0x208d68: 0x137823  negu        $t7, $s3
    ctx->pc = 0x208d68u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x208d6c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x208d6cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x208d70: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x208D70u;
    {
        const bool branch_taken_0x208d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D70u;
        // 0x208d74: 0x1ee8004  sllv        $s0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d70) {
            ctx->pc = 0x208D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208d1c;
        }
    }
    ctx->pc = 0x208D78u;
}
