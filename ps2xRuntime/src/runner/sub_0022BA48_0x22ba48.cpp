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

// Function: sub_0022BA48
// Address: 0x22ba48 - 0x22c040
void sub_0022BA48_0x22ba48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BA48_0x22ba48");
#endif

    switch (ctx->pc) {
        case 0x22ba48u: goto label_22ba48;
        case 0x22ba4cu: goto label_22ba4c;
        case 0x22ba50u: goto label_22ba50;
        case 0x22ba54u: goto label_22ba54;
        case 0x22ba58u: goto label_22ba58;
        case 0x22ba5cu: goto label_22ba5c;
        case 0x22ba60u: goto label_22ba60;
        case 0x22ba64u: goto label_22ba64;
        case 0x22ba68u: goto label_22ba68;
        case 0x22ba6cu: goto label_22ba6c;
        case 0x22ba70u: goto label_22ba70;
        case 0x22ba74u: goto label_22ba74;
        case 0x22ba78u: goto label_22ba78;
        case 0x22ba7cu: goto label_22ba7c;
        case 0x22ba80u: goto label_22ba80;
        case 0x22ba84u: goto label_22ba84;
        case 0x22ba88u: goto label_22ba88;
        case 0x22ba8cu: goto label_22ba8c;
        case 0x22ba90u: goto label_22ba90;
        case 0x22ba94u: goto label_22ba94;
        case 0x22ba98u: goto label_22ba98;
        case 0x22ba9cu: goto label_22ba9c;
        case 0x22baa0u: goto label_22baa0;
        case 0x22baa4u: goto label_22baa4;
        case 0x22baa8u: goto label_22baa8;
        case 0x22baacu: goto label_22baac;
        case 0x22bab0u: goto label_22bab0;
        case 0x22bab4u: goto label_22bab4;
        case 0x22bab8u: goto label_22bab8;
        case 0x22babcu: goto label_22babc;
        case 0x22bac0u: goto label_22bac0;
        case 0x22bac4u: goto label_22bac4;
        case 0x22bac8u: goto label_22bac8;
        case 0x22baccu: goto label_22bacc;
        case 0x22bad0u: goto label_22bad0;
        case 0x22bad4u: goto label_22bad4;
        case 0x22bad8u: goto label_22bad8;
        case 0x22badcu: goto label_22badc;
        case 0x22bae0u: goto label_22bae0;
        case 0x22bae4u: goto label_22bae4;
        case 0x22bae8u: goto label_22bae8;
        case 0x22baecu: goto label_22baec;
        case 0x22baf0u: goto label_22baf0;
        case 0x22baf4u: goto label_22baf4;
        case 0x22baf8u: goto label_22baf8;
        case 0x22bafcu: goto label_22bafc;
        case 0x22bb00u: goto label_22bb00;
        case 0x22bb04u: goto label_22bb04;
        case 0x22bb08u: goto label_22bb08;
        case 0x22bb0cu: goto label_22bb0c;
        case 0x22bb10u: goto label_22bb10;
        case 0x22bb14u: goto label_22bb14;
        case 0x22bb18u: goto label_22bb18;
        case 0x22bb1cu: goto label_22bb1c;
        case 0x22bb20u: goto label_22bb20;
        case 0x22bb24u: goto label_22bb24;
        case 0x22bb28u: goto label_22bb28;
        case 0x22bb2cu: goto label_22bb2c;
        case 0x22bb30u: goto label_22bb30;
        case 0x22bb34u: goto label_22bb34;
        case 0x22bb38u: goto label_22bb38;
        case 0x22bb3cu: goto label_22bb3c;
        case 0x22bb40u: goto label_22bb40;
        case 0x22bb44u: goto label_22bb44;
        case 0x22bb48u: goto label_22bb48;
        case 0x22bb4cu: goto label_22bb4c;
        case 0x22bb50u: goto label_22bb50;
        case 0x22bb54u: goto label_22bb54;
        case 0x22bb58u: goto label_22bb58;
        case 0x22bb5cu: goto label_22bb5c;
        case 0x22bb60u: goto label_22bb60;
        case 0x22bb64u: goto label_22bb64;
        case 0x22bb68u: goto label_22bb68;
        case 0x22bb6cu: goto label_22bb6c;
        case 0x22bb70u: goto label_22bb70;
        case 0x22bb74u: goto label_22bb74;
        case 0x22bb78u: goto label_22bb78;
        case 0x22bb7cu: goto label_22bb7c;
        case 0x22bb80u: goto label_22bb80;
        case 0x22bb84u: goto label_22bb84;
        case 0x22bb88u: goto label_22bb88;
        case 0x22bb8cu: goto label_22bb8c;
        case 0x22bb90u: goto label_22bb90;
        case 0x22bb94u: goto label_22bb94;
        case 0x22bb98u: goto label_22bb98;
        case 0x22bb9cu: goto label_22bb9c;
        case 0x22bba0u: goto label_22bba0;
        case 0x22bba4u: goto label_22bba4;
        case 0x22bba8u: goto label_22bba8;
        case 0x22bbacu: goto label_22bbac;
        case 0x22bbb0u: goto label_22bbb0;
        case 0x22bbb4u: goto label_22bbb4;
        case 0x22bbb8u: goto label_22bbb8;
        case 0x22bbbcu: goto label_22bbbc;
        case 0x22bbc0u: goto label_22bbc0;
        case 0x22bbc4u: goto label_22bbc4;
        case 0x22bbc8u: goto label_22bbc8;
        case 0x22bbccu: goto label_22bbcc;
        case 0x22bbd0u: goto label_22bbd0;
        case 0x22bbd4u: goto label_22bbd4;
        case 0x22bbd8u: goto label_22bbd8;
        case 0x22bbdcu: goto label_22bbdc;
        case 0x22bbe0u: goto label_22bbe0;
        case 0x22bbe4u: goto label_22bbe4;
        case 0x22bbe8u: goto label_22bbe8;
        case 0x22bbecu: goto label_22bbec;
        case 0x22bbf0u: goto label_22bbf0;
        case 0x22bbf4u: goto label_22bbf4;
        case 0x22bbf8u: goto label_22bbf8;
        case 0x22bbfcu: goto label_22bbfc;
        case 0x22bc00u: goto label_22bc00;
        case 0x22bc04u: goto label_22bc04;
        case 0x22bc08u: goto label_22bc08;
        case 0x22bc0cu: goto label_22bc0c;
        case 0x22bc10u: goto label_22bc10;
        case 0x22bc14u: goto label_22bc14;
        case 0x22bc18u: goto label_22bc18;
        case 0x22bc1cu: goto label_22bc1c;
        case 0x22bc20u: goto label_22bc20;
        case 0x22bc24u: goto label_22bc24;
        case 0x22bc28u: goto label_22bc28;
        case 0x22bc2cu: goto label_22bc2c;
        case 0x22bc30u: goto label_22bc30;
        case 0x22bc34u: goto label_22bc34;
        case 0x22bc38u: goto label_22bc38;
        case 0x22bc3cu: goto label_22bc3c;
        case 0x22bc40u: goto label_22bc40;
        case 0x22bc44u: goto label_22bc44;
        case 0x22bc48u: goto label_22bc48;
        case 0x22bc4cu: goto label_22bc4c;
        case 0x22bc50u: goto label_22bc50;
        case 0x22bc54u: goto label_22bc54;
        case 0x22bc58u: goto label_22bc58;
        case 0x22bc5cu: goto label_22bc5c;
        case 0x22bc60u: goto label_22bc60;
        case 0x22bc64u: goto label_22bc64;
        case 0x22bc68u: goto label_22bc68;
        case 0x22bc6cu: goto label_22bc6c;
        case 0x22bc70u: goto label_22bc70;
        case 0x22bc74u: goto label_22bc74;
        case 0x22bc78u: goto label_22bc78;
        case 0x22bc7cu: goto label_22bc7c;
        case 0x22bc80u: goto label_22bc80;
        case 0x22bc84u: goto label_22bc84;
        case 0x22bc88u: goto label_22bc88;
        case 0x22bc8cu: goto label_22bc8c;
        case 0x22bc90u: goto label_22bc90;
        case 0x22bc94u: goto label_22bc94;
        case 0x22bc98u: goto label_22bc98;
        case 0x22bc9cu: goto label_22bc9c;
        case 0x22bca0u: goto label_22bca0;
        case 0x22bca4u: goto label_22bca4;
        case 0x22bca8u: goto label_22bca8;
        case 0x22bcacu: goto label_22bcac;
        case 0x22bcb0u: goto label_22bcb0;
        case 0x22bcb4u: goto label_22bcb4;
        case 0x22bcb8u: goto label_22bcb8;
        case 0x22bcbcu: goto label_22bcbc;
        case 0x22bcc0u: goto label_22bcc0;
        case 0x22bcc4u: goto label_22bcc4;
        case 0x22bcc8u: goto label_22bcc8;
        case 0x22bcccu: goto label_22bccc;
        case 0x22bcd0u: goto label_22bcd0;
        case 0x22bcd4u: goto label_22bcd4;
        case 0x22bcd8u: goto label_22bcd8;
        case 0x22bcdcu: goto label_22bcdc;
        case 0x22bce0u: goto label_22bce0;
        case 0x22bce4u: goto label_22bce4;
        case 0x22bce8u: goto label_22bce8;
        case 0x22bcecu: goto label_22bcec;
        case 0x22bcf0u: goto label_22bcf0;
        case 0x22bcf4u: goto label_22bcf4;
        case 0x22bcf8u: goto label_22bcf8;
        case 0x22bcfcu: goto label_22bcfc;
        case 0x22bd00u: goto label_22bd00;
        case 0x22bd04u: goto label_22bd04;
        case 0x22bd08u: goto label_22bd08;
        case 0x22bd0cu: goto label_22bd0c;
        case 0x22bd10u: goto label_22bd10;
        case 0x22bd14u: goto label_22bd14;
        case 0x22bd18u: goto label_22bd18;
        case 0x22bd1cu: goto label_22bd1c;
        case 0x22bd20u: goto label_22bd20;
        case 0x22bd24u: goto label_22bd24;
        case 0x22bd28u: goto label_22bd28;
        case 0x22bd2cu: goto label_22bd2c;
        case 0x22bd30u: goto label_22bd30;
        case 0x22bd34u: goto label_22bd34;
        case 0x22bd38u: goto label_22bd38;
        case 0x22bd3cu: goto label_22bd3c;
        case 0x22bd40u: goto label_22bd40;
        case 0x22bd44u: goto label_22bd44;
        case 0x22bd48u: goto label_22bd48;
        case 0x22bd4cu: goto label_22bd4c;
        case 0x22bd50u: goto label_22bd50;
        case 0x22bd54u: goto label_22bd54;
        case 0x22bd58u: goto label_22bd58;
        case 0x22bd5cu: goto label_22bd5c;
        case 0x22bd60u: goto label_22bd60;
        case 0x22bd64u: goto label_22bd64;
        case 0x22bd68u: goto label_22bd68;
        case 0x22bd6cu: goto label_22bd6c;
        case 0x22bd70u: goto label_22bd70;
        case 0x22bd74u: goto label_22bd74;
        case 0x22bd78u: goto label_22bd78;
        case 0x22bd7cu: goto label_22bd7c;
        case 0x22bd80u: goto label_22bd80;
        case 0x22bd84u: goto label_22bd84;
        case 0x22bd88u: goto label_22bd88;
        case 0x22bd8cu: goto label_22bd8c;
        case 0x22bd90u: goto label_22bd90;
        case 0x22bd94u: goto label_22bd94;
        case 0x22bd98u: goto label_22bd98;
        case 0x22bd9cu: goto label_22bd9c;
        case 0x22bda0u: goto label_22bda0;
        case 0x22bda4u: goto label_22bda4;
        case 0x22bda8u: goto label_22bda8;
        case 0x22bdacu: goto label_22bdac;
        case 0x22bdb0u: goto label_22bdb0;
        case 0x22bdb4u: goto label_22bdb4;
        case 0x22bdb8u: goto label_22bdb8;
        case 0x22bdbcu: goto label_22bdbc;
        case 0x22bdc0u: goto label_22bdc0;
        case 0x22bdc4u: goto label_22bdc4;
        case 0x22bdc8u: goto label_22bdc8;
        case 0x22bdccu: goto label_22bdcc;
        case 0x22bdd0u: goto label_22bdd0;
        case 0x22bdd4u: goto label_22bdd4;
        case 0x22bdd8u: goto label_22bdd8;
        case 0x22bddcu: goto label_22bddc;
        case 0x22bde0u: goto label_22bde0;
        case 0x22bde4u: goto label_22bde4;
        case 0x22bde8u: goto label_22bde8;
        case 0x22bdecu: goto label_22bdec;
        case 0x22bdf0u: goto label_22bdf0;
        case 0x22bdf4u: goto label_22bdf4;
        case 0x22bdf8u: goto label_22bdf8;
        case 0x22bdfcu: goto label_22bdfc;
        case 0x22be00u: goto label_22be00;
        case 0x22be04u: goto label_22be04;
        case 0x22be08u: goto label_22be08;
        case 0x22be0cu: goto label_22be0c;
        case 0x22be10u: goto label_22be10;
        case 0x22be14u: goto label_22be14;
        case 0x22be18u: goto label_22be18;
        case 0x22be1cu: goto label_22be1c;
        case 0x22be20u: goto label_22be20;
        case 0x22be24u: goto label_22be24;
        case 0x22be28u: goto label_22be28;
        case 0x22be2cu: goto label_22be2c;
        case 0x22be30u: goto label_22be30;
        case 0x22be34u: goto label_22be34;
        case 0x22be38u: goto label_22be38;
        case 0x22be3cu: goto label_22be3c;
        case 0x22be40u: goto label_22be40;
        case 0x22be44u: goto label_22be44;
        case 0x22be48u: goto label_22be48;
        case 0x22be4cu: goto label_22be4c;
        case 0x22be50u: goto label_22be50;
        case 0x22be54u: goto label_22be54;
        case 0x22be58u: goto label_22be58;
        case 0x22be5cu: goto label_22be5c;
        case 0x22be60u: goto label_22be60;
        case 0x22be64u: goto label_22be64;
        case 0x22be68u: goto label_22be68;
        case 0x22be6cu: goto label_22be6c;
        case 0x22be70u: goto label_22be70;
        case 0x22be74u: goto label_22be74;
        case 0x22be78u: goto label_22be78;
        case 0x22be7cu: goto label_22be7c;
        case 0x22be80u: goto label_22be80;
        case 0x22be84u: goto label_22be84;
        case 0x22be88u: goto label_22be88;
        case 0x22be8cu: goto label_22be8c;
        case 0x22be90u: goto label_22be90;
        case 0x22be94u: goto label_22be94;
        case 0x22be98u: goto label_22be98;
        case 0x22be9cu: goto label_22be9c;
        case 0x22bea0u: goto label_22bea0;
        case 0x22bea4u: goto label_22bea4;
        case 0x22bea8u: goto label_22bea8;
        case 0x22beacu: goto label_22beac;
        case 0x22beb0u: goto label_22beb0;
        case 0x22beb4u: goto label_22beb4;
        case 0x22beb8u: goto label_22beb8;
        case 0x22bebcu: goto label_22bebc;
        case 0x22bec0u: goto label_22bec0;
        case 0x22bec4u: goto label_22bec4;
        case 0x22bec8u: goto label_22bec8;
        case 0x22beccu: goto label_22becc;
        case 0x22bed0u: goto label_22bed0;
        case 0x22bed4u: goto label_22bed4;
        case 0x22bed8u: goto label_22bed8;
        case 0x22bedcu: goto label_22bedc;
        case 0x22bee0u: goto label_22bee0;
        case 0x22bee4u: goto label_22bee4;
        case 0x22bee8u: goto label_22bee8;
        case 0x22beecu: goto label_22beec;
        case 0x22bef0u: goto label_22bef0;
        case 0x22bef4u: goto label_22bef4;
        case 0x22bef8u: goto label_22bef8;
        case 0x22befcu: goto label_22befc;
        case 0x22bf00u: goto label_22bf00;
        case 0x22bf04u: goto label_22bf04;
        case 0x22bf08u: goto label_22bf08;
        case 0x22bf0cu: goto label_22bf0c;
        case 0x22bf10u: goto label_22bf10;
        case 0x22bf14u: goto label_22bf14;
        case 0x22bf18u: goto label_22bf18;
        case 0x22bf1cu: goto label_22bf1c;
        case 0x22bf20u: goto label_22bf20;
        case 0x22bf24u: goto label_22bf24;
        case 0x22bf28u: goto label_22bf28;
        case 0x22bf2cu: goto label_22bf2c;
        case 0x22bf30u: goto label_22bf30;
        case 0x22bf34u: goto label_22bf34;
        case 0x22bf38u: goto label_22bf38;
        case 0x22bf3cu: goto label_22bf3c;
        case 0x22bf40u: goto label_22bf40;
        case 0x22bf44u: goto label_22bf44;
        case 0x22bf48u: goto label_22bf48;
        case 0x22bf4cu: goto label_22bf4c;
        case 0x22bf50u: goto label_22bf50;
        case 0x22bf54u: goto label_22bf54;
        case 0x22bf58u: goto label_22bf58;
        case 0x22bf5cu: goto label_22bf5c;
        case 0x22bf60u: goto label_22bf60;
        case 0x22bf64u: goto label_22bf64;
        case 0x22bf68u: goto label_22bf68;
        case 0x22bf6cu: goto label_22bf6c;
        case 0x22bf70u: goto label_22bf70;
        case 0x22bf74u: goto label_22bf74;
        case 0x22bf78u: goto label_22bf78;
        case 0x22bf7cu: goto label_22bf7c;
        case 0x22bf80u: goto label_22bf80;
        case 0x22bf84u: goto label_22bf84;
        case 0x22bf88u: goto label_22bf88;
        case 0x22bf8cu: goto label_22bf8c;
        case 0x22bf90u: goto label_22bf90;
        case 0x22bf94u: goto label_22bf94;
        case 0x22bf98u: goto label_22bf98;
        case 0x22bf9cu: goto label_22bf9c;
        case 0x22bfa0u: goto label_22bfa0;
        case 0x22bfa4u: goto label_22bfa4;
        case 0x22bfa8u: goto label_22bfa8;
        case 0x22bfacu: goto label_22bfac;
        case 0x22bfb0u: goto label_22bfb0;
        case 0x22bfb4u: goto label_22bfb4;
        case 0x22bfb8u: goto label_22bfb8;
        case 0x22bfbcu: goto label_22bfbc;
        case 0x22bfc0u: goto label_22bfc0;
        case 0x22bfc4u: goto label_22bfc4;
        case 0x22bfc8u: goto label_22bfc8;
        case 0x22bfccu: goto label_22bfcc;
        case 0x22bfd0u: goto label_22bfd0;
        case 0x22bfd4u: goto label_22bfd4;
        case 0x22bfd8u: goto label_22bfd8;
        case 0x22bfdcu: goto label_22bfdc;
        case 0x22bfe0u: goto label_22bfe0;
        case 0x22bfe4u: goto label_22bfe4;
        case 0x22bfe8u: goto label_22bfe8;
        case 0x22bfecu: goto label_22bfec;
        case 0x22bff0u: goto label_22bff0;
        case 0x22bff4u: goto label_22bff4;
        case 0x22bff8u: goto label_22bff8;
        case 0x22bffcu: goto label_22bffc;
        case 0x22c000u: goto label_22c000;
        case 0x22c004u: goto label_22c004;
        case 0x22c008u: goto label_22c008;
        case 0x22c00cu: goto label_22c00c;
        case 0x22c010u: goto label_22c010;
        case 0x22c014u: goto label_22c014;
        case 0x22c018u: goto label_22c018;
        case 0x22c01cu: goto label_22c01c;
        case 0x22c020u: goto label_22c020;
        case 0x22c024u: goto label_22c024;
        case 0x22c028u: goto label_22c028;
        case 0x22c02cu: goto label_22c02c;
        case 0x22c030u: goto label_22c030;
        case 0x22c034u: goto label_22c034;
        case 0x22c038u: goto label_22c038;
        case 0x22c03cu: goto label_22c03c;
        default: break;
    }

    ctx->pc = 0x22ba48u;

label_22ba48:
    // 0x22ba48: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x22ba48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_22ba4c:
    // 0x22ba4c: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x22ba4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_22ba50:
    // 0x22ba50: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x22ba50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_22ba54:
    // 0x22ba54: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x22ba54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_22ba58:
    // 0x22ba58: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22ba58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22ba5c:
    // 0x22ba5c: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x22ba5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_22ba60:
    // 0x22ba60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ba60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22ba64:
    // 0x22ba64: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x22ba64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_22ba68:
    // 0x22ba68: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x22ba68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_22ba6c:
    // 0x22ba6c: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22ba6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22ba70:
    // 0x22ba70: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22ba70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22ba74:
    // 0x22ba74: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ba78:
    if (ctx->pc == 0x22BA78u) {
        ctx->pc = 0x22BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA74u;
        // 0x22ba78: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BA7Cu;
        goto label_22ba7c;
    }
    ctx->pc = 0x22BA74u;
    {
        const bool branch_taken_0x22ba74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA74u;
        // 0x22ba78: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba74) {
            ctx->pc = 0x22BA8Cu;
            goto label_22ba8c;
        }
    }
    ctx->pc = 0x22BA7Cu;
label_22ba7c:
    // 0x22ba7c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ba7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ba80:
    // 0x22ba80: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ba80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ba84:
    // 0x22ba84: 0x1e0f809  jalr        $t7
label_22ba88:
    if (ctx->pc == 0x22BA88u) {
        ctx->pc = 0x22BA8Cu;
        goto label_22ba8c;
    }
    ctx->pc = 0x22BA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BA8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BA84u, 0x22BA8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BA8Cu;
label_22ba8c:
    // 0x22ba8c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ba90:
    // 0x22ba90: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ba94:
    // 0x22ba94: 0xc08eed0  jal         func_23BB40
label_22ba98:
    if (ctx->pc == 0x22BA98u) {
        ctx->pc = 0x22BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA94u;
        // 0x22ba98: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BA9Cu;
        goto label_22ba9c;
    }
    ctx->pc = 0x22BA94u;
    SET_GPR_U32(ctx, 31, 0x22BA9Cu);
    ctx->pc = 0x22BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BA94u;
    // 0x22ba98: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22BA94u, 0x22BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BA9Cu;
label_22ba9c:
    // 0x22ba9c: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22ba9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22baa0:
    // 0x22baa0: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22baa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22baa4:
    // 0x22baa4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22baa8:
    if (ctx->pc == 0x22BAA8u) {
        ctx->pc = 0x22BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAA4u;
        // 0x22baa8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BAACu;
        goto label_22baac;
    }
    ctx->pc = 0x22BAA4u;
    {
        const bool branch_taken_0x22baa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAA4u;
        // 0x22baa8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22baa4) {
            ctx->pc = 0x22BABCu;
            goto label_22babc;
        }
    }
    ctx->pc = 0x22BAACu;
label_22baac:
    // 0x22baac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22baacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bab0:
    // 0x22bab0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22bab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22bab4:
    // 0x22bab4: 0x1e0f809  jalr        $t7
label_22bab8:
    if (ctx->pc == 0x22BAB8u) {
        ctx->pc = 0x22BABCu;
        goto label_22babc;
    }
    ctx->pc = 0x22BAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BABCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BAB4u, 0x22BABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BABCu;
label_22babc:
    // 0x22babc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22babcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22bac0:
    // 0x22bac0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22bac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22bac4:
    // 0x22bac4: 0xc08eed0  jal         func_23BB40
label_22bac8:
    if (ctx->pc == 0x22BAC8u) {
        ctx->pc = 0x22BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAC4u;
        // 0x22bac8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BACCu;
        goto label_22bacc;
    }
    ctx->pc = 0x22BAC4u;
    SET_GPR_U32(ctx, 31, 0x22BACCu);
    ctx->pc = 0x22BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BAC4u;
    // 0x22bac8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22BAC4u, 0x22BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BACCu;
label_22bacc:
    // 0x22bacc: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22baccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22bad0:
    // 0x22bad0: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22bad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22bad4:
    // 0x22bad4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22bad8:
    if (ctx->pc == 0x22BAD8u) {
        ctx->pc = 0x22BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAD4u;
        // 0x22bad8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BADCu;
        goto label_22badc;
    }
    ctx->pc = 0x22BAD4u;
    {
        const bool branch_taken_0x22bad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAD4u;
        // 0x22bad8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bad4) {
            ctx->pc = 0x22BAECu;
            goto label_22baec;
        }
    }
    ctx->pc = 0x22BADCu;
label_22badc:
    // 0x22badc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22badcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bae0:
    // 0x22bae0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22bae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22bae4:
    // 0x22bae4: 0x1e0f809  jalr        $t7
label_22bae8:
    if (ctx->pc == 0x22BAE8u) {
        ctx->pc = 0x22BAECu;
        goto label_22baec;
    }
    ctx->pc = 0x22BAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BAECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BAE4u, 0x22BAECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BAECu;
label_22baec:
    // 0x22baec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22baecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22baf0:
    // 0x22baf0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22baf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22baf4:
    // 0x22baf4: 0xc08eed0  jal         func_23BB40
label_22baf8:
    if (ctx->pc == 0x22BAF8u) {
        ctx->pc = 0x22BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAF4u;
        // 0x22baf8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BAFCu;
        goto label_22bafc;
    }
    ctx->pc = 0x22BAF4u;
    SET_GPR_U32(ctx, 31, 0x22BAFCu);
    ctx->pc = 0x22BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BAF4u;
    // 0x22baf8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22BAF4u, 0x22BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BAFCu;
label_22bafc:
    // 0x22bafc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bb00:
    // 0x22bb00: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bb00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bb04:
    // 0x22bb04: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22bb08:
    // 0x22bb08: 0x40f809  jalr        $v0
label_22bb0c:
    if (ctx->pc == 0x22BB0Cu) {
        ctx->pc = 0x22BB10u;
        goto label_22bb10;
    }
    ctx->pc = 0x22BB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BB10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BB08u, 0x22BB10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BB10u;
label_22bb10:
    // 0x22bb10: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x22bb10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_22bb14:
    // 0x22bb14: 0x144f009d  bne         $v0, $t7, . + 4 + (0x9D << 2)
label_22bb18:
    if (ctx->pc == 0x22BB18u) {
        ctx->pc = 0x22BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB14u;
        // 0x22bb18: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BB1Cu;
        goto label_22bb1c;
    }
    ctx->pc = 0x22BB14u;
    {
        const bool branch_taken_0x22bb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB14u;
        // 0x22bb18: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb14) {
            ctx->pc = 0x22BD8Cu;
            goto label_22bd8c;
        }
    }
    ctx->pc = 0x22BB1Cu;
label_22bb1c:
    // 0x22bb1c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bb20:
    // 0x22bb20: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bb20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bb24:
    // 0x22bb24: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22bb28:
    // 0x22bb28: 0x40f809  jalr        $v0
label_22bb2c:
    if (ctx->pc == 0x22BB2Cu) {
        ctx->pc = 0x22BB30u;
        goto label_22bb30;
    }
    ctx->pc = 0x22BB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BB30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BB28u, 0x22BB30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BB30u;
label_22bb30:
    // 0x22bb30: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x22bb30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22bb34:
    // 0x22bb34: 0x104f0095  beq         $v0, $t7, . + 4 + (0x95 << 2)
label_22bb38:
    if (ctx->pc == 0x22BB38u) {
        ctx->pc = 0x22BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB34u;
        // 0x22bb38: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BB3Cu;
        goto label_22bb3c;
    }
    ctx->pc = 0x22BB34u;
    {
        const bool branch_taken_0x22bb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x22BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB34u;
        // 0x22bb38: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb34) {
            ctx->pc = 0x22BD8Cu;
            goto label_22bd8c;
        }
    }
    ctx->pc = 0x22BB3Cu;
label_22bb3c:
    // 0x22bb3c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_22bb40:
    if (ctx->pc == 0x22BB40u) {
        ctx->pc = 0x22BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB3Cu;
        // 0x22bb40: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BB44u;
        goto label_22bb44;
    }
    ctx->pc = 0x22BB3Cu;
    {
        const bool branch_taken_0x22bb3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB3Cu;
        // 0x22bb40: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb3c) {
            ctx->pc = 0x22BB60u;
            goto label_22bb60;
        }
    }
    ctx->pc = 0x22BB44u;
label_22bb44:
    // 0x22bb44: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x22bb44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_22bb48:
    // 0x22bb48: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22bb48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22bb4c:
    // 0x22bb4c: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22bb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22bb50:
    // 0x22bb50: 0x24c68190  addiu       $a2, $a2, -0x7E70
    ctx->pc = 0x22bb50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934928));
label_22bb54:
    // 0x22bb54: 0xc07b2c6  jal         func_1ECB18
label_22bb58:
    if (ctx->pc == 0x22BB58u) {
        ctx->pc = 0x22BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB54u;
        // 0x22bb58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BB5Cu;
        goto label_22bb5c;
    }
    ctx->pc = 0x22BB54u;
    SET_GPR_U32(ctx, 31, 0x22BB5Cu);
    ctx->pc = 0x22BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB54u;
    // 0x22bb58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22BB54u, 0x22BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB5Cu;
label_22bb5c:
    // 0x22bb5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22bb5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22bb60:
    // 0x22bb60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bb64:
    // 0x22bb64: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bb68:
    // 0x22bb68: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x22bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_22bb6c:
    // 0x22bb6c: 0x40f809  jalr        $v0
label_22bb70:
    if (ctx->pc == 0x22BB70u) {
        ctx->pc = 0x22BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB6Cu;
        // 0x22bb70: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BB74u;
        goto label_22bb74;
    }
    ctx->pc = 0x22BB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BB74u);
        ctx->pc = 0x22BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB6Cu;
        // 0x22bb70: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BB6Cu, 0x22BB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BB74u;
label_22bb74:
    // 0x22bb74: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22bb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22bb78:
    // 0x22bb78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22bb78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22bb7c:
    // 0x22bb7c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22bb80:
    if (ctx->pc == 0x22BB80u) {
        ctx->pc = 0x22BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB7Cu;
        // 0x22bb80: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BB84u;
        goto label_22bb84;
    }
    ctx->pc = 0x22BB7Cu;
    {
        const bool branch_taken_0x22bb7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB7Cu;
        // 0x22bb80: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb7c) {
            ctx->pc = 0x22BB94u;
            goto label_22bb94;
        }
    }
    ctx->pc = 0x22BB84u;
label_22bb84:
    // 0x22bb84: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bb84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bb88:
    // 0x22bb88: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22bb88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22bb8c:
    // 0x22bb8c: 0x1e0f809  jalr        $t7
label_22bb90:
    if (ctx->pc == 0x22BB90u) {
        ctx->pc = 0x22BB94u;
        goto label_22bb94;
    }
    ctx->pc = 0x22BB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BB94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BB8Cu, 0x22BB94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BB94u;
label_22bb94:
    // 0x22bb94: 0x26710024  addiu       $s1, $s3, 0x24
    ctx->pc = 0x22bb94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_22bb98:
    // 0x22bb98: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x22bb98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22bb9c:
    // 0x22bb9c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22bb9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22bba0:
    // 0x22bba0: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x22bba0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22bba4:
    // 0x22bba4: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x22bba4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_22bba8:
    // 0x22bba8: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x22bba8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_22bbac:
    // 0x22bbac: 0x55e00013  bnel        $t7, $zero, . + 4 + (0x13 << 2)
label_22bbb0:
    if (ctx->pc == 0x22BBB0u) {
        ctx->pc = 0x22BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBACu;
        // 0x22bbb0: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BBB4u;
        goto label_22bbb4;
    }
    ctx->pc = 0x22BBACu;
    {
        const bool branch_taken_0x22bbac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bbac) {
            ctx->pc = 0x22BBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BBACu;
            // 0x22bbb0: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BBFCu;
            goto label_22bbfc;
        }
    }
    ctx->pc = 0x22BBB4u;
label_22bbb4:
    // 0x22bbb4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22bbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22bbb8:
    // 0x22bbb8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x22bbb8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_22bbbc:
    // 0x22bbbc: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22bbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22bbc0:
    // 0x22bbc0: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x22bbc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_22bbc4:
    // 0x22bbc4: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x22bbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_22bbc8:
    // 0x22bbc8: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x22bbc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22bbcc:
    // 0x22bbcc: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x22bbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_22bbd0:
    // 0x22bbd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22bbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22bbd4:
    // 0x22bbd4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x22bbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_22bbd8:
    // 0x22bbd8: 0xc08ef5e  jal         func_23BD78
label_22bbdc:
    if (ctx->pc == 0x22BBDCu) {
        ctx->pc = 0x22BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBD8u;
        // 0x22bbdc: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BBE0u;
        goto label_22bbe0;
    }
    ctx->pc = 0x22BBD8u;
    SET_GPR_U32(ctx, 31, 0x22BBE0u);
    ctx->pc = 0x22BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBD8u;
    // 0x22bbdc: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22BBD8u, 0x22BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBE0u;
label_22bbe0:
    // 0x22bbe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22bbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22bbe4:
    // 0x22bbe4: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x22bbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_22bbe8:
    // 0x22bbe8: 0xc08f324  jal         func_23CC90
label_22bbec:
    if (ctx->pc == 0x22BBECu) {
        ctx->pc = 0x22BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBE8u;
        // 0x22bbec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BBF0u;
        goto label_22bbf0;
    }
    ctx->pc = 0x22BBE8u;
    SET_GPR_U32(ctx, 31, 0x22BBF0u);
    ctx->pc = 0x22BBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBE8u;
    // 0x22bbec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x22BBE8u, 0x22BBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBF0u;
label_22bbf0:
    // 0x22bbf0: 0xc08eed0  jal         func_23BB40
label_22bbf4:
    if (ctx->pc == 0x22BBF4u) {
        ctx->pc = 0x22BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBF0u;
        // 0x22bbf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BBF8u;
        goto label_22bbf8;
    }
    ctx->pc = 0x22BBF0u;
    SET_GPR_U32(ctx, 31, 0x22BBF8u);
    ctx->pc = 0x22BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBF0u;
    // 0x22bbf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22BBF0u, 0x22BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBF8u;
label_22bbf8:
    // 0x22bbf8: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x22bbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_22bbfc:
    // 0x22bbfc: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x22bbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_22bc00:
    // 0x22bc00: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x22bc00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22bc04:
    // 0x22bc04: 0xc08ef32  jal         func_23BCC8
label_22bc08:
    if (ctx->pc == 0x22BC08u) {
        ctx->pc = 0x22BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC04u;
        // 0x22bc08: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BC0Cu;
        goto label_22bc0c;
    }
    ctx->pc = 0x22BC04u;
    SET_GPR_U32(ctx, 31, 0x22BC0Cu);
    ctx->pc = 0x22BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BC04u;
    // 0x22bc08: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x22BC04u, 0x22BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC0Cu;
label_22bc0c:
    // 0x22bc0c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22bc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22bc10:
    // 0x22bc10: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22bc14:
    if (ctx->pc == 0x22BC14u) {
        ctx->pc = 0x22BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC10u;
        // 0x22bc14: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BC18u;
        goto label_22bc18;
    }
    ctx->pc = 0x22BC10u;
    {
        const bool branch_taken_0x22bc10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bc10) {
            ctx->pc = 0x22BC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BC10u;
            // 0x22bc14: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BC68u;
            goto label_22bc68;
        }
    }
    ctx->pc = 0x22BC18u;
label_22bc18:
    // 0x22bc18: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bc18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bc1c:
    // 0x22bc1c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22bc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22bc20:
    // 0x22bc20: 0x1e0f809  jalr        $t7
label_22bc24:
    if (ctx->pc == 0x22BC24u) {
        ctx->pc = 0x22BC28u;
        goto label_22bc28;
    }
    ctx->pc = 0x22BC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BC28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC20u, 0x22BC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BC28u;
label_22bc28:
    // 0x22bc28: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22bc2c:
    // 0x22bc2c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bc30:
    // 0x22bc30: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22bc34:
    // 0x22bc34: 0x40f809  jalr        $v0
label_22bc38:
    if (ctx->pc == 0x22BC38u) {
        ctx->pc = 0x22BC3Cu;
        goto label_22bc3c;
    }
    ctx->pc = 0x22BC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BC3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC34u, 0x22BC3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BC3Cu;
label_22bc3c:
    // 0x22bc3c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22bc40:
    if (ctx->pc == 0x22BC40u) {
        ctx->pc = 0x22BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC3Cu;
        // 0x22bc40: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BC44u;
        goto label_22bc44;
    }
    ctx->pc = 0x22BC3Cu;
    {
        const bool branch_taken_0x22bc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bc3c) {
            ctx->pc = 0x22BC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BC3Cu;
            // 0x22bc40: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BC64u;
            goto label_22bc64;
        }
    }
    ctx->pc = 0x22BC44u;
label_22bc44:
    // 0x22bc44: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22bc48:
    // 0x22bc48: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22bc4c:
    if (ctx->pc == 0x22BC4Cu) {
        ctx->pc = 0x22BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC48u;
        // 0x22bc4c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BC50u;
        goto label_22bc50;
    }
    ctx->pc = 0x22BC48u;
    {
        const bool branch_taken_0x22bc48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bc48) {
            ctx->pc = 0x22BC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BC48u;
            // 0x22bc4c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BC64u;
            goto label_22bc64;
        }
    }
    ctx->pc = 0x22BC50u;
label_22bc50:
    // 0x22bc50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bc50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bc54:
    // 0x22bc54: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22bc54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22bc58:
    // 0x22bc58: 0x1e0f809  jalr        $t7
label_22bc5c:
    if (ctx->pc == 0x22BC5Cu) {
        ctx->pc = 0x22BC60u;
        goto label_22bc60;
    }
    ctx->pc = 0x22BC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BC60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC58u, 0x22BC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BC60u;
label_22bc60:
    // 0x22bc60: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22bc60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22bc64:
    // 0x22bc64: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bc68:
    // 0x22bc68: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22bc6c:
    if (ctx->pc == 0x22BC6Cu) {
        ctx->pc = 0x22BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC68u;
        // 0x22bc6c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BC70u;
        goto label_22bc70;
    }
    ctx->pc = 0x22BC68u;
    {
        const bool branch_taken_0x22bc68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bc68) {
            ctx->pc = 0x22BC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BC68u;
            // 0x22bc6c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BCC0u;
            goto label_22bcc0;
        }
    }
    ctx->pc = 0x22BC70u;
label_22bc70:
    // 0x22bc70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bc70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bc74:
    // 0x22bc74: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22bc74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22bc78:
    // 0x22bc78: 0x1e0f809  jalr        $t7
label_22bc7c:
    if (ctx->pc == 0x22BC7Cu) {
        ctx->pc = 0x22BC80u;
        goto label_22bc80;
    }
    ctx->pc = 0x22BC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BC80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC78u, 0x22BC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BC80u;
label_22bc80:
    // 0x22bc80: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bc84:
    // 0x22bc84: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bc84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bc88:
    // 0x22bc88: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22bc8c:
    // 0x22bc8c: 0x40f809  jalr        $v0
label_22bc90:
    if (ctx->pc == 0x22BC90u) {
        ctx->pc = 0x22BC94u;
        goto label_22bc94;
    }
    ctx->pc = 0x22BC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BC94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC8Cu, 0x22BC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BC94u;
label_22bc94:
    // 0x22bc94: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22bc98:
    if (ctx->pc == 0x22BC98u) {
        ctx->pc = 0x22BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC94u;
        // 0x22bc98: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BC9Cu;
        goto label_22bc9c;
    }
    ctx->pc = 0x22BC94u;
    {
        const bool branch_taken_0x22bc94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bc94) {
            ctx->pc = 0x22BC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BC94u;
            // 0x22bc98: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BCBCu;
            goto label_22bcbc;
        }
    }
    ctx->pc = 0x22BC9Cu;
label_22bc9c:
    // 0x22bc9c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bca0:
    // 0x22bca0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22bca4:
    if (ctx->pc == 0x22BCA4u) {
        ctx->pc = 0x22BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCA0u;
        // 0x22bca4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BCA8u;
        goto label_22bca8;
    }
    ctx->pc = 0x22BCA0u;
    {
        const bool branch_taken_0x22bca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bca0) {
            ctx->pc = 0x22BCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BCA0u;
            // 0x22bca4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BCBCu;
            goto label_22bcbc;
        }
    }
    ctx->pc = 0x22BCA8u;
label_22bca8:
    // 0x22bca8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bca8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bcac:
    // 0x22bcac: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22bcacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22bcb0:
    // 0x22bcb0: 0x1e0f809  jalr        $t7
label_22bcb4:
    if (ctx->pc == 0x22BCB4u) {
        ctx->pc = 0x22BCB8u;
        goto label_22bcb8;
    }
    ctx->pc = 0x22BCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BCB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BCB0u, 0x22BCB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BCB8u;
label_22bcb8:
    // 0x22bcb8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x22bcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_22bcbc:
    // 0x22bcbc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bcc0:
    // 0x22bcc0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22bcc4:
    if (ctx->pc == 0x22BCC4u) {
        ctx->pc = 0x22BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCC0u;
        // 0x22bcc4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BCC8u;
        goto label_22bcc8;
    }
    ctx->pc = 0x22BCC0u;
    {
        const bool branch_taken_0x22bcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bcc0) {
            ctx->pc = 0x22BCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BCC0u;
            // 0x22bcc4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD18u;
            goto label_22bd18;
        }
    }
    ctx->pc = 0x22BCC8u;
label_22bcc8:
    // 0x22bcc8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bcc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bccc:
    // 0x22bccc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22bcccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22bcd0:
    // 0x22bcd0: 0x1e0f809  jalr        $t7
label_22bcd4:
    if (ctx->pc == 0x22BCD4u) {
        ctx->pc = 0x22BCD8u;
        goto label_22bcd8;
    }
    ctx->pc = 0x22BCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BCD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BCD0u, 0x22BCD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BCD8u;
label_22bcd8:
    // 0x22bcd8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bcdc:
    // 0x22bcdc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bcdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bce0:
    // 0x22bce0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22bce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22bce4:
    // 0x22bce4: 0x40f809  jalr        $v0
label_22bce8:
    if (ctx->pc == 0x22BCE8u) {
        ctx->pc = 0x22BCECu;
        goto label_22bcec;
    }
    ctx->pc = 0x22BCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BCECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BCE4u, 0x22BCECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BCECu;
label_22bcec:
    // 0x22bcec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22bcf0:
    if (ctx->pc == 0x22BCF0u) {
        ctx->pc = 0x22BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCECu;
        // 0x22bcf0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BCF4u;
        goto label_22bcf4;
    }
    ctx->pc = 0x22BCECu;
    {
        const bool branch_taken_0x22bcec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bcec) {
            ctx->pc = 0x22BCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BCECu;
            // 0x22bcf0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD14u;
            goto label_22bd14;
        }
    }
    ctx->pc = 0x22BCF4u;
label_22bcf4:
    // 0x22bcf4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bcf8:
    // 0x22bcf8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22bcfc:
    if (ctx->pc == 0x22BCFCu) {
        ctx->pc = 0x22BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCF8u;
        // 0x22bcfc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BD00u;
        goto label_22bd00;
    }
    ctx->pc = 0x22BCF8u;
    {
        const bool branch_taken_0x22bcf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bcf8) {
            ctx->pc = 0x22BCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BCF8u;
            // 0x22bcfc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD14u;
            goto label_22bd14;
        }
    }
    ctx->pc = 0x22BD00u;
label_22bd00:
    // 0x22bd00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bd00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bd04:
    // 0x22bd04: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22bd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22bd08:
    // 0x22bd08: 0x1e0f809  jalr        $t7
label_22bd0c:
    if (ctx->pc == 0x22BD0Cu) {
        ctx->pc = 0x22BD10u;
        goto label_22bd10;
    }
    ctx->pc = 0x22BD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BD10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BD08u, 0x22BD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BD10u;
label_22bd10:
    // 0x22bd10: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22bd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22bd14:
    // 0x22bd14: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22bd14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22bd18:
    // 0x22bd18: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22bd1c:
    if (ctx->pc == 0x22BD1Cu) {
        ctx->pc = 0x22BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD18u;
        // 0x22bd1c: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BD20u;
        goto label_22bd20;
    }
    ctx->pc = 0x22BD18u;
    {
        const bool branch_taken_0x22bd18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bd18) {
            ctx->pc = 0x22BD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD18u;
            // 0x22bd1c: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD70u;
            goto label_22bd70;
        }
    }
    ctx->pc = 0x22BD20u;
label_22bd20:
    // 0x22bd20: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bd20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bd24:
    // 0x22bd24: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22bd24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22bd28:
    // 0x22bd28: 0x1e0f809  jalr        $t7
label_22bd2c:
    if (ctx->pc == 0x22BD2Cu) {
        ctx->pc = 0x22BD30u;
        goto label_22bd30;
    }
    ctx->pc = 0x22BD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BD30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BD28u, 0x22BD30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BD30u;
label_22bd30:
    // 0x22bd30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22bd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22bd34:
    // 0x22bd34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bd38:
    // 0x22bd38: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22bd3c:
    // 0x22bd3c: 0x40f809  jalr        $v0
label_22bd40:
    if (ctx->pc == 0x22BD40u) {
        ctx->pc = 0x22BD44u;
        goto label_22bd44;
    }
    ctx->pc = 0x22BD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BD44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BD3Cu, 0x22BD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BD44u;
label_22bd44:
    // 0x22bd44: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22bd48:
    if (ctx->pc == 0x22BD48u) {
        ctx->pc = 0x22BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD44u;
        // 0x22bd48: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BD4Cu;
        goto label_22bd4c;
    }
    ctx->pc = 0x22BD44u;
    {
        const bool branch_taken_0x22bd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bd44) {
            ctx->pc = 0x22BD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD44u;
            // 0x22bd48: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD6Cu;
            goto label_22bd6c;
        }
    }
    ctx->pc = 0x22BD4Cu;
label_22bd4c:
    // 0x22bd4c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22bd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22bd50:
    // 0x22bd50: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22bd54:
    if (ctx->pc == 0x22BD54u) {
        ctx->pc = 0x22BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD50u;
        // 0x22bd54: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BD58u;
        goto label_22bd58;
    }
    ctx->pc = 0x22BD50u;
    {
        const bool branch_taken_0x22bd50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bd50) {
            ctx->pc = 0x22BD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD50u;
            // 0x22bd54: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD6Cu;
            goto label_22bd6c;
        }
    }
    ctx->pc = 0x22BD58u;
label_22bd58:
    // 0x22bd58: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bd58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bd5c:
    // 0x22bd5c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22bd5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22bd60:
    // 0x22bd60: 0x1e0f809  jalr        $t7
label_22bd64:
    if (ctx->pc == 0x22BD64u) {
        ctx->pc = 0x22BD68u;
        goto label_22bd68;
    }
    ctx->pc = 0x22BD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BD68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BD60u, 0x22BD68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BD68u;
label_22bd68:
    // 0x22bd68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22bd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22bd6c:
    // 0x22bd6c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x22bd6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22bd70:
    // 0x22bd70: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x22bd70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_22bd74:
    // 0x22bd74: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x22bd74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_22bd78:
    // 0x22bd78: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x22bd78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_22bd7c:
    // 0x22bd7c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x22bd7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_22bd80:
    // 0x22bd80: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x22bd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_22bd84:
    // 0x22bd84: 0x3e00008  jr          $ra
label_22bd88:
    if (ctx->pc == 0x22BD88u) {
        ctx->pc = 0x22BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD84u;
        // 0x22bd88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BD8Cu;
        goto label_22bd8c;
    }
    ctx->pc = 0x22BD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD84u;
        // 0x22bd88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BD8Cu;
label_22bd8c:
    // 0x22bd8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bd90:
    // 0x22bd90: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22bd94:
    // 0x22bd94: 0x40f809  jalr        $v0
label_22bd98:
    if (ctx->pc == 0x22BD98u) {
        ctx->pc = 0x22BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD94u;
        // 0x22bd98: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BD9Cu;
        goto label_22bd9c;
    }
    ctx->pc = 0x22BD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BD9Cu);
        ctx->pc = 0x22BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD94u;
        // 0x22bd98: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BD94u, 0x22BD9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BD9Cu;
label_22bd9c:
    // 0x22bd9c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x22bd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22bda0:
    // 0x22bda0: 0x144f002d  bne         $v0, $t7, . + 4 + (0x2D << 2)
label_22bda4:
    if (ctx->pc == 0x22BDA4u) {
        ctx->pc = 0x22BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDA0u;
        // 0x22bda4: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BDA8u;
        goto label_22bda8;
    }
    ctx->pc = 0x22BDA0u;
    {
        const bool branch_taken_0x22bda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDA0u;
        // 0x22bda4: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bda0) {
            ctx->pc = 0x22BE58u;
            goto label_22be58;
        }
    }
    ctx->pc = 0x22BDA8u;
label_22bda8:
    // 0x22bda8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x22bda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bdac:
    // 0x22bdac: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x22bdacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_22bdb0:
    // 0x22bdb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22bdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22bdb4:
    // 0x22bdb4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22bdb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22bdb8:
    // 0x22bdb8: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22bdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22bdbc:
    // 0x22bdbc: 0x1e0f809  jalr        $t7
label_22bdc0:
    if (ctx->pc == 0x22BDC0u) {
        ctx->pc = 0x22BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDBCu;
        // 0x22bdc0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BDC4u;
        goto label_22bdc4;
    }
    ctx->pc = 0x22BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BDC4u);
        ctx->pc = 0x22BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDBCu;
        // 0x22bdc0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BDBCu, 0x22BDC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BDC4u;
label_22bdc4:
    // 0x22bdc4: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x22bdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_22bdc8:
    // 0x22bdc8: 0xc08f33c  jal         func_23CCF0
label_22bdcc:
    if (ctx->pc == 0x22BDCCu) {
        ctx->pc = 0x22BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDC8u;
        // 0x22bdcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BDD0u;
        goto label_22bdd0;
    }
    ctx->pc = 0x22BDC8u;
    SET_GPR_U32(ctx, 31, 0x22BDD0u);
    ctx->pc = 0x22BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BDC8u;
    // 0x22bdcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x22BDC8u, 0x22BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDD0u;
label_22bdd0:
    // 0x22bdd0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_22bdd4:
    if (ctx->pc == 0x22BDD4u) {
        ctx->pc = 0x22BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDD0u;
        // 0x22bdd4: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BDD8u;
        goto label_22bdd8;
    }
    ctx->pc = 0x22BDD0u;
    {
        const bool branch_taken_0x22bdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDD0u;
        // 0x22bdd4: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bdd0) {
            ctx->pc = 0x22BE58u;
            goto label_22be58;
        }
    }
    ctx->pc = 0x22BDD8u;
label_22bdd8:
    // 0x22bdd8: 0x8e2f0150  lw          $t7, 0x150($s1)
    ctx->pc = 0x22bdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
label_22bddc:
    // 0x22bddc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x22bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_22bde0:
    // 0x22bde0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22bde0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22bde4:
    // 0x22bde4: 0x25d00008  addiu       $s0, $t6, 0x8
    ctx->pc = 0x22bde4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_22bde8:
    // 0x22bde8: 0x1270001a  beq         $s3, $s0, . + 4 + (0x1A << 2)
label_22bdec:
    if (ctx->pc == 0x22BDECu) {
        ctx->pc = 0x22BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDE8u;
        // 0x22bdec: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BDF0u;
        goto label_22bdf0;
    }
    ctx->pc = 0x22BDE8u;
    {
        const bool branch_taken_0x22bde8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x22BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDE8u;
        // 0x22bdec: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bde8) {
            ctx->pc = 0x22BE54u;
            goto label_22be54;
        }
    }
    ctx->pc = 0x22BDF0u;
label_22bdf0:
    // 0x22bdf0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bdf4:
    // 0x22bdf4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22bdf8:
    if (ctx->pc == 0x22BDF8u) {
        ctx->pc = 0x22BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDF4u;
        // 0x22bdf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BDFCu;
        goto label_22bdfc;
    }
    ctx->pc = 0x22BDF4u;
    {
        const bool branch_taken_0x22bdf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDF4u;
        // 0x22bdf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bdf4) {
            ctx->pc = 0x22BE4Cu;
            goto label_22be4c;
        }
    }
    ctx->pc = 0x22BDFCu;
label_22bdfc:
    // 0x22bdfc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bdfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22be00:
    // 0x22be00: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22be00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22be04:
    // 0x22be04: 0x1e0f809  jalr        $t7
label_22be08:
    if (ctx->pc == 0x22BE08u) {
        ctx->pc = 0x22BE0Cu;
        goto label_22be0c;
    }
    ctx->pc = 0x22BE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BE0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BE04u, 0x22BE0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BE0Cu;
label_22be0c:
    // 0x22be0c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22be0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22be10:
    // 0x22be10: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22be10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22be14:
    // 0x22be14: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22be14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22be18:
    // 0x22be18: 0x40f809  jalr        $v0
label_22be1c:
    if (ctx->pc == 0x22BE1Cu) {
        ctx->pc = 0x22BE20u;
        goto label_22be20;
    }
    ctx->pc = 0x22BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BE20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BE18u, 0x22BE20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BE20u;
label_22be20:
    // 0x22be20: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22be24:
    if (ctx->pc == 0x22BE24u) {
        ctx->pc = 0x22BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE20u;
        // 0x22be24: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BE28u;
        goto label_22be28;
    }
    ctx->pc = 0x22BE20u;
    {
        const bool branch_taken_0x22be20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22be20) {
            ctx->pc = 0x22BE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE20u;
            // 0x22be24: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BE48u;
            goto label_22be48;
        }
    }
    ctx->pc = 0x22BE28u;
label_22be28:
    // 0x22be28: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22be28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22be2c:
    // 0x22be2c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22be30:
    if (ctx->pc == 0x22BE30u) {
        ctx->pc = 0x22BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE2Cu;
        // 0x22be30: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BE34u;
        goto label_22be34;
    }
    ctx->pc = 0x22BE2Cu;
    {
        const bool branch_taken_0x22be2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22be2c) {
            ctx->pc = 0x22BE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE2Cu;
            // 0x22be30: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BE48u;
            goto label_22be48;
        }
    }
    ctx->pc = 0x22BE34u;
label_22be34:
    // 0x22be34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22be34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22be38:
    // 0x22be38: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22be38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22be3c:
    // 0x22be3c: 0x1e0f809  jalr        $t7
label_22be40:
    if (ctx->pc == 0x22BE40u) {
        ctx->pc = 0x22BE44u;
        goto label_22be44;
    }
    ctx->pc = 0x22BE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BE44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BE3Cu, 0x22BE44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BE44u;
label_22be44:
    // 0x22be44: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22be44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22be48:
    // 0x22be48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22be48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22be4c:
    // 0x22be4c: 0xc089e34  jal         func_2278D0
label_22be50:
    if (ctx->pc == 0x22BE50u) {
        ctx->pc = 0x22BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE4Cu;
        // 0x22be50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BE54u;
        goto label_22be54;
    }
    ctx->pc = 0x22BE4Cu;
    SET_GPR_U32(ctx, 31, 0x22BE54u);
    ctx->pc = 0x22BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BE4Cu;
    // 0x22be50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22BE4Cu, 0x22BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE54u;
label_22be54:
    // 0x22be54: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x22be54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22be58:
    // 0x22be58: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x22be58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22be5c:
    // 0x22be5c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x22be5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22be60:
    // 0x22be60: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22be60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22be64:
    // 0x22be64: 0x40f809  jalr        $v0
label_22be68:
    if (ctx->pc == 0x22BE68u) {
        ctx->pc = 0x22BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE64u;
        // 0x22be68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BE6Cu;
        goto label_22be6c;
    }
    ctx->pc = 0x22BE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BE6Cu);
        ctx->pc = 0x22BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE64u;
        // 0x22be68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BE64u, 0x22BE6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BE6Cu;
label_22be6c:
    // 0x22be6c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x22be6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_22be70:
    // 0x22be70: 0x544f006b  bnel        $v0, $t7, . + 4 + (0x6B << 2)
label_22be74:
    if (ctx->pc == 0x22BE74u) {
        ctx->pc = 0x22BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE70u;
        // 0x22be74: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BE78u;
        goto label_22be78;
    }
    ctx->pc = 0x22BE70u;
    {
        const bool branch_taken_0x22be70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x22be70) {
            ctx->pc = 0x22BE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE70u;
            // 0x22be74: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C020u;
            goto label_22c020;
        }
    }
    ctx->pc = 0x22BE78u;
label_22be78:
    // 0x22be78: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22be78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22be7c:
    // 0x22be7c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22be7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22be80:
    // 0x22be80: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22be80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22be84:
    // 0x22be84: 0x40f809  jalr        $v0
label_22be88:
    if (ctx->pc == 0x22BE88u) {
        ctx->pc = 0x22BE8Cu;
        goto label_22be8c;
    }
    ctx->pc = 0x22BE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BE8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BE84u, 0x22BE8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BE8Cu;
label_22be8c:
    // 0x22be8c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x22be8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22be90:
    // 0x22be90: 0x504f0063  beql        $v0, $t7, . + 4 + (0x63 << 2)
label_22be94:
    if (ctx->pc == 0x22BE94u) {
        ctx->pc = 0x22BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BE90u;
        // 0x22be94: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BE98u;
        goto label_22be98;
    }
    ctx->pc = 0x22BE90u;
    {
        const bool branch_taken_0x22be90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        if (branch_taken_0x22be90) {
            ctx->pc = 0x22BE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BE90u;
            // 0x22be94: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C020u;
            goto label_22c020;
        }
    }
    ctx->pc = 0x22BE98u;
label_22be98:
    // 0x22be98: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22be98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22be9c:
    // 0x22be9c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22be9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bea0:
    // 0x22bea0: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x22bea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_22bea4:
    // 0x22bea4: 0x40f809  jalr        $v0
label_22bea8:
    if (ctx->pc == 0x22BEA8u) {
        ctx->pc = 0x22BEACu;
        goto label_22beac;
    }
    ctx->pc = 0x22BEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BEACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BEA4u, 0x22BEACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BEACu;
label_22beac:
    // 0x22beac: 0x2c4f0014  sltiu       $t7, $v0, 0x14
    ctx->pc = 0x22beacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_22beb0:
    // 0x22beb0: 0x11e0005a  beqz        $t7, . + 4 + (0x5A << 2)
label_22beb4:
    if (ctx->pc == 0x22BEB4u) {
        ctx->pc = 0x22BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BEB0u;
        // 0x22beb4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BEB8u;
        goto label_22beb8;
    }
    ctx->pc = 0x22BEB0u;
    {
        const bool branch_taken_0x22beb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BEB0u;
        // 0x22beb4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22beb0) {
            ctx->pc = 0x22C01Cu;
            goto label_22c01c;
        }
    }
    ctx->pc = 0x22BEB8u;
label_22beb8:
    // 0x22beb8: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x22beb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_22bebc:
    // 0x22bebc: 0x25ef6c10  addiu       $t7, $t7, 0x6C10
    ctx->pc = 0x22bebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27664));
label_22bec0:
    // 0x22bec0: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x22bec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22bec4:
    // 0x22bec4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x22bec4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_22bec8:
    // 0x22bec8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22bec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22becc:
    // 0x22becc: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x22beccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_22bed0:
    // 0x22bed0: 0xc08f19e  jal         func_23C678
label_22bed4:
    if (ctx->pc == 0x22BED4u) {
        ctx->pc = 0x22BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BED0u;
        // 0x22bed4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BED8u;
        goto label_22bed8;
    }
    ctx->pc = 0x22BED0u;
    SET_GPR_U32(ctx, 31, 0x22BED8u);
    ctx->pc = 0x22BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BED0u;
    // 0x22bed4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x22BED0u, 0x22BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BED8u;
label_22bed8:
    // 0x22bed8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22bed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22bedc:
    // 0x22bedc: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x22bedcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_22bee0:
    // 0x22bee0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22bee4:
    if (ctx->pc == 0x22BEE4u) {
        ctx->pc = 0x22BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BEE0u;
        // 0x22bee4: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BEE8u;
        goto label_22bee8;
    }
    ctx->pc = 0x22BEE0u;
    {
        const bool branch_taken_0x22bee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BEE0u;
        // 0x22bee4: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bee0) {
            ctx->pc = 0x22BEF8u;
            goto label_22bef8;
        }
    }
    ctx->pc = 0x22BEE8u;
label_22bee8:
    // 0x22bee8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bee8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22beec:
    // 0x22beec: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22beecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22bef0:
    // 0x22bef0: 0x1e0f809  jalr        $t7
label_22bef4:
    if (ctx->pc == 0x22BEF4u) {
        ctx->pc = 0x22BEF8u;
        goto label_22bef8;
    }
    ctx->pc = 0x22BEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BEF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BEF0u, 0x22BEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BEF8u;
label_22bef8:
    // 0x22bef8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x22bef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22befc:
    // 0x22befc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22befcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22bf00:
    // 0x22bf00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22bf00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22bf04:
    // 0x22bf04: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x22bf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_22bf08:
    // 0x22bf08: 0x40f809  jalr        $v0
label_22bf0c:
    if (ctx->pc == 0x22BF0Cu) {
        ctx->pc = 0x22BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF08u;
        // 0x22bf0c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BF10u;
        goto label_22bf10;
    }
    ctx->pc = 0x22BF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BF10u);
        ctx->pc = 0x22BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF08u;
        // 0x22bf0c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF08u, 0x22BF10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BF10u;
label_22bf10:
    // 0x22bf10: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22bf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22bf14:
    // 0x22bf14: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22bf18:
    if (ctx->pc == 0x22BF18u) {
        ctx->pc = 0x22BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF14u;
        // 0x22bf18: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BF1Cu;
        goto label_22bf1c;
    }
    ctx->pc = 0x22BF14u;
    {
        const bool branch_taken_0x22bf14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf14) {
            ctx->pc = 0x22BF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BF14u;
            // 0x22bf18: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BF6Cu;
            goto label_22bf6c;
        }
    }
    ctx->pc = 0x22BF1Cu;
label_22bf1c:
    // 0x22bf1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bf1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bf20:
    // 0x22bf20: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22bf20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22bf24:
    // 0x22bf24: 0x1e0f809  jalr        $t7
label_22bf28:
    if (ctx->pc == 0x22BF28u) {
        ctx->pc = 0x22BF2Cu;
        goto label_22bf2c;
    }
    ctx->pc = 0x22BF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BF2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF24u, 0x22BF2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BF2Cu;
label_22bf2c:
    // 0x22bf2c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22bf30:
    // 0x22bf30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bf30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bf34:
    // 0x22bf34: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22bf38:
    // 0x22bf38: 0x40f809  jalr        $v0
label_22bf3c:
    if (ctx->pc == 0x22BF3Cu) {
        ctx->pc = 0x22BF40u;
        goto label_22bf40;
    }
    ctx->pc = 0x22BF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BF40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF38u, 0x22BF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BF40u;
label_22bf40:
    // 0x22bf40: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22bf44:
    if (ctx->pc == 0x22BF44u) {
        ctx->pc = 0x22BF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF40u;
        // 0x22bf44: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BF48u;
        goto label_22bf48;
    }
    ctx->pc = 0x22BF40u;
    {
        const bool branch_taken_0x22bf40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bf40) {
            ctx->pc = 0x22BF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BF40u;
            // 0x22bf44: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BF68u;
            goto label_22bf68;
        }
    }
    ctx->pc = 0x22BF48u;
label_22bf48:
    // 0x22bf48: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22bf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22bf4c:
    // 0x22bf4c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22bf50:
    if (ctx->pc == 0x22BF50u) {
        ctx->pc = 0x22BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF4Cu;
        // 0x22bf50: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BF54u;
        goto label_22bf54;
    }
    ctx->pc = 0x22BF4Cu;
    {
        const bool branch_taken_0x22bf4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf4c) {
            ctx->pc = 0x22BF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BF4Cu;
            // 0x22bf50: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BF68u;
            goto label_22bf68;
        }
    }
    ctx->pc = 0x22BF54u;
label_22bf54:
    // 0x22bf54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bf54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bf58:
    // 0x22bf58: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22bf58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22bf5c:
    // 0x22bf5c: 0x1e0f809  jalr        $t7
label_22bf60:
    if (ctx->pc == 0x22BF60u) {
        ctx->pc = 0x22BF64u;
        goto label_22bf64;
    }
    ctx->pc = 0x22BF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BF64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF5Cu, 0x22BF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BF64u;
label_22bf64:
    // 0x22bf64: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_22bf68:
    // 0x22bf68: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bf68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bf6c:
    // 0x22bf6c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22bf70:
    if (ctx->pc == 0x22BF70u) {
        ctx->pc = 0x22BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF6Cu;
        // 0x22bf70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BF74u;
        goto label_22bf74;
    }
    ctx->pc = 0x22BF6Cu;
    {
        const bool branch_taken_0x22bf6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf6c) {
            ctx->pc = 0x22BF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BF6Cu;
            // 0x22bf70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BFC4u;
            goto label_22bfc4;
        }
    }
    ctx->pc = 0x22BF74u;
label_22bf74:
    // 0x22bf74: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bf74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bf78:
    // 0x22bf78: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22bf78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22bf7c:
    // 0x22bf7c: 0x1e0f809  jalr        $t7
label_22bf80:
    if (ctx->pc == 0x22BF80u) {
        ctx->pc = 0x22BF84u;
        goto label_22bf84;
    }
    ctx->pc = 0x22BF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BF84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF7Cu, 0x22BF84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BF84u;
label_22bf84:
    // 0x22bf84: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bf84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bf88:
    // 0x22bf88: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bf88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bf8c:
    // 0x22bf8c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22bf90:
    // 0x22bf90: 0x40f809  jalr        $v0
label_22bf94:
    if (ctx->pc == 0x22BF94u) {
        ctx->pc = 0x22BF98u;
        goto label_22bf98;
    }
    ctx->pc = 0x22BF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BF98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF90u, 0x22BF98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BF98u;
label_22bf98:
    // 0x22bf98: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22bf9c:
    if (ctx->pc == 0x22BF9Cu) {
        ctx->pc = 0x22BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF98u;
        // 0x22bf9c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BFA0u;
        goto label_22bfa0;
    }
    ctx->pc = 0x22BF98u;
    {
        const bool branch_taken_0x22bf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bf98) {
            ctx->pc = 0x22BF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BF98u;
            // 0x22bf9c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BFC0u;
            goto label_22bfc0;
        }
    }
    ctx->pc = 0x22BFA0u;
label_22bfa0:
    // 0x22bfa0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22bfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22bfa4:
    // 0x22bfa4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22bfa8:
    if (ctx->pc == 0x22BFA8u) {
        ctx->pc = 0x22BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFA4u;
        // 0x22bfa8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BFACu;
        goto label_22bfac;
    }
    ctx->pc = 0x22BFA4u;
    {
        const bool branch_taken_0x22bfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bfa4) {
            ctx->pc = 0x22BFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BFA4u;
            // 0x22bfa8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BFC0u;
            goto label_22bfc0;
        }
    }
    ctx->pc = 0x22BFACu;
label_22bfac:
    // 0x22bfac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bfacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bfb0:
    // 0x22bfb0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22bfb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22bfb4:
    // 0x22bfb4: 0x1e0f809  jalr        $t7
label_22bfb8:
    if (ctx->pc == 0x22BFB8u) {
        ctx->pc = 0x22BFBCu;
        goto label_22bfbc;
    }
    ctx->pc = 0x22BFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BFBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BFB4u, 0x22BFBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BFBCu;
label_22bfbc:
    // 0x22bfbc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22bfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22bfc0:
    // 0x22bfc0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bfc4:
    // 0x22bfc4: 0x5080ff54  beql        $a0, $zero, . + 4 + (-0xAC << 2)
label_22bfc8:
    if (ctx->pc == 0x22BFC8u) {
        ctx->pc = 0x22BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFC4u;
        // 0x22bfc8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BFCCu;
        goto label_22bfcc;
    }
    ctx->pc = 0x22BFC4u;
    {
        const bool branch_taken_0x22bfc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bfc4) {
            ctx->pc = 0x22BFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BFC4u;
            // 0x22bfc8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bd18;
        }
    }
    ctx->pc = 0x22BFCCu;
label_22bfcc:
    // 0x22bfcc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22bfccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bfd0:
    // 0x22bfd0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22bfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22bfd4:
    // 0x22bfd4: 0x1e0f809  jalr        $t7
label_22bfd8:
    if (ctx->pc == 0x22BFD8u) {
        ctx->pc = 0x22BFDCu;
        goto label_22bfdc;
    }
    ctx->pc = 0x22BFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22BFDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BFD4u, 0x22BFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BFDCu;
label_22bfdc:
    // 0x22bfdc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bfe0:
    // 0x22bfe0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22bfe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22bfe4:
    // 0x22bfe4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22bfe8:
    // 0x22bfe8: 0x40f809  jalr        $v0
label_22bfec:
    if (ctx->pc == 0x22BFECu) {
        ctx->pc = 0x22BFF0u;
        goto label_22bff0;
    }
    ctx->pc = 0x22BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22BFF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BFE8u, 0x22BFF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22BFF0u;
label_22bff0:
    // 0x22bff0: 0x5440ff48  bnel        $v0, $zero, . + 4 + (-0xB8 << 2)
label_22bff4:
    if (ctx->pc == 0x22BFF4u) {
        ctx->pc = 0x22BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFF0u;
        // 0x22bff4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BFF8u;
        goto label_22bff8;
    }
    ctx->pc = 0x22BFF0u;
    {
        const bool branch_taken_0x22bff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bff0) {
            ctx->pc = 0x22BFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BFF0u;
            // 0x22bff4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bd14;
        }
    }
    ctx->pc = 0x22BFF8u;
label_22bff8:
    // 0x22bff8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22bffc:
    // 0x22bffc: 0x5080ff45  beql        $a0, $zero, . + 4 + (-0xBB << 2)
label_22c000:
    if (ctx->pc == 0x22C000u) {
        ctx->pc = 0x22C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BFFCu;
        // 0x22c000: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C004u;
        goto label_22c004;
    }
    ctx->pc = 0x22BFFCu;
    {
        const bool branch_taken_0x22bffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bffc) {
            ctx->pc = 0x22C000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BFFCu;
            // 0x22c000: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bd14;
        }
    }
    ctx->pc = 0x22C004u;
label_22c004:
    // 0x22c004: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c004u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c008:
    // 0x22c008: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22c008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c00c:
    // 0x22c00c: 0x1e0f809  jalr        $t7
label_22c010:
    if (ctx->pc == 0x22C010u) {
        ctx->pc = 0x22C014u;
        goto label_22c014;
    }
    ctx->pc = 0x22C00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C014u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C00Cu, 0x22C014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C014u;
label_22c014:
    // 0x22c014: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
label_22c018:
    if (ctx->pc == 0x22C018u) {
        ctx->pc = 0x22C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C014u;
        // 0x22c018: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C01Cu;
        goto label_22c01c;
    }
    ctx->pc = 0x22C014u;
    {
        const bool branch_taken_0x22c014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C014u;
        // 0x22c018: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c014) {
            ctx->pc = 0x22BD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bd14;
        }
    }
    ctx->pc = 0x22C01Cu;
label_22c01c:
    // 0x22c01c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x22c01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_22c020:
    // 0x22c020: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x22c020u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22c024:
    // 0x22c024: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22c024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22c028:
    // 0x22c028: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22c028u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22c02c:
    // 0x22c02c: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22c02cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22c030:
    // 0x22c030: 0x1e0f809  jalr        $t7
label_22c034:
    if (ctx->pc == 0x22C034u) {
        ctx->pc = 0x22C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C030u;
        // 0x22c034: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C038u;
        goto label_22c038;
    }
    ctx->pc = 0x22C030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C038u);
        ctx->pc = 0x22C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C030u;
        // 0x22c034: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C030u, 0x22C038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C038u;
label_22c038:
    // 0x22c038: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
label_22c03c:
    if (ctx->pc == 0x22C03Cu) {
        ctx->pc = 0x22C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C038u;
        // 0x22c03c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C040u;
        goto label_fallthrough_0x22c038;
    }
    ctx->pc = 0x22C038u;
    {
        const bool branch_taken_0x22c038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C038u;
        // 0x22c03c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c038) {
            ctx->pc = 0x22BEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bedc;
        }
    }
label_fallthrough_0x22c038:
    ctx->pc = 0x22C040u;
}
