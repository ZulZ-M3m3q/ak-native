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

// Function: sub_0015455C
// Address: 0x15455c - 0x1574c4
void sub_0015455C_0x15455c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015455C_0x15455c");
#endif

    switch (ctx->pc) {
        case 0x1545d0u: goto label_1545d0;
        case 0x1545dcu: goto label_1545dc;
        case 0x154664u: goto label_154664;
        case 0x1546a4u: goto label_1546a4;
        case 0x1546c4u: goto label_1546c4;
        case 0x1546dcu: goto label_1546dc;
        case 0x1546f0u: goto label_1546f0;
        case 0x154738u: goto label_154738;
        case 0x154770u: goto label_154770;
        case 0x1547acu: goto label_1547ac;
        case 0x1547c8u: goto label_1547c8;
        case 0x154830u: goto label_154830;
        case 0x154844u: goto label_154844;
        case 0x154864u: goto label_154864;
        case 0x154898u: goto label_154898;
        case 0x1548e0u: goto label_1548e0;
        case 0x154918u: goto label_154918;
        case 0x154944u: goto label_154944;
        case 0x154974u: goto label_154974;
        case 0x154994u: goto label_154994;
        case 0x1549acu: goto label_1549ac;
        case 0x1549c0u: goto label_1549c0;
        case 0x154a08u: goto label_154a08;
        case 0x154a54u: goto label_154a54;
        case 0x154a88u: goto label_154a88;
        case 0x154b04u: goto label_154b04;
        case 0x154b1cu: goto label_154b1c;
        case 0x154b34u: goto label_154b34;
        case 0x154b48u: goto label_154b48;
        case 0x154b90u: goto label_154b90;
        case 0x154c1cu: goto label_154c1c;
        case 0x154c34u: goto label_154c34;
        case 0x154c4cu: goto label_154c4c;
        case 0x154c60u: goto label_154c60;
        case 0x154ca8u: goto label_154ca8;
        case 0x154d3cu: goto label_154d3c;
        case 0x154d68u: goto label_154d68;
        case 0x154d80u: goto label_154d80;
        case 0x154d94u: goto label_154d94;
        case 0x154ddcu: goto label_154ddc;
        case 0x154e64u: goto label_154e64;
        case 0x154e74u: goto label_154e74;
        case 0x154f7cu: goto label_154f7c;
        case 0x154f94u: goto label_154f94;
        case 0x154fc0u: goto label_154fc0;
        case 0x155014u: goto label_155014;
        case 0x155050u: goto label_155050;
        case 0x155054u: goto label_155054;
        case 0x155138u: goto label_155138;
        case 0x155170u: goto label_155170;
        case 0x1551c8u: goto label_1551c8;
        case 0x1551ccu: goto label_1551cc;
        case 0x1552b0u: goto label_1552b0;
        case 0x1552e8u: goto label_1552e8;
        case 0x155324u: goto label_155324;
        case 0x15533cu: goto label_15533c;
        case 0x155350u: goto label_155350;
        case 0x155398u: goto label_155398;
        case 0x1553d0u: goto label_1553d0;
        case 0x15542cu: goto label_15542c;
        case 0x155448u: goto label_155448;
        case 0x155460u: goto label_155460;
        case 0x155474u: goto label_155474;
        case 0x1554bcu: goto label_1554bc;
        case 0x155580u: goto label_155580;
        case 0x155598u: goto label_155598;
        case 0x155618u: goto label_155618;
        case 0x155630u: goto label_155630;
        case 0x155644u: goto label_155644;
        case 0x15568cu: goto label_15568c;
        case 0x155708u: goto label_155708;
        case 0x155718u: goto label_155718;
        case 0x155720u: goto label_155720;
        case 0x155758u: goto label_155758;
        case 0x155768u: goto label_155768;
        case 0x1557a0u: goto label_1557a0;
        case 0x1557c8u: goto label_1557c8;
        case 0x1557e0u: goto label_1557e0;
        case 0x1557f4u: goto label_1557f4;
        case 0x15583cu: goto label_15583c;
        case 0x155878u: goto label_155878;
        case 0x1558b4u: goto label_1558b4;
        case 0x155924u: goto label_155924;
        case 0x155934u: goto label_155934;
        case 0x155990u: goto label_155990;
        case 0x1559a0u: goto label_1559a0;
        case 0x1559b8u: goto label_1559b8;
        case 0x1559ccu: goto label_1559cc;
        case 0x155a14u: goto label_155a14;
        case 0x155ac8u: goto label_155ac8;
        case 0x155ae8u: goto label_155ae8;
        case 0x155b00u: goto label_155b00;
        case 0x155b24u: goto label_155b24;
        case 0x155b3cu: goto label_155b3c;
        case 0x155b50u: goto label_155b50;
        case 0x155b98u: goto label_155b98;
        case 0x155c00u: goto label_155c00;
        case 0x155c1cu: goto label_155c1c;
        case 0x155c60u: goto label_155c60;
        case 0x155cc8u: goto label_155cc8;
        case 0x155cfcu: goto label_155cfc;
        case 0x155d14u: goto label_155d14;
        case 0x155d44u: goto label_155d44;
        case 0x155da0u: goto label_155da0;
        case 0x155db4u: goto label_155db4;
        case 0x155dfcu: goto label_155dfc;
        case 0x155e0cu: goto label_155e0c;
        case 0x155e28u: goto label_155e28;
        case 0x155e3cu: goto label_155e3c;
        case 0x155e84u: goto label_155e84;
        case 0x155ed8u: goto label_155ed8;
        case 0x155ee8u: goto label_155ee8;
        case 0x155f08u: goto label_155f08;
        case 0x155f1cu: goto label_155f1c;
        case 0x155f64u: goto label_155f64;
        case 0x155fb4u: goto label_155fb4;
        case 0x156000u: goto label_156000;
        case 0x156010u: goto label_156010;
        case 0x156030u: goto label_156030;
        case 0x156044u: goto label_156044;
        case 0x15608cu: goto label_15608c;
        case 0x1560dcu: goto label_1560dc;
        case 0x1560fcu: goto label_1560fc;
        case 0x156110u: goto label_156110;
        case 0x156158u: goto label_156158;
        case 0x1561f8u: goto label_1561f8;
        case 0x15621cu: goto label_15621c;
        case 0x156250u: goto label_156250;
        case 0x15626cu: goto label_15626c;
        case 0x15629cu: goto label_15629c;
        case 0x156308u: goto label_156308;
        case 0x15633cu: goto label_15633c;
        case 0x1563a8u: goto label_1563a8;
        case 0x1563dcu: goto label_1563dc;
        case 0x156400u: goto label_156400;
        case 0x156480u: goto label_156480;
        case 0x1564ecu: goto label_1564ec;
        case 0x1564f4u: goto label_1564f4;
        case 0x156550u: goto label_156550;
        case 0x156564u: goto label_156564;
        case 0x1565acu: goto label_1565ac;
        case 0x1565d8u: goto label_1565d8;
        case 0x156650u: goto label_156650;
        case 0x156664u: goto label_156664;
        case 0x1566acu: goto label_1566ac;
        case 0x156744u: goto label_156744;
        case 0x156774u: goto label_156774;
        case 0x1567a8u: goto label_1567a8;
        case 0x1567d8u: goto label_1567d8;
        case 0x1567f8u: goto label_1567f8;
        case 0x15680cu: goto label_15680c;
        case 0x156854u: goto label_156854;
        case 0x1568e8u: goto label_1568e8;
        case 0x156944u: goto label_156944;
        case 0x156958u: goto label_156958;
        case 0x1569a0u: goto label_1569a0;
        case 0x1569c0u: goto label_1569c0;
        case 0x156a38u: goto label_156a38;
        case 0x156a4cu: goto label_156a4c;
        case 0x156a94u: goto label_156a94;
        case 0x156b38u: goto label_156b38;
        case 0x156b74u: goto label_156b74;
        case 0x156b94u: goto label_156b94;
        case 0x156ba8u: goto label_156ba8;
        case 0x156bf0u: goto label_156bf0;
        case 0x156c84u: goto label_156c84;
        case 0x156d08u: goto label_156d08;
        case 0x156d58u: goto label_156d58;
        case 0x156da0u: goto label_156da0;
        case 0x156e04u: goto label_156e04;
        case 0x156e64u: goto label_156e64;
        case 0x156e78u: goto label_156e78;
        case 0x156eb4u: goto label_156eb4;
        case 0x156ec4u: goto label_156ec4;
        case 0x156edcu: goto label_156edc;
        case 0x156ef0u: goto label_156ef0;
        case 0x156f38u: goto label_156f38;
        case 0x156fc4u: goto label_156fc4;
        case 0x156fccu: goto label_156fcc;
        case 0x156fecu: goto label_156fec;
        case 0x157078u: goto label_157078;
        case 0x157090u: goto label_157090;
        case 0x1570b0u: goto label_1570b0;
        case 0x1570e4u: goto label_1570e4;
        case 0x1570fcu: goto label_1570fc;
        case 0x157110u: goto label_157110;
        case 0x157158u: goto label_157158;
        case 0x157198u: goto label_157198;
        case 0x1571b8u: goto label_1571b8;
        case 0x1571c4u: goto label_1571c4;
        case 0x1571d0u: goto label_1571d0;
        case 0x1571dcu: goto label_1571dc;
        case 0x157264u: goto label_157264;
        case 0x157270u: goto label_157270;
        case 0x157294u: goto label_157294;
        case 0x157364u: goto label_157364;
        case 0x15736cu: goto label_15736c;
        case 0x157390u: goto label_157390;
        case 0x157438u: goto label_157438;
        case 0x157470u: goto label_157470;
        case 0x157488u: goto label_157488;
        default: break;
    }

    ctx->pc = 0x15455cu;

    // 0x15455c: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x15455cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x154560: 0xffb000e0  sd          $s0, 0xE0($sp)
    ctx->pc = 0x154560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 16));
    // 0x154564: 0xffb100e8  sd          $s1, 0xE8($sp)
    ctx->pc = 0x154564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 17));
    // 0x154568: 0xffbe00f0  sd          $fp, 0xF0($sp)
    ctx->pc = 0x154568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 30));
    // 0x15456c: 0xffbf00f8  sd          $ra, 0xF8($sp)
    ctx->pc = 0x15456cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 31));
    // 0x154570: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x154570u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154574: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x154574u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x154578: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x154578u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15457c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15457cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154580: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x154580u;
    {
        const bool branch_taken_0x154580 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154580) {
            ctx->pc = 0x1545D0u;
            goto label_1545d0;
        }
    }
    ctx->pc = 0x154588u;
    // 0x154588: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15458c: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x15458cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x154590: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x154590u;
    {
        const bool branch_taken_0x154590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154590) {
            ctx->pc = 0x1545D0u;
            goto label_1545d0;
        }
    }
    ctx->pc = 0x154598u;
    // 0x154598: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15459c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x15459cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1545a0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1545A0u;
    {
        const bool branch_taken_0x1545a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1545a0) {
            ctx->pc = 0x1545D0u;
            goto label_1545d0;
        }
    }
    ctx->pc = 0x1545A8u;
    // 0x1545a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1545a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1545ac: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1545acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1545b0: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1545B0u;
    {
        const bool branch_taken_0x1545b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1545b0) {
            ctx->pc = 0x1545DCu;
            goto label_1545dc;
        }
    }
    ctx->pc = 0x1545B8u;
    // 0x1545b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1545b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1545bc: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1545bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1545c0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1545C0u;
    {
        const bool branch_taken_0x1545c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1545c0) {
            ctx->pc = 0x1545D0u;
            goto label_1545d0;
        }
    }
    ctx->pc = 0x1545C8u;
    // 0x1545c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1545C8u;
    {
        const bool branch_taken_0x1545c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1545c8) {
            ctx->pc = 0x1545DCu;
            goto label_1545dc;
        }
    }
    ctx->pc = 0x1545D0u;
label_1545d0:
    // 0x1545d0: 0x240afffe  addiu       $t2, $zero, -0x2
    ctx->pc = 0x1545d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1545d4: 0x10000bb3  b           . + 4 + (0xBB3 << 2)
    ctx->pc = 0x1545D4u;
    {
        const bool branch_taken_0x1545d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1545D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1545D4u;
        // 0x1545d8: 0xafca0080  sw          $t2, 0x80($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 128), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1545d4) {
            ctx->pc = 0x1574A4u;
            goto label_1574a4;
        }
    }
    ctx->pc = 0x1545DCu;
label_1545dc:
    // 0x1545dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1545dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1545e0: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x1545e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x1545e4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1545e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1545e8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1545e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1545ec: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1545ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1545f0: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x1545f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1545f4: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1545F4u;
    {
        const bool branch_taken_0x1545f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1545f4) {
            ctx->pc = 0x154608u;
            goto label_154608;
        }
    }
    ctx->pc = 0x1545FCu;
    // 0x1545fc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1545fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154600: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x154600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x154604: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x154604u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_154608:
    // 0x154608: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15460c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x15460cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154610: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x154610u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x154614: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154618: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x154618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x15461c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x15461cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x154620: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154624: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x154624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x154628: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x154628u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15462c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15462cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154630: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x154630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x154634: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x154634u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x154638: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15463c: 0xddef0040  ld          $t7, 0x40($t7)
    ctx->pc = 0x15463cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x154640: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x154640u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x154644: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154648: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x154648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x15464c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x15464cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x154650: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154654: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x154654u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x154658: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x154658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15465c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x15465cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x154660: 0xafc00064  sw          $zero, 0x64($fp)
    ctx->pc = 0x154660u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 0));
label_154664:
    // 0x154664: 0x8fcb0008  lw          $t3, 0x8($fp)
    ctx->pc = 0x154664u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154668: 0xafcb00b0  sw          $t3, 0xB0($fp)
    ctx->pc = 0x154668u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 11));
    // 0x15466c: 0x8fcc00b0  lw          $t4, 0xB0($fp)
    ctx->pc = 0x15466cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
    // 0x154670: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x154670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x154674: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x154674u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x154678: 0x11e00ad5  beqz        $t7, . + 4 + (0xAD5 << 2)
    ctx->pc = 0x154678u;
    {
        const bool branch_taken_0x154678 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154678) {
            ctx->pc = 0x1571D0u;
            goto label_1571d0;
        }
    }
    ctx->pc = 0x154680u;
    // 0x154680: 0x8fcd00b0  lw          $t5, 0xB0($fp)
    ctx->pc = 0x154680u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
    // 0x154684: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x154684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x154688: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x154688u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15468c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15468cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x154690: 0x25ef4020  addiu       $t7, $t7, 0x4020
    ctx->pc = 0x154690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16416));
    // 0x154694: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x154694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154698: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x154698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15469c: 0x1e00008  jr          $t7
    ctx->pc = 0x15469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1546A4u: goto label_1546a4;
            case 0x154994u: goto label_154994;
            case 0x154B1Cu: goto label_154b1c;
            case 0x154C34u: goto label_154c34;
            case 0x154D54u: goto label_154d54;
            case 0x154E9Cu: goto label_154e9c;
            case 0x155028u: goto label_155028;
            case 0x1551A0u: goto label_1551a0;
            case 0x155310u: goto label_155310;
            case 0x155448u: goto label_155448;
            case 0x15551Cu: goto label_15551c;
            case 0x1555B0u: goto label_1555b0;
            case 0x1555D0u: goto label_1555d0;
            case 0x1557A0u: goto label_1557a0;
            case 0x1558B4u: goto label_1558b4;
            case 0x1558C0u: goto label_1558c0;
            case 0x1559A0u: goto label_1559a0;
            case 0x155AFCu: goto label_155afc;
            case 0x155D10u: goto label_155d10;
            case 0x156400u: goto label_156400;
            case 0x15640Cu: goto label_15640c;
            case 0x1567C8u: goto label_1567c8;
            case 0x1568E4u: goto label_1568e4;
            case 0x156B64u: goto label_156b64;
            case 0x156C70u: goto label_156c70;
            case 0x156E64u: goto label_156e64;
            case 0x156EB4u: goto label_156eb4;
            case 0x1570C4u: goto label_1570c4;
            case 0x1571ACu: goto label_1571ac;
            case 0x1571B8u: goto label_1571b8;
            case 0x1571C4u: goto label_1571c4;
            case 0x1571D0u: goto label_1571d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15469Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1546A4u;
label_1546a4:
    // 0x1546a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1546a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1546a8: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1546a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1546ac: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1546ACu;
    {
        const bool branch_taken_0x1546ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1546ac) {
            ctx->pc = 0x1546C4u;
            goto label_1546c4;
        }
    }
    ctx->pc = 0x1546B4u;
    // 0x1546b4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1546b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1546b8: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1546b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1546bc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1546BCu;
    {
        const bool branch_taken_0x1546bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1546C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1546BCu;
        // 0x1546c0: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1546bc) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1546C4u;
label_1546c4:
    // 0x1546c4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1546c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1546c8: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x1546c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1546cc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1546CCu;
    {
        const bool branch_taken_0x1546cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1546cc) {
            ctx->pc = 0x1546DCu;
            goto label_1546dc;
        }
    }
    ctx->pc = 0x1546D4u;
    // 0x1546d4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1546D4u;
    {
        const bool branch_taken_0x1546d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1546d4) {
            ctx->pc = 0x154738u;
            goto label_154738;
        }
    }
    ctx->pc = 0x1546DCu;
label_1546dc:
    // 0x1546dc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1546dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1546e0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1546E0u;
    {
        const bool branch_taken_0x1546e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1546e0) {
            ctx->pc = 0x1546F0u;
            goto label_1546f0;
        }
    }
    ctx->pc = 0x1546E8u;
    // 0x1546e8: 0x10000abc  b           . + 4 + (0xABC << 2)
    ctx->pc = 0x1546E8u;
    {
        const bool branch_taken_0x1546e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1546e8) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1546F0u;
label_1546f0:
    // 0x1546f0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1546f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1546f4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1546f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1546f8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1546f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1546fc: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x1546fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x154700: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x154700u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x154704: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x154704u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154708: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x154708u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15470c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15470cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154710: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x154710u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x154714: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154714u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154718: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x154718u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x15471c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15471cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x154720: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x154720u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x154724: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x154724u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x154728: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15472c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15472cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x154730: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x154730u;
    {
        const bool branch_taken_0x154730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154730u;
        // 0x154734: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154730) {
            ctx->pc = 0x1546C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1546c4;
        }
    }
    ctx->pc = 0x154738u;
label_154738:
    // 0x154738: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15473c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15473cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x154740: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x154740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x154744: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x154744u;
    {
        const bool branch_taken_0x154744 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154744) {
            ctx->pc = 0x1547C8u;
            goto label_1547c8;
        }
    }
    ctx->pc = 0x15474Cu;
    // 0x15474c: 0xdfce0020  ld          $t6, 0x20($fp)
    ctx->pc = 0x15474cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154750: 0x340f8b1f  ori         $t7, $zero, 0x8B1F
    ctx->pc = 0x154750u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35615);
    // 0x154754: 0x15cf001c  bne         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x154754u;
    {
        const bool branch_taken_0x154754 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x154754) {
            ctx->pc = 0x1547C8u;
            goto label_1547c8;
        }
    }
    ctx->pc = 0x15475Cu;
    // 0x15475c: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x15475cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154760: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x154760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154764: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x154764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154768: 0xc056c05  jal         func_15B014
    ctx->pc = 0x154768u;
    SET_GPR_U32(ctx, 31, 0x154770u);
    ctx->pc = 0x15476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154768u;
    // 0x15476c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x154768u, 0x154770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154770u;
label_154770:
    // 0x154770: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x154770u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x154774: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154774u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154778: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154778u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15477c: 0xa3cf0070  sb          $t7, 0x70($fp)
    ctx->pc = 0x15477cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 112), (uint8_t)GPR_U32(ctx, 15));
    // 0x154780: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154780u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154784: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x154784u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154788: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15478c: 0xa3cf0071  sb          $t7, 0x71($fp)
    ctx->pc = 0x15478cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 113), (uint8_t)GPR_U32(ctx, 15));
    // 0x154790: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x154790u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154794: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154798: 0x27ce0070  addiu       $t6, $fp, 0x70
    ctx->pc = 0x154798u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x15479c: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x15479cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1547a0: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1547a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1547a4: 0xc056c05  jal         func_15B014
    ctx->pc = 0x1547A4u;
    SET_GPR_U32(ctx, 31, 0x1547ACu);
    ctx->pc = 0x1547A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1547A4u;
    // 0x1547a8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x1547A4u, 0x1547ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1547ACu;
label_1547ac:
    // 0x1547ac: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x1547acu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x1547b0: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x1547b0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x1547b4: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1547b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1547b8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1547b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1547bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1547bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1547c0: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1547C0u;
    {
        const bool branch_taken_0x1547c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1547C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1547C0u;
        // 0x1547c4: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1547c0) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1547C8u;
label_1547c8:
    // 0x1547c8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1547c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1547cc: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1547ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1547d0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1547d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1547d4: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1547d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1547d8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1547D8u;
    {
        const bool branch_taken_0x1547d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1547d8) {
            ctx->pc = 0x1547F0u;
            goto label_1547f0;
        }
    }
    ctx->pc = 0x1547E0u;
    // 0x1547e0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1547e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1547e4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x1547e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1547e8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1547e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1547ec: 0xadcf0038  sw          $t7, 0x38($t6)
    ctx->pc = 0x1547ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 56), GPR_U32(ctx, 15));
label_1547f0:
    // 0x1547f0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1547f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1547f4: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1547f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1547f8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1547f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1547fc: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1547FCu;
    {
        const bool branch_taken_0x1547fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1547fc) {
            ctx->pc = 0x154844u;
            goto label_154844;
        }
    }
    ctx->pc = 0x154804u;
    // 0x154804: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x154804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154808: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154808u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15480c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x15480cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x154810: 0xf703c  dsll32      $t6, $t7, 0
    ctx->pc = 0x154810u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154814: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x154814u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x154818: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154818u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15481c: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x15481cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154820: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x154820u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x154824: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x154824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154828: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x154828u;
    SET_GPR_U32(ctx, 31, 0x154830u);
    ctx->pc = 0x15482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154828u;
    // 0x15482c: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x154828u, 0x154830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154830u;
label_154830:
    // 0x154830: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x154830u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154834: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154834u;
    {
        const bool branch_taken_0x154834 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154834) {
            ctx->pc = 0x154844u;
            goto label_154844;
        }
    }
    ctx->pc = 0x15483Cu;
    // 0x15483c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15483Cu;
    {
        const bool branch_taken_0x15483c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15483c) {
            ctx->pc = 0x154864u;
            goto label_154864;
        }
    }
    ctx->pc = 0x154844u;
label_154844:
    // 0x154844: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x154844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154848: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x154848u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15484c: 0x25ef3e10  addiu       $t7, $t7, 0x3E10
    ctx->pc = 0x15484cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15888));
    // 0x154850: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x154850u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x154854: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154854u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154858: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x154858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x15485c: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x15485Cu;
    {
        const bool branch_taken_0x15485c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15485Cu;
        // 0x154860: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15485c) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x154864u;
label_154864:
    // 0x154864: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x154864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154868: 0x31ee000f  andi        $t6, $t7, 0xF
    ctx->pc = 0x154868u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x15486c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x15486cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x154870: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x154870u;
    {
        const bool branch_taken_0x154870 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x154870) {
            ctx->pc = 0x154898u;
            goto label_154898;
        }
    }
    ctx->pc = 0x154878u;
    // 0x154878: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x154878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15487c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15487cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x154880: 0x25ef3e28  addiu       $t7, $t7, 0x3E28
    ctx->pc = 0x154880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15912));
    // 0x154884: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x154884u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x154888: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15488c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15488cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x154890: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x154890u;
    {
        const bool branch_taken_0x154890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154890u;
        // 0x154894: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154890) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x154898u;
label_154898:
    // 0x154898: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154898u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15489c: 0xf793a  dsrl        $t7, $t7, 4
    ctx->pc = 0x15489cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 4);
    // 0x1548a0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1548a0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1548a4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1548a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1548a8: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1548a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1548ac: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1548acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1548b0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1548b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1548b4: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1548b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1548b8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1548b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1548bc: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1548bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1548c0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1548c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1548c4: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x1548c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x1548c8: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1548C8u;
    {
        const bool branch_taken_0x1548c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1548c8) {
            ctx->pc = 0x1548E0u;
            goto label_1548e0;
        }
    }
    ctx->pc = 0x1548D0u;
    // 0x1548d0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1548d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1548d4: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1548d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1548d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1548D8u;
    {
        const bool branch_taken_0x1548d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1548DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548D8u;
        // 0x1548dc: 0xadcf002c  sw          $t7, 0x2C($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 44), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1548d8) {
            ctx->pc = 0x154918u;
            goto label_154918;
        }
    }
    ctx->pc = 0x1548E0u;
label_1548e0:
    // 0x1548e0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1548e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1548e4: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x1548e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1548e8: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x1548e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x1548ec: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1548ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1548f0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1548F0u;
    {
        const bool branch_taken_0x1548f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1548f0) {
            ctx->pc = 0x154918u;
            goto label_154918;
        }
    }
    ctx->pc = 0x1548F8u;
    // 0x1548f8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1548f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1548fc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1548fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x154900: 0x25ef3e48  addiu       $t7, $t7, 0x3E48
    ctx->pc = 0x154900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15944));
    // 0x154904: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x154904u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x154908: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154908u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15490c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15490cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x154910: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x154910u;
    {
        const bool branch_taken_0x154910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154910u;
        // 0x154914: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154910) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x154918u;
label_154918:
    // 0x154918: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x154918u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15491c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15491cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154920: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x154920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x154924: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x154924u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x154928: 0xadaf0014  sw          $t7, 0x14($t5)
    ctx->pc = 0x154928u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 15));
    // 0x15492c: 0x8fd10000  lw          $s1, 0x0($fp)
    ctx->pc = 0x15492cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154930: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x154930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x154934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x154938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15493c: 0xc056968  jal         func_15A5A0
    ctx->pc = 0x15493Cu;
    SET_GPR_U32(ctx, 31, 0x154944u);
    ctx->pc = 0x154940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15493Cu;
    // 0x154940: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5A0u, 0x15493Cu, 0x154944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154944u;
label_154944:
    // 0x154944: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x154944u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x154948: 0xde0f0018  ld          $t7, 0x18($s0)
    ctx->pc = 0x154948u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x15494c: 0xfe2f0038  sd          $t7, 0x38($s1)
    ctx->pc = 0x15494cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 15));
    // 0x154950: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154954: 0xafce0084  sw          $t6, 0x84($fp)
    ctx->pc = 0x154954u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 132), GPR_U32(ctx, 14));
    // 0x154958: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154958u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15495c: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x15495cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x154960: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x154960u;
    {
        const bool branch_taken_0x154960 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154960) {
            ctx->pc = 0x154974u;
            goto label_154974;
        }
    }
    ctx->pc = 0x154968u;
    // 0x154968: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x154968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x15496c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15496Cu;
    {
        const bool branch_taken_0x15496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15496Cu;
        // 0x154970: 0xafcf0088  sw          $t7, 0x88($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 136), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15496c) {
            ctx->pc = 0x15497Cu;
            goto label_15497c;
        }
    }
    ctx->pc = 0x154974u;
label_154974:
    // 0x154974: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x154974u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x154978: 0xafca0088  sw          $t2, 0x88($fp)
    ctx->pc = 0x154978u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 136), GPR_U32(ctx, 10));
label_15497c:
    // 0x15497c: 0x8fcc0088  lw          $t4, 0x88($fp)
    ctx->pc = 0x15497cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 136)));
    // 0x154980: 0x8fcb0084  lw          $t3, 0x84($fp)
    ctx->pc = 0x154980u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 132)));
    // 0x154984: 0xad6c0000  sw          $t4, 0x0($t3)
    ctx->pc = 0x154984u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 12));
    // 0x154988: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x154988u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x15498c: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x15498Cu;
    {
        const bool branch_taken_0x15498c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15498Cu;
        // 0x154990: 0xafc00028  sw          $zero, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15498c) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x154994u;
label_154994:
    // 0x154994: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154998: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x154998u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x15499c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15499Cu;
    {
        const bool branch_taken_0x15499c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15499c) {
            ctx->pc = 0x1549ACu;
            goto label_1549ac;
        }
    }
    ctx->pc = 0x1549A4u;
    // 0x1549a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1549A4u;
    {
        const bool branch_taken_0x1549a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1549a4) {
            ctx->pc = 0x154A08u;
            goto label_154a08;
        }
    }
    ctx->pc = 0x1549ACu;
label_1549ac:
    // 0x1549ac: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1549acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1549b0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1549B0u;
    {
        const bool branch_taken_0x1549b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1549b0) {
            ctx->pc = 0x1549C0u;
            goto label_1549c0;
        }
    }
    ctx->pc = 0x1549B8u;
    // 0x1549b8: 0x10000a08  b           . + 4 + (0xA08 << 2)
    ctx->pc = 0x1549B8u;
    {
        const bool branch_taken_0x1549b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1549b8) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1549C0u;
label_1549c0:
    // 0x1549c0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1549c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1549c4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1549c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1549c8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1549c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1549cc: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x1549ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1549d0: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1549d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1549d4: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x1549d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1549d8: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1549d8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1549dc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1549dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1549e0: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x1549e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x1549e4: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1549e4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1549e8: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x1549e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x1549ec: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1549ecu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1549f0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1549f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1549f4: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1549f4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x1549f8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1549f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1549fc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1549fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x154a00: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x154A00u;
    {
        const bool branch_taken_0x154a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A00u;
        // 0x154a04: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154a00) {
            ctx->pc = 0x154994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154994;
        }
    }
    ctx->pc = 0x154A08u;
label_154a08:
    // 0x154a08: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154a08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154a0c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154a0cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154a10: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x154a10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154a14: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x154a14u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x154a18: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x154a18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x154a1c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154a20: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154a24: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x154a24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154a28: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x154a28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x154a2c: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x154A2Cu;
    {
        const bool branch_taken_0x154a2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x154a2c) {
            ctx->pc = 0x154A54u;
            goto label_154a54;
        }
    }
    ctx->pc = 0x154A34u;
    // 0x154a34: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x154a34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154a38: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x154a38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x154a3c: 0x25ef3e28  addiu       $t7, $t7, 0x3E28
    ctx->pc = 0x154a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15912));
    // 0x154a40: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x154a40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x154a44: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154a48: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x154a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x154a4c: 0x1000ff05  b           . + 4 + (-0xFB << 2)
    ctx->pc = 0x154A4Cu;
    {
        const bool branch_taken_0x154a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A4Cu;
        // 0x154a50: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154a4c) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x154A54u;
label_154a54:
    // 0x154a54: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154a58: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154a5c: 0x31efe000  andi        $t7, $t7, 0xE000
    ctx->pc = 0x154a5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)57344);
    // 0x154a60: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x154A60u;
    {
        const bool branch_taken_0x154a60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154a60) {
            ctx->pc = 0x154A88u;
            goto label_154a88;
        }
    }
    ctx->pc = 0x154A68u;
    // 0x154a68: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x154a68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154a6c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x154a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x154a70: 0x25ef3e60  addiu       $t7, $t7, 0x3E60
    ctx->pc = 0x154a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15968));
    // 0x154a74: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x154a74u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x154a78: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154a7c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x154a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x154a80: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x154A80u;
    {
        const bool branch_taken_0x154a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154A80u;
        // 0x154a84: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154a80) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x154A88u;
label_154a88:
    // 0x154a88: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154a8c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154a90: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x154A90u;
    {
        const bool branch_taken_0x154a90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154a90) {
            ctx->pc = 0x154AB8u;
            goto label_154ab8;
        }
    }
    ctx->pc = 0x154A98u;
    // 0x154a98: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154a9c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x154a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154aa0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154aa0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154aa4: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x154aa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154aa8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x154aa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x154aac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x154aacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154ab0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x154ab0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x154ab4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x154ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_154ab8:
    // 0x154ab8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154abc: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154abcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154ac0: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x154ac0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x154ac4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x154AC4u;
    {
        const bool branch_taken_0x154ac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154ac4) {
            ctx->pc = 0x154B08u;
            goto label_154b08;
        }
    }
    ctx->pc = 0x154ACCu;
    // 0x154acc: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154accu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154ad0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154ad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154ad4: 0xa3cf0070  sb          $t7, 0x70($fp)
    ctx->pc = 0x154ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 112), (uint8_t)GPR_U32(ctx, 15));
    // 0x154ad8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154ad8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154adc: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x154adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154ae0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154ae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154ae4: 0xa3cf0071  sb          $t7, 0x71($fp)
    ctx->pc = 0x154ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 113), (uint8_t)GPR_U32(ctx, 15));
    // 0x154ae8: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x154ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154aec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154aecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154af0: 0x27ce0070  addiu       $t6, $fp, 0x70
    ctx->pc = 0x154af0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x154af4: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x154af4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x154af8: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x154af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154afc: 0xc056c05  jal         func_15B014
    ctx->pc = 0x154AFCu;
    SET_GPR_U32(ctx, 31, 0x154B04u);
    ctx->pc = 0x154B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154AFCu;
    // 0x154b00: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x154AFCu, 0x154B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154B04u;
label_154b04:
    // 0x154b04: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x154b04u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
label_154b08:
    // 0x154b08: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x154b08u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x154b0c: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x154b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x154b10: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154b10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154b14: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x154b14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154b18: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x154b18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_154b1c:
    // 0x154b1c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154b20: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x154b20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x154b24: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154B24u;
    {
        const bool branch_taken_0x154b24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154b24) {
            ctx->pc = 0x154B34u;
            goto label_154b34;
        }
    }
    ctx->pc = 0x154B2Cu;
    // 0x154b2c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x154B2Cu;
    {
        const bool branch_taken_0x154b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154b2c) {
            ctx->pc = 0x154B90u;
            goto label_154b90;
        }
    }
    ctx->pc = 0x154B34u;
label_154b34:
    // 0x154b34: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154b38: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154B38u;
    {
        const bool branch_taken_0x154b38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154b38) {
            ctx->pc = 0x154B48u;
            goto label_154b48;
        }
    }
    ctx->pc = 0x154B40u;
    // 0x154b40: 0x100009a6  b           . + 4 + (0x9A6 << 2)
    ctx->pc = 0x154B40u;
    {
        const bool branch_taken_0x154b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154b40) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x154B48u;
label_154b48:
    // 0x154b48: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154b48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154b4c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x154b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x154b50: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x154b50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x154b54: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x154b54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x154b58: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x154b58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x154b5c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x154b5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154b60: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x154b60u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x154b64: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154b68: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x154b68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x154b6c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154b6cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154b70: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x154b70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x154b74: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x154b74u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x154b78: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x154b78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x154b7c: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x154b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x154b80: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154b84: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x154b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x154b88: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x154B88u;
    {
        const bool branch_taken_0x154b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B88u;
        // 0x154b8c: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154b88) {
            ctx->pc = 0x154B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154b1c;
        }
    }
    ctx->pc = 0x154B90u;
label_154b90:
    // 0x154b90: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154b94: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154b98: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x154B98u;
    {
        const bool branch_taken_0x154b98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154b98) {
            ctx->pc = 0x154BB0u;
            goto label_154bb0;
        }
    }
    ctx->pc = 0x154BA0u;
    // 0x154ba0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154ba4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x154ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154ba8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154ba8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154bac: 0xfdcf0008  sd          $t7, 0x8($t6)
    ctx->pc = 0x154bacu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 15));
label_154bb0:
    // 0x154bb0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154bb4: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154bb8: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x154bb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x154bbc: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x154BBCu;
    {
        const bool branch_taken_0x154bbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154bbc) {
            ctx->pc = 0x154C20u;
            goto label_154c20;
        }
    }
    ctx->pc = 0x154BC4u;
    // 0x154bc4: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154bc4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154bc8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154bc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154bcc: 0xa3cf0070  sb          $t7, 0x70($fp)
    ctx->pc = 0x154bccu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 112), (uint8_t)GPR_U32(ctx, 15));
    // 0x154bd0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154bd0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154bd4: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x154bd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154bd8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154bd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154bdc: 0xa3cf0071  sb          $t7, 0x71($fp)
    ctx->pc = 0x154bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 113), (uint8_t)GPR_U32(ctx, 15));
    // 0x154be0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154be0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154be4: 0xf7c3a  dsrl        $t7, $t7, 16
    ctx->pc = 0x154be4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 16);
    // 0x154be8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154be8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154bec: 0xa3cf0072  sb          $t7, 0x72($fp)
    ctx->pc = 0x154becu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 114), (uint8_t)GPR_U32(ctx, 15));
    // 0x154bf0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154bf0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154bf4: 0xf7e3a  dsrl        $t7, $t7, 24
    ctx->pc = 0x154bf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 24);
    // 0x154bf8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154bf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154bfc: 0xa3cf0073  sb          $t7, 0x73($fp)
    ctx->pc = 0x154bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 115), (uint8_t)GPR_U32(ctx, 15));
    // 0x154c00: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x154c00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154c04: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154c08: 0x27ce0070  addiu       $t6, $fp, 0x70
    ctx->pc = 0x154c08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x154c0c: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x154c0cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x154c10: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x154c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154c14: 0xc056c05  jal         func_15B014
    ctx->pc = 0x154C14u;
    SET_GPR_U32(ctx, 31, 0x154C1Cu);
    ctx->pc = 0x154C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154C14u;
    // 0x154c18: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x154C14u, 0x154C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154C1Cu;
label_154c1c:
    // 0x154c1c: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x154c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
label_154c20:
    // 0x154c20: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x154c20u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x154c24: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x154c24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x154c28: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154c28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154c2c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x154c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x154c30: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x154c30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_154c34:
    // 0x154c34: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154c38: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x154c38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x154c3c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154C3Cu;
    {
        const bool branch_taken_0x154c3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154c3c) {
            ctx->pc = 0x154C4Cu;
            goto label_154c4c;
        }
    }
    ctx->pc = 0x154C44u;
    // 0x154c44: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x154C44u;
    {
        const bool branch_taken_0x154c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154c44) {
            ctx->pc = 0x154CA8u;
            goto label_154ca8;
        }
    }
    ctx->pc = 0x154C4Cu;
label_154c4c:
    // 0x154c4c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154c50: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154C50u;
    {
        const bool branch_taken_0x154c50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154c50) {
            ctx->pc = 0x154C60u;
            goto label_154c60;
        }
    }
    ctx->pc = 0x154C58u;
    // 0x154c58: 0x10000960  b           . + 4 + (0x960 << 2)
    ctx->pc = 0x154C58u;
    {
        const bool branch_taken_0x154c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154c58) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x154C60u;
label_154c60:
    // 0x154c60: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154c60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154c64: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x154c64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x154c68: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x154c68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x154c6c: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x154c6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x154c70: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x154c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x154c74: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x154c74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154c78: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x154c78u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x154c7c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154c80: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x154c80u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x154c84: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154c84u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154c88: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x154c88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x154c8c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x154c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x154c90: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x154c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x154c94: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x154c94u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x154c98: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154c9c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x154c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x154ca0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x154CA0u;
    {
        const bool branch_taken_0x154ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154CA0u;
        // 0x154ca4: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154ca0) {
            ctx->pc = 0x154C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154c34;
        }
    }
    ctx->pc = 0x154CA8u;
label_154ca8:
    // 0x154ca8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154cac: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154cb0: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x154CB0u;
    {
        const bool branch_taken_0x154cb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154cb0) {
            ctx->pc = 0x154CF0u;
            goto label_154cf0;
        }
    }
    ctx->pc = 0x154CB8u;
    // 0x154cb8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154cbc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x154cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154cc0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154cc0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154cc4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154cc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154cc8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x154cc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154ccc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x154cccu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x154cd0: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x154cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x154cd4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154cd8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x154cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154cdc: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154cdcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154ce0: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x154ce0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154ce4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x154ce4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154ce8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x154ce8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x154cec: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x154cecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
label_154cf0:
    // 0x154cf0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154cf4: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154cf8: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x154cf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x154cfc: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x154CFCu;
    {
        const bool branch_taken_0x154cfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154cfc) {
            ctx->pc = 0x154D40u;
            goto label_154d40;
        }
    }
    ctx->pc = 0x154D04u;
    // 0x154d04: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154d04u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154d08: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154d08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154d0c: 0xa3cf0070  sb          $t7, 0x70($fp)
    ctx->pc = 0x154d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 112), (uint8_t)GPR_U32(ctx, 15));
    // 0x154d10: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154d10u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154d14: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x154d14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154d18: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154d18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154d1c: 0xa3cf0071  sb          $t7, 0x71($fp)
    ctx->pc = 0x154d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 113), (uint8_t)GPR_U32(ctx, 15));
    // 0x154d20: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x154d20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154d24: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154d28: 0x27ce0070  addiu       $t6, $fp, 0x70
    ctx->pc = 0x154d28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x154d2c: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x154d2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x154d30: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x154d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154d34: 0xc056c05  jal         func_15B014
    ctx->pc = 0x154D34u;
    SET_GPR_U32(ctx, 31, 0x154D3Cu);
    ctx->pc = 0x154D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154D34u;
    // 0x154d38: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x154D34u, 0x154D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154D3Cu;
label_154d3c:
    // 0x154d3c: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x154d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
label_154d40:
    // 0x154d40: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x154d40u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x154d44: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x154d44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x154d48: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154d48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154d4c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x154d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x154d50: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x154d50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_154d54:
    // 0x154d54: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154d58: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154d5c: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x154d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
    // 0x154d60: 0x11e00044  beqz        $t7, . + 4 + (0x44 << 2)
    ctx->pc = 0x154D60u;
    {
        const bool branch_taken_0x154d60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154d60) {
            ctx->pc = 0x154E74u;
            goto label_154e74;
        }
    }
    ctx->pc = 0x154D68u;
label_154d68:
    // 0x154d68: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154d68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154d6c: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x154d6cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x154d70: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154D70u;
    {
        const bool branch_taken_0x154d70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154d70) {
            ctx->pc = 0x154D80u;
            goto label_154d80;
        }
    }
    ctx->pc = 0x154D78u;
    // 0x154d78: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x154D78u;
    {
        const bool branch_taken_0x154d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154d78) {
            ctx->pc = 0x154DDCu;
            goto label_154ddc;
        }
    }
    ctx->pc = 0x154D80u;
label_154d80:
    // 0x154d80: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154d84: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154D84u;
    {
        const bool branch_taken_0x154d84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154d84) {
            ctx->pc = 0x154D94u;
            goto label_154d94;
        }
    }
    ctx->pc = 0x154D8Cu;
    // 0x154d8c: 0x10000913  b           . + 4 + (0x913 << 2)
    ctx->pc = 0x154D8Cu;
    {
        const bool branch_taken_0x154d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154d8c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x154D94u;
label_154d94:
    // 0x154d94: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154d98: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x154d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x154d9c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x154d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x154da0: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x154da0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x154da4: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x154da4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x154da8: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x154da8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154dac: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x154dacu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x154db0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154db0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154db4: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x154db4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x154db8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154db8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154dbc: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x154dbcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x154dc0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x154dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x154dc4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x154dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x154dc8: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x154dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x154dcc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x154dccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x154dd0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x154dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x154dd4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x154DD4u;
    {
        const bool branch_taken_0x154dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154DD4u;
        // 0x154dd8: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154dd4) {
            ctx->pc = 0x154D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154d68;
        }
    }
    ctx->pc = 0x154DDCu;
label_154ddc:
    // 0x154ddc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154de0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154de0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154de4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x154de4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154de8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x154de8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x154dec: 0xadcf004c  sw          $t7, 0x4C($t6)
    ctx->pc = 0x154decu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 76), GPR_U32(ctx, 15));
    // 0x154df0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154df4: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154df8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x154DF8u;
    {
        const bool branch_taken_0x154df8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154df8) {
            ctx->pc = 0x154E18u;
            goto label_154e18;
        }
    }
    ctx->pc = 0x154E00u;
    // 0x154e00: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154e00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154e04: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x154e04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154e08: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154e08u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154e0c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x154e0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154e10: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x154e10u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x154e14: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x154e14u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
label_154e18:
    // 0x154e18: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154e18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154e1c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154e20: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x154e20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x154e24: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x154E24u;
    {
        const bool branch_taken_0x154e24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154e24) {
            ctx->pc = 0x154E68u;
            goto label_154e68;
        }
    }
    ctx->pc = 0x154E2Cu;
    // 0x154e2c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154e2cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154e30: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154e30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154e34: 0xa3cf0070  sb          $t7, 0x70($fp)
    ctx->pc = 0x154e34u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 112), (uint8_t)GPR_U32(ctx, 15));
    // 0x154e38: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x154e38u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x154e3c: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x154e3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x154e40: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x154e40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x154e44: 0xa3cf0071  sb          $t7, 0x71($fp)
    ctx->pc = 0x154e44u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 113), (uint8_t)GPR_U32(ctx, 15));
    // 0x154e48: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x154e48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154e4c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154e50: 0x27ce0070  addiu       $t6, $fp, 0x70
    ctx->pc = 0x154e50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x154e54: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x154e54u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x154e58: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x154e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154e5c: 0xc056c05  jal         func_15B014
    ctx->pc = 0x154E5Cu;
    SET_GPR_U32(ctx, 31, 0x154E64u);
    ctx->pc = 0x154E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154E5Cu;
    // 0x154e60: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x154E5Cu, 0x154E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154E64u;
label_154e64:
    // 0x154e64: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x154e64u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
label_154e68:
    // 0x154e68: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x154e68u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x154e6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x154E6Cu;
    {
        const bool branch_taken_0x154e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E6Cu;
        // 0x154e70: 0xafc00028  sw          $zero, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154e6c) {
            ctx->pc = 0x154E90u;
            goto label_154e90;
        }
    }
    ctx->pc = 0x154E74u;
label_154e74:
    // 0x154e74: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154e74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154e78: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154e78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154e7c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x154E7Cu;
    {
        const bool branch_taken_0x154e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154e7c) {
            ctx->pc = 0x154E90u;
            goto label_154e90;
        }
    }
    ctx->pc = 0x154E84u;
    // 0x154e84: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154e84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154e88: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154e88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154e8c: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x154e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 0));
label_154e90:
    // 0x154e90: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154e90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154e94: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x154e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x154e98: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x154e98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_154e9c:
    // 0x154e9c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154ea0: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154ea4: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x154ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
    // 0x154ea8: 0x11e0005a  beqz        $t7, . + 4 + (0x5A << 2)
    ctx->pc = 0x154EA8u;
    {
        const bool branch_taken_0x154ea8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154ea8) {
            ctx->pc = 0x155014u;
            goto label_155014;
        }
    }
    ctx->pc = 0x154EB0u;
    // 0x154eb0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154eb4: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x154eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x154eb8: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x154eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x154ebc: 0x8fce0034  lw          $t6, 0x34($fp)
    ctx->pc = 0x154ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x154ec0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154ec4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x154ec4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x154ec8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x154EC8u;
    {
        const bool branch_taken_0x154ec8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154ec8) {
            ctx->pc = 0x154ED8u;
            goto label_154ed8;
        }
    }
    ctx->pc = 0x154ED0u;
    // 0x154ed0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154ed4: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x154ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_154ed8:
    // 0x154ed8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x154ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x154edc: 0x11e00047  beqz        $t7, . + 4 + (0x47 << 2)
    ctx->pc = 0x154EDCu;
    {
        const bool branch_taken_0x154edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154edc) {
            ctx->pc = 0x154FFCu;
            goto label_154ffc;
        }
    }
    ctx->pc = 0x154EE4u;
    // 0x154ee4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154ee8: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154eec: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x154EECu;
    {
        const bool branch_taken_0x154eec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154eec) {
            ctx->pc = 0x154F94u;
            goto label_154f94;
        }
    }
    ctx->pc = 0x154EF4u;
    // 0x154ef4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154ef8: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154efc: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x154efcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x154f00: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x154F00u;
    {
        const bool branch_taken_0x154f00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154f00) {
            ctx->pc = 0x154F94u;
            goto label_154f94;
        }
    }
    ctx->pc = 0x154F08u;
    // 0x154f08: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154f0c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154f10: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154f10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154f14: 0x8ded001c  lw          $t5, 0x1C($t7)
    ctx->pc = 0x154f14u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x154f18: 0x8dcf004c  lw          $t7, 0x4C($t6)
    ctx->pc = 0x154f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x154f1c: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x154f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x154f20: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x154f20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x154f24: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154f28: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154f2c: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x154f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x154f30: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x154f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x154f34: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x154f34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154f38: 0xafce008c  sw          $t6, 0x8C($fp)
    ctx->pc = 0x154f38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 140), GPR_U32(ctx, 14));
    // 0x154f3c: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x154f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x154f40: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x154f40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x154f44: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x154f44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154f48: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154f4c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154f50: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x154f50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x154f54: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x154f54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x154f58: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x154F58u;
    {
        const bool branch_taken_0x154f58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154f58) {
            ctx->pc = 0x154F7Cu;
            goto label_154f7c;
        }
    }
    ctx->pc = 0x154F60u;
    // 0x154f60: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154f64: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x154f68: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x154f68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x154f6c: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x154f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x154f70: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x154f70u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154f74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x154F74u;
    {
        const bool branch_taken_0x154f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F74u;
        // 0x154f78: 0xafce0090  sw          $t6, 0x90($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 144), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154f74) {
            ctx->pc = 0x154F84u;
            goto label_154f84;
        }
    }
    ctx->pc = 0x154F7Cu;
label_154f7c:
    // 0x154f7c: 0x8fcd0034  lw          $t5, 0x34($fp)
    ctx->pc = 0x154f7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x154f80: 0xafcd0090  sw          $t5, 0x90($fp)
    ctx->pc = 0x154f80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 144), GPR_U32(ctx, 13));
label_154f84:
    // 0x154f84: 0x8fc4008c  lw          $a0, 0x8C($fp)
    ctx->pc = 0x154f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 140)));
    // 0x154f88: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x154f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x154f8c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x154F8Cu;
    SET_GPR_U32(ctx, 31, 0x154F94u);
    ctx->pc = 0x154F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154F8Cu;
    // 0x154f90: 0x8fc60090  lw          $a2, 0x90($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x154F8Cu, 0x154F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154F94u;
label_154f94:
    // 0x154f94: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154f98: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x154f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x154f9c: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x154f9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x154fa0: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x154FA0u;
    {
        const bool branch_taken_0x154fa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154fa0) {
            ctx->pc = 0x154FC4u;
            goto label_154fc4;
        }
    }
    ctx->pc = 0x154FA8u;
    // 0x154fa8: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x154fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154fac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154fb0: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x154fb0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x154fb4: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x154fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x154fb8: 0xc056c05  jal         func_15B014
    ctx->pc = 0x154FB8u;
    SET_GPR_U32(ctx, 31, 0x154FC0u);
    ctx->pc = 0x154FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154FB8u;
    // 0x154fbc: 0x8fc60034  lw          $a2, 0x34($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x154FB8u, 0x154FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154FC0u;
label_154fc0:
    // 0x154fc0: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x154fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
label_154fc4:
    // 0x154fc4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x154fc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x154fc8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x154fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x154fcc: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x154fccu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154fd0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x154fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x154fd4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x154fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x154fd8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x154fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x154fdc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x154fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154fe0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x154fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x154fe4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x154fe4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154fe8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154fec: 0x8dee004c  lw          $t6, 0x4C($t7)
    ctx->pc = 0x154fecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x154ff0: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x154ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x154ff4: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x154ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154ff8: 0xadaf004c  sw          $t7, 0x4C($t5)
    ctx->pc = 0x154ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 76), GPR_U32(ctx, 15));
label_154ffc:
    // 0x154ffc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155000: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x155000u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x155004: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155004u;
    {
        const bool branch_taken_0x155004 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155004) {
            ctx->pc = 0x155014u;
            goto label_155014;
        }
    }
    ctx->pc = 0x15500Cu;
    // 0x15500c: 0x10000873  b           . + 4 + (0x873 << 2)
    ctx->pc = 0x15500Cu;
    {
        const bool branch_taken_0x15500c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15500c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155014u;
label_155014:
    // 0x155014: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155018: 0xade0004c  sw          $zero, 0x4C($t7)
    ctx->pc = 0x155018u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 76), GPR_U32(ctx, 0));
    // 0x15501c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15501cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155020: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x155020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155024: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x155024u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_155028:
    // 0x155028: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15502c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x15502cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x155030: 0x31ef0800  andi        $t7, $t7, 0x800
    ctx->pc = 0x155030u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2048);
    // 0x155034: 0x11e0004e  beqz        $t7, . + 4 + (0x4E << 2)
    ctx->pc = 0x155034u;
    {
        const bool branch_taken_0x155034 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155034) {
            ctx->pc = 0x155170u;
            goto label_155170;
        }
    }
    ctx->pc = 0x15503Cu;
    // 0x15503c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15503cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155040: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155040u;
    {
        const bool branch_taken_0x155040 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155040) {
            ctx->pc = 0x155050u;
            goto label_155050;
        }
    }
    ctx->pc = 0x155048u;
    // 0x155048: 0x10000864  b           . + 4 + (0x864 << 2)
    ctx->pc = 0x155048u;
    {
        const bool branch_taken_0x155048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155048) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155050u;
label_155050:
    // 0x155050: 0xafc00034  sw          $zero, 0x34($fp)
    ctx->pc = 0x155050u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 0));
label_155054:
    // 0x155054: 0x27cc0034  addiu       $t4, $fp, 0x34
    ctx->pc = 0x155054u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 52));
    // 0x155058: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15505c: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x15505cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155060: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x155060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x155064: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x155064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x155068: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x155068u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15506c: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15506cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x155070: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155070u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155074: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155074u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x155078: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15507c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x15507cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x155080: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x155080u;
    {
        const bool branch_taken_0x155080 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155080) {
            ctx->pc = 0x1550ECu;
            goto label_1550ec;
        }
    }
    ctx->pc = 0x155088u;
    // 0x155088: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15508c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x15508cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x155090: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x155090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x155094: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x155094u;
    {
        const bool branch_taken_0x155094 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155094) {
            ctx->pc = 0x1550ECu;
            goto label_1550ec;
        }
    }
    ctx->pc = 0x15509Cu;
    // 0x15509c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15509cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1550a0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1550a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1550a4: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1550a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1550a8: 0x8dce004c  lw          $t6, 0x4C($t6)
    ctx->pc = 0x1550a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x1550ac: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1550acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1550b0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1550b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1550b4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1550B4u;
    {
        const bool branch_taken_0x1550b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1550b4) {
            ctx->pc = 0x1550ECu;
            goto label_1550ec;
        }
    }
    ctx->pc = 0x1550BCu;
    // 0x1550bc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1550bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1550c0: 0x8dec0028  lw          $t4, 0x28($t7)
    ctx->pc = 0x1550c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1550c4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1550c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1550c8: 0x25eb004c  addiu       $t3, $t7, 0x4C
    ctx->pc = 0x1550c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
    // 0x1550cc: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x1550ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1550d0: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1550d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1550d4: 0x8d8f0024  lw          $t7, 0x24($t4)
    ctx->pc = 0x1550d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 36)));
    // 0x1550d8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1550d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1550dc: 0x93cf0060  lbu         $t7, 0x60($fp)
    ctx->pc = 0x1550dcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1550e0: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x1550e0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1550e4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1550e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1550e8: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1550e8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
label_1550ec:
    // 0x1550ec: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1550ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1550f0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1550F0u;
    {
        const bool branch_taken_0x1550f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1550f0) {
            ctx->pc = 0x15510Cu;
            goto label_15510c;
        }
    }
    ctx->pc = 0x1550F8u;
    // 0x1550f8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1550f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1550fc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1550fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155100: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x155100u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x155104: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x155104u;
    {
        const bool branch_taken_0x155104 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155104) {
            ctx->pc = 0x155054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155054;
        }
    }
    ctx->pc = 0x15510Cu;
label_15510c:
    // 0x15510c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15510cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155110: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x155110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x155114: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x155114u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x155118: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x155118u;
    {
        const bool branch_taken_0x155118 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155118) {
            ctx->pc = 0x15513Cu;
            goto label_15513c;
        }
    }
    ctx->pc = 0x155120u;
    // 0x155120: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x155120u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155124: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155128: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x155128u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x15512c: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x15512cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x155130: 0xc056c05  jal         func_15B014
    ctx->pc = 0x155130u;
    SET_GPR_U32(ctx, 31, 0x155138u);
    ctx->pc = 0x155134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155130u;
    // 0x155134: 0x8fc60034  lw          $a2, 0x34($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x155130u, 0x155138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155138u;
label_155138:
    // 0x155138: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x155138u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
label_15513c:
    // 0x15513c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15513cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155140: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x155144: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x155144u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155148: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x155148u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15514c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15514cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x155150: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x155154: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x155154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155158: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x155158u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15515c: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15515cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x155160: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x155160u;
    {
        const bool branch_taken_0x155160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155160) {
            ctx->pc = 0x15518Cu;
            goto label_15518c;
        }
    }
    ctx->pc = 0x155168u;
    // 0x155168: 0x1000081c  b           . + 4 + (0x81C << 2)
    ctx->pc = 0x155168u;
    {
        const bool branch_taken_0x155168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155168) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155170u;
label_155170:
    // 0x155170: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155170u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155174: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x155174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x155178: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x155178u;
    {
        const bool branch_taken_0x155178 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155178) {
            ctx->pc = 0x15518Cu;
            goto label_15518c;
        }
    }
    ctx->pc = 0x155180u;
    // 0x155180: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155184: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x155184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x155188: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x155188u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 0));
label_15518c:
    // 0x15518c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15518cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155190: 0xade0004c  sw          $zero, 0x4C($t7)
    ctx->pc = 0x155190u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 76), GPR_U32(ctx, 0));
    // 0x155194: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155198: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x155198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x15519c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15519cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1551a0:
    // 0x1551a0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1551a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1551a4: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1551a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1551a8: 0x31ef1000  andi        $t7, $t7, 0x1000
    ctx->pc = 0x1551a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
    // 0x1551ac: 0x11e0004e  beqz        $t7, . + 4 + (0x4E << 2)
    ctx->pc = 0x1551ACu;
    {
        const bool branch_taken_0x1551ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1551ac) {
            ctx->pc = 0x1552E8u;
            goto label_1552e8;
        }
    }
    ctx->pc = 0x1551B4u;
    // 0x1551b4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1551b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1551b8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1551B8u;
    {
        const bool branch_taken_0x1551b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1551b8) {
            ctx->pc = 0x1551C8u;
            goto label_1551c8;
        }
    }
    ctx->pc = 0x1551C0u;
    // 0x1551c0: 0x10000806  b           . + 4 + (0x806 << 2)
    ctx->pc = 0x1551C0u;
    {
        const bool branch_taken_0x1551c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1551c0) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1551C8u;
label_1551c8:
    // 0x1551c8: 0xafc00034  sw          $zero, 0x34($fp)
    ctx->pc = 0x1551c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 0));
label_1551cc:
    // 0x1551cc: 0x27cc0034  addiu       $t4, $fp, 0x34
    ctx->pc = 0x1551ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 52));
    // 0x1551d0: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1551d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1551d4: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1551d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1551d8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1551d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1551dc: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1551dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1551e0: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1551e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1551e4: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1551e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1551e8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1551e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1551ec: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1551ecu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x1551f0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1551f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1551f4: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1551f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1551f8: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1551F8u;
    {
        const bool branch_taken_0x1551f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1551f8) {
            ctx->pc = 0x155264u;
            goto label_155264;
        }
    }
    ctx->pc = 0x155200u;
    // 0x155200: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155204: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x155204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x155208: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x155208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x15520c: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x15520Cu;
    {
        const bool branch_taken_0x15520c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15520c) {
            ctx->pc = 0x155264u;
            goto label_155264;
        }
    }
    ctx->pc = 0x155214u;
    // 0x155214: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155218: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15521c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x15521cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x155220: 0x8dce004c  lw          $t6, 0x4C($t6)
    ctx->pc = 0x155220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x155224: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x155224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x155228: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x155228u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15522c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x15522Cu;
    {
        const bool branch_taken_0x15522c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15522c) {
            ctx->pc = 0x155264u;
            goto label_155264;
        }
    }
    ctx->pc = 0x155234u;
    // 0x155234: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155238: 0x8dec0028  lw          $t4, 0x28($t7)
    ctx->pc = 0x155238u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x15523c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15523cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155240: 0x25eb004c  addiu       $t3, $t7, 0x4C
    ctx->pc = 0x155240u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
    // 0x155244: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x155244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x155248: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x155248u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15524c: 0x8d8f002c  lw          $t7, 0x2C($t4)
    ctx->pc = 0x15524cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x155250: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x155250u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x155254: 0x93cf0060  lbu         $t7, 0x60($fp)
    ctx->pc = 0x155254u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x155258: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x155258u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15525c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x15525cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155260: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x155260u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
label_155264:
    // 0x155264: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x155264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x155268: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x155268u;
    {
        const bool branch_taken_0x155268 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155268) {
            ctx->pc = 0x155284u;
            goto label_155284;
        }
    }
    ctx->pc = 0x155270u;
    // 0x155270: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x155274: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x155274u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155278: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x155278u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15527c: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x15527Cu;
    {
        const bool branch_taken_0x15527c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15527c) {
            ctx->pc = 0x1551CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1551cc;
        }
    }
    ctx->pc = 0x155284u;
label_155284:
    // 0x155284: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155288: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x155288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x15528c: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x15528cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x155290: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x155290u;
    {
        const bool branch_taken_0x155290 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155290) {
            ctx->pc = 0x1552B4u;
            goto label_1552b4;
        }
    }
    ctx->pc = 0x155298u;
    // 0x155298: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x155298u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15529c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15529cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1552a0: 0xdde40018  ld          $a0, 0x18($t7)
    ctx->pc = 0x1552a0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1552a4: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1552a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1552a8: 0xc056c05  jal         func_15B014
    ctx->pc = 0x1552A8u;
    SET_GPR_U32(ctx, 31, 0x1552B0u);
    ctx->pc = 0x1552ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1552A8u;
    // 0x1552ac: 0x8fc60034  lw          $a2, 0x34($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x1552A8u, 0x1552B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1552B0u;
label_1552b0:
    // 0x1552b0: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x1552b0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
label_1552b4:
    // 0x1552b4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1552b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1552b8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1552b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1552bc: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1552bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1552c0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1552c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1552c4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1552c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1552c8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1552c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1552cc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1552ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1552d0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1552d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1552d4: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1552d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1552d8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1552D8u;
    {
        const bool branch_taken_0x1552d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1552d8) {
            ctx->pc = 0x155304u;
            goto label_155304;
        }
    }
    ctx->pc = 0x1552E0u;
    // 0x1552e0: 0x100007be  b           . + 4 + (0x7BE << 2)
    ctx->pc = 0x1552E0u;
    {
        const bool branch_taken_0x1552e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1552e0) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1552E8u;
label_1552e8:
    // 0x1552e8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1552e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1552ec: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1552ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1552f0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1552F0u;
    {
        const bool branch_taken_0x1552f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1552f0) {
            ctx->pc = 0x155304u;
            goto label_155304;
        }
    }
    ctx->pc = 0x1552F8u;
    // 0x1552f8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1552f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1552fc: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1552fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x155300: 0xade0002c  sw          $zero, 0x2C($t7)
    ctx->pc = 0x155300u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 0));
label_155304:
    // 0x155304: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155308: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x155308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15530c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15530cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_155310:
    // 0x155310: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155314: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x155314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x155318: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x155318u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x15531c: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x15531Cu;
    {
        const bool branch_taken_0x15531c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15531c) {
            ctx->pc = 0x1553D8u;
            goto label_1553d8;
        }
    }
    ctx->pc = 0x155324u;
label_155324:
    // 0x155324: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155328: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x155328u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x15532c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15532Cu;
    {
        const bool branch_taken_0x15532c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15532c) {
            ctx->pc = 0x15533Cu;
            goto label_15533c;
        }
    }
    ctx->pc = 0x155334u;
    // 0x155334: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x155334u;
    {
        const bool branch_taken_0x155334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155334) {
            ctx->pc = 0x155398u;
            goto label_155398;
        }
    }
    ctx->pc = 0x15533Cu;
label_15533c:
    // 0x15533c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15533cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155340: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155340u;
    {
        const bool branch_taken_0x155340 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155340) {
            ctx->pc = 0x155350u;
            goto label_155350;
        }
    }
    ctx->pc = 0x155348u;
    // 0x155348: 0x100007a4  b           . + 4 + (0x7A4 << 2)
    ctx->pc = 0x155348u;
    {
        const bool branch_taken_0x155348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155348) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155350u;
label_155350:
    // 0x155350: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155354: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x155354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x155358: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x155358u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15535c: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x15535cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155360: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155364: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155364u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155368: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x155368u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15536c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15536cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155370: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155370u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155374: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155374u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155378: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x155378u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x15537c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15537cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155380: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155380u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155384: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155384u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x155388: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15538c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15538cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155390: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x155390u;
    {
        const bool branch_taken_0x155390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155390u;
        // 0x155394: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155390) {
            ctx->pc = 0x155324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155324;
        }
    }
    ctx->pc = 0x155398u;
label_155398:
    // 0x155398: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15539c: 0xddef0018  ld          $t7, 0x18($t7)
    ctx->pc = 0x15539cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1553a0: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x1553a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1553a4: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1553a4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1553a8: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1553A8u;
    {
        const bool branch_taken_0x1553a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x1553a8) {
            ctx->pc = 0x1553D0u;
            goto label_1553d0;
        }
    }
    ctx->pc = 0x1553B0u;
    // 0x1553b0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1553b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1553b4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1553b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1553b8: 0x25ef3e80  addiu       $t7, $t7, 0x3E80
    ctx->pc = 0x1553b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16000));
    // 0x1553bc: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1553bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1553c0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1553c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1553c4: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x1553c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1553c8: 0x1000fca6  b           . + 4 + (-0x35A << 2)
    ctx->pc = 0x1553C8u;
    {
        const bool branch_taken_0x1553c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1553CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1553C8u;
        // 0x1553cc: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1553c8) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1553D0u;
label_1553d0:
    // 0x1553d0: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x1553d0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x1553d4: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1553d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
label_1553d8:
    // 0x1553d8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1553d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1553dc: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1553dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1553e0: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1553E0u;
    {
        const bool branch_taken_0x1553e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1553e0) {
            ctx->pc = 0x155414u;
            goto label_155414;
        }
    }
    ctx->pc = 0x1553E8u;
    // 0x1553e8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1553e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1553ec: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x1553ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1553f0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1553f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1553f4: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1553f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1553f8: 0xf7a43  sra         $t7, $t7, 9
    ctx->pc = 0x1553f8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 9));
    // 0x1553fc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1553fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x155400: 0xadcf0034  sw          $t7, 0x34($t6)
    ctx->pc = 0x155400u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
    // 0x155404: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155408: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x155408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x15540c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15540cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155410: 0xadcf0038  sw          $t7, 0x38($t6)
    ctx->pc = 0x155410u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 56), GPR_U32(ctx, 15));
label_155414:
    // 0x155414: 0x8fd10000  lw          $s1, 0x0($fp)
    ctx->pc = 0x155414u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155418: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x155418u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15541c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15541cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155420: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x155420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155424: 0xc056c05  jal         func_15B014
    ctx->pc = 0x155424u;
    SET_GPR_U32(ctx, 31, 0x15542Cu);
    ctx->pc = 0x155428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155424u;
    // 0x155428: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x155424u, 0x15542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15542Cu;
label_15542c:
    // 0x15542c: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x15542cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x155430: 0xde0f0018  ld          $t7, 0x18($s0)
    ctx->pc = 0x155430u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x155434: 0xfe2f0038  sd          $t7, 0x38($s1)
    ctx->pc = 0x155434u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 15));
    // 0x155438: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15543c: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x15543cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x155440: 0x1000fc88  b           . + 4 + (-0x378 << 2)
    ctx->pc = 0x155440u;
    {
        const bool branch_taken_0x155440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155440u;
        // 0x155444: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155440) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x155448u;
label_155448:
    // 0x155448: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15544c: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x15544cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x155450: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155450u;
    {
        const bool branch_taken_0x155450 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155450) {
            ctx->pc = 0x155460u;
            goto label_155460;
        }
    }
    ctx->pc = 0x155458u;
    // 0x155458: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x155458u;
    {
        const bool branch_taken_0x155458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155458) {
            ctx->pc = 0x1554BCu;
            goto label_1554bc;
        }
    }
    ctx->pc = 0x155460u;
label_155460:
    // 0x155460: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155464: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155464u;
    {
        const bool branch_taken_0x155464 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155464) {
            ctx->pc = 0x155474u;
            goto label_155474;
        }
    }
    ctx->pc = 0x15546Cu;
    // 0x15546c: 0x1000075b  b           . + 4 + (0x75B << 2)
    ctx->pc = 0x15546Cu;
    {
        const bool branch_taken_0x15546c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15546c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155474u;
label_155474:
    // 0x155474: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155478: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x155478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15547c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15547cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155480: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x155480u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155484: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155488: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155488u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15548c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15548cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155490: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155494: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155494u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155498: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155498u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15549c: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15549cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x1554a0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1554a0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1554a4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1554a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1554a8: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1554a8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x1554ac: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1554acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1554b0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1554b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1554b4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1554B4u;
    {
        const bool branch_taken_0x1554b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1554B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1554B4u;
        // 0x1554b8: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1554b4) {
            ctx->pc = 0x155448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155448;
        }
    }
    ctx->pc = 0x1554BCu;
label_1554bc:
    // 0x1554bc: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1554bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1554c0: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x1554c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1554c4: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1554c4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1554c8: 0xf7e3a  dsrl        $t7, $t7, 24
    ctx->pc = 0x1554c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 24);
    // 0x1554cc: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x1554ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1554d0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1554d0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1554d4: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x1554d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x1554d8: 0x31efff00  andi        $t7, $t7, 0xFF00
    ctx->pc = 0x1554d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x1554dc: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x1554dcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x1554e0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1554e0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1554e4: 0x31efff00  andi        $t7, $t7, 0xFF00
    ctx->pc = 0x1554e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x1554e8: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1554e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1554ec: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x1554ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x1554f0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1554f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1554f4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1554f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1554f8: 0xf7e38  dsll        $t7, $t7, 24
    ctx->pc = 0x1554f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 24);
    // 0x1554fc: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x1554fcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x155500: 0xfd8f0018  sd          $t7, 0x18($t4)
    ctx->pc = 0x155500u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 24), GPR_U64(ctx, 15));
    // 0x155504: 0xfdaf0038  sd          $t7, 0x38($t5)
    ctx->pc = 0x155504u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 15));
    // 0x155508: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x155508u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x15550c: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x15550cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x155510: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155514: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x155514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x155518: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x155518u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_15551c:
    // 0x15551c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15551cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155520: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x155520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x155524: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x155524u;
    {
        const bool branch_taken_0x155524 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155524) {
            ctx->pc = 0x155580u;
            goto label_155580;
        }
    }
    ctx->pc = 0x15552Cu;
    // 0x15552c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15552cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155530: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x155530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x155534: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x155534u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x155538: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15553c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15553cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x155540: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x155540u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x155544: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155544u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155548: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x155548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15554c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15554cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x155550: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155550u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155554: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155558: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x155558u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x15555c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15555cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155560: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155560u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155564: 0xfdcf0040  sd          $t7, 0x40($t6)
    ctx->pc = 0x155564u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 64), GPR_U64(ctx, 15));
    // 0x155568: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15556c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15556cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155570: 0xadcf0048  sw          $t7, 0x48($t6)
    ctx->pc = 0x155570u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 72), GPR_U32(ctx, 15));
    // 0x155574: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x155574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x155578: 0x100007ca  b           . + 4 + (0x7CA << 2)
    ctx->pc = 0x155578u;
    {
        const bool branch_taken_0x155578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155578u;
        // 0x15557c: 0xafce0080  sw          $t6, 0x80($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 128), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155578) {
            ctx->pc = 0x1574A4u;
            goto label_1574a4;
        }
    }
    ctx->pc = 0x155580u;
label_155580:
    // 0x155580: 0x8fd10000  lw          $s1, 0x0($fp)
    ctx->pc = 0x155580u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155584: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x155584u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x155588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15558c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15558cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155590: 0xc056968  jal         func_15A5A0
    ctx->pc = 0x155590u;
    SET_GPR_U32(ctx, 31, 0x155598u);
    ctx->pc = 0x155594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155590u;
    // 0x155594: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5A0u, 0x155590u, 0x155598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155598u;
label_155598:
    // 0x155598: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x155598u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x15559c: 0xde0f0018  ld          $t7, 0x18($s0)
    ctx->pc = 0x15559cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1555a0: 0xfe2f0038  sd          $t7, 0x38($s1)
    ctx->pc = 0x1555a0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 15));
    // 0x1555a4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1555a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1555a8: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x1555a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1555ac: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1555acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1555b0:
    // 0x1555b0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1555b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1555b4: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1555b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1555b8: 0x11cf0708  beq         $t6, $t7, . + 4 + (0x708 << 2)
    ctx->pc = 0x1555B8u;
    {
        const bool branch_taken_0x1555b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1555b8) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1555C0u;
    // 0x1555c0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1555c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1555c4: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1555c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1555c8: 0x11cf0704  beq         $t6, $t7, . + 4 + (0x704 << 2)
    ctx->pc = 0x1555C8u;
    {
        const bool branch_taken_0x1555c8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1555c8) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1555D0u;
label_1555d0:
    // 0x1555d0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1555d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1555d4: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1555d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1555d8: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1555D8u;
    {
        const bool branch_taken_0x1555d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1555d8) {
            ctx->pc = 0x155618u;
            goto label_155618;
        }
    }
    ctx->pc = 0x1555E0u;
    // 0x1555e0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1555e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1555e4: 0x31ee0007  andi        $t6, $t7, 0x7
    ctx->pc = 0x1555e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1555e8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1555e8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1555ec: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x1555ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x1555f0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1555f0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1555f4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1555f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1555f8: 0x31ee0007  andi        $t6, $t7, 0x7
    ctx->pc = 0x1555f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1555fc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1555fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155600: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x155600u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x155604: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x155604u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x155608: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15560c: 0x240f001a  addiu       $t7, $zero, 0x1A
    ctx->pc = 0x15560cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x155610: 0x1000fc14  b           . + 4 + (-0x3EC << 2)
    ctx->pc = 0x155610u;
    {
        const bool branch_taken_0x155610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155610u;
        // 0x155614: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155610) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x155618u;
label_155618:
    // 0x155618: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15561c: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x15561cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x155620: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155620u;
    {
        const bool branch_taken_0x155620 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155620) {
            ctx->pc = 0x155630u;
            goto label_155630;
        }
    }
    ctx->pc = 0x155628u;
    // 0x155628: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x155628u;
    {
        const bool branch_taken_0x155628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155628) {
            ctx->pc = 0x15568Cu;
            goto label_15568c;
        }
    }
    ctx->pc = 0x155630u;
label_155630:
    // 0x155630: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155634: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155634u;
    {
        const bool branch_taken_0x155634 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155634) {
            ctx->pc = 0x155644u;
            goto label_155644;
        }
    }
    ctx->pc = 0x15563Cu;
    // 0x15563c: 0x100006e7  b           . + 4 + (0x6E7 << 2)
    ctx->pc = 0x15563Cu;
    {
        const bool branch_taken_0x15563c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15563c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155644u;
label_155644:
    // 0x155644: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155648: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x155648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15564c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15564cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155650: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x155650u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155654: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155654u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155658: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155658u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15565c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15565cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155660: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155664: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155664u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155668: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155668u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15566c: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15566cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x155670: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155670u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155674: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155674u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155678: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155678u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x15567c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15567cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155680: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x155680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155684: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x155684u;
    {
        const bool branch_taken_0x155684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155684u;
        // 0x155688: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155684) {
            ctx->pc = 0x155618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155618;
        }
    }
    ctx->pc = 0x15568Cu;
label_15568c:
    // 0x15568c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15568cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155690: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x155690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155694: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x155694u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x155698: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x155698u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x15569c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15569cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1556a0: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x1556a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
    // 0x1556a4: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1556a4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1556a8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1556a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1556ac: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1556acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1556b0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1556b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1556b4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1556b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1556b8: 0x31ef0003  andi        $t7, $t7, 0x3
    ctx->pc = 0x1556b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
    // 0x1556bc: 0xafcf0094  sw          $t7, 0x94($fp)
    ctx->pc = 0x1556bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 148), GPR_U32(ctx, 15));
    // 0x1556c0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1556c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1556c4: 0x8fca0094  lw          $t2, 0x94($fp)
    ctx->pc = 0x1556c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 148)));
    // 0x1556c8: 0x114f0013  beq         $t2, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1556C8u;
    {
        const bool branch_taken_0x1556c8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        if (branch_taken_0x1556c8) {
            ctx->pc = 0x155718u;
            goto label_155718;
        }
    }
    ctx->pc = 0x1556D0u;
    // 0x1556d0: 0x8fcb0094  lw          $t3, 0x94($fp)
    ctx->pc = 0x1556d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 148)));
    // 0x1556d4: 0x2d6f0001  sltiu       $t7, $t3, 0x1
    ctx->pc = 0x1556d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1556d8: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1556D8u;
    {
        const bool branch_taken_0x1556d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1556d8) {
            ctx->pc = 0x155708u;
            goto label_155708;
        }
    }
    ctx->pc = 0x1556E0u;
    // 0x1556e0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1556e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1556e4: 0x8fcc0094  lw          $t4, 0x94($fp)
    ctx->pc = 0x1556e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 148)));
    // 0x1556e8: 0x118f001b  beq         $t4, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1556E8u;
    {
        const bool branch_taken_0x1556e8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        if (branch_taken_0x1556e8) {
            ctx->pc = 0x155758u;
            goto label_155758;
        }
    }
    ctx->pc = 0x1556F0u;
    // 0x1556f0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1556f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1556f4: 0x8fcd0094  lw          $t5, 0x94($fp)
    ctx->pc = 0x1556f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 148)));
    // 0x1556f8: 0x11af001b  beq         $t5, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1556F8u;
    {
        const bool branch_taken_0x1556f8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x1556f8) {
            ctx->pc = 0x155768u;
            goto label_155768;
        }
    }
    ctx->pc = 0x155700u;
    // 0x155700: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x155700u;
    {
        const bool branch_taken_0x155700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155700) {
            ctx->pc = 0x155784u;
            goto label_155784;
        }
    }
    ctx->pc = 0x155708u;
label_155708:
    // 0x155708: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15570c: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x15570cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x155710: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x155710u;
    {
        const bool branch_taken_0x155710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155710u;
        // 0x155714: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155710) {
            ctx->pc = 0x155784u;
            goto label_155784;
        }
    }
    ctx->pc = 0x155718u;
label_155718:
    // 0x155718: 0xc05509f  jal         func_15427C
    ctx->pc = 0x155718u;
    SET_GPR_U32(ctx, 31, 0x155720u);
    ctx->pc = 0x15571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155718u;
    // 0x15571c: 0x8fc40008  lw          $a0, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15427Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15427Cu, 0x155718u, 0x155720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155720u;
label_155720:
    // 0x155720: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155724: 0x240f0013  addiu       $t7, $zero, 0x13
    ctx->pc = 0x155724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x155728: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x155728u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x15572c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15572cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x155730: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x155730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155734: 0x15cf0013  bne         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x155734u;
    {
        const bool branch_taken_0x155734 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x155734) {
            ctx->pc = 0x155784u;
            goto label_155784;
        }
    }
    ctx->pc = 0x15573Cu;
    // 0x15573c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15573cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155740: 0xf78ba  dsrl        $t7, $t7, 2
    ctx->pc = 0x155740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 2);
    // 0x155744: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155744u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155748: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15574c: 0x25effffe  addiu       $t7, $t7, -0x2
    ctx->pc = 0x15574cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
    // 0x155750: 0x100006a2  b           . + 4 + (0x6A2 << 2)
    ctx->pc = 0x155750u;
    {
        const bool branch_taken_0x155750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155750u;
        // 0x155754: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155750) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155758u;
label_155758:
    // 0x155758: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15575c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x15575cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155760: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x155760u;
    {
        const bool branch_taken_0x155760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155760u;
        // 0x155764: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155760) {
            ctx->pc = 0x155784u;
            goto label_155784;
        }
    }
    ctx->pc = 0x155768u;
label_155768:
    // 0x155768: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15576c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15576cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x155770: 0x25ef3e98  addiu       $t7, $t7, 0x3E98
    ctx->pc = 0x155770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16024));
    // 0x155774: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x155774u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x155778: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15577c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15577cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x155780: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x155780u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_155784:
    // 0x155784: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155784u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155788: 0xf78ba  dsrl        $t7, $t7, 2
    ctx->pc = 0x155788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 2);
    // 0x15578c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15578cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155790: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155794: 0x25effffe  addiu       $t7, $t7, -0x2
    ctx->pc = 0x155794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
    // 0x155798: 0x1000fbb2  b           . + 4 + (-0x44E << 2)
    ctx->pc = 0x155798u;
    {
        const bool branch_taken_0x155798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155798u;
        // 0x15579c: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155798) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1557A0u;
label_1557a0:
    // 0x1557a0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1557a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1557a4: 0x31ee0007  andi        $t6, $t7, 0x7
    ctx->pc = 0x1557a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1557a8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1557a8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1557ac: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x1557acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x1557b0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1557b0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1557b4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1557b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1557b8: 0x31ee0007  andi        $t6, $t7, 0x7
    ctx->pc = 0x1557b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1557bc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1557bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1557c0: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1557c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1557c4: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1557c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1557c8:
    // 0x1557c8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1557c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1557cc: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x1557ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1557d0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1557D0u;
    {
        const bool branch_taken_0x1557d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1557d0) {
            ctx->pc = 0x1557E0u;
            goto label_1557e0;
        }
    }
    ctx->pc = 0x1557D8u;
    // 0x1557d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1557D8u;
    {
        const bool branch_taken_0x1557d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1557d8) {
            ctx->pc = 0x15583Cu;
            goto label_15583c;
        }
    }
    ctx->pc = 0x1557E0u;
label_1557e0:
    // 0x1557e0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1557e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1557e4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1557E4u;
    {
        const bool branch_taken_0x1557e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1557e4) {
            ctx->pc = 0x1557F4u;
            goto label_1557f4;
        }
    }
    ctx->pc = 0x1557ECu;
    // 0x1557ec: 0x1000067b  b           . + 4 + (0x67B << 2)
    ctx->pc = 0x1557ECu;
    {
        const bool branch_taken_0x1557ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1557ec) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1557F4u;
label_1557f4:
    // 0x1557f4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1557f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1557f8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1557f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1557fc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1557fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155800: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x155800u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155804: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155804u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155808: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155808u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15580c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15580cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155810: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155814: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155814u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155818: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155818u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15581c: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15581cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x155820: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155820u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155824: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155824u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155828: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155828u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x15582c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15582cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155830: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x155830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155834: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x155834u;
    {
        const bool branch_taken_0x155834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155834u;
        // 0x155838: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155834) {
            ctx->pc = 0x1557C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1557c8;
        }
    }
    ctx->pc = 0x15583Cu;
label_15583c:
    // 0x15583c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15583cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155840: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x155840u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x155844: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155844u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155848: 0xf7c3a  dsrl        $t7, $t7, 16
    ctx->pc = 0x155848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 16);
    // 0x15584c: 0x39efffff  xori        $t7, $t7, 0xFFFF
    ctx->pc = 0x15584cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)65535);
    // 0x155850: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x155850u;
    {
        const bool branch_taken_0x155850 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x155850) {
            ctx->pc = 0x155878u;
            goto label_155878;
        }
    }
    ctx->pc = 0x155858u;
    // 0x155858: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15585c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15585cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x155860: 0x25ef3eb0  addiu       $t7, $t7, 0x3EB0
    ctx->pc = 0x155860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16048));
    // 0x155864: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x155864u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x155868: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15586c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15586cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x155870: 0x1000fb7c  b           . + 4 + (-0x484 << 2)
    ctx->pc = 0x155870u;
    {
        const bool branch_taken_0x155870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155870u;
        // 0x155874: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155870) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x155878u;
label_155878:
    // 0x155878: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15587c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15587cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155880: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x155880u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x155884: 0xadcf004c  sw          $t7, 0x4C($t6)
    ctx->pc = 0x155884u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 76), GPR_U32(ctx, 15));
    // 0x155888: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x155888u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x15588c: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x15588cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x155890: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155890u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155894: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x155894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x155898: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x155898u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x15589c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15589cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1558a0: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1558a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1558a4: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1558A4u;
    {
        const bool branch_taken_0x1558a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1558a4) {
            ctx->pc = 0x1558B4u;
            goto label_1558b4;
        }
    }
    ctx->pc = 0x1558ACu;
    // 0x1558ac: 0x1000064b  b           . + 4 + (0x64B << 2)
    ctx->pc = 0x1558ACu;
    {
        const bool branch_taken_0x1558ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1558ac) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1558B4u;
label_1558b4:
    // 0x1558b4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1558b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1558b8: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x1558b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1558bc: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1558bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1558c0:
    // 0x1558c0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1558c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1558c4: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x1558c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x1558c8: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1558c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1558cc: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1558ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1558d0: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x1558D0u;
    {
        const bool branch_taken_0x1558d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1558d0) {
            ctx->pc = 0x155990u;
            goto label_155990;
        }
    }
    ctx->pc = 0x1558D8u;
    // 0x1558d8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1558d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1558dc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1558dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1558e0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1558e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1558e4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1558E4u;
    {
        const bool branch_taken_0x1558e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1558e4) {
            ctx->pc = 0x1558F4u;
            goto label_1558f4;
        }
    }
    ctx->pc = 0x1558ECu;
    // 0x1558ec: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1558ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1558f0: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1558f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1558f4:
    // 0x1558f4: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1558f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1558f8: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1558f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1558fc: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1558fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x155900: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155900u;
    {
        const bool branch_taken_0x155900 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155900) {
            ctx->pc = 0x155910u;
            goto label_155910;
        }
    }
    ctx->pc = 0x155908u;
    // 0x155908: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x155908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15590c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x15590cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_155910:
    // 0x155910: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x155914: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155914u;
    {
        const bool branch_taken_0x155914 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155914) {
            ctx->pc = 0x155924u;
            goto label_155924;
        }
    }
    ctx->pc = 0x15591Cu;
    // 0x15591c: 0x1000062f  b           . + 4 + (0x62F << 2)
    ctx->pc = 0x15591Cu;
    {
        const bool branch_taken_0x15591c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15591c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155924u;
label_155924:
    // 0x155924: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x155924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x155928: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x155928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15592c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15592Cu;
    SET_GPR_U32(ctx, 31, 0x155934u);
    ctx->pc = 0x155930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15592Cu;
    // 0x155930: 0x8fc60034  lw          $a2, 0x34($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15592Cu, 0x155934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155934u;
label_155934:
    // 0x155934: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x155934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155938: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x15593c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15593cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155940: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x155940u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155944: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x155944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x155948: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x15594c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15594cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155950: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x155950u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x155954: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x155954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x155958: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x15595c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15595cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155960: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x155960u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x155964: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x155964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x155968: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x15596c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15596cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155970: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x155970u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x155974: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x155974u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155978: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15597c: 0x8dee004c  lw          $t6, 0x4C($t7)
    ctx->pc = 0x15597cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x155980: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x155980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x155984: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x155984u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155988: 0x1000fb36  b           . + 4 + (-0x4CA << 2)
    ctx->pc = 0x155988u;
    {
        const bool branch_taken_0x155988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155988u;
        // 0x15598c: 0xadaf004c  sw          $t7, 0x4C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 76), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155988) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x155990u;
label_155990:
    // 0x155990: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155994: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x155994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x155998: 0x1000fb32  b           . + 4 + (-0x4CE << 2)
    ctx->pc = 0x155998u;
    {
        const bool branch_taken_0x155998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155998u;
        // 0x15599c: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155998) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1559A0u;
label_1559a0:
    // 0x1559a0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1559a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1559a4: 0x2def000e  sltiu       $t7, $t7, 0xE
    ctx->pc = 0x1559a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1559a8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1559A8u;
    {
        const bool branch_taken_0x1559a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1559a8) {
            ctx->pc = 0x1559B8u;
            goto label_1559b8;
        }
    }
    ctx->pc = 0x1559B0u;
    // 0x1559b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1559B0u;
    {
        const bool branch_taken_0x1559b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1559b0) {
            ctx->pc = 0x155A14u;
            goto label_155a14;
        }
    }
    ctx->pc = 0x1559B8u;
label_1559b8:
    // 0x1559b8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1559b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1559bc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1559BCu;
    {
        const bool branch_taken_0x1559bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1559bc) {
            ctx->pc = 0x1559CCu;
            goto label_1559cc;
        }
    }
    ctx->pc = 0x1559C4u;
    // 0x1559c4: 0x10000605  b           . + 4 + (0x605 << 2)
    ctx->pc = 0x1559C4u;
    {
        const bool branch_taken_0x1559c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1559c4) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1559CCu;
label_1559cc:
    // 0x1559cc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1559ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1559d0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1559d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1559d4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1559d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1559d8: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x1559d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1559dc: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1559dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1559e0: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x1559e0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1559e4: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1559e4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1559e8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1559e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1559ec: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x1559ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x1559f0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1559f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1559f4: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x1559f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x1559f8: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1559f8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1559fc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1559fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155a00: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155a00u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x155a04: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155a08: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x155a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155a0c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x155A0Cu;
    {
        const bool branch_taken_0x155a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155A0Cu;
        // 0x155a10: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155a0c) {
            ctx->pc = 0x1559A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1559a0;
        }
    }
    ctx->pc = 0x155A14u;
label_155a14:
    // 0x155a14: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155a14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155a18: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x155a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155a1c: 0x31ef001f  andi        $t7, $t7, 0x1F
    ctx->pc = 0x155a1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)31);
    // 0x155a20: 0x25ef0101  addiu       $t7, $t7, 0x101
    ctx->pc = 0x155a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 257));
    // 0x155a24: 0xadcf006c  sw          $t7, 0x6C($t6)
    ctx->pc = 0x155a24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 108), GPR_U32(ctx, 15));
    // 0x155a28: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155a28u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155a2c: 0xf797a  dsrl        $t7, $t7, 5
    ctx->pc = 0x155a2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 5);
    // 0x155a30: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155a30u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155a34: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155a34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155a38: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x155a38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x155a3c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x155a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x155a40: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155a40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155a44: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x155a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155a48: 0x31ef001f  andi        $t7, $t7, 0x1F
    ctx->pc = 0x155a48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)31);
    // 0x155a4c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x155a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x155a50: 0xadcf0070  sw          $t7, 0x70($t6)
    ctx->pc = 0x155a50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 112), GPR_U32(ctx, 15));
    // 0x155a54: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155a54u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155a58: 0xf797a  dsrl        $t7, $t7, 5
    ctx->pc = 0x155a58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 5);
    // 0x155a5c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155a60: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155a64: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x155a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x155a68: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x155a68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x155a6c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155a70: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x155a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155a74: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x155a74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x155a78: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x155a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x155a7c: 0xadcf0068  sw          $t7, 0x68($t6)
    ctx->pc = 0x155a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 104), GPR_U32(ctx, 15));
    // 0x155a80: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155a80u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155a84: 0xf793a  dsrl        $t7, $t7, 4
    ctx->pc = 0x155a84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 4);
    // 0x155a88: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155a88u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155a8c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155a90: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x155a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x155a94: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x155a94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x155a98: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155a9c: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x155a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x155aa0: 0x2def011f  sltiu       $t7, $t7, 0x11F
    ctx->pc = 0x155aa0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)287) ? 1 : 0);
    // 0x155aa4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x155AA4u;
    {
        const bool branch_taken_0x155aa4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155aa4) {
            ctx->pc = 0x155AC8u;
            goto label_155ac8;
        }
    }
    ctx->pc = 0x155AACu;
    // 0x155aac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155ab0: 0x8def0070  lw          $t7, 0x70($t7)
    ctx->pc = 0x155ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 112)));
    // 0x155ab4: 0x2def001f  sltiu       $t7, $t7, 0x1F
    ctx->pc = 0x155ab4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x155ab8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155AB8u;
    {
        const bool branch_taken_0x155ab8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155ab8) {
            ctx->pc = 0x155AC8u;
            goto label_155ac8;
        }
    }
    ctx->pc = 0x155AC0u;
    // 0x155ac0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x155AC0u;
    {
        const bool branch_taken_0x155ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155ac0) {
            ctx->pc = 0x155AE8u;
            goto label_155ae8;
        }
    }
    ctx->pc = 0x155AC8u;
label_155ac8:
    // 0x155ac8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155acc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x155accu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x155ad0: 0x25ef3ed0  addiu       $t7, $t7, 0x3ED0
    ctx->pc = 0x155ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16080));
    // 0x155ad4: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x155ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x155ad8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155adc: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x155adcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x155ae0: 0x1000fae0  b           . + 4 + (-0x520 << 2)
    ctx->pc = 0x155AE0u;
    {
        const bool branch_taken_0x155ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155AE0u;
        // 0x155ae4: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155ae0) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x155AE8u;
label_155ae8:
    // 0x155ae8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155aec: 0xade00074  sw          $zero, 0x74($t7)
    ctx->pc = 0x155aecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 116), GPR_U32(ctx, 0));
    // 0x155af0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155af0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155af4: 0x240f0011  addiu       $t7, $zero, 0x11
    ctx->pc = 0x155af4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x155af8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x155af8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_155afc:
    // 0x155afc: 0x0  nop
    ctx->pc = 0x155afcu;
    // NOP
label_155b00:
    // 0x155b00: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155b04: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155b04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155b08: 0x8ded0074  lw          $t5, 0x74($t7)
    ctx->pc = 0x155b08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x155b0c: 0x8dcf0068  lw          $t7, 0x68($t6)
    ctx->pc = 0x155b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 104)));
    // 0x155b10: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x155b10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x155b14: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155B14u;
    {
        const bool branch_taken_0x155b14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155b14) {
            ctx->pc = 0x155B24u;
            goto label_155b24;
        }
    }
    ctx->pc = 0x155B1Cu;
    // 0x155b1c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x155B1Cu;
    {
        const bool branch_taken_0x155b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155b1c) {
            ctx->pc = 0x155BFCu;
            goto label_155bfc;
        }
    }
    ctx->pc = 0x155B24u;
label_155b24:
    // 0x155b24: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155b24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155b28: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x155b28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x155b2c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155B2Cu;
    {
        const bool branch_taken_0x155b2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155b2c) {
            ctx->pc = 0x155B3Cu;
            goto label_155b3c;
        }
    }
    ctx->pc = 0x155B34u;
    // 0x155b34: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x155B34u;
    {
        const bool branch_taken_0x155b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155b34) {
            ctx->pc = 0x155B98u;
            goto label_155b98;
        }
    }
    ctx->pc = 0x155B3Cu;
label_155b3c:
    // 0x155b3c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155b40: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155B40u;
    {
        const bool branch_taken_0x155b40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155b40) {
            ctx->pc = 0x155B50u;
            goto label_155b50;
        }
    }
    ctx->pc = 0x155B48u;
    // 0x155b48: 0x100005a4  b           . + 4 + (0x5A4 << 2)
    ctx->pc = 0x155B48u;
    {
        const bool branch_taken_0x155b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155b48) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155B50u;
label_155b50:
    // 0x155b50: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155b54: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x155b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x155b58: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x155b58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155b5c: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x155b5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155b60: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155b60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155b64: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155b64u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155b68: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x155b68u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155b6c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155b70: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155b70u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155b74: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155b74u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155b78: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x155b78u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x155b7c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155b80: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155b80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155b84: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155b84u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x155b88: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155b88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155b8c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x155b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155b90: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x155B90u;
    {
        const bool branch_taken_0x155b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155B90u;
        // 0x155b94: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155b90) {
            ctx->pc = 0x155B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155b24;
        }
    }
    ctx->pc = 0x155B98u;
label_155b98:
    // 0x155b98: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x155b98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155b9c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155ba0: 0x25eb0074  addiu       $t3, $t7, 0x74
    ctx->pc = 0x155ba0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 116));
    // 0x155ba4: 0x8d6d0000  lw          $t5, 0x0($t3)
    ctx->pc = 0x155ba4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x155ba8: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x155ba8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bac: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x155bacu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x155bb0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x155bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x155bb4: 0x25ef3de8  addiu       $t7, $t7, 0x3DE8
    ctx->pc = 0x155bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15848));
    // 0x155bb8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x155bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155bbc: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x155bbcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155bc0: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x155bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x155bc4: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x155bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x155bc8: 0x25ee0070  addiu       $t6, $t7, 0x70
    ctx->pc = 0x155bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x155bcc: 0x97cf0020  lhu         $t7, 0x20($fp)
    ctx->pc = 0x155bccu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155bd0: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x155bd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x155bd4: 0xa5cf000c  sh          $t7, 0xC($t6)
    ctx->pc = 0x155bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x155bd8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x155bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x155bdc: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x155bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x155be0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155be0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155be4: 0xf78fa  dsrl        $t7, $t7, 3
    ctx->pc = 0x155be4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 3);
    // 0x155be8: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155be8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155bec: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155bf0: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x155bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x155bf4: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x155BF4u;
    {
        const bool branch_taken_0x155bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155BF4u;
        // 0x155bf8: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155bf4) {
            ctx->pc = 0x155B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155b00;
        }
    }
    ctx->pc = 0x155BFCu;
label_155bfc:
    // 0x155bfc: 0x0  nop
    ctx->pc = 0x155bfcu;
    // NOP
label_155c00:
    // 0x155c00: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c04: 0x8def0074  lw          $t7, 0x74($t7)
    ctx->pc = 0x155c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x155c08: 0x2def0013  sltiu       $t7, $t7, 0x13
    ctx->pc = 0x155c08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x155c0c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155C0Cu;
    {
        const bool branch_taken_0x155c0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155c0c) {
            ctx->pc = 0x155C1Cu;
            goto label_155c1c;
        }
    }
    ctx->pc = 0x155C14u;
    // 0x155c14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x155C14u;
    {
        const bool branch_taken_0x155c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155c14) {
            ctx->pc = 0x155C60u;
            goto label_155c60;
        }
    }
    ctx->pc = 0x155C1Cu;
label_155c1c:
    // 0x155c1c: 0x8fcb0008  lw          $t3, 0x8($fp)
    ctx->pc = 0x155c1cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c20: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c24: 0x25ec0074  addiu       $t4, $t7, 0x74
    ctx->pc = 0x155c24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 116));
    // 0x155c28: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x155c28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155c2c: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x155c2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c30: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x155c30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x155c34: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x155c34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x155c38: 0x25ef3de8  addiu       $t7, $t7, 0x3DE8
    ctx->pc = 0x155c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15848));
    // 0x155c3c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x155c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155c40: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x155c40u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155c44: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x155c44u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x155c48: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x155c48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x155c4c: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x155c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x155c50: 0xa5e0000c  sh          $zero, 0xC($t7)
    ctx->pc = 0x155c50u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x155c54: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x155c54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x155c58: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x155C58u;
    {
        const bool branch_taken_0x155c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C58u;
        // 0x155c5c: 0xad8d0000  sw          $t5, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c58) {
            ctx->pc = 0x155C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155c00;
        }
    }
    ctx->pc = 0x155C60u;
label_155c60:
    // 0x155c60: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155c60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c64: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c68: 0x25ef053c  addiu       $t7, $t7, 0x53C
    ctx->pc = 0x155c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1340));
    // 0x155c6c: 0xadcf0078  sw          $t7, 0x78($t6)
    ctx->pc = 0x155c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 120), GPR_U32(ctx, 15));
    // 0x155c70: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c74: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c78: 0x8def0078  lw          $t7, 0x78($t7)
    ctx->pc = 0x155c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
    // 0x155c7c: 0xadcf0058  sw          $t7, 0x58($t6)
    ctx->pc = 0x155c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 88), GPR_U32(ctx, 15));
    // 0x155c80: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155c80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c84: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x155c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x155c88: 0xadcf0060  sw          $t7, 0x60($t6)
    ctx->pc = 0x155c88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 96), GPR_U32(ctx, 15));
    // 0x155c8c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c90: 0x25ee007c  addiu       $t6, $t7, 0x7C
    ctx->pc = 0x155c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 124));
    // 0x155c94: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155c94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155c98: 0x25ed0078  addiu       $t5, $t7, 0x78
    ctx->pc = 0x155c98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 120));
    // 0x155c9c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155ca0: 0x25ec0060  addiu       $t4, $t7, 0x60
    ctx->pc = 0x155ca0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 96));
    // 0x155ca4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155ca8: 0x25ef02fc  addiu       $t7, $t7, 0x2FC
    ctx->pc = 0x155ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 764));
    // 0x155cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x155cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155cb0: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x155cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155cb4: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x155cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x155cb8: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x155cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155cbc: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x155cbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155cc0: 0xc055fec  jal         func_157FB0
    ctx->pc = 0x155CC0u;
    SET_GPR_U32(ctx, 31, 0x155CC8u);
    ctx->pc = 0x155CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155CC0u;
    // 0x155cc4: 0x1e0482d  daddu       $t1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157FB0u, 0x155CC0u, 0x155CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155CC8u;
label_155cc8:
    // 0x155cc8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x155cc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ccc: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x155cccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x155cd0: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x155cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x155cd4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x155CD4u;
    {
        const bool branch_taken_0x155cd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155cd4) {
            ctx->pc = 0x155CFCu;
            goto label_155cfc;
        }
    }
    ctx->pc = 0x155CDCu;
    // 0x155cdc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155ce0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x155ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x155ce4: 0x25ef3ef8  addiu       $t7, $t7, 0x3EF8
    ctx->pc = 0x155ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16120));
    // 0x155ce8: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x155ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x155cec: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155cecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155cf0: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x155cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x155cf4: 0x1000fa5b  b           . + 4 + (-0x5A5 << 2)
    ctx->pc = 0x155CF4u;
    {
        const bool branch_taken_0x155cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155CF4u;
        // 0x155cf8: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155cf4) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x155CFCu;
label_155cfc:
    // 0x155cfc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155d00: 0xade00074  sw          $zero, 0x74($t7)
    ctx->pc = 0x155d00u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 116), GPR_U32(ctx, 0));
    // 0x155d04: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155d04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155d08: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x155d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x155d0c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x155d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_155d10:
    // 0x155d10: 0x0  nop
    ctx->pc = 0x155d10u;
    // NOP
label_155d14:
    // 0x155d14: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x155d14u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155d18: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155d1c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155d20: 0x8ded006c  lw          $t5, 0x6C($t7)
    ctx->pc = 0x155d20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x155d24: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x155d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
    // 0x155d28: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x155d28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x155d2c: 0x8d8f0074  lw          $t7, 0x74($t4)
    ctx->pc = 0x155d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 116)));
    // 0x155d30: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x155d30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x155d34: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155D34u;
    {
        const bool branch_taken_0x155d34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155d34) {
            ctx->pc = 0x155D44u;
            goto label_155d44;
        }
    }
    ctx->pc = 0x155D3Cu;
    // 0x155d3c: 0x10000144  b           . + 4 + (0x144 << 2)
    ctx->pc = 0x155D3Cu;
    {
        const bool branch_taken_0x155d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155d3c) {
            ctx->pc = 0x156250u;
            goto label_156250;
        }
    }
    ctx->pc = 0x155D44u;
label_155d44:
    // 0x155d44: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x155d44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155d48: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155d4c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x155d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155d50: 0x8def0060  lw          $t7, 0x60($t7)
    ctx->pc = 0x155d50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x155d54: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x155d54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x155d58: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x155d58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x155d5c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x155d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155d60: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x155d60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x155d64: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x155d64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x155d68: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x155d68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
    // 0x155d6c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x155d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x155d70: 0x27ce0040  addiu       $t6, $fp, 0x40
    ctx->pc = 0x155d70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x155d74: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x155d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x155d78: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x155d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x155d7c: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x155d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x155d80: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x155d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x155d84: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x155d84u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x155d88: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155d8c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x155d8cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x155d90: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155D90u;
    {
        const bool branch_taken_0x155d90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155d90) {
            ctx->pc = 0x155DA0u;
            goto label_155da0;
        }
    }
    ctx->pc = 0x155D98u;
    // 0x155d98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x155D98u;
    {
        const bool branch_taken_0x155d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155d98) {
            ctx->pc = 0x155DFCu;
            goto label_155dfc;
        }
    }
    ctx->pc = 0x155DA0u;
label_155da0:
    // 0x155da0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155da4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155DA4u;
    {
        const bool branch_taken_0x155da4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155da4) {
            ctx->pc = 0x155DB4u;
            goto label_155db4;
        }
    }
    ctx->pc = 0x155DACu;
    // 0x155dac: 0x1000050b  b           . + 4 + (0x50B << 2)
    ctx->pc = 0x155DACu;
    {
        const bool branch_taken_0x155dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155dac) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155DB4u;
label_155db4:
    // 0x155db4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155db4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155db8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x155db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x155dbc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x155dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155dc0: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x155dc0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155dc4: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155dc8: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155dc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155dcc: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x155dccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155dd0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155dd4: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155dd4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155dd8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155dd8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155ddc: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x155ddcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x155de0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155de0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155de4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155de4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155de8: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155de8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x155dec: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155decu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155df0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x155df0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155df4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x155DF4u;
    {
        const bool branch_taken_0x155df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155DF4u;
        // 0x155df8: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155df4) {
            ctx->pc = 0x155D44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155d44;
        }
    }
    ctx->pc = 0x155DFCu;
label_155dfc:
    // 0x155dfc: 0x97cf0042  lhu         $t7, 0x42($fp)
    ctx->pc = 0x155dfcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 66)));
    // 0x155e00: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x155e00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x155e04: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x155E04u;
    {
        const bool branch_taken_0x155e04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x155e04) {
            ctx->pc = 0x155ED8u;
            goto label_155ed8;
        }
    }
    ctx->pc = 0x155E0Cu;
label_155e0c:
    // 0x155e0c: 0x93cf0041  lbu         $t7, 0x41($fp)
    ctx->pc = 0x155e0cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x155e10: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x155e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155e14: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x155e14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x155e18: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155E18u;
    {
        const bool branch_taken_0x155e18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155e18) {
            ctx->pc = 0x155E28u;
            goto label_155e28;
        }
    }
    ctx->pc = 0x155E20u;
    // 0x155e20: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x155E20u;
    {
        const bool branch_taken_0x155e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155e20) {
            ctx->pc = 0x155E84u;
            goto label_155e84;
        }
    }
    ctx->pc = 0x155E28u;
label_155e28:
    // 0x155e28: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155e2c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155E2Cu;
    {
        const bool branch_taken_0x155e2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155e2c) {
            ctx->pc = 0x155E3Cu;
            goto label_155e3c;
        }
    }
    ctx->pc = 0x155E34u;
    // 0x155e34: 0x100004e9  b           . + 4 + (0x4E9 << 2)
    ctx->pc = 0x155E34u;
    {
        const bool branch_taken_0x155e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155e34) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155E3Cu;
label_155e3c:
    // 0x155e3c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155e40: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x155e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x155e44: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x155e44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155e48: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x155e48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155e4c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155e4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155e50: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155e50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e54: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x155e54u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155e58: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155e5c: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155e5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155e60: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155e60u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155e64: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x155e64u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x155e68: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155e68u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155e6c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155e70: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155e70u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x155e74: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155e74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155e78: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x155e78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155e7c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x155E7Cu;
    {
        const bool branch_taken_0x155e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155E7Cu;
        // 0x155e80: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155e7c) {
            ctx->pc = 0x155E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155e0c;
        }
    }
    ctx->pc = 0x155E84u;
label_155e84:
    // 0x155e84: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x155e84u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x155e88: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155e88u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155e8c: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x155e8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x155e90: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155e90u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155e94: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x155e94u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x155e98: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155e98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155e9c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x155e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x155ea0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x155ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x155ea4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x155ea4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155ea8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155eac: 0x25ec0074  addiu       $t4, $t7, 0x74
    ctx->pc = 0x155eacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 116));
    // 0x155eb0: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155eb4: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155eb4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155eb8: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x155eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x155ebc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x155ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x155ec0: 0x25ed0070  addiu       $t5, $t7, 0x70
    ctx->pc = 0x155ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x155ec4: 0x97cf0042  lhu         $t7, 0x42($fp)
    ctx->pc = 0x155ec4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 66)));
    // 0x155ec8: 0xa5af000c  sh          $t7, 0xC($t5)
    ctx->pc = 0x155ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x155ecc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155eccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155ed0: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x155ED0u;
    {
        const bool branch_taken_0x155ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155ED0u;
        // 0x155ed4: 0xad8e0000  sw          $t6, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155ed0) {
            ctx->pc = 0x155D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155d14;
        }
    }
    ctx->pc = 0x155ED8u;
label_155ed8:
    // 0x155ed8: 0x97ce0042  lhu         $t6, 0x42($fp)
    ctx->pc = 0x155ed8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 66)));
    // 0x155edc: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x155edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155ee0: 0x15cf0047  bne         $t6, $t7, . + 4 + (0x47 << 2)
    ctx->pc = 0x155EE0u;
    {
        const bool branch_taken_0x155ee0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x155ee0) {
            ctx->pc = 0x156000u;
            goto label_156000;
        }
    }
    ctx->pc = 0x155EE8u;
label_155ee8:
    // 0x155ee8: 0x93cf0041  lbu         $t7, 0x41($fp)
    ctx->pc = 0x155ee8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x155eec: 0x25ee0002  addiu       $t6, $t7, 0x2
    ctx->pc = 0x155eecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x155ef0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155ef4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x155ef4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x155ef8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155EF8u;
    {
        const bool branch_taken_0x155ef8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155ef8) {
            ctx->pc = 0x155F08u;
            goto label_155f08;
        }
    }
    ctx->pc = 0x155F00u;
    // 0x155f00: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x155F00u;
    {
        const bool branch_taken_0x155f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155f00) {
            ctx->pc = 0x155F64u;
            goto label_155f64;
        }
    }
    ctx->pc = 0x155F08u;
label_155f08:
    // 0x155f08: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155f0c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x155F0Cu;
    {
        const bool branch_taken_0x155f0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155f0c) {
            ctx->pc = 0x155F1Cu;
            goto label_155f1c;
        }
    }
    ctx->pc = 0x155F14u;
    // 0x155f14: 0x100004b1  b           . + 4 + (0x4B1 << 2)
    ctx->pc = 0x155F14u;
    {
        const bool branch_taken_0x155f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155f14) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x155F1Cu;
label_155f1c:
    // 0x155f1c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x155f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x155f20: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x155f20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x155f24: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x155f24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x155f28: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x155f28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x155f2c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x155f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155f30: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x155f30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f34: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x155f34u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x155f38: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155f38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155f3c: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x155f3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x155f40: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155f40u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155f44: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x155f44u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x155f48: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155f48u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155f4c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x155f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x155f50: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x155f50u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x155f54: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155f58: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x155f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x155f5c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x155F5Cu;
    {
        const bool branch_taken_0x155f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155F5Cu;
        // 0x155f60: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155f5c) {
            ctx->pc = 0x155EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155ee8;
        }
    }
    ctx->pc = 0x155F64u;
label_155f64:
    // 0x155f64: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x155f64u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x155f68: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155f68u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155f6c: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x155f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x155f70: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155f70u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155f74: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x155f74u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x155f78: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155f7c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x155f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x155f80: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x155f80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x155f84: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155f88: 0x8def0074  lw          $t7, 0x74($t7)
    ctx->pc = 0x155f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x155f8c: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x155F8Cu;
    {
        const bool branch_taken_0x155f8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x155f8c) {
            ctx->pc = 0x155FB4u;
            goto label_155fb4;
        }
    }
    ctx->pc = 0x155F94u;
    // 0x155f94: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x155f94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x155f98: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x155f98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x155f9c: 0x25ef3f18  addiu       $t7, $t7, 0x3F18
    ctx->pc = 0x155f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16152));
    // 0x155fa0: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x155fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x155fa4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155fa8: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x155fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x155fac: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x155FACu;
    {
        const bool branch_taken_0x155fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155FACu;
        // 0x155fb0: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155fac) {
            ctx->pc = 0x156250u;
            goto label_156250;
        }
    }
    ctx->pc = 0x155FB4u;
label_155fb4:
    // 0x155fb4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x155fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155fb8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x155fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x155fbc: 0x8def0074  lw          $t7, 0x74($t7)
    ctx->pc = 0x155fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x155fc0: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x155fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x155fc4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x155fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x155fc8: 0x25ef006e  addiu       $t7, $t7, 0x6E
    ctx->pc = 0x155fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 110));
    // 0x155fcc: 0x95ef000c  lhu         $t7, 0xC($t7)
    ctx->pc = 0x155fccu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x155fd0: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x155fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x155fd4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x155fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155fd8: 0x31ef0003  andi        $t7, $t7, 0x3
    ctx->pc = 0x155fd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
    // 0x155fdc: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x155fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x155fe0: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x155fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x155fe4: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x155fe4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x155fe8: 0xf78ba  dsrl        $t7, $t7, 2
    ctx->pc = 0x155fe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 2);
    // 0x155fec: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x155fecu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x155ff0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x155ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x155ff4: 0x25effffe  addiu       $t7, $t7, -0x2
    ctx->pc = 0x155ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
    // 0x155ff8: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x155FF8u;
    {
        const bool branch_taken_0x155ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155FF8u;
        // 0x155ffc: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155ff8) {
            ctx->pc = 0x1561A4u;
            goto label_1561a4;
        }
    }
    ctx->pc = 0x156000u;
label_156000:
    // 0x156000: 0x97ce0042  lhu         $t6, 0x42($fp)
    ctx->pc = 0x156000u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 66)));
    // 0x156004: 0x240f0011  addiu       $t7, $zero, 0x11
    ctx->pc = 0x156004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x156008: 0x15cf0034  bne         $t6, $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x156008u;
    {
        const bool branch_taken_0x156008 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x156008) {
            ctx->pc = 0x1560DCu;
            goto label_1560dc;
        }
    }
    ctx->pc = 0x156010u;
label_156010:
    // 0x156010: 0x93cf0041  lbu         $t7, 0x41($fp)
    ctx->pc = 0x156010u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156014: 0x25ee0003  addiu       $t6, $t7, 0x3
    ctx->pc = 0x156014u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x156018: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15601c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15601cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156020: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156020u;
    {
        const bool branch_taken_0x156020 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156020) {
            ctx->pc = 0x156030u;
            goto label_156030;
        }
    }
    ctx->pc = 0x156028u;
    // 0x156028: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x156028u;
    {
        const bool branch_taken_0x156028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156028) {
            ctx->pc = 0x15608Cu;
            goto label_15608c;
        }
    }
    ctx->pc = 0x156030u;
label_156030:
    // 0x156030: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156034: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156034u;
    {
        const bool branch_taken_0x156034 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156034) {
            ctx->pc = 0x156044u;
            goto label_156044;
        }
    }
    ctx->pc = 0x15603Cu;
    // 0x15603c: 0x10000467  b           . + 4 + (0x467 << 2)
    ctx->pc = 0x15603Cu;
    {
        const bool branch_taken_0x15603c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15603c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156044u;
label_156044:
    // 0x156044: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156048: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15604c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15604cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156050: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156050u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156054: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156054u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156058: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156058u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15605c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15605cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156060: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156064: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156064u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156068: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156068u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15606c: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15606cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156070: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156070u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156074: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156074u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156078: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156078u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x15607c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15607cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156080: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x156080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x156084: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x156084u;
    {
        const bool branch_taken_0x156084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156084u;
        // 0x156088: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156084) {
            ctx->pc = 0x156010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156010;
        }
    }
    ctx->pc = 0x15608Cu;
label_15608c:
    // 0x15608c: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x15608cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156090: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156090u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156094: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x156094u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x156098: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156098u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x15609c: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x15609cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x1560a0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1560a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1560a4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1560a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1560a8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1560a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1560ac: 0xafc00060  sw          $zero, 0x60($fp)
    ctx->pc = 0x1560acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 0));
    // 0x1560b0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1560b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1560b4: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x1560b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1560b8: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x1560b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x1560bc: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1560bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1560c0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1560c0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1560c4: 0xf78fa  dsrl        $t7, $t7, 3
    ctx->pc = 0x1560c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 3);
    // 0x1560c8: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1560c8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1560cc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1560ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1560d0: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x1560d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x1560d4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1560D4u;
    {
        const bool branch_taken_0x1560d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1560D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1560D4u;
        // 0x1560d8: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1560d4) {
            ctx->pc = 0x1561A4u;
            goto label_1561a4;
        }
    }
    ctx->pc = 0x1560DCu;
label_1560dc:
    // 0x1560dc: 0x93cf0041  lbu         $t7, 0x41($fp)
    ctx->pc = 0x1560dcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x1560e0: 0x25ee0007  addiu       $t6, $t7, 0x7
    ctx->pc = 0x1560e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 7));
    // 0x1560e4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1560e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1560e8: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1560e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1560ec: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1560ECu;
    {
        const bool branch_taken_0x1560ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1560ec) {
            ctx->pc = 0x1560FCu;
            goto label_1560fc;
        }
    }
    ctx->pc = 0x1560F4u;
    // 0x1560f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1560F4u;
    {
        const bool branch_taken_0x1560f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1560f4) {
            ctx->pc = 0x156158u;
            goto label_156158;
        }
    }
    ctx->pc = 0x1560FCu;
label_1560fc:
    // 0x1560fc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1560fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156100: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156100u;
    {
        const bool branch_taken_0x156100 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156100) {
            ctx->pc = 0x156110u;
            goto label_156110;
        }
    }
    ctx->pc = 0x156108u;
    // 0x156108: 0x10000434  b           . + 4 + (0x434 << 2)
    ctx->pc = 0x156108u;
    {
        const bool branch_taken_0x156108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156108) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156110u;
label_156110:
    // 0x156110: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156114: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156118: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x156118u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15611c: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x15611cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156120: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156124: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156124u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156128: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x156128u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15612c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15612cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156130: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156130u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156134: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156134u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156138: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x156138u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x15613c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15613cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156140: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156140u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156144: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156144u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x156148: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15614c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15614cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x156150: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x156150u;
    {
        const bool branch_taken_0x156150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156150u;
        // 0x156154: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156150) {
            ctx->pc = 0x1560DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1560dc;
        }
    }
    ctx->pc = 0x156158u;
label_156158:
    // 0x156158: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x156158u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x15615c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15615cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156160: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x156160u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x156164: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156164u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156168: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x156168u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x15616c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15616cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156170: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x156170u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156174: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x156174u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x156178: 0xafc00060  sw          $zero, 0x60($fp)
    ctx->pc = 0x156178u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 0));
    // 0x15617c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15617cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156180: 0x31ef007f  andi        $t7, $t7, 0x7F
    ctx->pc = 0x156180u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)127);
    // 0x156184: 0x25ef000b  addiu       $t7, $t7, 0xB
    ctx->pc = 0x156184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 11));
    // 0x156188: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x156188u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x15618c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15618cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156190: 0xf79fa  dsrl        $t7, $t7, 7
    ctx->pc = 0x156190u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 7);
    // 0x156194: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156194u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156198: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15619c: 0x25effff9  addiu       $t7, $t7, -0x7
    ctx->pc = 0x15619cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967289));
    // 0x1561a0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1561a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1561a4:
    // 0x1561a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1561a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1561a8: 0x8dee0074  lw          $t6, 0x74($t7)
    ctx->pc = 0x1561a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x1561ac: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1561acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1561b0: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x1561b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1561b4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1561b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1561b8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1561b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1561bc: 0x8ded006c  lw          $t5, 0x6C($t7)
    ctx->pc = 0x1561bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x1561c0: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x1561c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
    // 0x1561c4: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1561c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1561c8: 0x1ec782b  sltu        $t7, $t7, $t4
    ctx->pc = 0x1561c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1561cc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1561CCu;
    {
        const bool branch_taken_0x1561cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1561cc) {
            ctx->pc = 0x1561F4u;
            goto label_1561f4;
        }
    }
    ctx->pc = 0x1561D4u;
    // 0x1561d4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1561d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1561d8: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1561d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1561dc: 0x25ef3f18  addiu       $t7, $t7, 0x3F18
    ctx->pc = 0x1561dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16152));
    // 0x1561e0: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1561e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1561e4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1561e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1561e8: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x1561e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1561ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1561ECu;
    {
        const bool branch_taken_0x1561ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1561F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1561ECu;
        // 0x1561f0: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1561ec) {
            ctx->pc = 0x156250u;
            goto label_156250;
        }
    }
    ctx->pc = 0x1561F4u;
label_1561f4:
    // 0x1561f4: 0x0  nop
    ctx->pc = 0x1561f4u;
    // NOP
label_1561f8:
    // 0x1561f8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1561f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1561fc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1561fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156200: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x156200u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156204: 0xafce0034  sw          $t6, 0x34($fp)
    ctx->pc = 0x156204u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 14));
    // 0x156208: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x156208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15620c: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15620Cu;
    {
        const bool branch_taken_0x15620c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15620c) {
            ctx->pc = 0x15621Cu;
            goto label_15621c;
        }
    }
    ctx->pc = 0x156214u;
    // 0x156214: 0x1000febf  b           . + 4 + (-0x141 << 2)
    ctx->pc = 0x156214u;
    {
        const bool branch_taken_0x156214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156214) {
            ctx->pc = 0x155D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155d14;
        }
    }
    ctx->pc = 0x15621Cu;
label_15621c:
    // 0x15621c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15621cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156220: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156224: 0x25ec0074  addiu       $t4, $t7, 0x74
    ctx->pc = 0x156224u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 116));
    // 0x156228: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15622c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x15622cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156230: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x156230u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x156234: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x156234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x156238: 0x25ed0070  addiu       $t5, $t7, 0x70
    ctx->pc = 0x156238u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x15623c: 0x97cf0060  lhu         $t7, 0x60($fp)
    ctx->pc = 0x15623cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x156240: 0xa5af000c  sh          $t7, 0xC($t5)
    ctx->pc = 0x156240u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x156244: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156248: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x156248u;
    {
        const bool branch_taken_0x156248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156248u;
        // 0x15624c: 0xad8e0000  sw          $t6, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156248) {
            ctx->pc = 0x1561F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1561f8;
        }
    }
    ctx->pc = 0x156250u;
label_156250:
    // 0x156250: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156254: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x156254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156258: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x156258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x15625c: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15625Cu;
    {
        const bool branch_taken_0x15625c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15625c) {
            ctx->pc = 0x15626Cu;
            goto label_15626c;
        }
    }
    ctx->pc = 0x156264u;
    // 0x156264: 0x1000f8ff  b           . + 4 + (-0x701 << 2)
    ctx->pc = 0x156264u;
    {
        const bool branch_taken_0x156264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156264) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x15626Cu;
label_15626c:
    // 0x15626c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15626cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156270: 0x95ef027c  lhu         $t7, 0x27C($t7)
    ctx->pc = 0x156270u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 636)));
    // 0x156274: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x156274u;
    {
        const bool branch_taken_0x156274 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156274) {
            ctx->pc = 0x15629Cu;
            goto label_15629c;
        }
    }
    ctx->pc = 0x15627Cu;
    // 0x15627c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15627cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156280: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x156280u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x156284: 0x25ef3f38  addiu       $t7, $t7, 0x3F38
    ctx->pc = 0x156284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16184));
    // 0x156288: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x156288u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x15628c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15628cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156290: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x156290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x156294: 0x1000f8f3  b           . + 4 + (-0x70D << 2)
    ctx->pc = 0x156294u;
    {
        const bool branch_taken_0x156294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156294u;
        // 0x156298: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156294) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x15629Cu;
label_15629c:
    // 0x15629c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15629cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562a0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1562a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562a4: 0x25ef053c  addiu       $t7, $t7, 0x53C
    ctx->pc = 0x1562a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1340));
    // 0x1562a8: 0xadcf0078  sw          $t7, 0x78($t6)
    ctx->pc = 0x1562a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 120), GPR_U32(ctx, 15));
    // 0x1562ac: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1562acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1562b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562b4: 0x8def0078  lw          $t7, 0x78($t7)
    ctx->pc = 0x1562b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
    // 0x1562b8: 0xadcf0058  sw          $t7, 0x58($t6)
    ctx->pc = 0x1562b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 88), GPR_U32(ctx, 15));
    // 0x1562bc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1562bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562c0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x1562c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1562c4: 0xadcf0060  sw          $t7, 0x60($t6)
    ctx->pc = 0x1562c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 96), GPR_U32(ctx, 15));
    // 0x1562c8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1562c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562cc: 0x25ee007c  addiu       $t6, $t7, 0x7C
    ctx->pc = 0x1562ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 124));
    // 0x1562d0: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1562d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562d4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1562d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562d8: 0x25ec0078  addiu       $t4, $t7, 0x78
    ctx->pc = 0x1562d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 120));
    // 0x1562dc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1562dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562e0: 0x25eb0060  addiu       $t3, $t7, 0x60
    ctx->pc = 0x1562e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 96));
    // 0x1562e4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1562e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1562e8: 0x25ef02fc  addiu       $t7, $t7, 0x2FC
    ctx->pc = 0x1562e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 764));
    // 0x1562ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1562ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1562f0: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1562f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1562f4: 0x8da6006c  lw          $a2, 0x6C($t5)
    ctx->pc = 0x1562f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 108)));
    // 0x1562f8: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x1562f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1562fc: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x1562fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156300: 0xc055fec  jal         func_157FB0
    ctx->pc = 0x156300u;
    SET_GPR_U32(ctx, 31, 0x156308u);
    ctx->pc = 0x156304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156300u;
    // 0x156304: 0x1e0482d  daddu       $t1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157FB0u, 0x156300u, 0x156308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156308u;
label_156308:
    // 0x156308: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x156308u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15630c: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15630cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x156310: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x156310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x156314: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x156314u;
    {
        const bool branch_taken_0x156314 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156314) {
            ctx->pc = 0x15633Cu;
            goto label_15633c;
        }
    }
    ctx->pc = 0x15631Cu;
    // 0x15631c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15631cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156320: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x156320u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x156324: 0x25ef3f60  addiu       $t7, $t7, 0x3F60
    ctx->pc = 0x156324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16224));
    // 0x156328: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x156328u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x15632c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15632cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156330: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x156330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x156334: 0x1000f8cb  b           . + 4 + (-0x735 << 2)
    ctx->pc = 0x156334u;
    {
        const bool branch_taken_0x156334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156334u;
        // 0x156338: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156334) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x15633Cu;
label_15633c:
    // 0x15633c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15633cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156340: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156344: 0x8def0078  lw          $t7, 0x78($t7)
    ctx->pc = 0x156344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
    // 0x156348: 0xadcf005c  sw          $t7, 0x5C($t6)
    ctx->pc = 0x156348u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 92), GPR_U32(ctx, 15));
    // 0x15634c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15634cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156350: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x156350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x156354: 0xadcf0064  sw          $t7, 0x64($t6)
    ctx->pc = 0x156354u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 100), GPR_U32(ctx, 15));
    // 0x156358: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15635c: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x15635cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x156360: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x156360u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x156364: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156368: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x156368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15636c: 0x25ee007c  addiu       $t6, $t7, 0x7C
    ctx->pc = 0x15636cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 124));
    // 0x156370: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156370u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156374: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156378: 0x25ec0078  addiu       $t4, $t7, 0x78
    ctx->pc = 0x156378u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 120));
    // 0x15637c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15637cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156380: 0x25eb0064  addiu       $t3, $t7, 0x64
    ctx->pc = 0x156380u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 100));
    // 0x156384: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156388: 0x25ef02fc  addiu       $t7, $t7, 0x2FC
    ctx->pc = 0x156388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 764));
    // 0x15638c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x15638cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x156390: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x156390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156394: 0x8da60070  lw          $a2, 0x70($t5)
    ctx->pc = 0x156394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 112)));
    // 0x156398: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x156398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15639c: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x15639cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1563a0: 0xc055fec  jal         func_157FB0
    ctx->pc = 0x1563A0u;
    SET_GPR_U32(ctx, 31, 0x1563A8u);
    ctx->pc = 0x1563A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1563A0u;
    // 0x1563a4: 0x1e0482d  daddu       $t1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157FB0u, 0x1563A0u, 0x1563A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1563A8u;
label_1563a8:
    // 0x1563a8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1563a8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1563ac: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x1563acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x1563b0: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x1563b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x1563b4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1563B4u;
    {
        const bool branch_taken_0x1563b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1563b4) {
            ctx->pc = 0x1563DCu;
            goto label_1563dc;
        }
    }
    ctx->pc = 0x1563BCu;
    // 0x1563bc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1563bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1563c0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1563c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1563c4: 0x25ef3f80  addiu       $t7, $t7, 0x3F80
    ctx->pc = 0x1563c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16256));
    // 0x1563c8: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1563c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1563cc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1563ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1563d0: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x1563d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1563d4: 0x1000f8a3  b           . + 4 + (-0x75D << 2)
    ctx->pc = 0x1563D4u;
    {
        const bool branch_taken_0x1563d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1563D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1563D4u;
        // 0x1563d8: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1563d4) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1563DCu;
label_1563dc:
    // 0x1563dc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1563dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1563e0: 0x240f0013  addiu       $t7, $zero, 0x13
    ctx->pc = 0x1563e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1563e4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1563e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1563e8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1563e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1563ec: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1563ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1563f0: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1563F0u;
    {
        const bool branch_taken_0x1563f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1563f0) {
            ctx->pc = 0x156400u;
            goto label_156400;
        }
    }
    ctx->pc = 0x1563F8u;
    // 0x1563f8: 0x10000378  b           . + 4 + (0x378 << 2)
    ctx->pc = 0x1563F8u;
    {
        const bool branch_taken_0x1563f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1563f8) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156400u;
label_156400:
    // 0x156400: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156400u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156404: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x156404u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x156408: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x156408u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_15640c:
    // 0x15640c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15640cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156410: 0x2def0006  sltiu       $t7, $t7, 0x6
    ctx->pc = 0x156410u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x156414: 0x15e00035  bnez        $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x156414u;
    {
        const bool branch_taken_0x156414 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156414) {
            ctx->pc = 0x1564ECu;
            goto label_1564ec;
        }
    }
    ctx->pc = 0x15641Cu;
    // 0x15641c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15641cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156420: 0x2def0102  sltiu       $t7, $t7, 0x102
    ctx->pc = 0x156420u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)258) ? 1 : 0);
    // 0x156424: 0x15e00031  bnez        $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x156424u;
    {
        const bool branch_taken_0x156424 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156424) {
            ctx->pc = 0x1564ECu;
            goto label_1564ec;
        }
    }
    ctx->pc = 0x15642Cu;
    // 0x15642c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15642cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156430: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x156430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x156434: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x156434u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x156438: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x156438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15643c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15643cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156440: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x156440u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x156444: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x156444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156448: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x156448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15644c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15644cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x156450: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x156450u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156454: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156458: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x156458u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x15645c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15645cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156460: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156460u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156464: 0xfdcf0040  sd          $t7, 0x40($t6)
    ctx->pc = 0x156464u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 64), GPR_U64(ctx, 15));
    // 0x156468: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156468u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15646c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15646cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156470: 0xadcf0048  sw          $t7, 0x48($t6)
    ctx->pc = 0x156470u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 72), GPR_U32(ctx, 15));
    // 0x156474: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x156474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156478: 0xc057117  jal         func_15C45C
    ctx->pc = 0x156478u;
    SET_GPR_U32(ctx, 31, 0x156480u);
    ctx->pc = 0x15647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156478u;
    // 0x15647c: 0x8fc50030  lw          $a1, 0x30($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C45Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C45Cu, 0x156478u, 0x156480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156480u;
label_156480:
    // 0x156480: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x156480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156484: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x156484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x156488: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x156488u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15648c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15648cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156490: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x156490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x156494: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x156494u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x156498: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x156498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15649c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15649cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1564a0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1564a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1564a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1564a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1564a8: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1564a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1564ac: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1564acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1564b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1564b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1564b4: 0xddef0040  ld          $t7, 0x40($t7)
    ctx->pc = 0x1564b4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1564b8: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1564b8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1564bc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1564bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1564c0: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x1564c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x1564c4: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1564c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1564c8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1564c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1564cc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1564ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1564d0: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x1564d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1564d4: 0x15cff863  bne         $t6, $t7, . + 4 + (-0x79D << 2)
    ctx->pc = 0x1564D4u;
    {
        const bool branch_taken_0x1564d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1564d4) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1564DCu;
    // 0x1564dc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1564dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1564e0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1564e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1564e4: 0x1000f85f  b           . + 4 + (-0x7A1 << 2)
    ctx->pc = 0x1564E4u;
    {
        const bool branch_taken_0x1564e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1564E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564E4u;
        // 0x1564e8: 0xadcf1bd0  sw          $t7, 0x1BD0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 7120), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564e4) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1564ECu;
label_1564ec:
    // 0x1564ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1564ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1564f0: 0xade01bd0  sw          $zero, 0x1BD0($t7)
    ctx->pc = 0x1564f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 7120), GPR_U32(ctx, 0));
label_1564f4:
    // 0x1564f4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1564f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1564f8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1564f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1564fc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1564fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156500: 0x8def0060  lw          $t7, 0x60($t7)
    ctx->pc = 0x156500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x156504: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x156504u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x156508: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x156508u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15650c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15650cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156510: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x156510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x156514: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x156514u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x156518: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x156518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
    // 0x15651c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15651cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156520: 0x27ce0040  addiu       $t6, $fp, 0x40
    ctx->pc = 0x156520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x156524: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x156524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x156528: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x156528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x15652c: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x15652cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x156530: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x156530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x156534: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x156534u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156538: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15653c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15653cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156540: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156540u;
    {
        const bool branch_taken_0x156540 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156540) {
            ctx->pc = 0x156550u;
            goto label_156550;
        }
    }
    ctx->pc = 0x156548u;
    // 0x156548: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x156548u;
    {
        const bool branch_taken_0x156548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156548) {
            ctx->pc = 0x1565ACu;
            goto label_1565ac;
        }
    }
    ctx->pc = 0x156550u;
label_156550:
    // 0x156550: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156554: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156554u;
    {
        const bool branch_taken_0x156554 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156554) {
            ctx->pc = 0x156564u;
            goto label_156564;
        }
    }
    ctx->pc = 0x15655Cu;
    // 0x15655c: 0x1000031f  b           . + 4 + (0x31F << 2)
    ctx->pc = 0x15655Cu;
    {
        const bool branch_taken_0x15655c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15655c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156564u;
label_156564:
    // 0x156564: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156568: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15656c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15656cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156570: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156570u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156574: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156578: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156578u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15657c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15657cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156580: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156584: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156584u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156588: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156588u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15658c: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15658cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156590: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156590u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156594: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156594u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156598: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156598u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x15659c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15659cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1565a0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1565a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1565a4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1565A4u;
    {
        const bool branch_taken_0x1565a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1565A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565A4u;
        // 0x1565a8: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565a4) {
            ctx->pc = 0x1564F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1564f4;
        }
    }
    ctx->pc = 0x1565ACu;
label_1565ac:
    // 0x1565ac: 0x93cf0040  lbu         $t7, 0x40($fp)
    ctx->pc = 0x1565acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1565b0: 0x11e0004c  beqz        $t7, . + 4 + (0x4C << 2)
    ctx->pc = 0x1565B0u;
    {
        const bool branch_taken_0x1565b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1565b0) {
            ctx->pc = 0x1566E4u;
            goto label_1566e4;
        }
    }
    ctx->pc = 0x1565B8u;
    // 0x1565b8: 0x93ce0040  lbu         $t6, 0x40($fp)
    ctx->pc = 0x1565b8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1565bc: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1565bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1565c0: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1565c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1565c4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1565c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1565c8: 0x15e00046  bnez        $t7, . + 4 + (0x46 << 2)
    ctx->pc = 0x1565C8u;
    {
        const bool branch_taken_0x1565c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1565c8) {
            ctx->pc = 0x1566E4u;
            goto label_1566e4;
        }
    }
    ctx->pc = 0x1565D0u;
    // 0x1565d0: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1565d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1565d4: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x1565d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
label_1565d8:
    // 0x1565d8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1565d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1565dc: 0x97cc0052  lhu         $t4, 0x52($fp)
    ctx->pc = 0x1565dcu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 82)));
    // 0x1565e0: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x1565e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x1565e4: 0x93cf0050  lbu         $t7, 0x50($fp)
    ctx->pc = 0x1565e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x1565e8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1565e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1565ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1565ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1565f0: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x1565f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x1565f4: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1565f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1565f8: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1565f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1565fc: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1565fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x156600: 0x93cf0051  lbu         $t7, 0x51($fp)
    ctx->pc = 0x156600u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x156604: 0x1ee7806  srlv        $t7, $t6, $t7
    ctx->pc = 0x156604u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x156608: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x156608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x15660c: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15660cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x156610: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x156610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
    // 0x156614: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x156614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156618: 0x27ce0040  addiu       $t6, $fp, 0x40
    ctx->pc = 0x156618u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x15661c: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x15661cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x156620: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x156620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x156624: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x156624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x156628: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x156628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15662c: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x15662cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x156630: 0x93cf0041  lbu         $t7, 0x41($fp)
    ctx->pc = 0x156630u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156634: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x156634u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156638: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15663c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15663cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156640: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156640u;
    {
        const bool branch_taken_0x156640 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156640) {
            ctx->pc = 0x156650u;
            goto label_156650;
        }
    }
    ctx->pc = 0x156648u;
    // 0x156648: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x156648u;
    {
        const bool branch_taken_0x156648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156648) {
            ctx->pc = 0x1566ACu;
            goto label_1566ac;
        }
    }
    ctx->pc = 0x156650u;
label_156650:
    // 0x156650: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156654: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156654u;
    {
        const bool branch_taken_0x156654 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156654) {
            ctx->pc = 0x156664u;
            goto label_156664;
        }
    }
    ctx->pc = 0x15665Cu;
    // 0x15665c: 0x100002df  b           . + 4 + (0x2DF << 2)
    ctx->pc = 0x15665Cu;
    {
        const bool branch_taken_0x15665c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15665c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156664u;
label_156664:
    // 0x156664: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156668: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15666c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15666cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156670: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156670u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156674: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156678: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156678u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15667c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x15667cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156680: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156684: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156684u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156688: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156688u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15668c: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x15668cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156690: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156690u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156694: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156698: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156698u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x15669c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15669cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1566a0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1566a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1566a4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1566A4u;
    {
        const bool branch_taken_0x1566a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1566A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566A4u;
        // 0x1566a8: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1566a4) {
            ctx->pc = 0x1565D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1565d8;
        }
    }
    ctx->pc = 0x1566ACu;
label_1566ac:
    // 0x1566ac: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x1566acu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x1566b0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1566b0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1566b4: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x1566b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x1566b8: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1566b8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1566bc: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x1566bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x1566c0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1566c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1566c4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1566c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1566c8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1566c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1566cc: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1566ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1566d0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1566d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1566d4: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x1566d4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x1566d8: 0x8def1bd0  lw          $t7, 0x1BD0($t7)
    ctx->pc = 0x1566d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7120)));
    // 0x1566dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1566dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1566e0: 0xadaf1bd0  sw          $t7, 0x1BD0($t5)
    ctx->pc = 0x1566e0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 7120), GPR_U32(ctx, 15));
label_1566e4:
    // 0x1566e4: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x1566e4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x1566e8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x1566e8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1566ec: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x1566ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x1566f0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x1566f0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x1566f4: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x1566f4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x1566f8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1566f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1566fc: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1566fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156700: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x156700u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x156704: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156708: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15670c: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x15670cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156710: 0x8def1bd0  lw          $t7, 0x1BD0($t7)
    ctx->pc = 0x156710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7120)));
    // 0x156714: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x156714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156718: 0xadaf1bd0  sw          $t7, 0x1BD0($t5)
    ctx->pc = 0x156718u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 7120), GPR_U32(ctx, 15));
    // 0x15671c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15671cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156720: 0x97cf0042  lhu         $t7, 0x42($fp)
    ctx->pc = 0x156720u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 66)));
    // 0x156724: 0xadcf004c  sw          $t7, 0x4C($t6)
    ctx->pc = 0x156724u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 76), GPR_U32(ctx, 15));
    // 0x156728: 0x93cf0040  lbu         $t7, 0x40($fp)
    ctx->pc = 0x156728u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x15672c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15672Cu;
    {
        const bool branch_taken_0x15672c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15672c) {
            ctx->pc = 0x156744u;
            goto label_156744;
        }
    }
    ctx->pc = 0x156734u;
    // 0x156734: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156738: 0x240f0019  addiu       $t7, $zero, 0x19
    ctx->pc = 0x156738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x15673c: 0x1000f7c9  b           . + 4 + (-0x837 << 2)
    ctx->pc = 0x15673Cu;
    {
        const bool branch_taken_0x15673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15673Cu;
        // 0x156740: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15673c) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x156744u;
label_156744:
    // 0x156744: 0x93cf0040  lbu         $t7, 0x40($fp)
    ctx->pc = 0x156744u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x156748: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x156748u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x15674c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15674cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x156750: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x156750u;
    {
        const bool branch_taken_0x156750 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156750) {
            ctx->pc = 0x156774u;
            goto label_156774;
        }
    }
    ctx->pc = 0x156758u;
    // 0x156758: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15675c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15675cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x156760: 0xadcf1bd0  sw          $t7, 0x1BD0($t6)
    ctx->pc = 0x156760u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 7120), GPR_U32(ctx, 15));
    // 0x156764: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156768: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x156768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x15676c: 0x1000f7bd  b           . + 4 + (-0x843 << 2)
    ctx->pc = 0x15676Cu;
    {
        const bool branch_taken_0x15676c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15676Cu;
        // 0x156770: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15676c) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x156774u;
label_156774:
    // 0x156774: 0x93cf0040  lbu         $t7, 0x40($fp)
    ctx->pc = 0x156774u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x156778: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x156778u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x15677c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15677cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x156780: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x156780u;
    {
        const bool branch_taken_0x156780 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156780) {
            ctx->pc = 0x1567A8u;
            goto label_1567a8;
        }
    }
    ctx->pc = 0x156788u;
    // 0x156788: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x156788u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15678c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15678cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x156790: 0x25ef3f98  addiu       $t7, $t7, 0x3F98
    ctx->pc = 0x156790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16280));
    // 0x156794: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x156794u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x156798: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15679c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15679cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1567a0: 0x1000f7b0  b           . + 4 + (-0x850 << 2)
    ctx->pc = 0x1567A0u;
    {
        const bool branch_taken_0x1567a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1567A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1567A0u;
        // 0x1567a4: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1567a0) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1567A8u;
label_1567a8:
    // 0x1567a8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1567a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1567ac: 0x93cf0040  lbu         $t7, 0x40($fp)
    ctx->pc = 0x1567acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1567b0: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1567b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1567b4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1567b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1567b8: 0xadcf0054  sw          $t7, 0x54($t6)
    ctx->pc = 0x1567b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 15));
    // 0x1567bc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1567bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1567c0: 0x240f0015  addiu       $t7, $zero, 0x15
    ctx->pc = 0x1567c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1567c4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1567c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1567c8:
    // 0x1567c8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1567c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1567cc: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x1567ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x1567d0: 0x11e0003d  beqz        $t7, . + 4 + (0x3D << 2)
    ctx->pc = 0x1567D0u;
    {
        const bool branch_taken_0x1567d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1567d0) {
            ctx->pc = 0x1568C8u;
            goto label_1568c8;
        }
    }
    ctx->pc = 0x1567D8u;
label_1567d8:
    // 0x1567d8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1567d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1567dc: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1567dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1567e0: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x1567e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x1567e4: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1567e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1567e8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1567E8u;
    {
        const bool branch_taken_0x1567e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1567e8) {
            ctx->pc = 0x1567F8u;
            goto label_1567f8;
        }
    }
    ctx->pc = 0x1567F0u;
    // 0x1567f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1567F0u;
    {
        const bool branch_taken_0x1567f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1567f0) {
            ctx->pc = 0x156854u;
            goto label_156854;
        }
    }
    ctx->pc = 0x1567F8u;
label_1567f8:
    // 0x1567f8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1567f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1567fc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1567FCu;
    {
        const bool branch_taken_0x1567fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1567fc) {
            ctx->pc = 0x15680Cu;
            goto label_15680c;
        }
    }
    ctx->pc = 0x156804u;
    // 0x156804: 0x10000275  b           . + 4 + (0x275 << 2)
    ctx->pc = 0x156804u;
    {
        const bool branch_taken_0x156804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156804) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x15680Cu;
label_15680c:
    // 0x15680c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15680cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156810: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156814: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x156814u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156818: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156818u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x15681c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x15681cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156820: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156820u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156824: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x156824u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156828: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15682c: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x15682cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156830: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156830u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156834: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x156834u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156838: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156838u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x15683c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x15683cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156840: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156840u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x156844: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156848: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x156848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15684c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x15684Cu;
    {
        const bool branch_taken_0x15684c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15684Cu;
        // 0x156850: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15684c) {
            ctx->pc = 0x1567D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1567d8;
        }
    }
    ctx->pc = 0x156854u;
label_156854:
    // 0x156854: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x156854u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156858: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156858u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15685c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15685cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156860: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x156860u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156864: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x156864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x156868: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x156868u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15686c: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x15686cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156870: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x156870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156874: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x156874u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x156878: 0x8daf004c  lw          $t7, 0x4C($t5)
    ctx->pc = 0x156878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 76)));
    // 0x15687c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15687cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156880: 0xad8f004c  sw          $t7, 0x4C($t4)
    ctx->pc = 0x156880u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 76), GPR_U32(ctx, 15));
    // 0x156884: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156888: 0xdfce0020  ld          $t6, 0x20($fp)
    ctx->pc = 0x156888u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15688c: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x15688cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x156890: 0x1ee7816  dsrlv       $t7, $t6, $t7
    ctx->pc = 0x156890u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> (GPR_U32(ctx, 15) & 0x3F));
    // 0x156894: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156894u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156898: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15689c: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x15689cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1568a0: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x1568a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x1568a4: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1568a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1568a8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1568a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1568ac: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x1568acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1568b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568b4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1568b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568b8: 0x8ded1bd0  lw          $t5, 0x1BD0($t7)
    ctx->pc = 0x1568b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7120)));
    // 0x1568bc: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x1568bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x1568c0: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1568c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1568c4: 0xad8f1bd0  sw          $t7, 0x1BD0($t4)
    ctx->pc = 0x1568c4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 7120), GPR_U32(ctx, 15));
label_1568c8:
    // 0x1568c8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1568c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1568ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568d0: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x1568d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x1568d4: 0xadcf1bd4  sw          $t7, 0x1BD4($t6)
    ctx->pc = 0x1568d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 7124), GPR_U32(ctx, 15));
    // 0x1568d8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1568d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568dc: 0x240f0016  addiu       $t7, $zero, 0x16
    ctx->pc = 0x1568dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1568e0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1568e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1568e4:
    // 0x1568e4: 0x0  nop
    ctx->pc = 0x1568e4u;
    // NOP
label_1568e8:
    // 0x1568e8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1568e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1568ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1568f0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1568f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1568f4: 0x8def0064  lw          $t7, 0x64($t7)
    ctx->pc = 0x1568f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
    // 0x1568f8: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x1568f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x1568fc: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1568fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156900: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x156900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156904: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x156904u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x156908: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x156908u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15690c: 0x8daf005c  lw          $t7, 0x5C($t5)
    ctx->pc = 0x15690cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 92)));
    // 0x156910: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x156910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156914: 0x27ce0040  addiu       $t6, $fp, 0x40
    ctx->pc = 0x156914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x156918: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x156918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x15691c: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x15691cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x156920: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x156920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x156924: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x156924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x156928: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x156928u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x15692c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15692cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156930: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x156930u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156934: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156934u;
    {
        const bool branch_taken_0x156934 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156934) {
            ctx->pc = 0x156944u;
            goto label_156944;
        }
    }
    ctx->pc = 0x15693Cu;
    // 0x15693c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15693Cu;
    {
        const bool branch_taken_0x15693c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15693c) {
            ctx->pc = 0x1569A0u;
            goto label_1569a0;
        }
    }
    ctx->pc = 0x156944u;
label_156944:
    // 0x156944: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156948: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156948u;
    {
        const bool branch_taken_0x156948 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156948) {
            ctx->pc = 0x156958u;
            goto label_156958;
        }
    }
    ctx->pc = 0x156950u;
    // 0x156950: 0x10000222  b           . + 4 + (0x222 << 2)
    ctx->pc = 0x156950u;
    {
        const bool branch_taken_0x156950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156950) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156958u;
label_156958:
    // 0x156958: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15695c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15695cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156960: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x156960u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156964: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156964u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156968: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156968u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15696c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x15696cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156970: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x156970u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156974: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156978: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156978u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15697c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15697cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156980: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x156980u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156984: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156984u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156988: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x15698c: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x15698cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x156990: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156994: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x156994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x156998: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x156998u;
    {
        const bool branch_taken_0x156998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156998u;
        // 0x15699c: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156998) {
            ctx->pc = 0x1568E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1568e8;
        }
    }
    ctx->pc = 0x1569A0u;
label_1569a0:
    // 0x1569a0: 0x93ce0040  lbu         $t6, 0x40($fp)
    ctx->pc = 0x1569a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1569a4: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1569a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1569a8: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1569a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1569ac: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1569acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1569b0: 0x15e00046  bnez        $t7, . + 4 + (0x46 << 2)
    ctx->pc = 0x1569B0u;
    {
        const bool branch_taken_0x1569b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1569b0) {
            ctx->pc = 0x156ACCu;
            goto label_156acc;
        }
    }
    ctx->pc = 0x1569B8u;
    // 0x1569b8: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1569b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1569bc: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x1569bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
label_1569c0:
    // 0x1569c0: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1569c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1569c4: 0x97cc0052  lhu         $t4, 0x52($fp)
    ctx->pc = 0x1569c4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 82)));
    // 0x1569c8: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x1569c8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x1569cc: 0x93cf0050  lbu         $t7, 0x50($fp)
    ctx->pc = 0x1569ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x1569d0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1569d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1569d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1569d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1569d8: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x1569d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x1569dc: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1569dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1569e0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1569e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1569e4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1569e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1569e8: 0x93cf0051  lbu         $t7, 0x51($fp)
    ctx->pc = 0x1569e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x1569ec: 0x1ee7806  srlv        $t7, $t6, $t7
    ctx->pc = 0x1569ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x1569f0: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1569f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1569f4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1569f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1569f8: 0x8daf005c  lw          $t7, 0x5C($t5)
    ctx->pc = 0x1569f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 92)));
    // 0x1569fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1569fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156a00: 0x27ce0040  addiu       $t6, $fp, 0x40
    ctx->pc = 0x156a00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x156a04: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x156a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x156a08: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x156a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x156a0c: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x156a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x156a10: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x156a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x156a14: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x156a14u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x156a18: 0x93cf0041  lbu         $t7, 0x41($fp)
    ctx->pc = 0x156a18u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156a1c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x156a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156a20: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156a24: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x156a24u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156a28: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156A28u;
    {
        const bool branch_taken_0x156a28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156a28) {
            ctx->pc = 0x156A38u;
            goto label_156a38;
        }
    }
    ctx->pc = 0x156A30u;
    // 0x156a30: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x156A30u;
    {
        const bool branch_taken_0x156a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156a30) {
            ctx->pc = 0x156A94u;
            goto label_156a94;
        }
    }
    ctx->pc = 0x156A38u;
label_156a38:
    // 0x156a38: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156a38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156a3c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156A3Cu;
    {
        const bool branch_taken_0x156a3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156a3c) {
            ctx->pc = 0x156A4Cu;
            goto label_156a4c;
        }
    }
    ctx->pc = 0x156A44u;
    // 0x156a44: 0x100001e5  b           . + 4 + (0x1E5 << 2)
    ctx->pc = 0x156A44u;
    {
        const bool branch_taken_0x156a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156a44) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156A4Cu;
label_156a4c:
    // 0x156a4c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156a50: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156a54: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x156a54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156a58: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156a58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156a5c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156a60: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156a60u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a64: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x156a64u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156a68: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156a68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156a6c: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156a6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156a70: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156a70u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156a74: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x156a74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156a78: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156a78u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156a7c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156a80: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156a80u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x156a84: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156a88: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x156a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x156a8c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x156A8Cu;
    {
        const bool branch_taken_0x156a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156A8Cu;
        // 0x156a90: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156a8c) {
            ctx->pc = 0x1569C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1569c0;
        }
    }
    ctx->pc = 0x156A94u;
label_156a94:
    // 0x156a94: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x156a94u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x156a98: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156a98u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156a9c: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x156a9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x156aa0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156aa4: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x156aa4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x156aa8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156aac: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x156aacu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156ab0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x156ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x156ab4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156ab4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156ab8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156abc: 0x93ce0051  lbu         $t6, 0x51($fp)
    ctx->pc = 0x156abcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x156ac0: 0x8def1bd0  lw          $t7, 0x1BD0($t7)
    ctx->pc = 0x156ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7120)));
    // 0x156ac4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x156ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156ac8: 0xadaf1bd0  sw          $t7, 0x1BD0($t5)
    ctx->pc = 0x156ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 7120), GPR_U32(ctx, 15));
label_156acc:
    // 0x156acc: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x156accu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156ad0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156ad0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156ad4: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x156ad4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x156ad8: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156adc: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x156adcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156ae0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156ae4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x156ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156ae8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x156ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x156aec: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156aecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156af0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156af4: 0x93ce0041  lbu         $t6, 0x41($fp)
    ctx->pc = 0x156af4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 65)));
    // 0x156af8: 0x8def1bd0  lw          $t7, 0x1BD0($t7)
    ctx->pc = 0x156af8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7120)));
    // 0x156afc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x156afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156b00: 0xadaf1bd0  sw          $t7, 0x1BD0($t5)
    ctx->pc = 0x156b00u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 7120), GPR_U32(ctx, 15));
    // 0x156b04: 0x93cf0040  lbu         $t7, 0x40($fp)
    ctx->pc = 0x156b04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x156b08: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x156b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x156b0c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x156b0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x156b10: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x156B10u;
    {
        const bool branch_taken_0x156b10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156b10) {
            ctx->pc = 0x156B38u;
            goto label_156b38;
        }
    }
    ctx->pc = 0x156B18u;
    // 0x156b18: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x156b18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156b1c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x156b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x156b20: 0x25ef3fb8  addiu       $t7, $t7, 0x3FB8
    ctx->pc = 0x156b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16312));
    // 0x156b24: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x156b24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x156b28: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156b28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156b2c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x156b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x156b30: 0x1000f6cc  b           . + 4 + (-0x934 << 2)
    ctx->pc = 0x156B30u;
    {
        const bool branch_taken_0x156b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156B30u;
        // 0x156b34: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156b30) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x156B38u;
label_156b38:
    // 0x156b38: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156b38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156b3c: 0x97cf0042  lhu         $t7, 0x42($fp)
    ctx->pc = 0x156b3cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 66)));
    // 0x156b40: 0xadcf0050  sw          $t7, 0x50($t6)
    ctx->pc = 0x156b40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 15));
    // 0x156b44: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156b44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156b48: 0x93cf0040  lbu         $t7, 0x40($fp)
    ctx->pc = 0x156b48u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x156b4c: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x156b4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x156b50: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x156b50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x156b54: 0xadcf0054  sw          $t7, 0x54($t6)
    ctx->pc = 0x156b54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 15));
    // 0x156b58: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156b58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156b5c: 0x240f0017  addiu       $t7, $zero, 0x17
    ctx->pc = 0x156b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x156b60: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x156b60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_156b64:
    // 0x156b64: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156b68: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x156b68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x156b6c: 0x11e0003d  beqz        $t7, . + 4 + (0x3D << 2)
    ctx->pc = 0x156B6Cu;
    {
        const bool branch_taken_0x156b6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156b6c) {
            ctx->pc = 0x156C64u;
            goto label_156c64;
        }
    }
    ctx->pc = 0x156B74u;
label_156b74:
    // 0x156b74: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156b78: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x156b78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156b7c: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x156b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x156b80: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x156b80u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x156b84: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156B84u;
    {
        const bool branch_taken_0x156b84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156b84) {
            ctx->pc = 0x156B94u;
            goto label_156b94;
        }
    }
    ctx->pc = 0x156B8Cu;
    // 0x156b8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x156B8Cu;
    {
        const bool branch_taken_0x156b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156b8c) {
            ctx->pc = 0x156BF0u;
            goto label_156bf0;
        }
    }
    ctx->pc = 0x156B94u;
label_156b94:
    // 0x156b94: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156b98: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156B98u;
    {
        const bool branch_taken_0x156b98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156b98) {
            ctx->pc = 0x156BA8u;
            goto label_156ba8;
        }
    }
    ctx->pc = 0x156BA0u;
    // 0x156ba0: 0x1000018e  b           . + 4 + (0x18E << 2)
    ctx->pc = 0x156BA0u;
    {
        const bool branch_taken_0x156ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156ba0) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156BA8u;
label_156ba8:
    // 0x156ba8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156bac: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156bb0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x156bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156bb4: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156bb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156bb8: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156bbc: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156bbcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156bc0: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x156bc0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156bc4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156bc8: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156bc8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156bcc: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156bccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156bd0: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x156bd0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156bd4: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156bd8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156bdc: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x156be0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156be0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156be4: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x156be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x156be8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x156BE8u;
    {
        const bool branch_taken_0x156be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156BE8u;
        // 0x156bec: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156be8) {
            ctx->pc = 0x156B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156b74;
        }
    }
    ctx->pc = 0x156BF0u;
label_156bf0:
    // 0x156bf0: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x156bf0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156bf4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156bf4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156bf8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156bfc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x156bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156c00: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x156c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x156c04: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x156c04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x156c08: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x156c08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156c0c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x156c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156c10: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x156c10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x156c14: 0x8daf0050  lw          $t7, 0x50($t5)
    ctx->pc = 0x156c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 80)));
    // 0x156c18: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x156c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156c1c: 0xad8f0050  sw          $t7, 0x50($t4)
    ctx->pc = 0x156c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 80), GPR_U32(ctx, 15));
    // 0x156c20: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156c24: 0xdfce0020  ld          $t6, 0x20($fp)
    ctx->pc = 0x156c24u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156c28: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x156c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x156c2c: 0x1ee7816  dsrlv       $t7, $t6, $t7
    ctx->pc = 0x156c2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> (GPR_U32(ctx, 15) & 0x3F));
    // 0x156c30: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156c30u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156c34: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156c38: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x156c38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156c3c: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x156c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x156c40: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156c40u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156c44: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x156c44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x156c48: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x156c48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156c4c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156c50: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156c50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156c54: 0x8ded1bd0  lw          $t5, 0x1BD0($t7)
    ctx->pc = 0x156c54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7120)));
    // 0x156c58: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x156c58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x156c5c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x156c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x156c60: 0xad8f1bd0  sw          $t7, 0x1BD0($t4)
    ctx->pc = 0x156c60u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 7120), GPR_U32(ctx, 15));
label_156c64:
    // 0x156c64: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156c64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156c68: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x156c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x156c6c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x156c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_156c70:
    // 0x156c70: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x156c70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156c74: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156C74u;
    {
        const bool branch_taken_0x156c74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156c74) {
            ctx->pc = 0x156C84u;
            goto label_156c84;
        }
    }
    ctx->pc = 0x156C7Cu;
    // 0x156c7c: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x156C7Cu;
    {
        const bool branch_taken_0x156c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156c7c) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156C84u;
label_156c84:
    // 0x156c84: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x156c84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x156c88: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x156c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156c8c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156c90: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x156c90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x156c94: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156c94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156c98: 0x8dee0050  lw          $t6, 0x50($t7)
    ctx->pc = 0x156c98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x156c9c: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156ca0: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x156ca0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156ca4: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x156CA4u;
    {
        const bool branch_taken_0x156ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156ca4) {
            ctx->pc = 0x156DA0u;
            goto label_156da0;
        }
    }
    ctx->pc = 0x156CACu;
    // 0x156cac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156cb0: 0x8dee0050  lw          $t6, 0x50($t7)
    ctx->pc = 0x156cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x156cb4: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156cb8: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156cbc: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x156cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x156cc0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156cc4: 0x8fce0034  lw          $t6, 0x34($fp)
    ctx->pc = 0x156cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156cc8: 0x8def0034  lw          $t7, 0x34($t7)
    ctx->pc = 0x156cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
    // 0x156ccc: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x156cccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156cd0: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x156CD0u;
    {
        const bool branch_taken_0x156cd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156cd0) {
            ctx->pc = 0x156D08u;
            goto label_156d08;
        }
    }
    ctx->pc = 0x156CD8u;
    // 0x156cd8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156cdc: 0x8def1bcc  lw          $t7, 0x1BCC($t7)
    ctx->pc = 0x156cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7116)));
    // 0x156ce0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x156CE0u;
    {
        const bool branch_taken_0x156ce0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156ce0) {
            ctx->pc = 0x156D08u;
            goto label_156d08;
        }
    }
    ctx->pc = 0x156CE8u;
    // 0x156ce8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x156ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156cec: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x156cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x156cf0: 0x25ef3fd0  addiu       $t7, $t7, 0x3FD0
    ctx->pc = 0x156cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16336));
    // 0x156cf4: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x156cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x156cf8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156cfc: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x156cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x156d00: 0x1000f658  b           . + 4 + (-0x9A8 << 2)
    ctx->pc = 0x156D00u;
    {
        const bool branch_taken_0x156d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D00u;
        // 0x156d04: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d00) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x156D08u;
label_156d08:
    // 0x156d08: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156d08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d0c: 0x8fce0034  lw          $t6, 0x34($fp)
    ctx->pc = 0x156d0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156d10: 0x8def0038  lw          $t7, 0x38($t7)
    ctx->pc = 0x156d10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x156d14: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x156d14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156d18: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x156D18u;
    {
        const bool branch_taken_0x156d18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156d18) {
            ctx->pc = 0x156D58u;
            goto label_156d58;
        }
    }
    ctx->pc = 0x156D20u;
    // 0x156d20: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d24: 0x8fce0034  lw          $t6, 0x34($fp)
    ctx->pc = 0x156d24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156d28: 0x8def0038  lw          $t7, 0x38($t7)
    ctx->pc = 0x156d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x156d2c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156d30: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x156d30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x156d34: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156d34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d38: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d3c: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x156d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x156d40: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156d44: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x156d44u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156d48: 0x8daf003c  lw          $t7, 0x3C($t5)
    ctx->pc = 0x156d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
    // 0x156d4c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x156d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156d50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x156D50u;
    {
        const bool branch_taken_0x156d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D50u;
        // 0x156d54: 0xafcf0038  sw          $t7, 0x38($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d50) {
            ctx->pc = 0x156D78u;
            goto label_156d78;
        }
    }
    ctx->pc = 0x156D58u;
label_156d58:
    // 0x156d58: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156d58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d5c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d60: 0x8dee0038  lw          $t6, 0x38($t7)
    ctx->pc = 0x156d60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x156d64: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156d64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156d68: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x156d68u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156d6c: 0x8daf003c  lw          $t7, 0x3C($t5)
    ctx->pc = 0x156d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
    // 0x156d70: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x156d70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x156d74: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x156d74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_156d78:
    // 0x156d78: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d7c: 0x8fce0034  lw          $t6, 0x34($fp)
    ctx->pc = 0x156d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156d80: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x156d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x156d84: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x156d84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x156d88: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x156D88u;
    {
        const bool branch_taken_0x156d88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156d88) {
            ctx->pc = 0x156DC0u;
            goto label_156dc0;
        }
    }
    ctx->pc = 0x156D90u;
    // 0x156d90: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156d94: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x156d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x156d98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x156D98u;
    {
        const bool branch_taken_0x156d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D98u;
        // 0x156d9c: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d98) {
            ctx->pc = 0x156DC0u;
            goto label_156dc0;
        }
    }
    ctx->pc = 0x156DA0u;
label_156da0:
    // 0x156da0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156da4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x156da4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x156da8: 0x8def0050  lw          $t7, 0x50($t7)
    ctx->pc = 0x156da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x156dac: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156dacu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156db0: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x156db0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x156db4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156db4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156db8: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x156db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x156dbc: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x156dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_156dc0:
    // 0x156dc0: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156dc4: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x156dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156dc8: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x156dc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x156dcc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156DCCu;
    {
        const bool branch_taken_0x156dcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156dcc) {
            ctx->pc = 0x156DDCu;
            goto label_156ddc;
        }
    }
    ctx->pc = 0x156DD4u;
    // 0x156dd4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x156dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156dd8: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x156dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_156ddc:
    // 0x156ddc: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x156ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156de0: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156de4: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156de4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156de8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x156de8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x156dec: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156decu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156df0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156df4: 0x8dee004c  lw          $t6, 0x4C($t7)
    ctx->pc = 0x156df4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x156df8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156df8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156dfc: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156e00: 0xadaf004c  sw          $t7, 0x4C($t5)
    ctx->pc = 0x156e00u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 76), GPR_U32(ctx, 15));
label_156e04:
    // 0x156e04: 0x27ca0010  addiu       $t2, $fp, 0x10
    ctx->pc = 0x156e04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x156e08: 0x8d4d0000  lw          $t5, 0x0($t2)
    ctx->pc = 0x156e08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x156e0c: 0x27cb0038  addiu       $t3, $fp, 0x38
    ctx->pc = 0x156e0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 56));
    // 0x156e10: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x156e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x156e14: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x156e14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e18: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156e18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e1c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x156e1cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156e20: 0xa18f0000  sb          $t7, 0x0($t4)
    ctx->pc = 0x156e20u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x156e24: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156e24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156e28: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x156e28u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x156e2c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x156e2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x156e30: 0xad4d0000  sw          $t5, 0x0($t2)
    ctx->pc = 0x156e30u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 13));
    // 0x156e34: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x156e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x156e38: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156e3c: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x156E3Cu;
    {
        const bool branch_taken_0x156e3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x156E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156E3Cu;
        // 0x156e40: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156e3c) {
            ctx->pc = 0x156E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156e04;
        }
    }
    ctx->pc = 0x156E44u;
    // 0x156e44: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156e48: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x156e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x156e4c: 0x15e0f605  bnez        $t7, . + 4 + (-0x9FB << 2)
    ctx->pc = 0x156E4Cu;
    {
        const bool branch_taken_0x156e4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156e4c) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x156E54u;
    // 0x156e54: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156e54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156e58: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x156e58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x156e5c: 0x1000f601  b           . + 4 + (-0x9FF << 2)
    ctx->pc = 0x156E5Cu;
    {
        const bool branch_taken_0x156e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156E5Cu;
        // 0x156e60: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156e5c) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x156E64u;
label_156e64:
    // 0x156e64: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x156e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156e68: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156E68u;
    {
        const bool branch_taken_0x156e68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156e68) {
            ctx->pc = 0x156E78u;
            goto label_156e78;
        }
    }
    ctx->pc = 0x156E70u;
    // 0x156e70: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x156E70u;
    {
        const bool branch_taken_0x156e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156e70) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156E78u;
label_156e78:
    // 0x156e78: 0x27cc0010  addiu       $t4, $fp, 0x10
    ctx->pc = 0x156e78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x156e7c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156e7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156e80: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156e80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156e84: 0x91ed004c  lbu         $t5, 0x4C($t7)
    ctx->pc = 0x156e84u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x156e88: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156e88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e8c: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x156e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x156e90: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156e94: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156e94u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x156e98: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x156e98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156e9c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156ea0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x156ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x156ea4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x156ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156ea8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x156ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x156eac: 0x1000f5ed  b           . + 4 + (-0xA13 << 2)
    ctx->pc = 0x156EACu;
    {
        const bool branch_taken_0x156eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156EACu;
        // 0x156eb0: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156eac) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x156EB4u;
label_156eb4:
    // 0x156eb4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156eb8: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x156eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x156ebc: 0x11e0007e  beqz        $t7, . + 4 + (0x7E << 2)
    ctx->pc = 0x156EBCu;
    {
        const bool branch_taken_0x156ebc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156ebc) {
            ctx->pc = 0x1570B8u;
            goto label_1570b8;
        }
    }
    ctx->pc = 0x156EC4u;
label_156ec4:
    // 0x156ec4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156ec8: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x156ec8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x156ecc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156ECCu;
    {
        const bool branch_taken_0x156ecc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156ecc) {
            ctx->pc = 0x156EDCu;
            goto label_156edc;
        }
    }
    ctx->pc = 0x156ED4u;
    // 0x156ed4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x156ED4u;
    {
        const bool branch_taken_0x156ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156ed4) {
            ctx->pc = 0x156F38u;
            goto label_156f38;
        }
    }
    ctx->pc = 0x156EDCu;
label_156edc:
    // 0x156edc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156ee0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x156EE0u;
    {
        const bool branch_taken_0x156ee0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x156ee0) {
            ctx->pc = 0x156EF0u;
            goto label_156ef0;
        }
    }
    ctx->pc = 0x156EE8u;
    // 0x156ee8: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x156EE8u;
    {
        const bool branch_taken_0x156ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156ee8) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x156EF0u;
label_156ef0:
    // 0x156ef0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x156ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x156ef4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x156ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x156ef8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x156ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x156efc: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x156efcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x156f00: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x156f00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x156f04: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x156f04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f08: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x156f08u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156f0c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156f10: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x156f10u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x156f14: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x156f14u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x156f18: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x156f18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x156f1c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x156f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x156f20: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x156f20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x156f24: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x156f24u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x156f28: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x156f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x156f2c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x156f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x156f30: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x156F30u;
    {
        const bool branch_taken_0x156f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F30u;
        // 0x156f34: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156f30) {
            ctx->pc = 0x156EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156ec4;
        }
    }
    ctx->pc = 0x156F38u;
label_156f38:
    // 0x156f38: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x156f38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x156f3c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x156f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x156f40: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156f40u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156f44: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x156f44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x156f48: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x156f48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156f4c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x156f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156f50: 0x9fce0030  lwu         $t6, 0x30($fp)
    ctx->pc = 0x156f50u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x156f54: 0xddef0018  ld          $t7, 0x18($t7)
    ctx->pc = 0x156f54u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x156f58: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x156f58u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x156f5c: 0xfdaf0018  sd          $t7, 0x18($t5)
    ctx->pc = 0x156f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 15));
    // 0x156f60: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156f60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156f64: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156f68: 0x9fce0030  lwu         $t6, 0x30($fp)
    ctx->pc = 0x156f68u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x156f6c: 0xddef0020  ld          $t7, 0x20($t7)
    ctx->pc = 0x156f6cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x156f70: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x156f70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x156f74: 0xfdaf0020  sd          $t7, 0x20($t5)
    ctx->pc = 0x156f74u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 15));
    // 0x156f78: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x156f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x156f7c: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x156F7Cu;
    {
        const bool branch_taken_0x156f7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156f7c) {
            ctx->pc = 0x157004u;
            goto label_157004;
        }
    }
    ctx->pc = 0x156F84u;
    // 0x156f84: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x156f84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x156f88: 0xafce0098  sw          $t6, 0x98($fp)
    ctx->pc = 0x156f88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 152), GPR_U32(ctx, 14));
    // 0x156f8c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156f90: 0xafcf009c  sw          $t7, 0x9C($fp)
    ctx->pc = 0x156f90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 156), GPR_U32(ctx, 15));
    // 0x156f94: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x156f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156f98: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x156f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x156f9c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x156F9Cu;
    {
        const bool branch_taken_0x156f9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x156f9c) {
            ctx->pc = 0x156FCCu;
            goto label_156fcc;
        }
    }
    ctx->pc = 0x156FA4u;
    // 0x156fa4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156fa4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156fa8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x156fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x156fac: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x156facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x156fb0: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156fb4: 0xdda40018  ld          $a0, 0x18($t5)
    ctx->pc = 0x156fb4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x156fb8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x156fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fbc: 0xc056c05  jal         func_15B014
    ctx->pc = 0x156FBCu;
    SET_GPR_U32(ctx, 31, 0x156FC4u);
    ctx->pc = 0x156FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156FBCu;
    // 0x156fc0: 0x8fc60030  lw          $a2, 0x30($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x156FBCu, 0x156FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156FC4u;
label_156fc4:
    // 0x156fc4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x156FC4u;
    {
        const bool branch_taken_0x156fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156FC4u;
        // 0x156fc8: 0xffc200a0  sd          $v0, 0xA0($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 160), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156fc4) {
            ctx->pc = 0x156FF0u;
            goto label_156ff0;
        }
    }
    ctx->pc = 0x156FCCu;
label_156fcc:
    // 0x156fcc: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x156fccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x156fd0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x156fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x156fd4: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x156fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x156fd8: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x156fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x156fdc: 0xdda40018  ld          $a0, 0x18($t5)
    ctx->pc = 0x156fdcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x156fe0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x156fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fe4: 0xc056968  jal         func_15A5A0
    ctx->pc = 0x156FE4u;
    SET_GPR_U32(ctx, 31, 0x156FECu);
    ctx->pc = 0x156FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156FE4u;
    // 0x156fe8: 0x8fc60030  lw          $a2, 0x30($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5A0u, 0x156FE4u, 0x156FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156FECu;
label_156fec:
    // 0x156fec: 0xffc200a0  sd          $v0, 0xA0($fp)
    ctx->pc = 0x156fecu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 160), GPR_U64(ctx, 2));
label_156ff0:
    // 0x156ff0: 0xdfcf00a0  ld          $t7, 0xA0($fp)
    ctx->pc = 0x156ff0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 160)));
    // 0x156ff4: 0x8fca009c  lw          $t2, 0x9C($fp)
    ctx->pc = 0x156ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 156)));
    // 0x156ff8: 0xfd4f0018  sd          $t7, 0x18($t2)
    ctx->pc = 0x156ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 24), GPR_U64(ctx, 15));
    // 0x156ffc: 0x8fcb0098  lw          $t3, 0x98($fp)
    ctx->pc = 0x156ffcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 152)));
    // 0x157000: 0xfd6f0038  sd          $t7, 0x38($t3)
    ctx->pc = 0x157000u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 56), GPR_U64(ctx, 15));
label_157004:
    // 0x157004: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x157004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x157008: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x157008u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x15700c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15700cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157010: 0xddef0018  ld          $t7, 0x18($t7)
    ctx->pc = 0x157010u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x157014: 0xffcf00a8  sd          $t7, 0xA8($fp)
    ctx->pc = 0x157014u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 168), GPR_U64(ctx, 15));
    // 0x157018: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15701c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x15701cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x157020: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x157020u;
    {
        const bool branch_taken_0x157020 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157020) {
            ctx->pc = 0x157078u;
            goto label_157078;
        }
    }
    ctx->pc = 0x157028u;
    // 0x157028: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x157028u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15702c: 0xf7e3a  dsrl        $t7, $t7, 24
    ctx->pc = 0x15702cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 24);
    // 0x157030: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x157030u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x157034: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x157034u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x157038: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x157038u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
    // 0x15703c: 0x31efff00  andi        $t7, $t7, 0xFF00
    ctx->pc = 0x15703cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x157040: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x157040u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x157044: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x157044u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x157048: 0x31efff00  andi        $t7, $t7, 0xFF00
    ctx->pc = 0x157048u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x15704c: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x15704cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x157050: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x157050u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x157054: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x157054u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x157058: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x157058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15705c: 0xf7e38  dsll        $t7, $t7, 24
    ctx->pc = 0x15705cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 24);
    // 0x157060: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x157060u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x157064: 0xdfcc00a8  ld          $t4, 0xA8($fp)
    ctx->pc = 0x157064u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 30), 168)));
    // 0x157068: 0x15ec0009  bne         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x157068u;
    {
        const bool branch_taken_0x157068 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x157068) {
            ctx->pc = 0x157090u;
            goto label_157090;
        }
    }
    ctx->pc = 0x157070u;
    // 0x157070: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x157070u;
    {
        const bool branch_taken_0x157070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157070) {
            ctx->pc = 0x1570B0u;
            goto label_1570b0;
        }
    }
    ctx->pc = 0x157078u;
label_157078:
    // 0x157078: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x157078u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15707c: 0xdfcd00a8  ld          $t5, 0xA8($fp)
    ctx->pc = 0x15707cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 30), 168)));
    // 0x157080: 0x15ed0003  bne         $t7, $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x157080u;
    {
        const bool branch_taken_0x157080 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x157080) {
            ctx->pc = 0x157090u;
            goto label_157090;
        }
    }
    ctx->pc = 0x157088u;
    // 0x157088: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x157088u;
    {
        const bool branch_taken_0x157088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157088) {
            ctx->pc = 0x1570B0u;
            goto label_1570b0;
        }
    }
    ctx->pc = 0x157090u;
label_157090:
    // 0x157090: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x157094: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x157094u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x157098: 0x25ef3ff0  addiu       $t7, $t7, 0x3FF0
    ctx->pc = 0x157098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16368));
    // 0x15709c: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x15709cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1570a0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1570a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1570a4: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x1570a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1570a8: 0x1000f56e  b           . + 4 + (-0xA92 << 2)
    ctx->pc = 0x1570A8u;
    {
        const bool branch_taken_0x1570a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1570ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1570A8u;
        // 0x1570ac: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1570a8) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x1570B0u;
label_1570b0:
    // 0x1570b0: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x1570b0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x1570b4: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1570b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
label_1570b8:
    // 0x1570b8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1570b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1570bc: 0x240f001b  addiu       $t7, $zero, 0x1B
    ctx->pc = 0x1570bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1570c0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1570c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1570c4:
    // 0x1570c4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1570c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1570c8: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1570c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1570cc: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x1570CCu;
    {
        const bool branch_taken_0x1570cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1570cc) {
            ctx->pc = 0x1571A0u;
            goto label_1571a0;
        }
    }
    ctx->pc = 0x1570D4u;
    // 0x1570d4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1570d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1570d8: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1570d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1570dc: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x1570DCu;
    {
        const bool branch_taken_0x1570dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1570dc) {
            ctx->pc = 0x1571A0u;
            goto label_1571a0;
        }
    }
    ctx->pc = 0x1570E4u;
label_1570e4:
    // 0x1570e4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1570e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1570e8: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x1570e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1570ec: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1570ECu;
    {
        const bool branch_taken_0x1570ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1570ec) {
            ctx->pc = 0x1570FCu;
            goto label_1570fc;
        }
    }
    ctx->pc = 0x1570F4u;
    // 0x1570f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1570F4u;
    {
        const bool branch_taken_0x1570f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1570f4) {
            ctx->pc = 0x157158u;
            goto label_157158;
        }
    }
    ctx->pc = 0x1570FCu;
label_1570fc:
    // 0x1570fc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1570fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x157100: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x157100u;
    {
        const bool branch_taken_0x157100 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157100) {
            ctx->pc = 0x157110u;
            goto label_157110;
        }
    }
    ctx->pc = 0x157108u;
    // 0x157108: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x157108u;
    {
        const bool branch_taken_0x157108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157108) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x157110u;
label_157110:
    // 0x157110: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x157110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x157114: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x157114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x157118: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x157118u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15711c: 0x27cc000c  addiu       $t4, $fp, 0xC
    ctx->pc = 0x15711cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x157120: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x157120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x157124: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x157124u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157128: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x157128u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15712c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15712cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x157130: 0x1ed6814  dsllv       $t5, $t5, $t7
    ctx->pc = 0x157130u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x157134: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x157134u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x157138: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x157138u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x15713c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15713cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x157140: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x157140u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x157144: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x157144u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x157148: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x157148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15714c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15714cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x157150: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x157150u;
    {
        const bool branch_taken_0x157150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157150u;
        // 0x157154: 0xafcf0028  sw          $t7, 0x28($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157150) {
            ctx->pc = 0x1570E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1570e4;
        }
    }
    ctx->pc = 0x157158u;
label_157158:
    // 0x157158: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15715c: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x15715cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x157160: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x157160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x157164: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x157164u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x157168: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x157168u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15716c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15716cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x157170: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x157170u;
    {
        const bool branch_taken_0x157170 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x157170) {
            ctx->pc = 0x157198u;
            goto label_157198;
        }
    }
    ctx->pc = 0x157178u;
    // 0x157178: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15717c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15717cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x157180: 0x25ef4008  addiu       $t7, $t7, 0x4008
    ctx->pc = 0x157180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16392));
    // 0x157184: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x157184u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x157188: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x157188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15718c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15718cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x157190: 0x1000f534  b           . + 4 + (-0xACC << 2)
    ctx->pc = 0x157190u;
    {
        const bool branch_taken_0x157190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157190u;
        // 0x157194: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157190) {
            ctx->pc = 0x154664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154664;
        }
    }
    ctx->pc = 0x157198u;
label_157198:
    // 0x157198: 0xffc00020  sd          $zero, 0x20($fp)
    ctx->pc = 0x157198u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 0));
    // 0x15719c: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x15719cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
label_1571a0:
    // 0x1571a0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1571a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1571a4: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1571a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1571a8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1571a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1571ac:
    // 0x1571ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1571acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1571b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1571B0u;
    {
        const bool branch_taken_0x1571b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571B0u;
        // 0x1571b4: 0xafcf0064  sw          $t7, 0x64($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571b0) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1571B8u;
label_1571b8:
    // 0x1571b8: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1571b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1571bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1571BCu;
    {
        const bool branch_taken_0x1571bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571BCu;
        // 0x1571c0: 0xafcf0064  sw          $t7, 0x64($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571bc) {
            ctx->pc = 0x1571DCu;
            goto label_1571dc;
        }
    }
    ctx->pc = 0x1571C4u;
label_1571c4:
    // 0x1571c4: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x1571c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1571c8: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x1571C8u;
    {
        const bool branch_taken_0x1571c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571C8u;
        // 0x1571cc: 0xafce0080  sw          $t6, 0x80($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 128), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571c8) {
            ctx->pc = 0x1574A4u;
            goto label_1574a4;
        }
    }
    ctx->pc = 0x1571D0u;
label_1571d0:
    // 0x1571d0: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1571d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1571d4: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x1571D4u;
    {
        const bool branch_taken_0x1571d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571D4u;
        // 0x1571d8: 0xafcf0080  sw          $t7, 0x80($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 128), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571d4) {
            ctx->pc = 0x1574A4u;
            goto label_1574a4;
        }
    }
    ctx->pc = 0x1571DCu;
label_1571dc:
    // 0x1571dc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1571dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1571e0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1571e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1571e4: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1571e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1571e8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1571e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1571ec: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1571ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1571f0: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1571f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1571f4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1571f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1571f8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1571f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1571fc: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1571fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x157200: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157200u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x157204: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x157204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x157208: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x157208u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x15720c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15720cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157210: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x157210u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x157214: 0xfdcf0040  sd          $t7, 0x40($t6)
    ctx->pc = 0x157214u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 64), GPR_U64(ctx, 15));
    // 0x157218: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x157218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15721c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15721cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x157220: 0xadcf0048  sw          $t7, 0x48($t6)
    ctx->pc = 0x157220u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 72), GPR_U32(ctx, 15));
    // 0x157224: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157228: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x157228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x15722c: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x15722Cu;
    {
        const bool branch_taken_0x15722c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15722c) {
            ctx->pc = 0x157264u;
            goto label_157264;
        }
    }
    ctx->pc = 0x157234u;
    // 0x157234: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157238: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x157238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15723c: 0x2def001a  sltiu       $t7, $t7, 0x1A
    ctx->pc = 0x15723cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x157240: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x157240u;
    {
        const bool branch_taken_0x157240 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157240) {
            ctx->pc = 0x157294u;
            goto label_157294;
        }
    }
    ctx->pc = 0x157248u;
    // 0x157248: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15724c: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x15724cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x157250: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x157250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x157254: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x157254u;
    {
        const bool branch_taken_0x157254 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x157254) {
            ctx->pc = 0x157264u;
            goto label_157264;
        }
    }
    ctx->pc = 0x15725Cu;
    // 0x15725c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15725Cu;
    {
        const bool branch_taken_0x15725c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15725c) {
            ctx->pc = 0x157294u;
            goto label_157294;
        }
    }
    ctx->pc = 0x157264u;
label_157264:
    // 0x157264: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x157264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x157268: 0xc0550b5  jal         func_1542D4
    ctx->pc = 0x157268u;
    SET_GPR_U32(ctx, 31, 0x157270u);
    ctx->pc = 0x15726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157268u;
    // 0x15726c: 0x8fc50030  lw          $a1, 0x30($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1542D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1542D4u, 0x157268u, 0x157270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157270u;
label_157270:
    // 0x157270: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x157270u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157274: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x157274u;
    {
        const bool branch_taken_0x157274 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157274) {
            ctx->pc = 0x157294u;
            goto label_157294;
        }
    }
    ctx->pc = 0x15727Cu;
    // 0x15727c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15727cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157280: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x157280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x157284: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x157284u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x157288: 0x240afffc  addiu       $t2, $zero, -0x4
    ctx->pc = 0x157288u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x15728c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x15728Cu;
    {
        const bool branch_taken_0x15728c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15728Cu;
        // 0x157290: 0xafca0080  sw          $t2, 0x80($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 128), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15728c) {
            ctx->pc = 0x1574A4u;
            goto label_1574a4;
        }
    }
    ctx->pc = 0x157294u;
label_157294:
    // 0x157294: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x157298: 0x8fce002c  lw          $t6, 0x2C($fp)
    ctx->pc = 0x157298u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x15729c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15729cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1572a0: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1572a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1572a4: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1572a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1572a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1572a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1572ac: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x1572acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1572b0: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1572b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1572b4: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1572b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1572b8: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1572b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1572bc: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1572bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1572c0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1572c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1572c4: 0x9fce002c  lwu         $t6, 0x2C($fp)
    ctx->pc = 0x1572c4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1572c8: 0xddef0008  ld          $t7, 0x8($t7)
    ctx->pc = 0x1572c8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1572cc: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x1572ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x1572d0: 0xfdaf0008  sd          $t7, 0x8($t5)
    ctx->pc = 0x1572d0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 15));
    // 0x1572d4: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1572d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1572d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1572d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1572dc: 0x9fce0030  lwu         $t6, 0x30($fp)
    ctx->pc = 0x1572dcu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1572e0: 0xddef0018  ld          $t7, 0x18($t7)
    ctx->pc = 0x1572e0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1572e4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x1572e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x1572e8: 0xfdaf0018  sd          $t7, 0x18($t5)
    ctx->pc = 0x1572e8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 15));
    // 0x1572ec: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1572ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1572f0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1572f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1572f4: 0x9fce0030  lwu         $t6, 0x30($fp)
    ctx->pc = 0x1572f4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1572f8: 0xddef0020  ld          $t7, 0x20($t7)
    ctx->pc = 0x1572f8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1572fc: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x1572fcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x157300: 0xfdaf0020  sd          $t7, 0x20($t5)
    ctx->pc = 0x157300u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 15));
    // 0x157304: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157308: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x157308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15730c: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x15730Cu;
    {
        const bool branch_taken_0x15730c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15730c) {
            ctx->pc = 0x1573A8u;
            goto label_1573a8;
        }
    }
    ctx->pc = 0x157314u;
    // 0x157314: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x157318: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x157318u;
    {
        const bool branch_taken_0x157318 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157318) {
            ctx->pc = 0x1573A8u;
            goto label_1573a8;
        }
    }
    ctx->pc = 0x157320u;
    // 0x157320: 0x8fcb0000  lw          $t3, 0x0($fp)
    ctx->pc = 0x157320u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x157324: 0xafcb00b4  sw          $t3, 0xB4($fp)
    ctx->pc = 0x157324u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 180), GPR_U32(ctx, 11));
    // 0x157328: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x157328u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15732c: 0xafcc00b8  sw          $t4, 0xB8($fp)
    ctx->pc = 0x15732cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 184), GPR_U32(ctx, 12));
    // 0x157330: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157334: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x157334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x157338: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x157338u;
    {
        const bool branch_taken_0x157338 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157338) {
            ctx->pc = 0x15736Cu;
            goto label_15736c;
        }
    }
    ctx->pc = 0x157340u;
    // 0x157340: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x157340u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157344: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x157348: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x157348u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x15734c: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15734cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x157350: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x157350u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x157354: 0xdda40018  ld          $a0, 0x18($t5)
    ctx->pc = 0x157354u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x157358: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x157358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15735c: 0xc056c05  jal         func_15B014
    ctx->pc = 0x15735Cu;
    SET_GPR_U32(ctx, 31, 0x157364u);
    ctx->pc = 0x157360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15735Cu;
    // 0x157360: 0x8fc60030  lw          $a2, 0x30($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B014u, 0x15735Cu, 0x157364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157364u;
label_157364:
    // 0x157364: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x157364u;
    {
        const bool branch_taken_0x157364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157364u;
        // 0x157368: 0xffc200c0  sd          $v0, 0xC0($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 192), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157364) {
            ctx->pc = 0x157394u;
            goto label_157394;
        }
    }
    ctx->pc = 0x15736Cu;
label_15736c:
    // 0x15736c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15736cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157370: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x157374: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x157374u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x157378: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15737c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15737cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x157380: 0xdda40018  ld          $a0, 0x18($t5)
    ctx->pc = 0x157380u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x157384: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x157384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157388: 0xc056968  jal         func_15A5A0
    ctx->pc = 0x157388u;
    SET_GPR_U32(ctx, 31, 0x157390u);
    ctx->pc = 0x15738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157388u;
    // 0x15738c: 0x8fc60030  lw          $a2, 0x30($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5A0u, 0x157388u, 0x157390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157390u;
label_157390:
    // 0x157390: 0xffc200c0  sd          $v0, 0xC0($fp)
    ctx->pc = 0x157390u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 192), GPR_U64(ctx, 2));
label_157394:
    // 0x157394: 0xdfcf00c0  ld          $t7, 0xC0($fp)
    ctx->pc = 0x157394u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 192)));
    // 0x157398: 0x8fcd00b8  lw          $t5, 0xB8($fp)
    ctx->pc = 0x157398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 184)));
    // 0x15739c: 0xfdaf0018  sd          $t7, 0x18($t5)
    ctx->pc = 0x15739cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 15));
    // 0x1573a0: 0x8fce00b4  lw          $t6, 0xB4($fp)
    ctx->pc = 0x1573a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 180)));
    // 0x1573a4: 0xfdcf0038  sd          $t7, 0x38($t6)
    ctx->pc = 0x1573a4u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 56), GPR_U64(ctx, 15));
label_1573a8:
    // 0x1573a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1573a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1573ac: 0xafcf00c8  sw          $t7, 0xC8($fp)
    ctx->pc = 0x1573acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 200), GPR_U32(ctx, 15));
    // 0x1573b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1573b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1573b4: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x1573b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x1573b8: 0xafcf00d0  sw          $t7, 0xD0($fp)
    ctx->pc = 0x1573b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 208), GPR_U32(ctx, 15));
    // 0x1573bc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1573bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1573c0: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1573c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1573c4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1573C4u;
    {
        const bool branch_taken_0x1573c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1573c4) {
            ctx->pc = 0x1573D8u;
            goto label_1573d8;
        }
    }
    ctx->pc = 0x1573CCu;
    // 0x1573cc: 0x8fca00d0  lw          $t2, 0xD0($fp)
    ctx->pc = 0x1573ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
    // 0x1573d0: 0x254a0040  addiu       $t2, $t2, 0x40
    ctx->pc = 0x1573d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x1573d4: 0xafca00d0  sw          $t2, 0xD0($fp)
    ctx->pc = 0x1573d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 208), GPR_U32(ctx, 10));
label_1573d8:
    // 0x1573d8: 0x8fcb00d0  lw          $t3, 0xD0($fp)
    ctx->pc = 0x1573d8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
    // 0x1573dc: 0xafcb00cc  sw          $t3, 0xCC($fp)
    ctx->pc = 0x1573dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 204), GPR_U32(ctx, 11));
    // 0x1573e0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1573e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1573e4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1573e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1573e8: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x1573e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1573ec: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1573ECu;
    {
        const bool branch_taken_0x1573ec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1573ec) {
            ctx->pc = 0x157400u;
            goto label_157400;
        }
    }
    ctx->pc = 0x1573F4u;
    // 0x1573f4: 0x8fcc00cc  lw          $t4, 0xCC($fp)
    ctx->pc = 0x1573f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 204)));
    // 0x1573f8: 0x258c0080  addiu       $t4, $t4, 0x80
    ctx->pc = 0x1573f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 128));
    // 0x1573fc: 0xafcc00cc  sw          $t4, 0xCC($fp)
    ctx->pc = 0x1573fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 204), GPR_U32(ctx, 12));
label_157400:
    // 0x157400: 0x8fcd00cc  lw          $t5, 0xCC($fp)
    ctx->pc = 0x157400u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 204)));
    // 0x157404: 0xafcd00d4  sw          $t5, 0xD4($fp)
    ctx->pc = 0x157404u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 212), GPR_U32(ctx, 13));
    // 0x157408: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15740c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x15740cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x157410: 0x240f0013  addiu       $t7, $zero, 0x13
    ctx->pc = 0x157410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x157414: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x157414u;
    {
        const bool branch_taken_0x157414 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x157414) {
            ctx->pc = 0x157438u;
            goto label_157438;
        }
    }
    ctx->pc = 0x15741Cu;
    // 0x15741c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15741cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x157420: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x157420u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x157424: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x157424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x157428: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x157428u;
    {
        const bool branch_taken_0x157428 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x157428) {
            ctx->pc = 0x157438u;
            goto label_157438;
        }
    }
    ctx->pc = 0x157430u;
    // 0x157430: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x157430u;
    {
        const bool branch_taken_0x157430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157430) {
            ctx->pc = 0x157444u;
            goto label_157444;
        }
    }
    ctx->pc = 0x157438u;
label_157438:
    // 0x157438: 0x8fce00d4  lw          $t6, 0xD4($fp)
    ctx->pc = 0x157438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 212)));
    // 0x15743c: 0x25ce0100  addiu       $t6, $t6, 0x100
    ctx->pc = 0x15743cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 256));
    // 0x157440: 0xafce00d4  sw          $t6, 0xD4($fp)
    ctx->pc = 0x157440u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 212), GPR_U32(ctx, 14));
label_157444:
    // 0x157444: 0x8fca00d4  lw          $t2, 0xD4($fp)
    ctx->pc = 0x157444u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 212)));
    // 0x157448: 0x8fcf00c8  lw          $t7, 0xC8($fp)
    ctx->pc = 0x157448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
    // 0x15744c: 0xadea0034  sw          $t2, 0x34($t7)
    ctx->pc = 0x15744cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 52), GPR_U32(ctx, 10));
    // 0x157450: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x157450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x157454: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x157454u;
    {
        const bool branch_taken_0x157454 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157454) {
            ctx->pc = 0x157470u;
            goto label_157470;
        }
    }
    ctx->pc = 0x15745Cu;
    // 0x15745c: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15745cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x157460: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x157460u;
    {
        const bool branch_taken_0x157460 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157460) {
            ctx->pc = 0x157470u;
            goto label_157470;
        }
    }
    ctx->pc = 0x157468u;
    // 0x157468: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x157468u;
    {
        const bool branch_taken_0x157468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157468) {
            ctx->pc = 0x157488u;
            goto label_157488;
        }
    }
    ctx->pc = 0x157470u;
label_157470:
    // 0x157470: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x157470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x157474: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x157474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157478: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x157478u;
    {
        const bool branch_taken_0x157478 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x157478) {
            ctx->pc = 0x157488u;
            goto label_157488;
        }
    }
    ctx->pc = 0x157480u;
    // 0x157480: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x157480u;
    {
        const bool branch_taken_0x157480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157480) {
            ctx->pc = 0x15749Cu;
            goto label_15749c;
        }
    }
    ctx->pc = 0x157488u;
label_157488:
    // 0x157488: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x157488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15748c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15748Cu;
    {
        const bool branch_taken_0x15748c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15748c) {
            ctx->pc = 0x15749Cu;
            goto label_15749c;
        }
    }
    ctx->pc = 0x157494u;
    // 0x157494: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x157494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x157498: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x157498u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
label_15749c:
    // 0x15749c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15749cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x1574a0: 0xafcf0080  sw          $t7, 0x80($fp)
    ctx->pc = 0x1574a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 128), GPR_U32(ctx, 15));
label_1574a4:
    // 0x1574a4: 0x8fc20080  lw          $v0, 0x80($fp)
    ctx->pc = 0x1574a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
    // 0x1574a8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1574a8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1574ac: 0xdfb000e0  ld          $s0, 0xE0($sp)
    ctx->pc = 0x1574acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1574b0: 0xdfb100e8  ld          $s1, 0xE8($sp)
    ctx->pc = 0x1574b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1574b4: 0xdfbe00f0  ld          $fp, 0xF0($sp)
    ctx->pc = 0x1574b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1574b8: 0xdfbf00f8  ld          $ra, 0xF8($sp)
    ctx->pc = 0x1574b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1574bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1574BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1574C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1574BCu;
        // 0x1574c0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1574BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1574C4u;
}
