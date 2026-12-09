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

// Function: sub_00248720
// Address: 0x248720 - 0x248bf8
void sub_00248720_0x248720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248720_0x248720");
#endif

    switch (ctx->pc) {
        case 0x248720u: goto label_248720;
        case 0x248724u: goto label_248724;
        case 0x248728u: goto label_248728;
        case 0x24872cu: goto label_24872c;
        case 0x248730u: goto label_248730;
        case 0x248734u: goto label_248734;
        case 0x248738u: goto label_248738;
        case 0x24873cu: goto label_24873c;
        case 0x248740u: goto label_248740;
        case 0x248744u: goto label_248744;
        case 0x248748u: goto label_248748;
        case 0x24874cu: goto label_24874c;
        case 0x248750u: goto label_248750;
        case 0x248754u: goto label_248754;
        case 0x248758u: goto label_248758;
        case 0x24875cu: goto label_24875c;
        case 0x248760u: goto label_248760;
        case 0x248764u: goto label_248764;
        case 0x248768u: goto label_248768;
        case 0x24876cu: goto label_24876c;
        case 0x248770u: goto label_248770;
        case 0x248774u: goto label_248774;
        case 0x248778u: goto label_248778;
        case 0x24877cu: goto label_24877c;
        case 0x248780u: goto label_248780;
        case 0x248784u: goto label_248784;
        case 0x248788u: goto label_248788;
        case 0x24878cu: goto label_24878c;
        case 0x248790u: goto label_248790;
        case 0x248794u: goto label_248794;
        case 0x248798u: goto label_248798;
        case 0x24879cu: goto label_24879c;
        case 0x2487a0u: goto label_2487a0;
        case 0x2487a4u: goto label_2487a4;
        case 0x2487a8u: goto label_2487a8;
        case 0x2487acu: goto label_2487ac;
        case 0x2487b0u: goto label_2487b0;
        case 0x2487b4u: goto label_2487b4;
        case 0x2487b8u: goto label_2487b8;
        case 0x2487bcu: goto label_2487bc;
        case 0x2487c0u: goto label_2487c0;
        case 0x2487c4u: goto label_2487c4;
        case 0x2487c8u: goto label_2487c8;
        case 0x2487ccu: goto label_2487cc;
        case 0x2487d0u: goto label_2487d0;
        case 0x2487d4u: goto label_2487d4;
        case 0x2487d8u: goto label_2487d8;
        case 0x2487dcu: goto label_2487dc;
        case 0x2487e0u: goto label_2487e0;
        case 0x2487e4u: goto label_2487e4;
        case 0x2487e8u: goto label_2487e8;
        case 0x2487ecu: goto label_2487ec;
        case 0x2487f0u: goto label_2487f0;
        case 0x2487f4u: goto label_2487f4;
        case 0x2487f8u: goto label_2487f8;
        case 0x2487fcu: goto label_2487fc;
        case 0x248800u: goto label_248800;
        case 0x248804u: goto label_248804;
        case 0x248808u: goto label_248808;
        case 0x24880cu: goto label_24880c;
        case 0x248810u: goto label_248810;
        case 0x248814u: goto label_248814;
        case 0x248818u: goto label_248818;
        case 0x24881cu: goto label_24881c;
        case 0x248820u: goto label_248820;
        case 0x248824u: goto label_248824;
        case 0x248828u: goto label_248828;
        case 0x24882cu: goto label_24882c;
        case 0x248830u: goto label_248830;
        case 0x248834u: goto label_248834;
        case 0x248838u: goto label_248838;
        case 0x24883cu: goto label_24883c;
        case 0x248840u: goto label_248840;
        case 0x248844u: goto label_248844;
        case 0x248848u: goto label_248848;
        case 0x24884cu: goto label_24884c;
        case 0x248850u: goto label_248850;
        case 0x248854u: goto label_248854;
        case 0x248858u: goto label_248858;
        case 0x24885cu: goto label_24885c;
        case 0x248860u: goto label_248860;
        case 0x248864u: goto label_248864;
        case 0x248868u: goto label_248868;
        case 0x24886cu: goto label_24886c;
        case 0x248870u: goto label_248870;
        case 0x248874u: goto label_248874;
        case 0x248878u: goto label_248878;
        case 0x24887cu: goto label_24887c;
        case 0x248880u: goto label_248880;
        case 0x248884u: goto label_248884;
        case 0x248888u: goto label_248888;
        case 0x24888cu: goto label_24888c;
        case 0x248890u: goto label_248890;
        case 0x248894u: goto label_248894;
        case 0x248898u: goto label_248898;
        case 0x24889cu: goto label_24889c;
        case 0x2488a0u: goto label_2488a0;
        case 0x2488a4u: goto label_2488a4;
        case 0x2488a8u: goto label_2488a8;
        case 0x2488acu: goto label_2488ac;
        case 0x2488b0u: goto label_2488b0;
        case 0x2488b4u: goto label_2488b4;
        case 0x2488b8u: goto label_2488b8;
        case 0x2488bcu: goto label_2488bc;
        case 0x2488c0u: goto label_2488c0;
        case 0x2488c4u: goto label_2488c4;
        case 0x2488c8u: goto label_2488c8;
        case 0x2488ccu: goto label_2488cc;
        case 0x2488d0u: goto label_2488d0;
        case 0x2488d4u: goto label_2488d4;
        case 0x2488d8u: goto label_2488d8;
        case 0x2488dcu: goto label_2488dc;
        case 0x2488e0u: goto label_2488e0;
        case 0x2488e4u: goto label_2488e4;
        case 0x2488e8u: goto label_2488e8;
        case 0x2488ecu: goto label_2488ec;
        case 0x2488f0u: goto label_2488f0;
        case 0x2488f4u: goto label_2488f4;
        case 0x2488f8u: goto label_2488f8;
        case 0x2488fcu: goto label_2488fc;
        case 0x248900u: goto label_248900;
        case 0x248904u: goto label_248904;
        case 0x248908u: goto label_248908;
        case 0x24890cu: goto label_24890c;
        case 0x248910u: goto label_248910;
        case 0x248914u: goto label_248914;
        case 0x248918u: goto label_248918;
        case 0x24891cu: goto label_24891c;
        case 0x248920u: goto label_248920;
        case 0x248924u: goto label_248924;
        case 0x248928u: goto label_248928;
        case 0x24892cu: goto label_24892c;
        case 0x248930u: goto label_248930;
        case 0x248934u: goto label_248934;
        case 0x248938u: goto label_248938;
        case 0x24893cu: goto label_24893c;
        case 0x248940u: goto label_248940;
        case 0x248944u: goto label_248944;
        case 0x248948u: goto label_248948;
        case 0x24894cu: goto label_24894c;
        case 0x248950u: goto label_248950;
        case 0x248954u: goto label_248954;
        case 0x248958u: goto label_248958;
        case 0x24895cu: goto label_24895c;
        case 0x248960u: goto label_248960;
        case 0x248964u: goto label_248964;
        case 0x248968u: goto label_248968;
        case 0x24896cu: goto label_24896c;
        case 0x248970u: goto label_248970;
        case 0x248974u: goto label_248974;
        case 0x248978u: goto label_248978;
        case 0x24897cu: goto label_24897c;
        case 0x248980u: goto label_248980;
        case 0x248984u: goto label_248984;
        case 0x248988u: goto label_248988;
        case 0x24898cu: goto label_24898c;
        case 0x248990u: goto label_248990;
        case 0x248994u: goto label_248994;
        case 0x248998u: goto label_248998;
        case 0x24899cu: goto label_24899c;
        case 0x2489a0u: goto label_2489a0;
        case 0x2489a4u: goto label_2489a4;
        case 0x2489a8u: goto label_2489a8;
        case 0x2489acu: goto label_2489ac;
        case 0x2489b0u: goto label_2489b0;
        case 0x2489b4u: goto label_2489b4;
        case 0x2489b8u: goto label_2489b8;
        case 0x2489bcu: goto label_2489bc;
        case 0x2489c0u: goto label_2489c0;
        case 0x2489c4u: goto label_2489c4;
        case 0x2489c8u: goto label_2489c8;
        case 0x2489ccu: goto label_2489cc;
        case 0x2489d0u: goto label_2489d0;
        case 0x2489d4u: goto label_2489d4;
        case 0x2489d8u: goto label_2489d8;
        case 0x2489dcu: goto label_2489dc;
        case 0x2489e0u: goto label_2489e0;
        case 0x2489e4u: goto label_2489e4;
        case 0x2489e8u: goto label_2489e8;
        case 0x2489ecu: goto label_2489ec;
        case 0x2489f0u: goto label_2489f0;
        case 0x2489f4u: goto label_2489f4;
        case 0x2489f8u: goto label_2489f8;
        case 0x2489fcu: goto label_2489fc;
        case 0x248a00u: goto label_248a00;
        case 0x248a04u: goto label_248a04;
        case 0x248a08u: goto label_248a08;
        case 0x248a0cu: goto label_248a0c;
        case 0x248a10u: goto label_248a10;
        case 0x248a14u: goto label_248a14;
        case 0x248a18u: goto label_248a18;
        case 0x248a1cu: goto label_248a1c;
        case 0x248a20u: goto label_248a20;
        case 0x248a24u: goto label_248a24;
        case 0x248a28u: goto label_248a28;
        case 0x248a2cu: goto label_248a2c;
        case 0x248a30u: goto label_248a30;
        case 0x248a34u: goto label_248a34;
        case 0x248a38u: goto label_248a38;
        case 0x248a3cu: goto label_248a3c;
        case 0x248a40u: goto label_248a40;
        case 0x248a44u: goto label_248a44;
        case 0x248a48u: goto label_248a48;
        case 0x248a4cu: goto label_248a4c;
        case 0x248a50u: goto label_248a50;
        case 0x248a54u: goto label_248a54;
        case 0x248a58u: goto label_248a58;
        case 0x248a5cu: goto label_248a5c;
        case 0x248a60u: goto label_248a60;
        case 0x248a64u: goto label_248a64;
        case 0x248a68u: goto label_248a68;
        case 0x248a6cu: goto label_248a6c;
        case 0x248a70u: goto label_248a70;
        case 0x248a74u: goto label_248a74;
        case 0x248a78u: goto label_248a78;
        case 0x248a7cu: goto label_248a7c;
        case 0x248a80u: goto label_248a80;
        case 0x248a84u: goto label_248a84;
        case 0x248a88u: goto label_248a88;
        case 0x248a8cu: goto label_248a8c;
        case 0x248a90u: goto label_248a90;
        case 0x248a94u: goto label_248a94;
        case 0x248a98u: goto label_248a98;
        case 0x248a9cu: goto label_248a9c;
        case 0x248aa0u: goto label_248aa0;
        case 0x248aa4u: goto label_248aa4;
        case 0x248aa8u: goto label_248aa8;
        case 0x248aacu: goto label_248aac;
        case 0x248ab0u: goto label_248ab0;
        case 0x248ab4u: goto label_248ab4;
        case 0x248ab8u: goto label_248ab8;
        case 0x248abcu: goto label_248abc;
        case 0x248ac0u: goto label_248ac0;
        case 0x248ac4u: goto label_248ac4;
        case 0x248ac8u: goto label_248ac8;
        case 0x248accu: goto label_248acc;
        case 0x248ad0u: goto label_248ad0;
        case 0x248ad4u: goto label_248ad4;
        case 0x248ad8u: goto label_248ad8;
        case 0x248adcu: goto label_248adc;
        case 0x248ae0u: goto label_248ae0;
        case 0x248ae4u: goto label_248ae4;
        case 0x248ae8u: goto label_248ae8;
        case 0x248aecu: goto label_248aec;
        case 0x248af0u: goto label_248af0;
        case 0x248af4u: goto label_248af4;
        case 0x248af8u: goto label_248af8;
        case 0x248afcu: goto label_248afc;
        case 0x248b00u: goto label_248b00;
        case 0x248b04u: goto label_248b04;
        case 0x248b08u: goto label_248b08;
        case 0x248b0cu: goto label_248b0c;
        case 0x248b10u: goto label_248b10;
        case 0x248b14u: goto label_248b14;
        case 0x248b18u: goto label_248b18;
        case 0x248b1cu: goto label_248b1c;
        case 0x248b20u: goto label_248b20;
        case 0x248b24u: goto label_248b24;
        case 0x248b28u: goto label_248b28;
        case 0x248b2cu: goto label_248b2c;
        case 0x248b30u: goto label_248b30;
        case 0x248b34u: goto label_248b34;
        case 0x248b38u: goto label_248b38;
        case 0x248b3cu: goto label_248b3c;
        case 0x248b40u: goto label_248b40;
        case 0x248b44u: goto label_248b44;
        case 0x248b48u: goto label_248b48;
        case 0x248b4cu: goto label_248b4c;
        case 0x248b50u: goto label_248b50;
        case 0x248b54u: goto label_248b54;
        case 0x248b58u: goto label_248b58;
        case 0x248b5cu: goto label_248b5c;
        case 0x248b60u: goto label_248b60;
        case 0x248b64u: goto label_248b64;
        case 0x248b68u: goto label_248b68;
        case 0x248b6cu: goto label_248b6c;
        case 0x248b70u: goto label_248b70;
        case 0x248b74u: goto label_248b74;
        case 0x248b78u: goto label_248b78;
        case 0x248b7cu: goto label_248b7c;
        case 0x248b80u: goto label_248b80;
        case 0x248b84u: goto label_248b84;
        case 0x248b88u: goto label_248b88;
        case 0x248b8cu: goto label_248b8c;
        case 0x248b90u: goto label_248b90;
        case 0x248b94u: goto label_248b94;
        case 0x248b98u: goto label_248b98;
        case 0x248b9cu: goto label_248b9c;
        case 0x248ba0u: goto label_248ba0;
        case 0x248ba4u: goto label_248ba4;
        case 0x248ba8u: goto label_248ba8;
        case 0x248bacu: goto label_248bac;
        case 0x248bb0u: goto label_248bb0;
        case 0x248bb4u: goto label_248bb4;
        case 0x248bb8u: goto label_248bb8;
        case 0x248bbcu: goto label_248bbc;
        case 0x248bc0u: goto label_248bc0;
        case 0x248bc4u: goto label_248bc4;
        case 0x248bc8u: goto label_248bc8;
        case 0x248bccu: goto label_248bcc;
        case 0x248bd0u: goto label_248bd0;
        case 0x248bd4u: goto label_248bd4;
        case 0x248bd8u: goto label_248bd8;
        case 0x248bdcu: goto label_248bdc;
        case 0x248be0u: goto label_248be0;
        case 0x248be4u: goto label_248be4;
        case 0x248be8u: goto label_248be8;
        case 0x248becu: goto label_248bec;
        case 0x248bf0u: goto label_248bf0;
        case 0x248bf4u: goto label_248bf4;
        default: break;
    }

    ctx->pc = 0x248720u;

label_248720:
    // 0x248720: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x248720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_248724:
    // 0x248724: 0x28ee4000  slti        $t6, $a3, 0x4000
    ctx->pc = 0x248724u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16384) ? 1 : 0);
label_248728:
    // 0x248728: 0xffb200d0  sd          $s2, 0xD0($sp)
    ctx->pc = 0x248728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 18));
label_24872c:
    // 0x24872c: 0x24efc000  addiu       $t7, $a3, -0x4000
    ctx->pc = 0x24872cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950912));
label_248730:
    // 0x248730: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x248730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
label_248734:
    // 0x248734: 0xffb100c8  sd          $s1, 0xC8($sp)
    ctx->pc = 0x248734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 17));
label_248738:
    // 0x248738: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x248738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_24873c:
    // 0x24873c: 0xffb300d8  sd          $s3, 0xD8($sp)
    ctx->pc = 0x24873cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 19));
label_248740:
    // 0x248740: 0x1ee900a  movz        $s2, $t7, $t6
    ctx->pc = 0x248740u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
label_248744:
    // 0x248744: 0xffb400e0  sd          $s4, 0xE0($sp)
    ctx->pc = 0x248744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 20));
label_248748:
    // 0x248748: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x248748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24874c:
    // 0x24874c: 0xffb500e8  sd          $s5, 0xE8($sp)
    ctx->pc = 0x24874cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 21));
label_248750:
    // 0x248750: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x248750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_248754:
    // 0x248754: 0xffb600f0  sd          $s6, 0xF0($sp)
    ctx->pc = 0x248754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 22));
label_248758:
    // 0x248758: 0xffbf00f8  sd          $ra, 0xF8($sp)
    ctx->pc = 0x248758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 31));
label_24875c:
    // 0x24875c: 0x10a00119  beqz        $a1, . + 4 + (0x119 << 2)
label_248760:
    if (ctx->pc == 0x248760u) {
        ctx->pc = 0x248760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24875Cu;
        // 0x248760: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248764u;
        goto label_248764;
    }
    ctx->pc = 0x24875Cu;
    {
        const bool branch_taken_0x24875c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x248760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24875Cu;
        // 0x248760: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24875c) {
            ctx->pc = 0x248BC4u;
            goto label_248bc4;
        }
    }
    ctx->pc = 0x248764u;
label_248764:
    // 0x248764: 0x8c8e0150  lw          $t6, 0x150($a0)
    ctx->pc = 0x248764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
label_248768:
    // 0x248768: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x248768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_24876c:
    // 0x24876c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x24876cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_248770:
    // 0x248770: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x248770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_248774:
    // 0x248774: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x248774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_248778:
    // 0x248778: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24877c:
    // 0x24877c: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x24877cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_248780:
    // 0x248780: 0x40f809  jalr        $v0
label_248784:
    if (ctx->pc == 0x248784u) {
        ctx->pc = 0x248784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248780u;
        // 0x248784: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248788u;
        goto label_248788;
    }
    ctx->pc = 0x248780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248788u);
        ctx->pc = 0x248784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248780u;
        // 0x248784: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248780u, 0x248788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248788u;
label_248788:
    // 0x248788: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x248788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24878c:
    // 0x24878c: 0xc05ba7a  jal         func_16E9E8
label_248790:
    if (ctx->pc == 0x248790u) {
        ctx->pc = 0x248790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24878Cu;
        // 0x248790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248794u;
        goto label_248794;
    }
    ctx->pc = 0x24878Cu;
    SET_GPR_U32(ctx, 31, 0x248794u);
    ctx->pc = 0x248790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24878Cu;
    // 0x248790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9E8u, 0x24878Cu, 0x248794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248794u;
label_248794:
    // 0x248794: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x248794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_248798:
    // 0x248798: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x248798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24879c:
    // 0x24879c: 0x11e00113  beqz        $t7, . + 4 + (0x113 << 2)
label_2487a0:
    if (ctx->pc == 0x2487A0u) {
        ctx->pc = 0x2487A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24879Cu;
        // 0x2487a0: 0xafaf00a0  sw          $t7, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2487A4u;
        goto label_2487a4;
    }
    ctx->pc = 0x24879Cu;
    {
        const bool branch_taken_0x24879c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2487A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24879Cu;
        // 0x2487a0: 0xafaf00a0  sw          $t7, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24879c) {
            ctx->pc = 0x248BECu;
            goto label_248bec;
        }
    }
    ctx->pc = 0x2487A4u;
label_2487a4:
    // 0x2487a4: 0x26340154  addiu       $s4, $s1, 0x154
    ctx->pc = 0x2487a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
label_2487a8:
    // 0x2487a8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2487a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_2487ac:
    // 0x2487ac: 0xc08f20a  jal         func_23C828
label_2487b0:
    if (ctx->pc == 0x2487B0u) {
        ctx->pc = 0x2487B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2487ACu;
        // 0x2487b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2487B4u;
        goto label_2487b4;
    }
    ctx->pc = 0x2487ACu;
    SET_GPR_U32(ctx, 31, 0x2487B4u);
    ctx->pc = 0x2487B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487ACu;
    // 0x2487b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x2487ACu, 0x2487B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2487B4u;
label_2487b4:
    // 0x2487b4: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2487b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2487b8:
    // 0x2487b8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2487bc:
    if (ctx->pc == 0x2487BCu) {
        ctx->pc = 0x2487BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2487B8u;
        // 0x2487bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2487C0u;
        goto label_2487c0;
    }
    ctx->pc = 0x2487B8u;
    {
        const bool branch_taken_0x2487b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2487BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2487B8u;
        // 0x2487bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2487b8) {
            ctx->pc = 0x2487D8u;
            goto label_2487d8;
        }
    }
    ctx->pc = 0x2487C0u;
label_2487c0:
    // 0x2487c0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2487c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_2487c4:
    // 0x2487c4: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x2487c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_2487c8:
    // 0x2487c8: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x2487c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_2487cc:
    // 0x2487cc: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x2487ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_2487d0:
    // 0x2487d0: 0xc07b2c6  jal         func_1ECB18
label_2487d4:
    if (ctx->pc == 0x2487D4u) {
        ctx->pc = 0x2487D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2487D0u;
        // 0x2487d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2487D8u;
        goto label_2487d8;
    }
    ctx->pc = 0x2487D0u;
    SET_GPR_U32(ctx, 31, 0x2487D8u);
    ctx->pc = 0x2487D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487D0u;
    // 0x2487d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x2487D0u, 0x2487D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2487D8u;
label_2487d8:
    // 0x2487d8: 0x2450002c  addiu       $s0, $v0, 0x2C
    ctx->pc = 0x2487d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
label_2487dc:
    // 0x2487dc: 0xafb200a4  sw          $s2, 0xA4($sp)
    ctx->pc = 0x2487dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 18));
label_2487e0:
    // 0x2487e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2487e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2487e4:
    // 0x2487e4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2487e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2487e8:
    // 0x2487e8: 0x27a600a4  addiu       $a2, $sp, 0xA4
    ctx->pc = 0x2487e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_2487ec:
    // 0x2487ec: 0xc08d42c  jal         func_2350B0
label_2487f0:
    if (ctx->pc == 0x2487F0u) {
        ctx->pc = 0x2487F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2487ECu;
        // 0x2487f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2487F4u;
        goto label_2487f4;
    }
    ctx->pc = 0x2487ECu;
    SET_GPR_U32(ctx, 31, 0x2487F4u);
    ctx->pc = 0x2487F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487ECu;
    // 0x2487f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2350B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2350B0u, 0x2487ECu, 0x2487F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2487F4u;
label_2487f4:
    // 0x2487f4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2487f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2487f8:
    // 0x2487f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2487f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2487fc:
    // 0x2487fc: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x2487fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248800:
    // 0x248800: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
label_248804:
    if (ctx->pc == 0x248804u) {
        ctx->pc = 0x248804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248800u;
        // 0x248804: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248808u;
        goto label_248808;
    }
    ctx->pc = 0x248800u;
    {
        const bool branch_taken_0x248800 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x248804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248800u;
        // 0x248804: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248800) {
            ctx->pc = 0x24880Cu;
            goto label_24880c;
        }
    }
    ctx->pc = 0x248808u;
label_248808:
    // 0x248808: 0x8dc40014  lw          $a0, 0x14($t6)
    ctx->pc = 0x248808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_24880c:
    // 0x24880c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_248810:
    if (ctx->pc == 0x248810u) {
        ctx->pc = 0x248814u;
        goto label_248814;
    }
    ctx->pc = 0x24880Cu;
    {
        const bool branch_taken_0x24880c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24880c) {
            ctx->pc = 0x24881Cu;
            goto label_24881c;
        }
    }
    ctx->pc = 0x248814u;
label_248814:
    // 0x248814: 0xc05baba  jal         func_16EAE8
label_248818:
    if (ctx->pc == 0x248818u) {
        ctx->pc = 0x248818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248814u;
        // 0x248818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24881Cu;
        goto label_24881c;
    }
    ctx->pc = 0x248814u;
    SET_GPR_U32(ctx, 31, 0x24881Cu);
    ctx->pc = 0x248818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248814u;
    // 0x248818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x248814u, 0x24881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24881Cu;
label_24881c:
    // 0x24881c: 0xc08f07c  jal         func_23C1F0
label_248820:
    if (ctx->pc == 0x248820u) {
        ctx->pc = 0x248820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24881Cu;
        // 0x248820: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248824u;
        goto label_248824;
    }
    ctx->pc = 0x24881Cu;
    SET_GPR_U32(ctx, 31, 0x248824u);
    ctx->pc = 0x248820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24881Cu;
    // 0x248820: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x24881Cu, 0x248824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248824u;
label_248824:
    // 0x248824: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x248824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_248828:
    // 0x248828: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x248828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24882c:
    // 0x24882c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24882cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_248830:
    // 0x248830: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_248834:
    // 0x248834: 0xc08f1d0  jal         func_23C740
label_248838:
    if (ctx->pc == 0x248838u) {
        ctx->pc = 0x248838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248834u;
        // 0x248838: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24883Cu;
        goto label_24883c;
    }
    ctx->pc = 0x248834u;
    SET_GPR_U32(ctx, 31, 0x24883Cu);
    ctx->pc = 0x248838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248834u;
    // 0x248838: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C740u, 0x248834u, 0x24883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24883Cu;
label_24883c:
    // 0x24883c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_248840:
    if (ctx->pc == 0x248840u) {
        ctx->pc = 0x248840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24883Cu;
        // 0x248840: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248844u;
        goto label_248844;
    }
    ctx->pc = 0x24883Cu;
    {
        const bool branch_taken_0x24883c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x248840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24883Cu;
        // 0x248840: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24883c) {
            ctx->pc = 0x248854u;
            goto label_248854;
        }
    }
    ctx->pc = 0x248844u;
label_248844:
    // 0x248844: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x248844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_248848:
    // 0x248848: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x248848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_24884c:
    // 0x24884c: 0x1e0f809  jalr        $t7
label_248850:
    if (ctx->pc == 0x248850u) {
        ctx->pc = 0x248850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24884Cu;
        // 0x248850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248854u;
        goto label_248854;
    }
    ctx->pc = 0x24884Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248854u);
        ctx->pc = 0x248850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24884Cu;
        // 0x248850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24884Cu, 0x248854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248854u;
label_248854:
    // 0x248854: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x248854u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248858:
    // 0x248858: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x248858u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_24885c:
    // 0x24885c: 0x8faf00a8  lw          $t7, 0xA8($sp)
    ctx->pc = 0x24885cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_248860:
    // 0x248860: 0xadee01a8  sw          $t6, 0x1A8($t7)
    ctx->pc = 0x248860u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 424), GPR_U32(ctx, 14));
label_248864:
    // 0x248864: 0x8e24016c  lw          $a0, 0x16C($s1)
    ctx->pc = 0x248864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 364)));
label_248868:
    // 0x248868: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x248868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24886c:
    // 0x24886c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_248870:
    if (ctx->pc == 0x248870u) {
        ctx->pc = 0x248870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24886Cu;
        // 0x248870: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248874u;
        goto label_248874;
    }
    ctx->pc = 0x24886Cu;
    {
        const bool branch_taken_0x24886c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24886Cu;
        // 0x248870: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24886c) {
            ctx->pc = 0x248884u;
            goto label_248884;
        }
    }
    ctx->pc = 0x248874u;
label_248874:
    // 0x248874: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248878:
    // 0x248878: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x248878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_24887c:
    // 0x24887c: 0x1e0f809  jalr        $t7
label_248880:
    if (ctx->pc == 0x248880u) {
        ctx->pc = 0x248884u;
        goto label_248884;
    }
    ctx->pc = 0x24887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248884u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24887Cu, 0x248884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248884u;
label_248884:
    // 0x248884: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x248884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_248888:
    // 0x248888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24888c:
    // 0x24888c: 0x26250098  addiu       $a1, $s1, 0x98
    ctx->pc = 0x24888cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
label_248890:
    // 0x248890: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x248890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_248894:
    // 0x248894: 0x40f809  jalr        $v0
label_248898:
    if (ctx->pc == 0x248898u) {
        ctx->pc = 0x248898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248894u;
        // 0x248898: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24889Cu;
        goto label_24889c;
    }
    ctx->pc = 0x248894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24889Cu);
        ctx->pc = 0x248898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248894u;
        // 0x248898: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248894u, 0x24889Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24889Cu;
label_24889c:
    // 0x24889c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x24889cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2488a0:
    // 0x2488a0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2488a4:
    if (ctx->pc == 0x2488A4u) {
        ctx->pc = 0x2488A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2488A0u;
        // 0x2488a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2488A8u;
        goto label_2488a8;
    }
    ctx->pc = 0x2488A0u;
    {
        const bool branch_taken_0x2488a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2488a0) {
            ctx->pc = 0x2488A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2488A0u;
            // 0x2488a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2488F8u;
            goto label_2488f8;
        }
    }
    ctx->pc = 0x2488A8u;
label_2488a8:
    // 0x2488a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2488a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2488ac:
    // 0x2488ac: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2488acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2488b0:
    // 0x2488b0: 0x1e0f809  jalr        $t7
label_2488b4:
    if (ctx->pc == 0x2488B4u) {
        ctx->pc = 0x2488B8u;
        goto label_2488b8;
    }
    ctx->pc = 0x2488B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2488B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2488B0u, 0x2488B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2488B8u;
label_2488b8:
    // 0x2488b8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2488b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2488bc:
    // 0x2488bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2488bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2488c0:
    // 0x2488c0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2488c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2488c4:
    // 0x2488c4: 0x40f809  jalr        $v0
label_2488c8:
    if (ctx->pc == 0x2488C8u) {
        ctx->pc = 0x2488CCu;
        goto label_2488cc;
    }
    ctx->pc = 0x2488C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2488CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2488C4u, 0x2488CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2488CCu;
label_2488cc:
    // 0x2488cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2488d0:
    if (ctx->pc == 0x2488D0u) {
        ctx->pc = 0x2488D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2488CCu;
        // 0x2488d0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2488D4u;
        goto label_2488d4;
    }
    ctx->pc = 0x2488CCu;
    {
        const bool branch_taken_0x2488cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2488cc) {
            ctx->pc = 0x2488D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2488CCu;
            // 0x2488d0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2488F4u;
            goto label_2488f4;
        }
    }
    ctx->pc = 0x2488D4u;
label_2488d4:
    // 0x2488d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2488d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2488d8:
    // 0x2488d8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2488dc:
    if (ctx->pc == 0x2488DCu) {
        ctx->pc = 0x2488DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2488D8u;
        // 0x2488dc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2488E0u;
        goto label_2488e0;
    }
    ctx->pc = 0x2488D8u;
    {
        const bool branch_taken_0x2488d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2488d8) {
            ctx->pc = 0x2488DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2488D8u;
            // 0x2488dc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2488F4u;
            goto label_2488f4;
        }
    }
    ctx->pc = 0x2488E0u;
label_2488e0:
    // 0x2488e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2488e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2488e4:
    // 0x2488e4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2488e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2488e8:
    // 0x2488e8: 0x1e0f809  jalr        $t7
label_2488ec:
    if (ctx->pc == 0x2488ECu) {
        ctx->pc = 0x2488F0u;
        goto label_2488f0;
    }
    ctx->pc = 0x2488E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2488F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2488E8u, 0x2488F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2488F0u;
label_2488f0:
    // 0x2488f0: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x2488f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_2488f4:
    // 0x2488f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2488f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2488f8:
    // 0x2488f8: 0xc08f20a  jal         func_23C828
label_2488fc:
    if (ctx->pc == 0x2488FCu) {
        ctx->pc = 0x2488FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2488F8u;
        // 0x2488fc: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248900u;
        goto label_248900;
    }
    ctx->pc = 0x2488F8u;
    SET_GPR_U32(ctx, 31, 0x248900u);
    ctx->pc = 0x2488FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2488F8u;
    // 0x2488fc: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x2488F8u, 0x248900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248900u;
label_248900:
    // 0x248900: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x248900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_248904:
    // 0x248904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x248904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_248908:
    // 0x248908: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x248908u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_24890c:
    // 0x24890c: 0x8e6d0008  lw          $t5, 0x8($s3)
    ctx->pc = 0x24890cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_248910:
    // 0x248910: 0x8e6c000c  lw          $t4, 0xC($s3)
    ctx->pc = 0x248910u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_248914:
    // 0x248914: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x248914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248918:
    // 0x248918: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x248918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_24891c:
    // 0x24891c: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x24891cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_248920:
    // 0x248920: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x248920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
label_248924:
    // 0x248924: 0xafac005c  sw          $t4, 0x5C($sp)
    ctx->pc = 0x248924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 12));
label_248928:
    // 0x248928: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_24892c:
    if (ctx->pc == 0x24892Cu) {
        ctx->pc = 0x24892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248928u;
        // 0x24892c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248930u;
        goto label_248930;
    }
    ctx->pc = 0x248928u;
    {
        const bool branch_taken_0x248928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248928u;
        // 0x24892c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248928) {
            ctx->pc = 0x248940u;
            goto label_248940;
        }
    }
    ctx->pc = 0x248930u;
label_248930:
    // 0x248930: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248930u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248934:
    // 0x248934: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x248934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_248938:
    // 0x248938: 0x1e0f809  jalr        $t7
label_24893c:
    if (ctx->pc == 0x24893Cu) {
        ctx->pc = 0x248940u;
        goto label_248940;
    }
    ctx->pc = 0x248938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248940u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248938u, 0x248940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248940u;
label_248940:
    // 0x248940: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x248940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_248944:
    // 0x248944: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x248944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_248948:
    // 0x248948: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x248948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_24894c:
    // 0x24894c: 0xc08f270  jal         func_23C9C0
label_248950:
    if (ctx->pc == 0x248950u) {
        ctx->pc = 0x248950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24894Cu;
        // 0x248950: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248954u;
        goto label_248954;
    }
    ctx->pc = 0x24894Cu;
    SET_GPR_U32(ctx, 31, 0x248954u);
    ctx->pc = 0x248950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24894Cu;
    // 0x248950: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9C0u, 0x24894Cu, 0x248954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248954u;
label_248954:
    // 0x248954: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x248954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_248958:
    // 0x248958: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x248958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_24895c:
    // 0x24895c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24895cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_248960:
    // 0x248960: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x248960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_248964:
    // 0x248964: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x248964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_248968:
    // 0x248968: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x248968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_24896c:
    // 0x24896c: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x24896cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_248970:
    // 0x248970: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x248970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_248974:
    // 0x248974: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x248974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
label_248978:
    // 0x248978: 0xc08ef32  jal         func_23BCC8
label_24897c:
    if (ctx->pc == 0x24897Cu) {
        ctx->pc = 0x24897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248978u;
        // 0x24897c: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248980u;
        goto label_248980;
    }
    ctx->pc = 0x248978u;
    SET_GPR_U32(ctx, 31, 0x248980u);
    ctx->pc = 0x24897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248978u;
    // 0x24897c: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x248978u, 0x248980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248980u;
label_248980:
    // 0x248980: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x248980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_248984:
    // 0x248984: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_248988:
    if (ctx->pc == 0x248988u) {
        ctx->pc = 0x248988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248984u;
        // 0x248988: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24898Cu;
        goto label_24898c;
    }
    ctx->pc = 0x248984u;
    {
        const bool branch_taken_0x248984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x248984) {
            ctx->pc = 0x248988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248984u;
            // 0x248988: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2489DCu;
            goto label_2489dc;
        }
    }
    ctx->pc = 0x24898Cu;
label_24898c:
    // 0x24898c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24898cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248990:
    // 0x248990: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x248990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_248994:
    // 0x248994: 0x1e0f809  jalr        $t7
label_248998:
    if (ctx->pc == 0x248998u) {
        ctx->pc = 0x24899Cu;
        goto label_24899c;
    }
    ctx->pc = 0x248994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24899Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248994u, 0x24899Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24899Cu;
label_24899c:
    // 0x24899c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x24899cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2489a0:
    // 0x2489a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2489a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2489a4:
    // 0x2489a4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2489a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2489a8:
    // 0x2489a8: 0x40f809  jalr        $v0
label_2489ac:
    if (ctx->pc == 0x2489ACu) {
        ctx->pc = 0x2489B0u;
        goto label_2489b0;
    }
    ctx->pc = 0x2489A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2489B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2489A8u, 0x2489B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2489B0u;
label_2489b0:
    // 0x2489b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2489b4:
    if (ctx->pc == 0x2489B4u) {
        ctx->pc = 0x2489B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489B0u;
        // 0x2489b4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2489B8u;
        goto label_2489b8;
    }
    ctx->pc = 0x2489B0u;
    {
        const bool branch_taken_0x2489b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2489b0) {
            ctx->pc = 0x2489B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2489B0u;
            // 0x2489b4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2489D8u;
            goto label_2489d8;
        }
    }
    ctx->pc = 0x2489B8u;
label_2489b8:
    // 0x2489b8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2489b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2489bc:
    // 0x2489bc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2489c0:
    if (ctx->pc == 0x2489C0u) {
        ctx->pc = 0x2489C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489BCu;
        // 0x2489c0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2489C4u;
        goto label_2489c4;
    }
    ctx->pc = 0x2489BCu;
    {
        const bool branch_taken_0x2489bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2489bc) {
            ctx->pc = 0x2489C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2489BCu;
            // 0x2489c0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2489D8u;
            goto label_2489d8;
        }
    }
    ctx->pc = 0x2489C4u;
label_2489c4:
    // 0x2489c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2489c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2489c8:
    // 0x2489c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2489c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2489cc:
    // 0x2489cc: 0x1e0f809  jalr        $t7
label_2489d0:
    if (ctx->pc == 0x2489D0u) {
        ctx->pc = 0x2489D4u;
        goto label_2489d4;
    }
    ctx->pc = 0x2489CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2489D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2489CCu, 0x2489D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2489D4u;
label_2489d4:
    // 0x2489d4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2489d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2489d8:
    // 0x2489d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2489d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2489dc:
    // 0x2489dc: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_2489e0:
    if (ctx->pc == 0x2489E0u) {
        ctx->pc = 0x2489E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489DCu;
        // 0x2489e0: 0x8faf00a0  lw          $t7, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2489E4u;
        goto label_2489e4;
    }
    ctx->pc = 0x2489DCu;
    {
        const bool branch_taken_0x2489dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2489E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489DCu;
        // 0x2489e0: 0x8faf00a0  lw          $t7, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2489dc) {
            ctx->pc = 0x248A34u;
            goto label_248a34;
        }
    }
    ctx->pc = 0x2489E4u;
label_2489e4:
    // 0x2489e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2489e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2489e8:
    // 0x2489e8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2489e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2489ec:
    // 0x2489ec: 0x1e0f809  jalr        $t7
label_2489f0:
    if (ctx->pc == 0x2489F0u) {
        ctx->pc = 0x2489F4u;
        goto label_2489f4;
    }
    ctx->pc = 0x2489ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2489F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2489ECu, 0x2489F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2489F4u;
label_2489f4:
    // 0x2489f4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2489f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2489f8:
    // 0x2489f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2489f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2489fc:
    // 0x2489fc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2489fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_248a00:
    // 0x248a00: 0x40f809  jalr        $v0
label_248a04:
    if (ctx->pc == 0x248A04u) {
        ctx->pc = 0x248A08u;
        goto label_248a08;
    }
    ctx->pc = 0x248A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248A08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248A00u, 0x248A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248A08u;
label_248a08:
    // 0x248a08: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_248a0c:
    if (ctx->pc == 0x248A0Cu) {
        ctx->pc = 0x248A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A08u;
        // 0x248a0c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248A10u;
        goto label_248a10;
    }
    ctx->pc = 0x248A08u;
    {
        const bool branch_taken_0x248a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248a08) {
            ctx->pc = 0x248A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248A08u;
            // 0x248a0c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248A30u;
            goto label_248a30;
        }
    }
    ctx->pc = 0x248A10u;
label_248a10:
    // 0x248a10: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x248a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_248a14:
    // 0x248a14: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_248a18:
    if (ctx->pc == 0x248A18u) {
        ctx->pc = 0x248A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A14u;
        // 0x248a18: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248A1Cu;
        goto label_248a1c;
    }
    ctx->pc = 0x248A14u;
    {
        const bool branch_taken_0x248a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x248a14) {
            ctx->pc = 0x248A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248A14u;
            // 0x248a18: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248A30u;
            goto label_248a30;
        }
    }
    ctx->pc = 0x248A1Cu;
label_248a1c:
    // 0x248a1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248a20:
    // 0x248a20: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x248a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_248a24:
    // 0x248a24: 0x1e0f809  jalr        $t7
label_248a28:
    if (ctx->pc == 0x248A28u) {
        ctx->pc = 0x248A2Cu;
        goto label_248a2c;
    }
    ctx->pc = 0x248A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248A2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248A24u, 0x248A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248A2Cu;
label_248a2c:
    // 0x248a2c: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x248a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_248a30:
    // 0x248a30: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x248a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_248a34:
    // 0x248a34: 0x11e0004d  beqz        $t7, . + 4 + (0x4D << 2)
label_248a38:
    if (ctx->pc == 0x248A38u) {
        ctx->pc = 0x248A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A34u;
        // 0x248a38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248A3Cu;
        goto label_248a3c;
    }
    ctx->pc = 0x248A34u;
    {
        const bool branch_taken_0x248a34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x248A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A34u;
        // 0x248a38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248a34) {
            ctx->pc = 0x248B6Cu;
            goto label_248b6c;
        }
    }
    ctx->pc = 0x248A3Cu;
label_248a3c:
    // 0x248a3c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_248a40:
    if (ctx->pc == 0x248A40u) {
        ctx->pc = 0x248A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A3Cu;
        // 0x248a40: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248A44u;
        goto label_248a44;
    }
    ctx->pc = 0x248A3Cu;
    {
        const bool branch_taken_0x248a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A3Cu;
        // 0x248a40: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248a3c) {
            ctx->pc = 0x248A54u;
            goto label_248a54;
        }
    }
    ctx->pc = 0x248A44u;
label_248a44:
    // 0x248a44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248a48:
    // 0x248a48: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x248a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_248a4c:
    // 0x248a4c: 0x1e0f809  jalr        $t7
label_248a50:
    if (ctx->pc == 0x248A50u) {
        ctx->pc = 0x248A54u;
        goto label_248a54;
    }
    ctx->pc = 0x248A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248A54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248A4Cu, 0x248A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248A54u;
label_248a54:
    // 0x248a54: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x248a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_248a58:
    // 0x248a58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x248a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_248a5c:
    // 0x248a5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_248a60:
    // 0x248a60: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x248a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_248a64:
    // 0x248a64: 0x40f809  jalr        $v0
label_248a68:
    if (ctx->pc == 0x248A68u) {
        ctx->pc = 0x248A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A64u;
        // 0x248a68: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248A6Cu;
        goto label_248a6c;
    }
    ctx->pc = 0x248A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248A6Cu);
        ctx->pc = 0x248A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A64u;
        // 0x248a68: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248A64u, 0x248A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248A6Cu;
label_248a6c:
    // 0x248a6c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x248a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_248a70:
    // 0x248a70: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_248a74:
    if (ctx->pc == 0x248A74u) {
        ctx->pc = 0x248A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A70u;
        // 0x248a74: 0x8faf00a8  lw          $t7, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248A78u;
        goto label_248a78;
    }
    ctx->pc = 0x248A70u;
    {
        const bool branch_taken_0x248a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A70u;
        // 0x248a74: 0x8faf00a8  lw          $t7, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248a70) {
            ctx->pc = 0x248AC8u;
            goto label_248ac8;
        }
    }
    ctx->pc = 0x248A78u;
label_248a78:
    // 0x248a78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248a7c:
    // 0x248a7c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x248a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_248a80:
    // 0x248a80: 0x1e0f809  jalr        $t7
label_248a84:
    if (ctx->pc == 0x248A84u) {
        ctx->pc = 0x248A88u;
        goto label_248a88;
    }
    ctx->pc = 0x248A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248A88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248A80u, 0x248A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248A88u;
label_248a88:
    // 0x248a88: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x248a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_248a8c:
    // 0x248a8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x248a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248a90:
    // 0x248a90: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x248a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_248a94:
    // 0x248a94: 0x40f809  jalr        $v0
label_248a98:
    if (ctx->pc == 0x248A98u) {
        ctx->pc = 0x248A9Cu;
        goto label_248a9c;
    }
    ctx->pc = 0x248A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248A9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248A94u, 0x248A9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248A9Cu;
label_248a9c:
    // 0x248a9c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_248aa0:
    if (ctx->pc == 0x248AA0u) {
        ctx->pc = 0x248AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A9Cu;
        // 0x248aa0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248AA4u;
        goto label_248aa4;
    }
    ctx->pc = 0x248A9Cu;
    {
        const bool branch_taken_0x248a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248a9c) {
            ctx->pc = 0x248AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248A9Cu;
            // 0x248aa0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248AC4u;
            goto label_248ac4;
        }
    }
    ctx->pc = 0x248AA4u;
label_248aa4:
    // 0x248aa4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x248aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_248aa8:
    // 0x248aa8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_248aac:
    if (ctx->pc == 0x248AACu) {
        ctx->pc = 0x248AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248AA8u;
        // 0x248aac: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248AB0u;
        goto label_248ab0;
    }
    ctx->pc = 0x248AA8u;
    {
        const bool branch_taken_0x248aa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x248aa8) {
            ctx->pc = 0x248AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248AA8u;
            // 0x248aac: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248AC4u;
            goto label_248ac4;
        }
    }
    ctx->pc = 0x248AB0u;
label_248ab0:
    // 0x248ab0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248ab4:
    // 0x248ab4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x248ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_248ab8:
    // 0x248ab8: 0x1e0f809  jalr        $t7
label_248abc:
    if (ctx->pc == 0x248ABCu) {
        ctx->pc = 0x248AC0u;
        goto label_248ac0;
    }
    ctx->pc = 0x248AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248AC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248AB8u, 0x248AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248AC0u;
label_248ac0:
    // 0x248ac0: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x248ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_248ac4:
    // 0x248ac4: 0x8faf00a8  lw          $t7, 0xA8($sp)
    ctx->pc = 0x248ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_248ac8:
    // 0x248ac8: 0x26c4002c  addiu       $a0, $s6, 0x2C
    ctx->pc = 0x248ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 44));
label_248acc:
    // 0x248acc: 0xafb200ac  sw          $s2, 0xAC($sp)
    ctx->pc = 0x248accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 18));
label_248ad0:
    // 0x248ad0: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x248ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_248ad4:
    // 0x248ad4: 0xafaf00b0  sw          $t7, 0xB0($sp)
    ctx->pc = 0x248ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
label_248ad8:
    // 0x248ad8: 0x26d0003c  addiu       $s0, $s6, 0x3C
    ctx->pc = 0x248ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 60));
label_248adc:
    // 0x248adc: 0xc08f286  jal         func_23CA18
label_248ae0:
    if (ctx->pc == 0x248AE0u) {
        ctx->pc = 0x248AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248ADCu;
        // 0x248ae0: 0x27b100b0  addiu       $s1, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248AE4u;
        goto label_248ae4;
    }
    ctx->pc = 0x248ADCu;
    SET_GPR_U32(ctx, 31, 0x248AE4u);
    ctx->pc = 0x248AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248ADCu;
    // 0x248ae0: 0x27b100b0  addiu       $s1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x248ADCu, 0x248AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248AE4u;
label_248ae4:
    // 0x248ae4: 0x8faf00b0  lw          $t7, 0xB0($sp)
    ctx->pc = 0x248ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_248ae8:
    // 0x248ae8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x248ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_248aec:
    // 0x248aec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x248aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_248af0:
    // 0x248af0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x248af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_248af4:
    // 0x248af4: 0xc08d44a  jal         func_235128
label_248af8:
    if (ctx->pc == 0x248AF8u) {
        ctx->pc = 0x248AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248AF4u;
        // 0x248af8: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248AFCu;
        goto label_248afc;
    }
    ctx->pc = 0x248AF4u;
    SET_GPR_U32(ctx, 31, 0x248AFCu);
    ctx->pc = 0x248AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248AF4u;
    // 0x248af8: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235128u, 0x248AF4u, 0x248AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248AFCu;
label_248afc:
    // 0x248afc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x248afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_248b00:
    // 0x248b00: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x248b00u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_248b04:
    // 0x248b04: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x248b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_248b08:
    // 0x248b08: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x248b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_248b0c:
    // 0x248b0c: 0x108f0007  beq         $a0, $t7, . + 4 + (0x7 << 2)
label_248b10:
    if (ctx->pc == 0x248B10u) {
        ctx->pc = 0x248B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B0Cu;
        // 0x248b10: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248B14u;
        goto label_248b14;
    }
    ctx->pc = 0x248B0Cu;
    {
        const bool branch_taken_0x248b0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x248B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B0Cu;
        // 0x248b10: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b0c) {
            ctx->pc = 0x248B2Cu;
            goto label_248b2c;
        }
    }
    ctx->pc = 0x248B14u;
label_248b14:
    // 0x248b14: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x248b14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_248b18:
    // 0x248b18: 0x8faf00b0  lw          $t7, 0xB0($sp)
    ctx->pc = 0x248b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_248b1c:
    // 0x248b1c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x248b1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_248b20:
    // 0x248b20: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x248b20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_248b24:
    // 0x248b24: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_248b28:
    if (ctx->pc == 0x248B28u) {
        ctx->pc = 0x248B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B24u;
        // 0x248b28: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x248B2Cu;
        goto label_248b2c;
    }
    ctx->pc = 0x248B24u;
    {
        const bool branch_taken_0x248b24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B24u;
        // 0x248b28: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b24) {
            ctx->pc = 0x248B34u;
            goto label_248b34;
        }
    }
    ctx->pc = 0x248B2Cu;
label_248b2c:
    // 0x248b2c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x248b2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_248b30:
    // 0x248b30: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x248b30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_248b34:
    // 0x248b34: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_248b38:
    if (ctx->pc == 0x248B38u) {
        ctx->pc = 0x248B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B34u;
        // 0x248b38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248B3Cu;
        goto label_248b3c;
    }
    ctx->pc = 0x248B34u;
    {
        const bool branch_taken_0x248b34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x248B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B34u;
        // 0x248b38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248b34) {
            ctx->pc = 0x248B68u;
            goto label_248b68;
        }
    }
    ctx->pc = 0x248B3Cu;
label_248b3c:
    // 0x248b3c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x248b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_248b40:
    // 0x248b40: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x248b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_248b44:
    // 0x248b44: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x248b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_248b48:
    // 0x248b48: 0xafac0090  sw          $t4, 0x90($sp)
    ctx->pc = 0x248b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 12));
label_248b4c:
    // 0x248b4c: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x248b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_248b50:
    // 0x248b50: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x248b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
label_248b54:
    // 0x248b54: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x248b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
label_248b58:
    // 0x248b58: 0xc08d45a  jal         func_235168
label_248b5c:
    if (ctx->pc == 0x248B5Cu) {
        ctx->pc = 0x248B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B58u;
        // 0x248b5c: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248B60u;
        goto label_248b60;
    }
    ctx->pc = 0x248B58u;
    SET_GPR_U32(ctx, 31, 0x248B60u);
    ctx->pc = 0x248B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248B58u;
    // 0x248b5c: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235168u, 0x248B58u, 0x248B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248B60u;
label_248b60:
    // 0x248b60: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x248b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_248b64:
    // 0x248b64: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x248b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_248b68:
    // 0x248b68: 0xac920014  sw          $s2, 0x14($a0)
    ctx->pc = 0x248b68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 18));
label_248b6c:
    // 0x248b6c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x248b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248b70:
    // 0x248b70: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_248b74:
    if (ctx->pc == 0x248B74u) {
        ctx->pc = 0x248B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B70u;
        // 0x248b74: 0xdfb000c0  ld          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248B78u;
        goto label_248b78;
    }
    ctx->pc = 0x248B70u;
    {
        const bool branch_taken_0x248b70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x248b70) {
            ctx->pc = 0x248B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248B70u;
            // 0x248b74: 0xdfb000c0  ld          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248BC8u;
            goto label_248bc8;
        }
    }
    ctx->pc = 0x248B78u;
label_248b78:
    // 0x248b78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248b78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248b7c:
    // 0x248b7c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x248b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_248b80:
    // 0x248b80: 0x1e0f809  jalr        $t7
label_248b84:
    if (ctx->pc == 0x248B84u) {
        ctx->pc = 0x248B88u;
        goto label_248b88;
    }
    ctx->pc = 0x248B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248B88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248B80u, 0x248B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248B88u;
label_248b88:
    // 0x248b88: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x248b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248b8c:
    // 0x248b8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x248b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248b90:
    // 0x248b90: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x248b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_248b94:
    // 0x248b94: 0x40f809  jalr        $v0
label_248b98:
    if (ctx->pc == 0x248B98u) {
        ctx->pc = 0x248B9Cu;
        goto label_248b9c;
    }
    ctx->pc = 0x248B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248B9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248B94u, 0x248B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248B9Cu;
label_248b9c:
    // 0x248b9c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_248ba0:
    if (ctx->pc == 0x248BA0u) {
        ctx->pc = 0x248BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B9Cu;
        // 0x248ba0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248BA4u;
        goto label_248ba4;
    }
    ctx->pc = 0x248B9Cu;
    {
        const bool branch_taken_0x248b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248b9c) {
            ctx->pc = 0x248BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248B9Cu;
            // 0x248ba0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248BC4u;
            goto label_248bc4;
        }
    }
    ctx->pc = 0x248BA4u;
label_248ba4:
    // 0x248ba4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x248ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248ba8:
    // 0x248ba8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_248bac:
    if (ctx->pc == 0x248BACu) {
        ctx->pc = 0x248BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BA8u;
        // 0x248bac: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248BB0u;
        goto label_248bb0;
    }
    ctx->pc = 0x248BA8u;
    {
        const bool branch_taken_0x248ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x248ba8) {
            ctx->pc = 0x248BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248BA8u;
            // 0x248bac: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248BC4u;
            goto label_248bc4;
        }
    }
    ctx->pc = 0x248BB0u;
label_248bb0:
    // 0x248bb0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x248bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248bb4:
    // 0x248bb4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x248bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_248bb8:
    // 0x248bb8: 0x1e0f809  jalr        $t7
label_248bbc:
    if (ctx->pc == 0x248BBCu) {
        ctx->pc = 0x248BC0u;
        goto label_248bc0;
    }
    ctx->pc = 0x248BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x248BC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248BB8u, 0x248BC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248BC0u;
label_248bc0:
    // 0x248bc0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x248bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_248bc4:
    // 0x248bc4: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x248bc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_248bc8:
    // 0x248bc8: 0xdfb100c8  ld          $s1, 0xC8($sp)
    ctx->pc = 0x248bc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_248bcc:
    // 0x248bcc: 0xdfb200d0  ld          $s2, 0xD0($sp)
    ctx->pc = 0x248bccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_248bd0:
    // 0x248bd0: 0xdfb300d8  ld          $s3, 0xD8($sp)
    ctx->pc = 0x248bd0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_248bd4:
    // 0x248bd4: 0xdfb400e0  ld          $s4, 0xE0($sp)
    ctx->pc = 0x248bd4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_248bd8:
    // 0x248bd8: 0xdfb500e8  ld          $s5, 0xE8($sp)
    ctx->pc = 0x248bd8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_248bdc:
    // 0x248bdc: 0xdfb600f0  ld          $s6, 0xF0($sp)
    ctx->pc = 0x248bdcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_248be0:
    // 0x248be0: 0xdfbf00f8  ld          $ra, 0xF8($sp)
    ctx->pc = 0x248be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 248)));
label_248be4:
    // 0x248be4: 0x3e00008  jr          $ra
label_248be8:
    if (ctx->pc == 0x248BE8u) {
        ctx->pc = 0x248BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BE4u;
        // 0x248be8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248BECu;
        goto label_248bec;
    }
    ctx->pc = 0x248BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BE4u;
        // 0x248be8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248BECu;
label_248bec:
    // 0x248bec: 0x1000ff0b  b           . + 4 + (-0xF5 << 2)
label_248bf0:
    if (ctx->pc == 0x248BF0u) {
        ctx->pc = 0x248BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BECu;
        // 0x248bf0: 0x26340154  addiu       $s4, $s1, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248BF4u;
        goto label_248bf4;
    }
    ctx->pc = 0x248BECu;
    {
        const bool branch_taken_0x248bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BECu;
        // 0x248bf0: 0x26340154  addiu       $s4, $s1, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248bec) {
            ctx->pc = 0x24881Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24881c;
        }
    }
    ctx->pc = 0x248BF4u;
label_248bf4:
    // 0x248bf4: 0x0  nop
    ctx->pc = 0x248bf4u;
    // NOP
    ctx->pc = 0x248bf8u;
}
