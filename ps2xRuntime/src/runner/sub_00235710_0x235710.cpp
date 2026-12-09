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

// Function: sub_00235710
// Address: 0x235710 - 0x235d10
void sub_00235710_0x235710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235710_0x235710");
#endif

    switch (ctx->pc) {
        case 0x235710u: goto label_235710;
        case 0x235714u: goto label_235714;
        case 0x235718u: goto label_235718;
        case 0x23571cu: goto label_23571c;
        case 0x235720u: goto label_235720;
        case 0x235724u: goto label_235724;
        case 0x235728u: goto label_235728;
        case 0x23572cu: goto label_23572c;
        case 0x235730u: goto label_235730;
        case 0x235734u: goto label_235734;
        case 0x235738u: goto label_235738;
        case 0x23573cu: goto label_23573c;
        case 0x235740u: goto label_235740;
        case 0x235744u: goto label_235744;
        case 0x235748u: goto label_235748;
        case 0x23574cu: goto label_23574c;
        case 0x235750u: goto label_235750;
        case 0x235754u: goto label_235754;
        case 0x235758u: goto label_235758;
        case 0x23575cu: goto label_23575c;
        case 0x235760u: goto label_235760;
        case 0x235764u: goto label_235764;
        case 0x235768u: goto label_235768;
        case 0x23576cu: goto label_23576c;
        case 0x235770u: goto label_235770;
        case 0x235774u: goto label_235774;
        case 0x235778u: goto label_235778;
        case 0x23577cu: goto label_23577c;
        case 0x235780u: goto label_235780;
        case 0x235784u: goto label_235784;
        case 0x235788u: goto label_235788;
        case 0x23578cu: goto label_23578c;
        case 0x235790u: goto label_235790;
        case 0x235794u: goto label_235794;
        case 0x235798u: goto label_235798;
        case 0x23579cu: goto label_23579c;
        case 0x2357a0u: goto label_2357a0;
        case 0x2357a4u: goto label_2357a4;
        case 0x2357a8u: goto label_2357a8;
        case 0x2357acu: goto label_2357ac;
        case 0x2357b0u: goto label_2357b0;
        case 0x2357b4u: goto label_2357b4;
        case 0x2357b8u: goto label_2357b8;
        case 0x2357bcu: goto label_2357bc;
        case 0x2357c0u: goto label_2357c0;
        case 0x2357c4u: goto label_2357c4;
        case 0x2357c8u: goto label_2357c8;
        case 0x2357ccu: goto label_2357cc;
        case 0x2357d0u: goto label_2357d0;
        case 0x2357d4u: goto label_2357d4;
        case 0x2357d8u: goto label_2357d8;
        case 0x2357dcu: goto label_2357dc;
        case 0x2357e0u: goto label_2357e0;
        case 0x2357e4u: goto label_2357e4;
        case 0x2357e8u: goto label_2357e8;
        case 0x2357ecu: goto label_2357ec;
        case 0x2357f0u: goto label_2357f0;
        case 0x2357f4u: goto label_2357f4;
        case 0x2357f8u: goto label_2357f8;
        case 0x2357fcu: goto label_2357fc;
        case 0x235800u: goto label_235800;
        case 0x235804u: goto label_235804;
        case 0x235808u: goto label_235808;
        case 0x23580cu: goto label_23580c;
        case 0x235810u: goto label_235810;
        case 0x235814u: goto label_235814;
        case 0x235818u: goto label_235818;
        case 0x23581cu: goto label_23581c;
        case 0x235820u: goto label_235820;
        case 0x235824u: goto label_235824;
        case 0x235828u: goto label_235828;
        case 0x23582cu: goto label_23582c;
        case 0x235830u: goto label_235830;
        case 0x235834u: goto label_235834;
        case 0x235838u: goto label_235838;
        case 0x23583cu: goto label_23583c;
        case 0x235840u: goto label_235840;
        case 0x235844u: goto label_235844;
        case 0x235848u: goto label_235848;
        case 0x23584cu: goto label_23584c;
        case 0x235850u: goto label_235850;
        case 0x235854u: goto label_235854;
        case 0x235858u: goto label_235858;
        case 0x23585cu: goto label_23585c;
        case 0x235860u: goto label_235860;
        case 0x235864u: goto label_235864;
        case 0x235868u: goto label_235868;
        case 0x23586cu: goto label_23586c;
        case 0x235870u: goto label_235870;
        case 0x235874u: goto label_235874;
        case 0x235878u: goto label_235878;
        case 0x23587cu: goto label_23587c;
        case 0x235880u: goto label_235880;
        case 0x235884u: goto label_235884;
        case 0x235888u: goto label_235888;
        case 0x23588cu: goto label_23588c;
        case 0x235890u: goto label_235890;
        case 0x235894u: goto label_235894;
        case 0x235898u: goto label_235898;
        case 0x23589cu: goto label_23589c;
        case 0x2358a0u: goto label_2358a0;
        case 0x2358a4u: goto label_2358a4;
        case 0x2358a8u: goto label_2358a8;
        case 0x2358acu: goto label_2358ac;
        case 0x2358b0u: goto label_2358b0;
        case 0x2358b4u: goto label_2358b4;
        case 0x2358b8u: goto label_2358b8;
        case 0x2358bcu: goto label_2358bc;
        case 0x2358c0u: goto label_2358c0;
        case 0x2358c4u: goto label_2358c4;
        case 0x2358c8u: goto label_2358c8;
        case 0x2358ccu: goto label_2358cc;
        case 0x2358d0u: goto label_2358d0;
        case 0x2358d4u: goto label_2358d4;
        case 0x2358d8u: goto label_2358d8;
        case 0x2358dcu: goto label_2358dc;
        case 0x2358e0u: goto label_2358e0;
        case 0x2358e4u: goto label_2358e4;
        case 0x2358e8u: goto label_2358e8;
        case 0x2358ecu: goto label_2358ec;
        case 0x2358f0u: goto label_2358f0;
        case 0x2358f4u: goto label_2358f4;
        case 0x2358f8u: goto label_2358f8;
        case 0x2358fcu: goto label_2358fc;
        case 0x235900u: goto label_235900;
        case 0x235904u: goto label_235904;
        case 0x235908u: goto label_235908;
        case 0x23590cu: goto label_23590c;
        case 0x235910u: goto label_235910;
        case 0x235914u: goto label_235914;
        case 0x235918u: goto label_235918;
        case 0x23591cu: goto label_23591c;
        case 0x235920u: goto label_235920;
        case 0x235924u: goto label_235924;
        case 0x235928u: goto label_235928;
        case 0x23592cu: goto label_23592c;
        case 0x235930u: goto label_235930;
        case 0x235934u: goto label_235934;
        case 0x235938u: goto label_235938;
        case 0x23593cu: goto label_23593c;
        case 0x235940u: goto label_235940;
        case 0x235944u: goto label_235944;
        case 0x235948u: goto label_235948;
        case 0x23594cu: goto label_23594c;
        case 0x235950u: goto label_235950;
        case 0x235954u: goto label_235954;
        case 0x235958u: goto label_235958;
        case 0x23595cu: goto label_23595c;
        case 0x235960u: goto label_235960;
        case 0x235964u: goto label_235964;
        case 0x235968u: goto label_235968;
        case 0x23596cu: goto label_23596c;
        case 0x235970u: goto label_235970;
        case 0x235974u: goto label_235974;
        case 0x235978u: goto label_235978;
        case 0x23597cu: goto label_23597c;
        case 0x235980u: goto label_235980;
        case 0x235984u: goto label_235984;
        case 0x235988u: goto label_235988;
        case 0x23598cu: goto label_23598c;
        case 0x235990u: goto label_235990;
        case 0x235994u: goto label_235994;
        case 0x235998u: goto label_235998;
        case 0x23599cu: goto label_23599c;
        case 0x2359a0u: goto label_2359a0;
        case 0x2359a4u: goto label_2359a4;
        case 0x2359a8u: goto label_2359a8;
        case 0x2359acu: goto label_2359ac;
        case 0x2359b0u: goto label_2359b0;
        case 0x2359b4u: goto label_2359b4;
        case 0x2359b8u: goto label_2359b8;
        case 0x2359bcu: goto label_2359bc;
        case 0x2359c0u: goto label_2359c0;
        case 0x2359c4u: goto label_2359c4;
        case 0x2359c8u: goto label_2359c8;
        case 0x2359ccu: goto label_2359cc;
        case 0x2359d0u: goto label_2359d0;
        case 0x2359d4u: goto label_2359d4;
        case 0x2359d8u: goto label_2359d8;
        case 0x2359dcu: goto label_2359dc;
        case 0x2359e0u: goto label_2359e0;
        case 0x2359e4u: goto label_2359e4;
        case 0x2359e8u: goto label_2359e8;
        case 0x2359ecu: goto label_2359ec;
        case 0x2359f0u: goto label_2359f0;
        case 0x2359f4u: goto label_2359f4;
        case 0x2359f8u: goto label_2359f8;
        case 0x2359fcu: goto label_2359fc;
        case 0x235a00u: goto label_235a00;
        case 0x235a04u: goto label_235a04;
        case 0x235a08u: goto label_235a08;
        case 0x235a0cu: goto label_235a0c;
        case 0x235a10u: goto label_235a10;
        case 0x235a14u: goto label_235a14;
        case 0x235a18u: goto label_235a18;
        case 0x235a1cu: goto label_235a1c;
        case 0x235a20u: goto label_235a20;
        case 0x235a24u: goto label_235a24;
        case 0x235a28u: goto label_235a28;
        case 0x235a2cu: goto label_235a2c;
        case 0x235a30u: goto label_235a30;
        case 0x235a34u: goto label_235a34;
        case 0x235a38u: goto label_235a38;
        case 0x235a3cu: goto label_235a3c;
        case 0x235a40u: goto label_235a40;
        case 0x235a44u: goto label_235a44;
        case 0x235a48u: goto label_235a48;
        case 0x235a4cu: goto label_235a4c;
        case 0x235a50u: goto label_235a50;
        case 0x235a54u: goto label_235a54;
        case 0x235a58u: goto label_235a58;
        case 0x235a5cu: goto label_235a5c;
        case 0x235a60u: goto label_235a60;
        case 0x235a64u: goto label_235a64;
        case 0x235a68u: goto label_235a68;
        case 0x235a6cu: goto label_235a6c;
        case 0x235a70u: goto label_235a70;
        case 0x235a74u: goto label_235a74;
        case 0x235a78u: goto label_235a78;
        case 0x235a7cu: goto label_235a7c;
        case 0x235a80u: goto label_235a80;
        case 0x235a84u: goto label_235a84;
        case 0x235a88u: goto label_235a88;
        case 0x235a8cu: goto label_235a8c;
        case 0x235a90u: goto label_235a90;
        case 0x235a94u: goto label_235a94;
        case 0x235a98u: goto label_235a98;
        case 0x235a9cu: goto label_235a9c;
        case 0x235aa0u: goto label_235aa0;
        case 0x235aa4u: goto label_235aa4;
        case 0x235aa8u: goto label_235aa8;
        case 0x235aacu: goto label_235aac;
        case 0x235ab0u: goto label_235ab0;
        case 0x235ab4u: goto label_235ab4;
        case 0x235ab8u: goto label_235ab8;
        case 0x235abcu: goto label_235abc;
        case 0x235ac0u: goto label_235ac0;
        case 0x235ac4u: goto label_235ac4;
        case 0x235ac8u: goto label_235ac8;
        case 0x235accu: goto label_235acc;
        case 0x235ad0u: goto label_235ad0;
        case 0x235ad4u: goto label_235ad4;
        case 0x235ad8u: goto label_235ad8;
        case 0x235adcu: goto label_235adc;
        case 0x235ae0u: goto label_235ae0;
        case 0x235ae4u: goto label_235ae4;
        case 0x235ae8u: goto label_235ae8;
        case 0x235aecu: goto label_235aec;
        case 0x235af0u: goto label_235af0;
        case 0x235af4u: goto label_235af4;
        case 0x235af8u: goto label_235af8;
        case 0x235afcu: goto label_235afc;
        case 0x235b00u: goto label_235b00;
        case 0x235b04u: goto label_235b04;
        case 0x235b08u: goto label_235b08;
        case 0x235b0cu: goto label_235b0c;
        case 0x235b10u: goto label_235b10;
        case 0x235b14u: goto label_235b14;
        case 0x235b18u: goto label_235b18;
        case 0x235b1cu: goto label_235b1c;
        case 0x235b20u: goto label_235b20;
        case 0x235b24u: goto label_235b24;
        case 0x235b28u: goto label_235b28;
        case 0x235b2cu: goto label_235b2c;
        case 0x235b30u: goto label_235b30;
        case 0x235b34u: goto label_235b34;
        case 0x235b38u: goto label_235b38;
        case 0x235b3cu: goto label_235b3c;
        case 0x235b40u: goto label_235b40;
        case 0x235b44u: goto label_235b44;
        case 0x235b48u: goto label_235b48;
        case 0x235b4cu: goto label_235b4c;
        case 0x235b50u: goto label_235b50;
        case 0x235b54u: goto label_235b54;
        case 0x235b58u: goto label_235b58;
        case 0x235b5cu: goto label_235b5c;
        case 0x235b60u: goto label_235b60;
        case 0x235b64u: goto label_235b64;
        case 0x235b68u: goto label_235b68;
        case 0x235b6cu: goto label_235b6c;
        case 0x235b70u: goto label_235b70;
        case 0x235b74u: goto label_235b74;
        case 0x235b78u: goto label_235b78;
        case 0x235b7cu: goto label_235b7c;
        case 0x235b80u: goto label_235b80;
        case 0x235b84u: goto label_235b84;
        case 0x235b88u: goto label_235b88;
        case 0x235b8cu: goto label_235b8c;
        case 0x235b90u: goto label_235b90;
        case 0x235b94u: goto label_235b94;
        case 0x235b98u: goto label_235b98;
        case 0x235b9cu: goto label_235b9c;
        case 0x235ba0u: goto label_235ba0;
        case 0x235ba4u: goto label_235ba4;
        case 0x235ba8u: goto label_235ba8;
        case 0x235bacu: goto label_235bac;
        case 0x235bb0u: goto label_235bb0;
        case 0x235bb4u: goto label_235bb4;
        case 0x235bb8u: goto label_235bb8;
        case 0x235bbcu: goto label_235bbc;
        case 0x235bc0u: goto label_235bc0;
        case 0x235bc4u: goto label_235bc4;
        case 0x235bc8u: goto label_235bc8;
        case 0x235bccu: goto label_235bcc;
        case 0x235bd0u: goto label_235bd0;
        case 0x235bd4u: goto label_235bd4;
        case 0x235bd8u: goto label_235bd8;
        case 0x235bdcu: goto label_235bdc;
        case 0x235be0u: goto label_235be0;
        case 0x235be4u: goto label_235be4;
        case 0x235be8u: goto label_235be8;
        case 0x235becu: goto label_235bec;
        case 0x235bf0u: goto label_235bf0;
        case 0x235bf4u: goto label_235bf4;
        case 0x235bf8u: goto label_235bf8;
        case 0x235bfcu: goto label_235bfc;
        case 0x235c00u: goto label_235c00;
        case 0x235c04u: goto label_235c04;
        case 0x235c08u: goto label_235c08;
        case 0x235c0cu: goto label_235c0c;
        case 0x235c10u: goto label_235c10;
        case 0x235c14u: goto label_235c14;
        case 0x235c18u: goto label_235c18;
        case 0x235c1cu: goto label_235c1c;
        case 0x235c20u: goto label_235c20;
        case 0x235c24u: goto label_235c24;
        case 0x235c28u: goto label_235c28;
        case 0x235c2cu: goto label_235c2c;
        case 0x235c30u: goto label_235c30;
        case 0x235c34u: goto label_235c34;
        case 0x235c38u: goto label_235c38;
        case 0x235c3cu: goto label_235c3c;
        case 0x235c40u: goto label_235c40;
        case 0x235c44u: goto label_235c44;
        case 0x235c48u: goto label_235c48;
        case 0x235c4cu: goto label_235c4c;
        case 0x235c50u: goto label_235c50;
        case 0x235c54u: goto label_235c54;
        case 0x235c58u: goto label_235c58;
        case 0x235c5cu: goto label_235c5c;
        case 0x235c60u: goto label_235c60;
        case 0x235c64u: goto label_235c64;
        case 0x235c68u: goto label_235c68;
        case 0x235c6cu: goto label_235c6c;
        case 0x235c70u: goto label_235c70;
        case 0x235c74u: goto label_235c74;
        case 0x235c78u: goto label_235c78;
        case 0x235c7cu: goto label_235c7c;
        case 0x235c80u: goto label_235c80;
        case 0x235c84u: goto label_235c84;
        case 0x235c88u: goto label_235c88;
        case 0x235c8cu: goto label_235c8c;
        case 0x235c90u: goto label_235c90;
        case 0x235c94u: goto label_235c94;
        case 0x235c98u: goto label_235c98;
        case 0x235c9cu: goto label_235c9c;
        case 0x235ca0u: goto label_235ca0;
        case 0x235ca4u: goto label_235ca4;
        case 0x235ca8u: goto label_235ca8;
        case 0x235cacu: goto label_235cac;
        case 0x235cb0u: goto label_235cb0;
        case 0x235cb4u: goto label_235cb4;
        case 0x235cb8u: goto label_235cb8;
        case 0x235cbcu: goto label_235cbc;
        case 0x235cc0u: goto label_235cc0;
        case 0x235cc4u: goto label_235cc4;
        case 0x235cc8u: goto label_235cc8;
        case 0x235cccu: goto label_235ccc;
        case 0x235cd0u: goto label_235cd0;
        case 0x235cd4u: goto label_235cd4;
        case 0x235cd8u: goto label_235cd8;
        case 0x235cdcu: goto label_235cdc;
        case 0x235ce0u: goto label_235ce0;
        case 0x235ce4u: goto label_235ce4;
        case 0x235ce8u: goto label_235ce8;
        case 0x235cecu: goto label_235cec;
        case 0x235cf0u: goto label_235cf0;
        case 0x235cf4u: goto label_235cf4;
        case 0x235cf8u: goto label_235cf8;
        case 0x235cfcu: goto label_235cfc;
        case 0x235d00u: goto label_235d00;
        case 0x235d04u: goto label_235d04;
        case 0x235d08u: goto label_235d08;
        case 0x235d0cu: goto label_235d0c;
        default: break;
    }

    ctx->pc = 0x235710u;

label_235710:
    // 0x235710: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x235710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_235714:
    // 0x235714: 0xffb100c8  sd          $s1, 0xC8($sp)
    ctx->pc = 0x235714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 17));
label_235718:
    // 0x235718: 0xffb300d8  sd          $s3, 0xD8($sp)
    ctx->pc = 0x235718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 19));
label_23571c:
    // 0x23571c: 0xffb500e8  sd          $s5, 0xE8($sp)
    ctx->pc = 0x23571cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 21));
label_235720:
    // 0x235720: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x235720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_235724:
    // 0x235724: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x235724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
label_235728:
    // 0x235728: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x235728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23572c:
    // 0x23572c: 0xffb200d0  sd          $s2, 0xD0($sp)
    ctx->pc = 0x23572cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 18));
label_235730:
    // 0x235730: 0xffb400e0  sd          $s4, 0xE0($sp)
    ctx->pc = 0x235730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 20));
label_235734:
    // 0x235734: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x235734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
label_235738:
    // 0x235738: 0x8ccf0004  lw          $t7, 0x4($a2)
    ctx->pc = 0x235738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_23573c:
    // 0x23573c: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x23573cu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
label_235740:
    // 0x235740: 0x11e0007f  beqz        $t7, . + 4 + (0x7F << 2)
label_235744:
    if (ctx->pc == 0x235744u) {
        ctx->pc = 0x235744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235740u;
        // 0x235744: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235748u;
        goto label_235748;
    }
    ctx->pc = 0x235740u;
    {
        const bool branch_taken_0x235740 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235740u;
        // 0x235744: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235740) {
            ctx->pc = 0x235940u;
            goto label_235940;
        }
    }
    ctx->pc = 0x235748u;
label_235748:
    // 0x235748: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x235748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_23574c:
    // 0x23574c: 0xc08f33c  jal         func_23CCF0
label_235750:
    if (ctx->pc == 0x235750u) {
        ctx->pc = 0x235750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23574Cu;
        // 0x235750: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235754u;
        goto label_235754;
    }
    ctx->pc = 0x23574Cu;
    SET_GPR_U32(ctx, 31, 0x235754u);
    ctx->pc = 0x235750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23574Cu;
    // 0x235750: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x23574Cu, 0x235754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235754u;
label_235754:
    // 0x235754: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_235758:
    if (ctx->pc == 0x235758u) {
        ctx->pc = 0x235758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235754u;
        // 0x235758: 0x26650028  addiu       $a1, $s3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23575Cu;
        goto label_23575c;
    }
    ctx->pc = 0x235754u;
    {
        const bool branch_taken_0x235754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x235758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235754u;
        // 0x235758: 0x26650028  addiu       $a1, $s3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235754) {
            ctx->pc = 0x2357B0u;
            goto label_2357b0;
        }
    }
    ctx->pc = 0x23575Cu;
label_23575c:
    // 0x23575c: 0x8e650150  lw          $a1, 0x150($s3)
    ctx->pc = 0x23575cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 336)));
label_235760:
    // 0x235760: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x235760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_235764:
    // 0x235764: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x235764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_235768:
    // 0x235768: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x235768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_23576c:
    // 0x23576c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x23576cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_235770:
    // 0x235770: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_235774:
    if (ctx->pc == 0x235774u) {
        ctx->pc = 0x235774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235770u;
        // 0x235774: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235778u;
        goto label_235778;
    }
    ctx->pc = 0x235770u;
    {
        const bool branch_taken_0x235770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235770u;
        // 0x235774: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235770) {
            ctx->pc = 0x235788u;
            goto label_235788;
        }
    }
    ctx->pc = 0x235778u;
label_235778:
    // 0x235778: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23577c:
    // 0x23577c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23577cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_235780:
    // 0x235780: 0x1e0f809  jalr        $t7
label_235784:
    if (ctx->pc == 0x235784u) {
        ctx->pc = 0x235788u;
        goto label_235788;
    }
    ctx->pc = 0x235780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235788u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235780u, 0x235788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235788u;
label_235788:
    // 0x235788: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x235788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_23578c:
    // 0x23578c: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x23578cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_235790:
    // 0x235790: 0xdfb100c8  ld          $s1, 0xC8($sp)
    ctx->pc = 0x235790u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_235794:
    // 0x235794: 0xdfb200d0  ld          $s2, 0xD0($sp)
    ctx->pc = 0x235794u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_235798:
    // 0x235798: 0xdfb300d8  ld          $s3, 0xD8($sp)
    ctx->pc = 0x235798u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_23579c:
    // 0x23579c: 0xdfb400e0  ld          $s4, 0xE0($sp)
    ctx->pc = 0x23579cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_2357a0:
    // 0x2357a0: 0xdfb500e8  ld          $s5, 0xE8($sp)
    ctx->pc = 0x2357a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_2357a4:
    // 0x2357a4: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2357a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_2357a8:
    // 0x2357a8: 0x3e00008  jr          $ra
label_2357ac:
    if (ctx->pc == 0x2357ACu) {
        ctx->pc = 0x2357ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357A8u;
        // 0x2357ac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357B0u;
        goto label_2357b0;
    }
    ctx->pc = 0x2357A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2357ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357A8u;
        // 0x2357ac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2357A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2357B0u;
label_2357b0:
    // 0x2357b0: 0xc08f33c  jal         func_23CCF0
label_2357b4:
    if (ctx->pc == 0x2357B4u) {
        ctx->pc = 0x2357B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357B0u;
        // 0x2357b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357B8u;
        goto label_2357b8;
    }
    ctx->pc = 0x2357B0u;
    SET_GPR_U32(ctx, 31, 0x2357B8u);
    ctx->pc = 0x2357B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357B0u;
    // 0x2357b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x2357B0u, 0x2357B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357B8u;
label_2357b8:
    // 0x2357b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2357bc:
    if (ctx->pc == 0x2357BCu) {
        ctx->pc = 0x2357BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357B8u;
        // 0x2357bc: 0x26650038  addiu       $a1, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357C0u;
        goto label_2357c0;
    }
    ctx->pc = 0x2357B8u;
    {
        const bool branch_taken_0x2357b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2357BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357B8u;
        // 0x2357bc: 0x26650038  addiu       $a1, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2357b8) {
            ctx->pc = 0x2357C8u;
            goto label_2357c8;
        }
    }
    ctx->pc = 0x2357C0u;
label_2357c0:
    // 0x2357c0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_2357c4:
    if (ctx->pc == 0x2357C4u) {
        ctx->pc = 0x2357C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357C0u;
        // 0x2357c4: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357C8u;
        goto label_2357c8;
    }
    ctx->pc = 0x2357C0u;
    {
        const bool branch_taken_0x2357c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2357C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357C0u;
        // 0x2357c4: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2357c0) {
            ctx->pc = 0x235770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235770;
        }
    }
    ctx->pc = 0x2357C8u;
label_2357c8:
    // 0x2357c8: 0xc08f33c  jal         func_23CCF0
label_2357cc:
    if (ctx->pc == 0x2357CCu) {
        ctx->pc = 0x2357CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357C8u;
        // 0x2357cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357D0u;
        goto label_2357d0;
    }
    ctx->pc = 0x2357C8u;
    SET_GPR_U32(ctx, 31, 0x2357D0u);
    ctx->pc = 0x2357CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357C8u;
    // 0x2357cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x2357C8u, 0x2357D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357D0u;
label_2357d0:
    // 0x2357d0: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
label_2357d4:
    if (ctx->pc == 0x2357D4u) {
        ctx->pc = 0x2357D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357D0u;
        // 0x2357d4: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357D8u;
        goto label_2357d8;
    }
    ctx->pc = 0x2357D0u;
    {
        const bool branch_taken_0x2357d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2357d0) {
            ctx->pc = 0x2357D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2357D0u;
            // 0x2357d4: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235770;
        }
    }
    ctx->pc = 0x2357D8u;
label_2357d8:
    // 0x2357d8: 0x26650048  addiu       $a1, $s3, 0x48
    ctx->pc = 0x2357d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
label_2357dc:
    // 0x2357dc: 0xc08f33c  jal         func_23CCF0
label_2357e0:
    if (ctx->pc == 0x2357E0u) {
        ctx->pc = 0x2357E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357DCu;
        // 0x2357e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357E4u;
        goto label_2357e4;
    }
    ctx->pc = 0x2357DCu;
    SET_GPR_U32(ctx, 31, 0x2357E4u);
    ctx->pc = 0x2357E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357DCu;
    // 0x2357e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x2357DCu, 0x2357E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357E4u;
label_2357e4:
    // 0x2357e4: 0x5440ffe2  bnel        $v0, $zero, . + 4 + (-0x1E << 2)
label_2357e8:
    if (ctx->pc == 0x2357E8u) {
        ctx->pc = 0x2357E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357E4u;
        // 0x2357e8: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357ECu;
        goto label_2357ec;
    }
    ctx->pc = 0x2357E4u;
    {
        const bool branch_taken_0x2357e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2357e4) {
            ctx->pc = 0x2357E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2357E4u;
            // 0x2357e8: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235770;
        }
    }
    ctx->pc = 0x2357ECu;
label_2357ec:
    // 0x2357ec: 0x26650058  addiu       $a1, $s3, 0x58
    ctx->pc = 0x2357ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
label_2357f0:
    // 0x2357f0: 0xc08f33c  jal         func_23CCF0
label_2357f4:
    if (ctx->pc == 0x2357F4u) {
        ctx->pc = 0x2357F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357F0u;
        // 0x2357f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2357F8u;
        goto label_2357f8;
    }
    ctx->pc = 0x2357F0u;
    SET_GPR_U32(ctx, 31, 0x2357F8u);
    ctx->pc = 0x2357F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2357F0u;
    // 0x2357f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x2357F0u, 0x2357F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357F8u;
label_2357f8:
    // 0x2357f8: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
label_2357fc:
    if (ctx->pc == 0x2357FCu) {
        ctx->pc = 0x2357FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357F8u;
        // 0x2357fc: 0x26650068  addiu       $a1, $s3, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235800u;
        goto label_235800;
    }
    ctx->pc = 0x2357F8u;
    {
        const bool branch_taken_0x2357f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2357FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357F8u;
        // 0x2357fc: 0x26650068  addiu       $a1, $s3, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2357f8) {
            ctx->pc = 0x235928u;
            goto label_235928;
        }
    }
    ctx->pc = 0x235800u;
label_235800:
    // 0x235800: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x235800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_235804:
    // 0x235804: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_235808:
    if (ctx->pc == 0x235808u) {
        ctx->pc = 0x235808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235804u;
        // 0x235808: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23580Cu;
        goto label_23580c;
    }
    ctx->pc = 0x235804u;
    {
        const bool branch_taken_0x235804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235804u;
        // 0x235808: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235804) {
            ctx->pc = 0x235824u;
            goto label_235824;
        }
    }
    ctx->pc = 0x23580Cu;
label_23580c:
    // 0x23580c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x23580cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_235810:
    // 0x235810: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x235810u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_235814:
    // 0x235814: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x235814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_235818:
    // 0x235818: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x235818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_23581c:
    // 0x23581c: 0xc07b2c6  jal         func_1ECB18
label_235820:
    if (ctx->pc == 0x235820u) {
        ctx->pc = 0x235820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23581Cu;
        // 0x235820: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235824u;
        goto label_235824;
    }
    ctx->pc = 0x23581Cu;
    SET_GPR_U32(ctx, 31, 0x235824u);
    ctx->pc = 0x235820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23581Cu;
    // 0x235820: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x23581Cu, 0x235824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235824u;
label_235824:
    // 0x235824: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x235824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_235828:
    // 0x235828: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x235828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23582c:
    // 0x23582c: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x23582cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_235830:
    // 0x235830: 0x40f809  jalr        $v0
label_235834:
    if (ctx->pc == 0x235834u) {
        ctx->pc = 0x235838u;
        goto label_235838;
    }
    ctx->pc = 0x235830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235838u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235830u, 0x235838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235838u;
label_235838:
    // 0x235838: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x235838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_23583c:
    // 0x23583c: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_235840:
    if (ctx->pc == 0x235840u) {
        ctx->pc = 0x235840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23583Cu;
        // 0x235840: 0xafaf00b0  sw          $t7, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235844u;
        goto label_235844;
    }
    ctx->pc = 0x23583Cu;
    {
        const bool branch_taken_0x23583c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23583Cu;
        // 0x235840: 0xafaf00b0  sw          $t7, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23583c) {
            ctx->pc = 0x235920u;
            goto label_235920;
        }
    }
    ctx->pc = 0x235844u;
label_235844:
    // 0x235844: 0x26720154  addiu       $s2, $s3, 0x154
    ctx->pc = 0x235844u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
label_235848:
    // 0x235848: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x235848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23584c:
    // 0x23584c: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x23584cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_235850:
    // 0x235850: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x235850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_235854:
    // 0x235854: 0xc08d320  jal         func_234C80
label_235858:
    if (ctx->pc == 0x235858u) {
        ctx->pc = 0x235858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235854u;
        // 0x235858: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23585Cu;
        goto label_23585c;
    }
    ctx->pc = 0x235854u;
    SET_GPR_U32(ctx, 31, 0x23585Cu);
    ctx->pc = 0x235858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235854u;
    // 0x235858: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x235854u, 0x23585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23585Cu;
label_23585c:
    // 0x23585c: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x23585cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_235860:
    // 0x235860: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x235860u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_235864:
    // 0x235864: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x235864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235868:
    // 0x235868: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x235868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_23586c:
    // 0x23586c: 0x10af0007  beq         $a1, $t7, . + 4 + (0x7 << 2)
label_235870:
    if (ctx->pc == 0x235870u) {
        ctx->pc = 0x235870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23586Cu;
        // 0x235870: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235874u;
        goto label_235874;
    }
    ctx->pc = 0x23586Cu;
    {
        const bool branch_taken_0x23586c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x235870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23586Cu;
        // 0x235870: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23586c) {
            ctx->pc = 0x23588Cu;
            goto label_23588c;
        }
    }
    ctx->pc = 0x235874u;
label_235874:
    // 0x235874: 0x8cae0010  lw          $t6, 0x10($a1)
    ctx->pc = 0x235874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_235878:
    // 0x235878: 0x8faf00b0  lw          $t7, 0xB0($sp)
    ctx->pc = 0x235878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_23587c:
    // 0x23587c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x23587cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_235880:
    // 0x235880: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235880u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_235884:
    // 0x235884: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_235888:
    if (ctx->pc == 0x235888u) {
        ctx->pc = 0x235888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235884u;
        // 0x235888: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x23588Cu;
        goto label_23588c;
    }
    ctx->pc = 0x235884u;
    {
        const bool branch_taken_0x235884 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235884u;
        // 0x235888: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x235884) {
            ctx->pc = 0x235894u;
            goto label_235894;
        }
    }
    ctx->pc = 0x23588Cu;
label_23588c:
    // 0x23588c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x23588cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_235890:
    // 0x235890: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x235890u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_235894:
    // 0x235894: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_235898:
    if (ctx->pc == 0x235898u) {
        ctx->pc = 0x235898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235894u;
        // 0x235898: 0x27b00054  addiu       $s0, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23589Cu;
        goto label_23589c;
    }
    ctx->pc = 0x235894u;
    {
        const bool branch_taken_0x235894 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235894u;
        // 0x235898: 0x27b00054  addiu       $s0, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235894) {
            ctx->pc = 0x235918u;
            goto label_235918;
        }
    }
    ctx->pc = 0x23589Cu;
label_23589c:
    // 0x23589c: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x23589cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
label_2358a0:
    // 0x2358a0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2358a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_2358a4:
    // 0x2358a4: 0xc08f268  jal         func_23C9A0
label_2358a8:
    if (ctx->pc == 0x2358A8u) {
        ctx->pc = 0x2358A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2358A4u;
        // 0x2358a8: 0x27b10070  addiu       $s1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2358ACu;
        goto label_2358ac;
    }
    ctx->pc = 0x2358A4u;
    SET_GPR_U32(ctx, 31, 0x2358ACu);
    ctx->pc = 0x2358A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358A4u;
    // 0x2358a8: 0x27b10070  addiu       $s1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x2358A4u, 0x2358ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358ACu;
label_2358ac:
    // 0x2358ac: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x2358acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2358b0:
    // 0x2358b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2358b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2358b4:
    // 0x2358b4: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x2358b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_2358b8:
    // 0x2358b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2358b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2358bc:
    // 0x2358bc: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x2358bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_2358c0:
    // 0x2358c0: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x2358c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
label_2358c4:
    // 0x2358c4: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x2358c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_2358c8:
    // 0x2358c8: 0x8faf0068  lw          $t7, 0x68($sp)
    ctx->pc = 0x2358c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_2358cc:
    // 0x2358cc: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x2358ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_2358d0:
    // 0x2358d0: 0xafaf004c  sw          $t7, 0x4C($sp)
    ctx->pc = 0x2358d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 15));
label_2358d4:
    // 0x2358d4: 0x8fae006c  lw          $t6, 0x6C($sp)
    ctx->pc = 0x2358d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_2358d8:
    // 0x2358d8: 0xc089e34  jal         func_2278D0
label_2358dc:
    if (ctx->pc == 0x2358DCu) {
        ctx->pc = 0x2358DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2358D8u;
        // 0x2358dc: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2358E0u;
        goto label_2358e0;
    }
    ctx->pc = 0x2358D8u;
    SET_GPR_U32(ctx, 31, 0x2358E0u);
    ctx->pc = 0x2358DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358D8u;
    // 0x2358dc: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2358D8u, 0x2358E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358E0u;
label_2358e0:
    // 0x2358e0: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x2358e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2358e4:
    // 0x2358e4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x2358e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2358e8:
    // 0x2358e8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2358e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2358ec:
    // 0x2358ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2358ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2358f0:
    // 0x2358f0: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x2358f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
label_2358f4:
    // 0x2358f4: 0xc08d330  jal         func_234CC0
label_2358f8:
    if (ctx->pc == 0x2358F8u) {
        ctx->pc = 0x2358F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2358F4u;
        // 0x2358f8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2358FCu;
        goto label_2358fc;
    }
    ctx->pc = 0x2358F4u;
    SET_GPR_U32(ctx, 31, 0x2358FCu);
    ctx->pc = 0x2358F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358F4u;
    // 0x2358f8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x2358F4u, 0x2358FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358FCu;
label_2358fc:
    // 0x2358fc: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2358fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_235900:
    // 0x235900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235904:
    // 0x235904: 0xc08eed0  jal         func_23BB40
label_235908:
    if (ctx->pc == 0x235908u) {
        ctx->pc = 0x235908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235904u;
        // 0x235908: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23590Cu;
        goto label_23590c;
    }
    ctx->pc = 0x235904u;
    SET_GPR_U32(ctx, 31, 0x23590Cu);
    ctx->pc = 0x235908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235904u;
    // 0x235908: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x235904u, 0x23590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23590Cu;
label_23590c:
    // 0x23590c: 0xc08eed0  jal         func_23BB40
label_235910:
    if (ctx->pc == 0x235910u) {
        ctx->pc = 0x235910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23590Cu;
        // 0x235910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235914u;
        goto label_235914;
    }
    ctx->pc = 0x23590Cu;
    SET_GPR_U32(ctx, 31, 0x235914u);
    ctx->pc = 0x235910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23590Cu;
    // 0x235910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23590Cu, 0x235914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235914u;
label_235914:
    // 0x235914: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x235914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235918:
    // 0x235918: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_23591c:
    if (ctx->pc == 0x23591Cu) {
        ctx->pc = 0x23591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235918u;
        // 0x23591c: 0x8ca40024  lw          $a0, 0x24($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235920u;
        goto label_235920;
    }
    ctx->pc = 0x235918u;
    {
        const bool branch_taken_0x235918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235918u;
        // 0x23591c: 0x8ca40024  lw          $a0, 0x24($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235918) {
            ctx->pc = 0x235770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235770;
        }
    }
    ctx->pc = 0x235920u;
label_235920:
    // 0x235920: 0x1000ff93  b           . + 4 + (-0x6D << 2)
label_235924:
    if (ctx->pc == 0x235924u) {
        ctx->pc = 0x235924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235920u;
        // 0x235924: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235928u;
        goto label_235928;
    }
    ctx->pc = 0x235920u;
    {
        const bool branch_taken_0x235920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235920u;
        // 0x235924: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235920) {
            ctx->pc = 0x235770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235770;
        }
    }
    ctx->pc = 0x235928u;
label_235928:
    // 0x235928: 0xc08f33c  jal         func_23CCF0
label_23592c:
    if (ctx->pc == 0x23592Cu) {
        ctx->pc = 0x23592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235928u;
        // 0x23592c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235930u;
        goto label_235930;
    }
    ctx->pc = 0x235928u;
    SET_GPR_U32(ctx, 31, 0x235930u);
    ctx->pc = 0x23592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235928u;
    // 0x23592c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x235928u, 0x235930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235930u;
label_235930:
    // 0x235930: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_235934:
    if (ctx->pc == 0x235934u) {
        ctx->pc = 0x235934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235930u;
        // 0x235934: 0x8e6e0150  lw          $t6, 0x150($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235938u;
        goto label_235938;
    }
    ctx->pc = 0x235930u;
    {
        const bool branch_taken_0x235930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x235930) {
            ctx->pc = 0x235934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235930u;
            // 0x235934: 0x8e6e0150  lw          $t6, 0x150($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235944u;
            goto label_235944;
        }
    }
    ctx->pc = 0x235938u;
label_235938:
    // 0x235938: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
label_23593c:
    if (ctx->pc == 0x23593Cu) {
        ctx->pc = 0x23593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235938u;
        // 0x23593c: 0x8e640118  lw          $a0, 0x118($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235940u;
        goto label_235940;
    }
    ctx->pc = 0x235938u;
    {
        const bool branch_taken_0x235938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235938u;
        // 0x23593c: 0x8e640118  lw          $a0, 0x118($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235938) {
            ctx->pc = 0x235770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235770;
        }
    }
    ctx->pc = 0x235940u;
label_235940:
    // 0x235940: 0x8e6e0150  lw          $t6, 0x150($s3)
    ctx->pc = 0x235940u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 336)));
label_235944:
    // 0x235944: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x235944u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_235948:
    // 0x235948: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x235948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23594c:
    // 0x23594c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x23594cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_235950:
    // 0x235950: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x235950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_235954:
    // 0x235954: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x235954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_235958:
    // 0x235958: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x235958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_23595c:
    // 0x23595c: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x23595cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_235960:
    // 0x235960: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x235960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_235964:
    // 0x235964: 0x11cf0047  beq         $t6, $t7, . + 4 + (0x47 << 2)
label_235968:
    if (ctx->pc == 0x235968u) {
        ctx->pc = 0x235968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235964u;
        // 0x235968: 0xafaf0090  sw          $t7, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23596Cu;
        goto label_23596c;
    }
    ctx->pc = 0x235964u;
    {
        const bool branch_taken_0x235964 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x235968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235964u;
        // 0x235968: 0xafaf0090  sw          $t7, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235964) {
            ctx->pc = 0x235A84u;
            goto label_235a84;
        }
    }
    ctx->pc = 0x23596Cu;
label_23596c:
    // 0x23596c: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x23596cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_235970:
    // 0x235970: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x235970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_235974:
    // 0x235974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235978:
    // 0x235978: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x235978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
label_23597c:
    // 0x23597c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23597cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235980:
    // 0x235980: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x235980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
label_235984:
    // 0x235984: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x235984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_235988:
    // 0x235988: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x235988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23598c:
    // 0x23598c: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x23598cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_235990:
    // 0x235990: 0x1e0f809  jalr        $t7
label_235994:
    if (ctx->pc == 0x235994u) {
        ctx->pc = 0x235994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235990u;
        // 0x235994: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235998u;
        goto label_235998;
    }
    ctx->pc = 0x235990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235998u);
        ctx->pc = 0x235994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235990u;
        // 0x235994: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235990u, 0x235998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235998u;
label_235998:
    // 0x235998: 0x13b00019  beq         $sp, $s0, . + 4 + (0x19 << 2)
label_23599c:
    if (ctx->pc == 0x23599Cu) {
        ctx->pc = 0x23599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235998u;
        // 0x23599c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2359A0u;
        goto label_2359a0;
    }
    ctx->pc = 0x235998u;
    {
        const bool branch_taken_0x235998 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x23599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235998u;
        // 0x23599c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235998) {
            ctx->pc = 0x235A00u;
            goto label_235a00;
        }
    }
    ctx->pc = 0x2359A0u;
label_2359a0:
    // 0x2359a0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_2359a4:
    if (ctx->pc == 0x2359A4u) {
        ctx->pc = 0x2359A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359A0u;
        // 0x2359a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2359A8u;
        goto label_2359a8;
    }
    ctx->pc = 0x2359A0u;
    {
        const bool branch_taken_0x2359a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2359A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359A0u;
        // 0x2359a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2359a0) {
            ctx->pc = 0x2359F8u;
            goto label_2359f8;
        }
    }
    ctx->pc = 0x2359A8u;
label_2359a8:
    // 0x2359a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2359a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2359ac:
    // 0x2359ac: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2359acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2359b0:
    // 0x2359b0: 0x1e0f809  jalr        $t7
label_2359b4:
    if (ctx->pc == 0x2359B4u) {
        ctx->pc = 0x2359B8u;
        goto label_2359b8;
    }
    ctx->pc = 0x2359B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2359B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2359B0u, 0x2359B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2359B8u;
label_2359b8:
    // 0x2359b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2359b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2359bc:
    // 0x2359bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2359bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2359c0:
    // 0x2359c0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2359c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2359c4:
    // 0x2359c4: 0x40f809  jalr        $v0
label_2359c8:
    if (ctx->pc == 0x2359C8u) {
        ctx->pc = 0x2359CCu;
        goto label_2359cc;
    }
    ctx->pc = 0x2359C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2359CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2359C4u, 0x2359CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2359CCu;
label_2359cc:
    // 0x2359cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2359d0:
    if (ctx->pc == 0x2359D0u) {
        ctx->pc = 0x2359D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359CCu;
        // 0x2359d0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2359D4u;
        goto label_2359d4;
    }
    ctx->pc = 0x2359CCu;
    {
        const bool branch_taken_0x2359cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2359cc) {
            ctx->pc = 0x2359D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2359CCu;
            // 0x2359d0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2359F4u;
            goto label_2359f4;
        }
    }
    ctx->pc = 0x2359D4u;
label_2359d4:
    // 0x2359d4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2359d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2359d8:
    // 0x2359d8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2359dc:
    if (ctx->pc == 0x2359DCu) {
        ctx->pc = 0x2359DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359D8u;
        // 0x2359dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2359E0u;
        goto label_2359e0;
    }
    ctx->pc = 0x2359D8u;
    {
        const bool branch_taken_0x2359d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2359d8) {
            ctx->pc = 0x2359DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2359D8u;
            // 0x2359dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2359F4u;
            goto label_2359f4;
        }
    }
    ctx->pc = 0x2359E0u;
label_2359e0:
    // 0x2359e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2359e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2359e4:
    // 0x2359e4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2359e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2359e8:
    // 0x2359e8: 0x1e0f809  jalr        $t7
label_2359ec:
    if (ctx->pc == 0x2359ECu) {
        ctx->pc = 0x2359F0u;
        goto label_2359f0;
    }
    ctx->pc = 0x2359E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2359F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2359E8u, 0x2359F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2359F0u;
label_2359f0:
    // 0x2359f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2359f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2359f4:
    // 0x2359f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2359f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2359f8:
    // 0x2359f8: 0xc089e34  jal         func_2278D0
label_2359fc:
    if (ctx->pc == 0x2359FCu) {
        ctx->pc = 0x2359FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359F8u;
        // 0x2359fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235A00u;
        goto label_235a00;
    }
    ctx->pc = 0x2359F8u;
    SET_GPR_U32(ctx, 31, 0x235A00u);
    ctx->pc = 0x2359FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359F8u;
    // 0x2359fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2359F8u, 0x235A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A00u;
label_235a00:
    // 0x235a00: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235a04:
    // 0x235a04: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_235a08:
    if (ctx->pc == 0x235A08u) {
        ctx->pc = 0x235A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A04u;
        // 0x235a08: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235A0Cu;
        goto label_235a0c;
    }
    ctx->pc = 0x235A04u;
    {
        const bool branch_taken_0x235a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A04u;
        // 0x235a08: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a04) {
            ctx->pc = 0x235A5Cu;
            goto label_235a5c;
        }
    }
    ctx->pc = 0x235A0Cu;
label_235a0c:
    // 0x235a0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235a10:
    // 0x235a10: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_235a14:
    // 0x235a14: 0x1e0f809  jalr        $t7
label_235a18:
    if (ctx->pc == 0x235A18u) {
        ctx->pc = 0x235A1Cu;
        goto label_235a1c;
    }
    ctx->pc = 0x235A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235A1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235A14u, 0x235A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235A1Cu;
label_235a1c:
    // 0x235a1c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235a20:
    // 0x235a20: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235a24:
    // 0x235a24: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235a28:
    // 0x235a28: 0x40f809  jalr        $v0
label_235a2c:
    if (ctx->pc == 0x235A2Cu) {
        ctx->pc = 0x235A30u;
        goto label_235a30;
    }
    ctx->pc = 0x235A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235A30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235A28u, 0x235A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235A30u;
label_235a30:
    // 0x235a30: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_235a34:
    if (ctx->pc == 0x235A34u) {
        ctx->pc = 0x235A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A30u;
        // 0x235a34: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235A38u;
        goto label_235a38;
    }
    ctx->pc = 0x235A30u;
    {
        const bool branch_taken_0x235a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235a30) {
            ctx->pc = 0x235A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235A30u;
            // 0x235a34: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235A58u;
            goto label_235a58;
        }
    }
    ctx->pc = 0x235A38u;
label_235a38:
    // 0x235a38: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235a3c:
    // 0x235a3c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_235a40:
    if (ctx->pc == 0x235A40u) {
        ctx->pc = 0x235A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A3Cu;
        // 0x235a40: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235A44u;
        goto label_235a44;
    }
    ctx->pc = 0x235A3Cu;
    {
        const bool branch_taken_0x235a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235a3c) {
            ctx->pc = 0x235A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235A3Cu;
            // 0x235a40: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235A58u;
            goto label_235a58;
        }
    }
    ctx->pc = 0x235A44u;
label_235a44:
    // 0x235a44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235a48:
    // 0x235a48: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235a4c:
    // 0x235a4c: 0x1e0f809  jalr        $t7
label_235a50:
    if (ctx->pc == 0x235A50u) {
        ctx->pc = 0x235A54u;
        goto label_235a54;
    }
    ctx->pc = 0x235A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235A54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235A4Cu, 0x235A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235A54u;
label_235a54:
    // 0x235a54: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x235a54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_235a58:
    // 0x235a58: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x235a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235a5c:
    // 0x235a5c: 0x55e00043  bnel        $t7, $zero, . + 4 + (0x43 << 2)
label_235a60:
    if (ctx->pc == 0x235A60u) {
        ctx->pc = 0x235A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A5Cu;
        // 0x235a60: 0xaeaf0000  sw          $t7, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235A64u;
        goto label_235a64;
    }
    ctx->pc = 0x235A5Cu;
    {
        const bool branch_taken_0x235a5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x235a5c) {
            ctx->pc = 0x235A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235A5Cu;
            // 0x235a60: 0xaeaf0000  sw          $t7, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235B6Cu;
            goto label_235b6c;
        }
    }
    ctx->pc = 0x235A64u;
label_235a64:
    // 0x235a64: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x235a64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_235a68:
    // 0x235a68: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x235a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_235a6c:
    // 0x235a6c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x235a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_235a70:
    // 0x235a70: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x235a70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235a74:
    // 0x235a74: 0xafaf0090  sw          $t7, 0x90($sp)
    ctx->pc = 0x235a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
label_235a78:
    // 0x235a78: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x235a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_235a7c:
    // 0x235a7c: 0x15afffbc  bne         $t5, $t7, . + 4 + (-0x44 << 2)
label_235a80:
    if (ctx->pc == 0x235A80u) {
        ctx->pc = 0x235A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A7Cu;
        // 0x235a80: 0xafad0030  sw          $t5, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235A84u;
        goto label_235a84;
    }
    ctx->pc = 0x235A7Cu;
    {
        const bool branch_taken_0x235a7c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x235A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A7Cu;
        // 0x235a80: 0xafad0030  sw          $t5, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a7c) {
            ctx->pc = 0x235970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235970;
        }
    }
    ctx->pc = 0x235A84u;
label_235a84:
    // 0x235a84: 0x8e650124  lw          $a1, 0x124($s3)
    ctx->pc = 0x235a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_235a88:
    // 0x235a88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x235a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_235a8c:
    // 0x235a8c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x235a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_235a90:
    // 0x235a90: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x235a90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_235a94:
    // 0x235a94: 0x1e0f809  jalr        $t7
label_235a98:
    if (ctx->pc == 0x235A98u) {
        ctx->pc = 0x235A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A94u;
        // 0x235a98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235A9Cu;
        goto label_235a9c;
    }
    ctx->pc = 0x235A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235A9Cu);
        ctx->pc = 0x235A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A94u;
        // 0x235a98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235A94u, 0x235A9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235A9Cu;
label_235a9c:
    // 0x235a9c: 0x13b20019  beq         $sp, $s2, . + 4 + (0x19 << 2)
label_235aa0:
    if (ctx->pc == 0x235AA0u) {
        ctx->pc = 0x235AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A9Cu;
        // 0x235aa0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235AA4u;
        goto label_235aa4;
    }
    ctx->pc = 0x235A9Cu;
    {
        const bool branch_taken_0x235a9c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 18));
        ctx->pc = 0x235AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A9Cu;
        // 0x235aa0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a9c) {
            ctx->pc = 0x235B04u;
            goto label_235b04;
        }
    }
    ctx->pc = 0x235AA4u;
label_235aa4:
    // 0x235aa4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_235aa8:
    if (ctx->pc == 0x235AA8u) {
        ctx->pc = 0x235AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235AA4u;
        // 0x235aa8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235AACu;
        goto label_235aac;
    }
    ctx->pc = 0x235AA4u;
    {
        const bool branch_taken_0x235aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235aa4) {
            ctx->pc = 0x235AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235AA4u;
            // 0x235aa8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235AFCu;
            goto label_235afc;
        }
    }
    ctx->pc = 0x235AACu;
label_235aac:
    // 0x235aac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235aacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235ab0:
    // 0x235ab0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_235ab4:
    // 0x235ab4: 0x1e0f809  jalr        $t7
label_235ab8:
    if (ctx->pc == 0x235AB8u) {
        ctx->pc = 0x235ABCu;
        goto label_235abc;
    }
    ctx->pc = 0x235AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235ABCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235AB4u, 0x235ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235ABCu;
label_235abc:
    // 0x235abc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235ac0:
    // 0x235ac0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235ac4:
    // 0x235ac4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235ac8:
    // 0x235ac8: 0x40f809  jalr        $v0
label_235acc:
    if (ctx->pc == 0x235ACCu) {
        ctx->pc = 0x235AD0u;
        goto label_235ad0;
    }
    ctx->pc = 0x235AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235AD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235AC8u, 0x235AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235AD0u;
label_235ad0:
    // 0x235ad0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_235ad4:
    if (ctx->pc == 0x235AD4u) {
        ctx->pc = 0x235AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235AD0u;
        // 0x235ad4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235AD8u;
        goto label_235ad8;
    }
    ctx->pc = 0x235AD0u;
    {
        const bool branch_taken_0x235ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235ad0) {
            ctx->pc = 0x235AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235AD0u;
            // 0x235ad4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235AF8u;
            goto label_235af8;
        }
    }
    ctx->pc = 0x235AD8u;
label_235ad8:
    // 0x235ad8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235adc:
    // 0x235adc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_235ae0:
    if (ctx->pc == 0x235AE0u) {
        ctx->pc = 0x235AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235ADCu;
        // 0x235ae0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235AE4u;
        goto label_235ae4;
    }
    ctx->pc = 0x235ADCu;
    {
        const bool branch_taken_0x235adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235adc) {
            ctx->pc = 0x235AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235ADCu;
            // 0x235ae0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235AF8u;
            goto label_235af8;
        }
    }
    ctx->pc = 0x235AE4u;
label_235ae4:
    // 0x235ae4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235ae8:
    // 0x235ae8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235aec:
    // 0x235aec: 0x1e0f809  jalr        $t7
label_235af0:
    if (ctx->pc == 0x235AF0u) {
        ctx->pc = 0x235AF4u;
        goto label_235af4;
    }
    ctx->pc = 0x235AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235AF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235AECu, 0x235AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235AF4u;
label_235af4:
    // 0x235af4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x235af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_235af8:
    // 0x235af8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x235af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_235afc:
    // 0x235afc: 0xc089e34  jal         func_2278D0
label_235b00:
    if (ctx->pc == 0x235B00u) {
        ctx->pc = 0x235B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235AFCu;
        // 0x235b00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235B04u;
        goto label_235b04;
    }
    ctx->pc = 0x235AFCu;
    SET_GPR_U32(ctx, 31, 0x235B04u);
    ctx->pc = 0x235B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235AFCu;
    // 0x235b00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x235AFCu, 0x235B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B04u;
label_235b04:
    // 0x235b04: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235b08:
    // 0x235b08: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_235b0c:
    if (ctx->pc == 0x235B0Cu) {
        ctx->pc = 0x235B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B08u;
        // 0x235b0c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235B10u;
        goto label_235b10;
    }
    ctx->pc = 0x235B08u;
    {
        const bool branch_taken_0x235b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B08u;
        // 0x235b0c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235b08) {
            ctx->pc = 0x235B60u;
            goto label_235b60;
        }
    }
    ctx->pc = 0x235B10u;
label_235b10:
    // 0x235b10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235b10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235b14:
    // 0x235b14: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_235b18:
    // 0x235b18: 0x1e0f809  jalr        $t7
label_235b1c:
    if (ctx->pc == 0x235B1Cu) {
        ctx->pc = 0x235B20u;
        goto label_235b20;
    }
    ctx->pc = 0x235B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235B20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235B18u, 0x235B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235B20u;
label_235b20:
    // 0x235b20: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235b24:
    // 0x235b24: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235b24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235b28:
    // 0x235b28: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235b2c:
    // 0x235b2c: 0x40f809  jalr        $v0
label_235b30:
    if (ctx->pc == 0x235B30u) {
        ctx->pc = 0x235B34u;
        goto label_235b34;
    }
    ctx->pc = 0x235B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235B34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235B2Cu, 0x235B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235B34u;
label_235b34:
    // 0x235b34: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_235b38:
    if (ctx->pc == 0x235B38u) {
        ctx->pc = 0x235B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B34u;
        // 0x235b38: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235B3Cu;
        goto label_235b3c;
    }
    ctx->pc = 0x235B34u;
    {
        const bool branch_taken_0x235b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235b34) {
            ctx->pc = 0x235B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235B34u;
            // 0x235b38: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235B5Cu;
            goto label_235b5c;
        }
    }
    ctx->pc = 0x235B3Cu;
label_235b3c:
    // 0x235b3c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235b40:
    // 0x235b40: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_235b44:
    if (ctx->pc == 0x235B44u) {
        ctx->pc = 0x235B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B40u;
        // 0x235b44: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235B48u;
        goto label_235b48;
    }
    ctx->pc = 0x235B40u;
    {
        const bool branch_taken_0x235b40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235b40) {
            ctx->pc = 0x235B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235B40u;
            // 0x235b44: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235B5Cu;
            goto label_235b5c;
        }
    }
    ctx->pc = 0x235B48u;
label_235b48:
    // 0x235b48: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235b48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235b4c:
    // 0x235b4c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235b50:
    // 0x235b50: 0x1e0f809  jalr        $t7
label_235b54:
    if (ctx->pc == 0x235B54u) {
        ctx->pc = 0x235B58u;
        goto label_235b58;
    }
    ctx->pc = 0x235B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235B58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235B50u, 0x235B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235B58u;
label_235b58:
    // 0x235b58: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x235b58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_235b5c:
    // 0x235b5c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x235b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235b60:
    // 0x235b60: 0x51e0001e  beql        $t7, $zero, . + 4 + (0x1E << 2)
label_235b64:
    if (ctx->pc == 0x235B64u) {
        ctx->pc = 0x235B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B60u;
        // 0x235b64: 0x8e650118  lw          $a1, 0x118($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235B68u;
        goto label_235b68;
    }
    ctx->pc = 0x235B60u;
    {
        const bool branch_taken_0x235b60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x235b60) {
            ctx->pc = 0x235B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235B60u;
            // 0x235b64: 0x8e650118  lw          $a1, 0x118($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235BDCu;
            goto label_235bdc;
        }
    }
    ctx->pc = 0x235B68u;
label_235b68:
    // 0x235b68: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x235b68u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
label_235b6c:
    // 0x235b6c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x235b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_235b70:
    // 0x235b70: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x235b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_235b74:
    // 0x235b74: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x235b74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_235b78:
    // 0x235b78: 0x1c0f809  jalr        $t6
label_235b7c:
    if (ctx->pc == 0x235B7Cu) {
        ctx->pc = 0x235B80u;
        goto label_235b80;
    }
    ctx->pc = 0x235B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x235B80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235B78u, 0x235B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235B80u;
label_235b80:
    // 0x235b80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235b84:
    // 0x235b84: 0x1080ff01  beqz        $a0, . + 4 + (-0xFF << 2)
label_235b88:
    if (ctx->pc == 0x235B88u) {
        ctx->pc = 0x235B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B84u;
        // 0x235b88: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235B8Cu;
        goto label_235b8c;
    }
    ctx->pc = 0x235B84u;
    {
        const bool branch_taken_0x235b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B84u;
        // 0x235b88: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235b84) {
            ctx->pc = 0x23578Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23578c;
        }
    }
    ctx->pc = 0x235B8Cu;
label_235b8c:
    // 0x235b8c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235b90:
    // 0x235b90: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_235b94:
    // 0x235b94: 0x1e0f809  jalr        $t7
label_235b98:
    if (ctx->pc == 0x235B98u) {
        ctx->pc = 0x235B9Cu;
        goto label_235b9c;
    }
    ctx->pc = 0x235B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235B9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235B94u, 0x235B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235B9Cu;
label_235b9c:
    // 0x235b9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235ba0:
    // 0x235ba0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235ba4:
    // 0x235ba4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235ba8:
    // 0x235ba8: 0x40f809  jalr        $v0
label_235bac:
    if (ctx->pc == 0x235BACu) {
        ctx->pc = 0x235BB0u;
        goto label_235bb0;
    }
    ctx->pc = 0x235BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235BB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235BA8u, 0x235BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235BB0u;
label_235bb0:
    // 0x235bb0: 0x5440fef5  bnel        $v0, $zero, . + 4 + (-0x10B << 2)
label_235bb4:
    if (ctx->pc == 0x235BB4u) {
        ctx->pc = 0x235BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BB0u;
        // 0x235bb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235BB8u;
        goto label_235bb8;
    }
    ctx->pc = 0x235BB0u;
    {
        const bool branch_taken_0x235bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235bb0) {
            ctx->pc = 0x235BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235BB0u;
            // 0x235bb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235788;
        }
    }
    ctx->pc = 0x235BB8u;
label_235bb8:
    // 0x235bb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235bbc:
    // 0x235bbc: 0x5080fef2  beql        $a0, $zero, . + 4 + (-0x10E << 2)
label_235bc0:
    if (ctx->pc == 0x235BC0u) {
        ctx->pc = 0x235BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BBCu;
        // 0x235bc0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235BC4u;
        goto label_235bc4;
    }
    ctx->pc = 0x235BBCu;
    {
        const bool branch_taken_0x235bbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235bbc) {
            ctx->pc = 0x235BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235BBCu;
            // 0x235bc0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235788;
        }
    }
    ctx->pc = 0x235BC4u;
label_235bc4:
    // 0x235bc4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235bc8:
    // 0x235bc8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235bcc:
    // 0x235bcc: 0x1e0f809  jalr        $t7
label_235bd0:
    if (ctx->pc == 0x235BD0u) {
        ctx->pc = 0x235BD4u;
        goto label_235bd4;
    }
    ctx->pc = 0x235BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235BD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235BCCu, 0x235BD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235BD4u;
label_235bd4:
    // 0x235bd4: 0x1000feec  b           . + 4 + (-0x114 << 2)
label_235bd8:
    if (ctx->pc == 0x235BD8u) {
        ctx->pc = 0x235BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BD4u;
        // 0x235bd8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235BDCu;
        goto label_235bdc;
    }
    ctx->pc = 0x235BD4u;
    {
        const bool branch_taken_0x235bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BD4u;
        // 0x235bd8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235bd4) {
            ctx->pc = 0x235788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235788;
        }
    }
    ctx->pc = 0x235BDCu;
label_235bdc:
    // 0x235bdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x235bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_235be0:
    // 0x235be0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x235be0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_235be4:
    // 0x235be4: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x235be4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_235be8:
    // 0x235be8: 0x1e0f809  jalr        $t7
label_235bec:
    if (ctx->pc == 0x235BECu) {
        ctx->pc = 0x235BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BE8u;
        // 0x235bec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235BF0u;
        goto label_235bf0;
    }
    ctx->pc = 0x235BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235BF0u);
        ctx->pc = 0x235BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BE8u;
        // 0x235bec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235BE8u, 0x235BF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235BF0u;
label_235bf0:
    // 0x235bf0: 0x13b20019  beq         $sp, $s2, . + 4 + (0x19 << 2)
label_235bf4:
    if (ctx->pc == 0x235BF4u) {
        ctx->pc = 0x235BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BF0u;
        // 0x235bf4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235BF8u;
        goto label_235bf8;
    }
    ctx->pc = 0x235BF0u;
    {
        const bool branch_taken_0x235bf0 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 18));
        ctx->pc = 0x235BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BF0u;
        // 0x235bf4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235bf0) {
            ctx->pc = 0x235C58u;
            goto label_235c58;
        }
    }
    ctx->pc = 0x235BF8u;
label_235bf8:
    // 0x235bf8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_235bfc:
    if (ctx->pc == 0x235BFCu) {
        ctx->pc = 0x235BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BF8u;
        // 0x235bfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235C00u;
        goto label_235c00;
    }
    ctx->pc = 0x235BF8u;
    {
        const bool branch_taken_0x235bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235bf8) {
            ctx->pc = 0x235BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235BF8u;
            // 0x235bfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235C50u;
            goto label_235c50;
        }
    }
    ctx->pc = 0x235C00u;
label_235c00:
    // 0x235c00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235c00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235c04:
    // 0x235c04: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_235c08:
    // 0x235c08: 0x1e0f809  jalr        $t7
label_235c0c:
    if (ctx->pc == 0x235C0Cu) {
        ctx->pc = 0x235C10u;
        goto label_235c10;
    }
    ctx->pc = 0x235C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235C10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C08u, 0x235C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235C10u;
label_235c10:
    // 0x235c10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235c14:
    // 0x235c14: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235c18:
    // 0x235c18: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235c1c:
    // 0x235c1c: 0x40f809  jalr        $v0
label_235c20:
    if (ctx->pc == 0x235C20u) {
        ctx->pc = 0x235C24u;
        goto label_235c24;
    }
    ctx->pc = 0x235C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235C24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C1Cu, 0x235C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235C24u;
label_235c24:
    // 0x235c24: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_235c28:
    if (ctx->pc == 0x235C28u) {
        ctx->pc = 0x235C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C24u;
        // 0x235c28: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235C2Cu;
        goto label_235c2c;
    }
    ctx->pc = 0x235C24u;
    {
        const bool branch_taken_0x235c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235c24) {
            ctx->pc = 0x235C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235C24u;
            // 0x235c28: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235C4Cu;
            goto label_235c4c;
        }
    }
    ctx->pc = 0x235C2Cu;
label_235c2c:
    // 0x235c2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235c30:
    // 0x235c30: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_235c34:
    if (ctx->pc == 0x235C34u) {
        ctx->pc = 0x235C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C30u;
        // 0x235c34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235C38u;
        goto label_235c38;
    }
    ctx->pc = 0x235C30u;
    {
        const bool branch_taken_0x235c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235c30) {
            ctx->pc = 0x235C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235C30u;
            // 0x235c34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235C4Cu;
            goto label_235c4c;
        }
    }
    ctx->pc = 0x235C38u;
label_235c38:
    // 0x235c38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235c38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235c3c:
    // 0x235c3c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235c40:
    // 0x235c40: 0x1e0f809  jalr        $t7
label_235c44:
    if (ctx->pc == 0x235C44u) {
        ctx->pc = 0x235C48u;
        goto label_235c48;
    }
    ctx->pc = 0x235C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235C48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C40u, 0x235C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235C48u;
label_235c48:
    // 0x235c48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x235c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_235c4c:
    // 0x235c4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x235c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_235c50:
    // 0x235c50: 0xc089e34  jal         func_2278D0
label_235c54:
    if (ctx->pc == 0x235C54u) {
        ctx->pc = 0x235C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C50u;
        // 0x235c54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235C58u;
        goto label_235c58;
    }
    ctx->pc = 0x235C50u;
    SET_GPR_U32(ctx, 31, 0x235C58u);
    ctx->pc = 0x235C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C50u;
    // 0x235c54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x235C50u, 0x235C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C58u;
label_235c58:
    // 0x235c58: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235c5c:
    // 0x235c5c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_235c60:
    if (ctx->pc == 0x235C60u) {
        ctx->pc = 0x235C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C5Cu;
        // 0x235c60: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235C64u;
        goto label_235c64;
    }
    ctx->pc = 0x235C5Cu;
    {
        const bool branch_taken_0x235c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C5Cu;
        // 0x235c60: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235c5c) {
            ctx->pc = 0x235CB4u;
            goto label_235cb4;
        }
    }
    ctx->pc = 0x235C64u;
label_235c64:
    // 0x235c64: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235c64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235c68:
    // 0x235c68: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_235c6c:
    // 0x235c6c: 0x1e0f809  jalr        $t7
label_235c70:
    if (ctx->pc == 0x235C70u) {
        ctx->pc = 0x235C74u;
        goto label_235c74;
    }
    ctx->pc = 0x235C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235C74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C6Cu, 0x235C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235C74u;
label_235c74:
    // 0x235c74: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235c78:
    // 0x235c78: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235c7c:
    // 0x235c7c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235c80:
    // 0x235c80: 0x40f809  jalr        $v0
label_235c84:
    if (ctx->pc == 0x235C84u) {
        ctx->pc = 0x235C88u;
        goto label_235c88;
    }
    ctx->pc = 0x235C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235C88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C80u, 0x235C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235C88u;
label_235c88:
    // 0x235c88: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_235c8c:
    if (ctx->pc == 0x235C8Cu) {
        ctx->pc = 0x235C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C88u;
        // 0x235c8c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235C90u;
        goto label_235c90;
    }
    ctx->pc = 0x235C88u;
    {
        const bool branch_taken_0x235c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235c88) {
            ctx->pc = 0x235C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235C88u;
            // 0x235c8c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235CB0u;
            goto label_235cb0;
        }
    }
    ctx->pc = 0x235C90u;
label_235c90:
    // 0x235c90: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x235c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_235c94:
    // 0x235c94: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_235c98:
    if (ctx->pc == 0x235C98u) {
        ctx->pc = 0x235C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C94u;
        // 0x235c98: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235C9Cu;
        goto label_235c9c;
    }
    ctx->pc = 0x235C94u;
    {
        const bool branch_taken_0x235c94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235c94) {
            ctx->pc = 0x235C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235C94u;
            // 0x235c98: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235CB0u;
            goto label_235cb0;
        }
    }
    ctx->pc = 0x235C9Cu;
label_235c9c:
    // 0x235c9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235ca0:
    // 0x235ca0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235ca4:
    // 0x235ca4: 0x1e0f809  jalr        $t7
label_235ca8:
    if (ctx->pc == 0x235CA8u) {
        ctx->pc = 0x235CACu;
        goto label_235cac;
    }
    ctx->pc = 0x235CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235CACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235CA4u, 0x235CACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235CACu;
label_235cac:
    // 0x235cac: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x235cacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_235cb0:
    // 0x235cb0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x235cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235cb4:
    // 0x235cb4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_235cb8:
    if (ctx->pc == 0x235CB8u) {
        ctx->pc = 0x235CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CB4u;
        // 0x235cb8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235CBCu;
        goto label_235cbc;
    }
    ctx->pc = 0x235CB4u;
    {
        const bool branch_taken_0x235cb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x235CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CB4u;
        // 0x235cb8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235cb4) {
            ctx->pc = 0x235CC8u;
            goto label_235cc8;
        }
    }
    ctx->pc = 0x235CBCu;
label_235cbc:
    // 0x235cbc: 0xaea50000  sw          $a1, 0x0($s5)
    ctx->pc = 0x235cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
label_235cc0:
    // 0x235cc0: 0x1000ffac  b           . + 4 + (-0x54 << 2)
label_235cc4:
    if (ctx->pc == 0x235CC4u) {
        ctx->pc = 0x235CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CC0u;
        // 0x235cc4: 0x8caf0000  lw          $t7, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235CC8u;
        goto label_235cc8;
    }
    ctx->pc = 0x235CC0u;
    {
        const bool branch_taken_0x235cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CC0u;
        // 0x235cc4: 0x8caf0000  lw          $t7, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235cc0) {
            ctx->pc = 0x235B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235b74;
        }
    }
    ctx->pc = 0x235CC8u;
label_235cc8:
    // 0x235cc8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x235cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_235ccc:
    // 0x235ccc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x235cccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_235cd0:
    // 0x235cd0: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x235cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_235cd4:
    // 0x235cd4: 0x25c434c0  addiu       $a0, $t6, 0x34C0
    ctx->pc = 0x235cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_235cd8:
    // 0x235cd8: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x235cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_235cdc:
    // 0x235cdc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x235cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_235ce0:
    // 0x235ce0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x235ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_235ce4:
    // 0x235ce4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_235ce8:
    if (ctx->pc == 0x235CE8u) {
        ctx->pc = 0x235CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CE4u;
        // 0x235ce8: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235CECu;
        goto label_235cec;
    }
    ctx->pc = 0x235CE4u;
    {
        const bool branch_taken_0x235ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CE4u;
        // 0x235ce8: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ce4) {
            ctx->pc = 0x235D00u;
            goto label_235d00;
        }
    }
    ctx->pc = 0x235CECu;
label_235cec:
    // 0x235cec: 0x8dce34c0  lw          $t6, 0x34C0($t6)
    ctx->pc = 0x235cecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 13504)));
label_235cf0:
    // 0x235cf0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x235cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_235cf4:
    // 0x235cf4: 0x1e0f809  jalr        $t7
label_235cf8:
    if (ctx->pc == 0x235CF8u) {
        ctx->pc = 0x235CFCu;
        goto label_235cfc;
    }
    ctx->pc = 0x235CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235CFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235CF4u, 0x235CFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235CFCu;
label_235cfc:
    // 0x235cfc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x235cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235d00:
    // 0x235d00: 0x10a0fea1  beqz        $a1, . + 4 + (-0x15F << 2)
label_235d04:
    if (ctx->pc == 0x235D04u) {
        ctx->pc = 0x235D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D00u;
        // 0x235d04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235D08u;
        goto label_235d08;
    }
    ctx->pc = 0x235D00u;
    {
        const bool branch_taken_0x235d00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x235D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D00u;
        // 0x235d04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d00) {
            ctx->pc = 0x235788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235788;
        }
    }
    ctx->pc = 0x235D08u;
label_235d08:
    // 0x235d08: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
label_235d0c:
    if (ctx->pc == 0x235D0Cu) {
        ctx->pc = 0x235D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D08u;
        // 0x235d0c: 0x8cae0000  lw          $t6, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235D10u;
        goto label_fallthrough_0x235d08;
    }
    ctx->pc = 0x235D08u;
    {
        const bool branch_taken_0x235d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D08u;
        // 0x235d0c: 0x8cae0000  lw          $t6, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d08) {
            ctx->pc = 0x235B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235b90;
        }
    }
label_fallthrough_0x235d08:
    ctx->pc = 0x235D10u;
}
