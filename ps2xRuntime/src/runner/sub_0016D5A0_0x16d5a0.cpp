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

// Function: sub_0016D5A0
// Address: 0x16d5a0 - 0x16dac8
void sub_0016D5A0_0x16d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D5A0_0x16d5a0");
#endif

    switch (ctx->pc) {
        case 0x16d5a0u: goto label_16d5a0;
        case 0x16d5a4u: goto label_16d5a4;
        case 0x16d5a8u: goto label_16d5a8;
        case 0x16d5acu: goto label_16d5ac;
        case 0x16d5b0u: goto label_16d5b0;
        case 0x16d5b4u: goto label_16d5b4;
        case 0x16d5b8u: goto label_16d5b8;
        case 0x16d5bcu: goto label_16d5bc;
        case 0x16d5c0u: goto label_16d5c0;
        case 0x16d5c4u: goto label_16d5c4;
        case 0x16d5c8u: goto label_16d5c8;
        case 0x16d5ccu: goto label_16d5cc;
        case 0x16d5d0u: goto label_16d5d0;
        case 0x16d5d4u: goto label_16d5d4;
        case 0x16d5d8u: goto label_16d5d8;
        case 0x16d5dcu: goto label_16d5dc;
        case 0x16d5e0u: goto label_16d5e0;
        case 0x16d5e4u: goto label_16d5e4;
        case 0x16d5e8u: goto label_16d5e8;
        case 0x16d5ecu: goto label_16d5ec;
        case 0x16d5f0u: goto label_16d5f0;
        case 0x16d5f4u: goto label_16d5f4;
        case 0x16d5f8u: goto label_16d5f8;
        case 0x16d5fcu: goto label_16d5fc;
        case 0x16d600u: goto label_16d600;
        case 0x16d604u: goto label_16d604;
        case 0x16d608u: goto label_16d608;
        case 0x16d60cu: goto label_16d60c;
        case 0x16d610u: goto label_16d610;
        case 0x16d614u: goto label_16d614;
        case 0x16d618u: goto label_16d618;
        case 0x16d61cu: goto label_16d61c;
        case 0x16d620u: goto label_16d620;
        case 0x16d624u: goto label_16d624;
        case 0x16d628u: goto label_16d628;
        case 0x16d62cu: goto label_16d62c;
        case 0x16d630u: goto label_16d630;
        case 0x16d634u: goto label_16d634;
        case 0x16d638u: goto label_16d638;
        case 0x16d63cu: goto label_16d63c;
        case 0x16d640u: goto label_16d640;
        case 0x16d644u: goto label_16d644;
        case 0x16d648u: goto label_16d648;
        case 0x16d64cu: goto label_16d64c;
        case 0x16d650u: goto label_16d650;
        case 0x16d654u: goto label_16d654;
        case 0x16d658u: goto label_16d658;
        case 0x16d65cu: goto label_16d65c;
        case 0x16d660u: goto label_16d660;
        case 0x16d664u: goto label_16d664;
        case 0x16d668u: goto label_16d668;
        case 0x16d66cu: goto label_16d66c;
        case 0x16d670u: goto label_16d670;
        case 0x16d674u: goto label_16d674;
        case 0x16d678u: goto label_16d678;
        case 0x16d67cu: goto label_16d67c;
        case 0x16d680u: goto label_16d680;
        case 0x16d684u: goto label_16d684;
        case 0x16d688u: goto label_16d688;
        case 0x16d68cu: goto label_16d68c;
        case 0x16d690u: goto label_16d690;
        case 0x16d694u: goto label_16d694;
        case 0x16d698u: goto label_16d698;
        case 0x16d69cu: goto label_16d69c;
        case 0x16d6a0u: goto label_16d6a0;
        case 0x16d6a4u: goto label_16d6a4;
        case 0x16d6a8u: goto label_16d6a8;
        case 0x16d6acu: goto label_16d6ac;
        case 0x16d6b0u: goto label_16d6b0;
        case 0x16d6b4u: goto label_16d6b4;
        case 0x16d6b8u: goto label_16d6b8;
        case 0x16d6bcu: goto label_16d6bc;
        case 0x16d6c0u: goto label_16d6c0;
        case 0x16d6c4u: goto label_16d6c4;
        case 0x16d6c8u: goto label_16d6c8;
        case 0x16d6ccu: goto label_16d6cc;
        case 0x16d6d0u: goto label_16d6d0;
        case 0x16d6d4u: goto label_16d6d4;
        case 0x16d6d8u: goto label_16d6d8;
        case 0x16d6dcu: goto label_16d6dc;
        case 0x16d6e0u: goto label_16d6e0;
        case 0x16d6e4u: goto label_16d6e4;
        case 0x16d6e8u: goto label_16d6e8;
        case 0x16d6ecu: goto label_16d6ec;
        case 0x16d6f0u: goto label_16d6f0;
        case 0x16d6f4u: goto label_16d6f4;
        case 0x16d6f8u: goto label_16d6f8;
        case 0x16d6fcu: goto label_16d6fc;
        case 0x16d700u: goto label_16d700;
        case 0x16d704u: goto label_16d704;
        case 0x16d708u: goto label_16d708;
        case 0x16d70cu: goto label_16d70c;
        case 0x16d710u: goto label_16d710;
        case 0x16d714u: goto label_16d714;
        case 0x16d718u: goto label_16d718;
        case 0x16d71cu: goto label_16d71c;
        case 0x16d720u: goto label_16d720;
        case 0x16d724u: goto label_16d724;
        case 0x16d728u: goto label_16d728;
        case 0x16d72cu: goto label_16d72c;
        case 0x16d730u: goto label_16d730;
        case 0x16d734u: goto label_16d734;
        case 0x16d738u: goto label_16d738;
        case 0x16d73cu: goto label_16d73c;
        case 0x16d740u: goto label_16d740;
        case 0x16d744u: goto label_16d744;
        case 0x16d748u: goto label_16d748;
        case 0x16d74cu: goto label_16d74c;
        case 0x16d750u: goto label_16d750;
        case 0x16d754u: goto label_16d754;
        case 0x16d758u: goto label_16d758;
        case 0x16d75cu: goto label_16d75c;
        case 0x16d760u: goto label_16d760;
        case 0x16d764u: goto label_16d764;
        case 0x16d768u: goto label_16d768;
        case 0x16d76cu: goto label_16d76c;
        case 0x16d770u: goto label_16d770;
        case 0x16d774u: goto label_16d774;
        case 0x16d778u: goto label_16d778;
        case 0x16d77cu: goto label_16d77c;
        case 0x16d780u: goto label_16d780;
        case 0x16d784u: goto label_16d784;
        case 0x16d788u: goto label_16d788;
        case 0x16d78cu: goto label_16d78c;
        case 0x16d790u: goto label_16d790;
        case 0x16d794u: goto label_16d794;
        case 0x16d798u: goto label_16d798;
        case 0x16d79cu: goto label_16d79c;
        case 0x16d7a0u: goto label_16d7a0;
        case 0x16d7a4u: goto label_16d7a4;
        case 0x16d7a8u: goto label_16d7a8;
        case 0x16d7acu: goto label_16d7ac;
        case 0x16d7b0u: goto label_16d7b0;
        case 0x16d7b4u: goto label_16d7b4;
        case 0x16d7b8u: goto label_16d7b8;
        case 0x16d7bcu: goto label_16d7bc;
        case 0x16d7c0u: goto label_16d7c0;
        case 0x16d7c4u: goto label_16d7c4;
        case 0x16d7c8u: goto label_16d7c8;
        case 0x16d7ccu: goto label_16d7cc;
        case 0x16d7d0u: goto label_16d7d0;
        case 0x16d7d4u: goto label_16d7d4;
        case 0x16d7d8u: goto label_16d7d8;
        case 0x16d7dcu: goto label_16d7dc;
        case 0x16d7e0u: goto label_16d7e0;
        case 0x16d7e4u: goto label_16d7e4;
        case 0x16d7e8u: goto label_16d7e8;
        case 0x16d7ecu: goto label_16d7ec;
        case 0x16d7f0u: goto label_16d7f0;
        case 0x16d7f4u: goto label_16d7f4;
        case 0x16d7f8u: goto label_16d7f8;
        case 0x16d7fcu: goto label_16d7fc;
        case 0x16d800u: goto label_16d800;
        case 0x16d804u: goto label_16d804;
        case 0x16d808u: goto label_16d808;
        case 0x16d80cu: goto label_16d80c;
        case 0x16d810u: goto label_16d810;
        case 0x16d814u: goto label_16d814;
        case 0x16d818u: goto label_16d818;
        case 0x16d81cu: goto label_16d81c;
        case 0x16d820u: goto label_16d820;
        case 0x16d824u: goto label_16d824;
        case 0x16d828u: goto label_16d828;
        case 0x16d82cu: goto label_16d82c;
        case 0x16d830u: goto label_16d830;
        case 0x16d834u: goto label_16d834;
        case 0x16d838u: goto label_16d838;
        case 0x16d83cu: goto label_16d83c;
        case 0x16d840u: goto label_16d840;
        case 0x16d844u: goto label_16d844;
        case 0x16d848u: goto label_16d848;
        case 0x16d84cu: goto label_16d84c;
        case 0x16d850u: goto label_16d850;
        case 0x16d854u: goto label_16d854;
        case 0x16d858u: goto label_16d858;
        case 0x16d85cu: goto label_16d85c;
        case 0x16d860u: goto label_16d860;
        case 0x16d864u: goto label_16d864;
        case 0x16d868u: goto label_16d868;
        case 0x16d86cu: goto label_16d86c;
        case 0x16d870u: goto label_16d870;
        case 0x16d874u: goto label_16d874;
        case 0x16d878u: goto label_16d878;
        case 0x16d87cu: goto label_16d87c;
        case 0x16d880u: goto label_16d880;
        case 0x16d884u: goto label_16d884;
        case 0x16d888u: goto label_16d888;
        case 0x16d88cu: goto label_16d88c;
        case 0x16d890u: goto label_16d890;
        case 0x16d894u: goto label_16d894;
        case 0x16d898u: goto label_16d898;
        case 0x16d89cu: goto label_16d89c;
        case 0x16d8a0u: goto label_16d8a0;
        case 0x16d8a4u: goto label_16d8a4;
        case 0x16d8a8u: goto label_16d8a8;
        case 0x16d8acu: goto label_16d8ac;
        case 0x16d8b0u: goto label_16d8b0;
        case 0x16d8b4u: goto label_16d8b4;
        case 0x16d8b8u: goto label_16d8b8;
        case 0x16d8bcu: goto label_16d8bc;
        case 0x16d8c0u: goto label_16d8c0;
        case 0x16d8c4u: goto label_16d8c4;
        case 0x16d8c8u: goto label_16d8c8;
        case 0x16d8ccu: goto label_16d8cc;
        case 0x16d8d0u: goto label_16d8d0;
        case 0x16d8d4u: goto label_16d8d4;
        case 0x16d8d8u: goto label_16d8d8;
        case 0x16d8dcu: goto label_16d8dc;
        case 0x16d8e0u: goto label_16d8e0;
        case 0x16d8e4u: goto label_16d8e4;
        case 0x16d8e8u: goto label_16d8e8;
        case 0x16d8ecu: goto label_16d8ec;
        case 0x16d8f0u: goto label_16d8f0;
        case 0x16d8f4u: goto label_16d8f4;
        case 0x16d8f8u: goto label_16d8f8;
        case 0x16d8fcu: goto label_16d8fc;
        case 0x16d900u: goto label_16d900;
        case 0x16d904u: goto label_16d904;
        case 0x16d908u: goto label_16d908;
        case 0x16d90cu: goto label_16d90c;
        case 0x16d910u: goto label_16d910;
        case 0x16d914u: goto label_16d914;
        case 0x16d918u: goto label_16d918;
        case 0x16d91cu: goto label_16d91c;
        case 0x16d920u: goto label_16d920;
        case 0x16d924u: goto label_16d924;
        case 0x16d928u: goto label_16d928;
        case 0x16d92cu: goto label_16d92c;
        case 0x16d930u: goto label_16d930;
        case 0x16d934u: goto label_16d934;
        case 0x16d938u: goto label_16d938;
        case 0x16d93cu: goto label_16d93c;
        case 0x16d940u: goto label_16d940;
        case 0x16d944u: goto label_16d944;
        case 0x16d948u: goto label_16d948;
        case 0x16d94cu: goto label_16d94c;
        case 0x16d950u: goto label_16d950;
        case 0x16d954u: goto label_16d954;
        case 0x16d958u: goto label_16d958;
        case 0x16d95cu: goto label_16d95c;
        case 0x16d960u: goto label_16d960;
        case 0x16d964u: goto label_16d964;
        case 0x16d968u: goto label_16d968;
        case 0x16d96cu: goto label_16d96c;
        case 0x16d970u: goto label_16d970;
        case 0x16d974u: goto label_16d974;
        case 0x16d978u: goto label_16d978;
        case 0x16d97cu: goto label_16d97c;
        case 0x16d980u: goto label_16d980;
        case 0x16d984u: goto label_16d984;
        case 0x16d988u: goto label_16d988;
        case 0x16d98cu: goto label_16d98c;
        case 0x16d990u: goto label_16d990;
        case 0x16d994u: goto label_16d994;
        case 0x16d998u: goto label_16d998;
        case 0x16d99cu: goto label_16d99c;
        case 0x16d9a0u: goto label_16d9a0;
        case 0x16d9a4u: goto label_16d9a4;
        case 0x16d9a8u: goto label_16d9a8;
        case 0x16d9acu: goto label_16d9ac;
        case 0x16d9b0u: goto label_16d9b0;
        case 0x16d9b4u: goto label_16d9b4;
        case 0x16d9b8u: goto label_16d9b8;
        case 0x16d9bcu: goto label_16d9bc;
        case 0x16d9c0u: goto label_16d9c0;
        case 0x16d9c4u: goto label_16d9c4;
        case 0x16d9c8u: goto label_16d9c8;
        case 0x16d9ccu: goto label_16d9cc;
        case 0x16d9d0u: goto label_16d9d0;
        case 0x16d9d4u: goto label_16d9d4;
        case 0x16d9d8u: goto label_16d9d8;
        case 0x16d9dcu: goto label_16d9dc;
        case 0x16d9e0u: goto label_16d9e0;
        case 0x16d9e4u: goto label_16d9e4;
        case 0x16d9e8u: goto label_16d9e8;
        case 0x16d9ecu: goto label_16d9ec;
        case 0x16d9f0u: goto label_16d9f0;
        case 0x16d9f4u: goto label_16d9f4;
        case 0x16d9f8u: goto label_16d9f8;
        case 0x16d9fcu: goto label_16d9fc;
        case 0x16da00u: goto label_16da00;
        case 0x16da04u: goto label_16da04;
        case 0x16da08u: goto label_16da08;
        case 0x16da0cu: goto label_16da0c;
        case 0x16da10u: goto label_16da10;
        case 0x16da14u: goto label_16da14;
        case 0x16da18u: goto label_16da18;
        case 0x16da1cu: goto label_16da1c;
        case 0x16da20u: goto label_16da20;
        case 0x16da24u: goto label_16da24;
        case 0x16da28u: goto label_16da28;
        case 0x16da2cu: goto label_16da2c;
        case 0x16da30u: goto label_16da30;
        case 0x16da34u: goto label_16da34;
        case 0x16da38u: goto label_16da38;
        case 0x16da3cu: goto label_16da3c;
        case 0x16da40u: goto label_16da40;
        case 0x16da44u: goto label_16da44;
        case 0x16da48u: goto label_16da48;
        case 0x16da4cu: goto label_16da4c;
        case 0x16da50u: goto label_16da50;
        case 0x16da54u: goto label_16da54;
        case 0x16da58u: goto label_16da58;
        case 0x16da5cu: goto label_16da5c;
        case 0x16da60u: goto label_16da60;
        case 0x16da64u: goto label_16da64;
        case 0x16da68u: goto label_16da68;
        case 0x16da6cu: goto label_16da6c;
        case 0x16da70u: goto label_16da70;
        case 0x16da74u: goto label_16da74;
        case 0x16da78u: goto label_16da78;
        case 0x16da7cu: goto label_16da7c;
        case 0x16da80u: goto label_16da80;
        case 0x16da84u: goto label_16da84;
        case 0x16da88u: goto label_16da88;
        case 0x16da8cu: goto label_16da8c;
        case 0x16da90u: goto label_16da90;
        case 0x16da94u: goto label_16da94;
        case 0x16da98u: goto label_16da98;
        case 0x16da9cu: goto label_16da9c;
        case 0x16daa0u: goto label_16daa0;
        case 0x16daa4u: goto label_16daa4;
        case 0x16daa8u: goto label_16daa8;
        case 0x16daacu: goto label_16daac;
        case 0x16dab0u: goto label_16dab0;
        case 0x16dab4u: goto label_16dab4;
        case 0x16dab8u: goto label_16dab8;
        case 0x16dabcu: goto label_16dabc;
        case 0x16dac0u: goto label_16dac0;
        case 0x16dac4u: goto label_16dac4;
        default: break;
    }

    ctx->pc = 0x16d5a0u;

label_16d5a0:
    // 0x16d5a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x16d5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_16d5a4:
    // 0x16d5a4: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x16d5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_16d5a8:
    // 0x16d5a8: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x16d5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_16d5ac:
    // 0x16d5ac: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x16d5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_16d5b0:
    // 0x16d5b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16d5b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d5b4:
    // 0x16d5b4: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x16d5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_16d5b8:
    // 0x16d5b8: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x16d5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_16d5bc:
    // 0x16d5bc: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x16d5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_16d5c0:
    // 0x16d5c0: 0xc05b4c4  jal         func_16D310
label_16d5c4:
    if (ctx->pc == 0x16D5C4u) {
        ctx->pc = 0x16D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5C0u;
        // 0x16d5c4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D5C8u;
        goto label_16d5c8;
    }
    ctx->pc = 0x16D5C0u;
    SET_GPR_U32(ctx, 31, 0x16D5C8u);
    ctx->pc = 0x16D5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D5C0u;
    // 0x16d5c4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D310u, 0x16D5C0u, 0x16D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D5C8u;
label_16d5c8:
    // 0x16d5c8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_16d5cc:
    if (ctx->pc == 0x16D5CCu) {
        ctx->pc = 0x16D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5C8u;
        // 0x16d5cc: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D5D0u;
        goto label_16d5d0;
    }
    ctx->pc = 0x16D5C8u;
    {
        const bool branch_taken_0x16d5c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d5c8) {
            ctx->pc = 0x16D5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D5C8u;
            // 0x16d5cc: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D5ECu;
            goto label_16d5ec;
        }
    }
    ctx->pc = 0x16D5D0u;
label_16d5d0:
    // 0x16d5d0: 0x922f00d6  lbu         $t7, 0xD6($s1)
    ctx->pc = 0x16d5d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 214)));
label_16d5d4:
    // 0x16d5d4: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
label_16d5d8:
    if (ctx->pc == 0x16D5D8u) {
        ctx->pc = 0x16D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5D4u;
        // 0x16d5d8: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D5DCu;
        goto label_16d5dc;
    }
    ctx->pc = 0x16D5D4u;
    {
        const bool branch_taken_0x16d5d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d5d4) {
            ctx->pc = 0x16D5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D5D4u;
            // 0x16d5d8: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D5ECu;
            goto label_16d5ec;
        }
    }
    ctx->pc = 0x16D5DCu;
label_16d5dc:
    // 0x16d5dc: 0x8e2f00d8  lw          $t7, 0xD8($s1)
    ctx->pc = 0x16d5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_16d5e0:
    // 0x16d5e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x16d5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_16d5e4:
    // 0x16d5e4: 0xae2f00d8  sw          $t7, 0xD8($s1)
    ctx->pc = 0x16d5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 15));
label_16d5e8:
    // 0x16d5e8: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x16d5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_16d5ec:
    // 0x16d5ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_16d5f0:
    if (ctx->pc == 0x16D5F0u) {
        ctx->pc = 0x16D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5ECu;
        // 0x16d5f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D5F4u;
        goto label_16d5f4;
    }
    ctx->pc = 0x16D5ECu;
    {
        const bool branch_taken_0x16d5ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5ECu;
        // 0x16d5f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5ec) {
            ctx->pc = 0x16D600u;
            goto label_16d600;
        }
    }
    ctx->pc = 0x16D5F4u;
label_16d5f4:
    // 0x16d5f4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x16d5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_16d5f8:
    // 0x16d5f8: 0x12000124  beqz        $s0, . + 4 + (0x124 << 2)
label_16d5fc:
    if (ctx->pc == 0x16D5FCu) {
        ctx->pc = 0x16D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5F8u;
        // 0x16d5fc: 0x3c0f002c  lui         $t7, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D600u;
        goto label_16d600;
    }
    ctx->pc = 0x16D5F8u;
    {
        const bool branch_taken_0x16d5f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5F8u;
        // 0x16d5fc: 0x3c0f002c  lui         $t7, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5f8) {
            ctx->pc = 0x16DA8Cu;
            goto label_16da8c;
        }
    }
    ctx->pc = 0x16D600u;
label_16d600:
    // 0x16d600: 0xc05b9e0  jal         func_16E780
label_16d604:
    if (ctx->pc == 0x16D604u) {
        ctx->pc = 0x16D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D600u;
        // 0x16d604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D608u;
        goto label_16d608;
    }
    ctx->pc = 0x16D600u;
    SET_GPR_U32(ctx, 31, 0x16D608u);
    ctx->pc = 0x16D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D600u;
    // 0x16d604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E780u, 0x16D600u, 0x16D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D608u;
label_16d608:
    // 0x16d608: 0x26340150  addiu       $s4, $s1, 0x150
    ctx->pc = 0x16d608u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_16d60c:
    // 0x16d60c: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x16d60cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
label_16d610:
    // 0x16d610: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16d610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16d614:
    // 0x16d614: 0x26240110  addiu       $a0, $s1, 0x110
    ctx->pc = 0x16d614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
label_16d618:
    // 0x16d618: 0xc0794ba  jal         func_1E52E8
label_16d61c:
    if (ctx->pc == 0x16D61Cu) {
        ctx->pc = 0x16D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D618u;
        // 0x16d61c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D620u;
        goto label_16d620;
    }
    ctx->pc = 0x16D618u;
    SET_GPR_U32(ctx, 31, 0x16D620u);
    ctx->pc = 0x16D61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D618u;
    // 0x16d61c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x16D618u, 0x16D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D620u;
label_16d620:
    // 0x16d620: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d624:
    // 0x16d624: 0xc05ba2e  jal         func_16E8B8
label_16d628:
    if (ctx->pc == 0x16D628u) {
        ctx->pc = 0x16D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D624u;
        // 0x16d628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D62Cu;
        goto label_16d62c;
    }
    ctx->pc = 0x16D624u;
    SET_GPR_U32(ctx, 31, 0x16D62Cu);
    ctx->pc = 0x16D628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D624u;
    // 0x16d628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B8u, 0x16D624u, 0x16D62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D62Cu;
label_16d62c:
    // 0x16d62c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16d62cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16d630:
    // 0x16d630: 0x26650040  addiu       $a1, $s3, 0x40
    ctx->pc = 0x16d630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_16d634:
    // 0x16d634: 0x25ef3230  addiu       $t7, $t7, 0x3230
    ctx->pc = 0x16d634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12848));
label_16d638:
    // 0x16d638: 0x14af0101  bne         $a1, $t7, . + 4 + (0x101 << 2)
label_16d63c:
    if (ctx->pc == 0x16D63Cu) {
        ctx->pc = 0x16D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D638u;
        // 0x16d63c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D640u;
        goto label_16d640;
    }
    ctx->pc = 0x16D638u;
    {
        const bool branch_taken_0x16d638 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x16D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D638u;
        // 0x16d63c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d638) {
            ctx->pc = 0x16DA40u;
            goto label_16da40;
        }
    }
    ctx->pc = 0x16D640u;
label_16d640:
    // 0x16d640: 0x784f0000  lq          $t7, 0x0($v0)
    ctx->pc = 0x16d640u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_16d644:
    // 0x16d644: 0x7e2f0150  sq          $t7, 0x150($s1)
    ctx->pc = 0x16d644u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 336), GPR_VEC(ctx, 15));
label_16d648:
    // 0x16d648: 0x784e0010  lq          $t6, 0x10($v0)
    ctx->pc = 0x16d648u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_16d64c:
    // 0x16d64c: 0x7e8e0010  sq          $t6, 0x10($s4)
    ctx->pc = 0x16d64cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 16), GPR_VEC(ctx, 14));
label_16d650:
    // 0x16d650: 0x8e2d00d8  lw          $t5, 0xD8($s1)
    ctx->pc = 0x16d650u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_16d654:
    // 0x16d654: 0x5a20009  bltzl       $t5, . + 4 + (0x9 << 2)
label_16d658:
    if (ctx->pc == 0x16D658u) {
        ctx->pc = 0x16D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D654u;
        // 0x16d658: 0xae2000d8  sw          $zero, 0xD8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D65Cu;
        goto label_16d65c;
    }
    ctx->pc = 0x16D654u;
    {
        const bool branch_taken_0x16d654 = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x16d654) {
            ctx->pc = 0x16D658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D654u;
            // 0x16d658: 0xae2000d8  sw          $zero, 0xD8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D67Cu;
            goto label_16d67c;
        }
    }
    ctx->pc = 0x16D65Cu;
label_16d65c:
    // 0x16d65c: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x16d65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_16d660:
    // 0x16d660: 0x8e2e0028  lw          $t6, 0x28($s1)
    ctx->pc = 0x16d660u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16d664:
    // 0x16d664: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x16d664u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16d668:
    // 0x16d668: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x16d668u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
label_16d66c:
    // 0x16d66c: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x16d66cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_16d670:
    // 0x16d670: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
label_16d674:
    if (ctx->pc == 0x16D674u) {
        ctx->pc = 0x16D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D670u;
        // 0x16d674: 0x8e2f00e8  lw          $t7, 0xE8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D678u;
        goto label_16d678;
    }
    ctx->pc = 0x16D670u;
    {
        const bool branch_taken_0x16d670 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d670) {
            ctx->pc = 0x16D674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D670u;
            // 0x16d674: 0x8e2f00e8  lw          $t7, 0xE8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D680u;
            goto label_16d680;
        }
    }
    ctx->pc = 0x16D678u;
label_16d678:
    // 0x16d678: 0xae2000d8  sw          $zero, 0xD8($s1)
    ctx->pc = 0x16d678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 0));
label_16d67c:
    // 0x16d67c: 0x8e2f00e8  lw          $t7, 0xE8($s1)
    ctx->pc = 0x16d67cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_16d680:
    // 0x16d680: 0xae2000ec  sw          $zero, 0xEC($s1)
    ctx->pc = 0x16d680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 0));
label_16d684:
    // 0x16d684: 0xae2f00f8  sw          $t7, 0xF8($s1)
    ctx->pc = 0x16d684u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 15));
label_16d688:
    // 0x16d688: 0xae2000e8  sw          $zero, 0xE8($s1)
    ctx->pc = 0x16d688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
label_16d68c:
    // 0x16d68c: 0xae2000f0  sw          $zero, 0xF0($s1)
    ctx->pc = 0x16d68cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 0));
label_16d690:
    // 0x16d690: 0xae2000f4  sw          $zero, 0xF4($s1)
    ctx->pc = 0x16d690u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0));
label_16d694:
    // 0x16d694: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d698:
    // 0x16d698: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d69c:
    // 0x16d69c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x16d69cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_16d6a0:
    // 0x16d6a0: 0x1e0f809  jalr        $t7
label_16d6a4:
    if (ctx->pc == 0x16D6A4u) {
        ctx->pc = 0x16D6A8u;
        goto label_16d6a8;
    }
    ctx->pc = 0x16D6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D6A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D6A0u, 0x16D6A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D6A8u;
label_16d6a8:
    // 0x16d6a8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d6ac:
    // 0x16d6ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d6acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d6b0:
    // 0x16d6b0: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x16d6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_16d6b4:
    // 0x16d6b4: 0x1e0f809  jalr        $t7
label_16d6b8:
    if (ctx->pc == 0x16D6B8u) {
        ctx->pc = 0x16D6BCu;
        goto label_16d6bc;
    }
    ctx->pc = 0x16D6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D6BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D6B4u, 0x16D6BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D6BCu;
label_16d6bc:
    // 0x16d6bc: 0x922e00d4  lbu         $t6, 0xD4($s1)
    ctx->pc = 0x16d6bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 212)));
label_16d6c0:
    // 0x16d6c0: 0x51c00003  beql        $t6, $zero, . + 4 + (0x3 << 2)
label_16d6c4:
    if (ctx->pc == 0x16D6C4u) {
        ctx->pc = 0x16D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6C0u;
        // 0x16d6c4: 0xae2000dc  sw          $zero, 0xDC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D6C8u;
        goto label_16d6c8;
    }
    ctx->pc = 0x16D6C0u;
    {
        const bool branch_taken_0x16d6c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d6c0) {
            ctx->pc = 0x16D6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D6C0u;
            // 0x16d6c4: 0xae2000dc  sw          $zero, 0xDC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D6D0u;
            goto label_16d6d0;
        }
    }
    ctx->pc = 0x16D6C8u;
label_16d6c8:
    // 0x16d6c8: 0x8e2f00d8  lw          $t7, 0xD8($s1)
    ctx->pc = 0x16d6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_16d6cc:
    // 0x16d6cc: 0xae2f00dc  sw          $t7, 0xDC($s1)
    ctx->pc = 0x16d6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 15));
label_16d6d0:
    // 0x16d6d0: 0x8e2b00dc  lw          $t3, 0xDC($s1)
    ctx->pc = 0x16d6d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16d6d4:
    // 0x16d6d4: 0x8e2e0028  lw          $t6, 0x28($s1)
    ctx->pc = 0x16d6d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16d6d8:
    // 0x16d6d8: 0xb78c0  sll         $t7, $t3, 3
    ctx->pc = 0x16d6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
label_16d6dc:
    // 0x16d6dc: 0x8e2d0020  lw          $t5, 0x20($s1)
    ctx->pc = 0x16d6dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16d6e0:
    // 0x16d6e0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16d6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16d6e4:
    // 0x16d6e4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x16d6e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16d6e8:
    // 0x16d6e8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16d6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16d6ec:
    // 0x16d6ec: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x16d6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16d6f0:
    // 0x16d6f0: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x16d6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_16d6f4:
    // 0x16d6f4: 0x19c00021  blez        $t6, . + 4 + (0x21 << 2)
label_16d6f8:
    if (ctx->pc == 0x16D6F8u) {
        ctx->pc = 0x16D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6F4u;
        // 0x16d6f8: 0xae2f00fc  sw          $t7, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D6FCu;
        goto label_16d6fc;
    }
    ctx->pc = 0x16D6F4u;
    {
        const bool branch_taken_0x16d6f4 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x16D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6F4u;
        // 0x16d6f8: 0xae2f00fc  sw          $t7, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d6f4) {
            ctx->pc = 0x16D77Cu;
            goto label_16d77c;
        }
    }
    ctx->pc = 0x16D6FCu;
label_16d6fc:
    // 0x16d6fc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16d6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16d700:
    // 0x16d700: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x16d700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16d704:
    // 0x16d704: 0x25f23250  addiu       $s2, $t7, 0x3250
    ctx->pc = 0x16d704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 12880));
label_16d708:
    // 0x16d708: 0x1c0882d  daddu       $s1, $t6, $zero
    ctx->pc = 0x16d708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_16d70c:
    // 0x16d70c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x16d70cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16d710:
    // 0x16d710: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x16d710u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_16d714:
    // 0x16d714: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16d714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16d718:
    // 0x16d718: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x16d718u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
label_16d71c:
    // 0x16d71c: 0xf60c0  sll         $t4, $t7, 3
    ctx->pc = 0x16d71cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16d720:
    // 0x16d720: 0x1926821  addu        $t5, $t4, $s2
    ctx->pc = 0x16d720u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
label_16d724:
    // 0x16d724: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x16d724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16d728:
    // 0x16d728: 0xf7043  sra         $t6, $t7, 1
    ctx->pc = 0x16d728u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 1));
label_16d72c:
    // 0x16d72c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16d72cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_16d730:
    // 0x16d730: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16d730u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16d734:
    // 0x16d734: 0x11e000c0  beqz        $t7, . + 4 + (0xC0 << 2)
label_16d738:
    if (ctx->pc == 0x16D738u) {
        ctx->pc = 0x16D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D734u;
        // 0x16d738: 0x20e7021  addu        $t6, $s0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D73Cu;
        goto label_16d73c;
    }
    ctx->pc = 0x16D734u;
    {
        const bool branch_taken_0x16d734 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D734u;
        // 0x16d738: 0x20e7021  addu        $t6, $s0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d734) {
            ctx->pc = 0x16DA38u;
            goto label_16da38;
        }
    }
    ctx->pc = 0x16D73Cu;
label_16d73c:
    // 0x16d73c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16d73cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16d740:
    // 0x16d740: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16d740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16d744:
    // 0x16d744: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x16d744u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_16d748:
    // 0x16d748: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16d748u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16d74c:
    // 0x16d74c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16d74cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16d750:
    // 0x16d750: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16d750u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16d754:
    // 0x16d754: 0x1937821  addu        $t7, $t4, $s3
    ctx->pc = 0x16d754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 19)));
label_16d758:
    // 0x16d758: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16d758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_16d75c:
    // 0x16d75c: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x16d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_16d760:
    // 0x16d760: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16d760u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16d764:
    // 0x16d764: 0x1c0f809  jalr        $t6
label_16d768:
    if (ctx->pc == 0x16D768u) {
        ctx->pc = 0x16D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D764u;
        // 0x16d768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D76Cu;
        goto label_16d76c;
    }
    ctx->pc = 0x16D764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16D76Cu);
        ctx->pc = 0x16D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D764u;
        // 0x16d768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D764u, 0x16D76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D76Cu;
label_16d76c:
    // 0x16d76c: 0x5620ffe9  bnel        $s1, $zero, . + 4 + (-0x17 << 2)
label_16d770:
    if (ctx->pc == 0x16D770u) {
        ctx->pc = 0x16D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D76Cu;
        // 0x16d770: 0x8e0e00fc  lw          $t6, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D774u;
        goto label_16d774;
    }
    ctx->pc = 0x16D76Cu;
    {
        const bool branch_taken_0x16d76c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d76c) {
            ctx->pc = 0x16D770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D76Cu;
            // 0x16d770: 0x8e0e00fc  lw          $t6, 0xFC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d714;
        }
    }
    ctx->pc = 0x16D774u;
label_16d774:
    // 0x16d774: 0x8e0b00dc  lw          $t3, 0xDC($s0)
    ctx->pc = 0x16d774u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16d778:
    // 0x16d778: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x16d778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d77c:
    // 0x16d77c: 0xae2b00e4  sw          $t3, 0xE4($s1)
    ctx->pc = 0x16d77cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 11));
label_16d780:
    // 0x16d780: 0x8e3000f8  lw          $s0, 0xF8($s1)
    ctx->pc = 0x16d780u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_16d784:
    // 0x16d784: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_16d788:
    if (ctx->pc == 0x16D788u) {
        ctx->pc = 0x16D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D784u;
        // 0x16d788: 0x922f00d4  lbu         $t7, 0xD4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D78Cu;
        goto label_16d78c;
    }
    ctx->pc = 0x16D784u;
    {
        const bool branch_taken_0x16d784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d784) {
            ctx->pc = 0x16D788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D784u;
            // 0x16d788: 0x922f00d4  lbu         $t7, 0xD4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D7B0u;
            goto label_16d7b0;
        }
    }
    ctx->pc = 0x16D78Cu;
label_16d78c:
    // 0x16d78c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d790:
    // 0x16d790: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d794:
    // 0x16d794: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d798:
    // 0x16d798: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x16d798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16d79c:
    // 0x16d79c: 0x1e0f809  jalr        $t7
label_16d7a0:
    if (ctx->pc == 0x16D7A0u) {
        ctx->pc = 0x16D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D79Cu;
        // 0x16d7a0: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D7A4u;
        goto label_16d7a4;
    }
    ctx->pc = 0x16D79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D7A4u);
        ctx->pc = 0x16D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D79Cu;
        // 0x16d7a0: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D79Cu, 0x16D7A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D7A4u;
label_16d7a4:
    // 0x16d7a4: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_16d7a8:
    if (ctx->pc == 0x16D7A8u) {
        ctx->pc = 0x16D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7A4u;
        // 0x16d7a8: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D7ACu;
        goto label_16d7ac;
    }
    ctx->pc = 0x16D7A4u;
    {
        const bool branch_taken_0x16d7a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d7a4) {
            ctx->pc = 0x16D7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D7A4u;
            // 0x16d7a8: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d790;
        }
    }
    ctx->pc = 0x16D7ACu;
label_16d7ac:
    // 0x16d7ac: 0x922f00d4  lbu         $t7, 0xD4($s1)
    ctx->pc = 0x16d7acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 212)));
label_16d7b0:
    // 0x16d7b0: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
label_16d7b4:
    if (ctx->pc == 0x16D7B4u) {
        ctx->pc = 0x16D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7B0u;
        // 0x16d7b4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D7B8u;
        goto label_16d7b8;
    }
    ctx->pc = 0x16D7B0u;
    {
        const bool branch_taken_0x16d7b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d7b0) {
            ctx->pc = 0x16D7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D7B0u;
            // 0x16d7b4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D7D0u;
            goto label_16d7d0;
        }
    }
    ctx->pc = 0x16D7B8u;
label_16d7b8:
    // 0x16d7b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16d7bc:
    // 0x16d7bc: 0xc05b898  jal         func_16E260
label_16d7c0:
    if (ctx->pc == 0x16D7C0u) {
        ctx->pc = 0x16D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7BCu;
        // 0x16d7c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D7C4u;
        goto label_16d7c4;
    }
    ctx->pc = 0x16D7BCu;
    SET_GPR_U32(ctx, 31, 0x16D7C4u);
    ctx->pc = 0x16D7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D7BCu;
    // 0x16d7c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E260u, 0x16D7BCu, 0x16D7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D7C4u;
label_16d7c4:
    // 0x16d7c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16d7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d7c8:
    // 0x16d7c8: 0xa22f00d4  sb          $t7, 0xD4($s1)
    ctx->pc = 0x16d7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 212), (uint8_t)GPR_U32(ctx, 15));
label_16d7cc:
    // 0x16d7cc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d7d0:
    // 0x16d7d0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16d7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d7d4:
    // 0x16d7d4: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x16d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_16d7d8:
    // 0x16d7d8: 0x40f809  jalr        $v0
label_16d7dc:
    if (ctx->pc == 0x16D7DCu) {
        ctx->pc = 0x16D7E0u;
        goto label_16d7e0;
    }
    ctx->pc = 0x16D7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D7E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D7D8u, 0x16D7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D7E0u;
label_16d7e0:
    // 0x16d7e0: 0x18400092  blez        $v0, . + 4 + (0x92 << 2)
label_16d7e4:
    if (ctx->pc == 0x16D7E4u) {
        ctx->pc = 0x16D7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7E0u;
        // 0x16d7e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D7E8u;
        goto label_16d7e8;
    }
    ctx->pc = 0x16D7E0u;
    {
        const bool branch_taken_0x16d7e0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x16D7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7E0u;
        // 0x16d7e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d7e0) {
            ctx->pc = 0x16DA2Cu;
            goto label_16da2c;
        }
    }
    ctx->pc = 0x16D7E8u;
label_16d7e8:
    // 0x16d7e8: 0x8e2f00e0  lw          $t7, 0xE0($s1)
    ctx->pc = 0x16d7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
label_16d7ec:
    // 0x16d7ec: 0x8e2b00dc  lw          $t3, 0xDC($s1)
    ctx->pc = 0x16d7ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16d7f0:
    // 0x16d7f0: 0x15eb0004  bne         $t7, $t3, . + 4 + (0x4 << 2)
label_16d7f4:
    if (ctx->pc == 0x16D7F4u) {
        ctx->pc = 0x16D7F8u;
        goto label_16d7f8;
    }
    ctx->pc = 0x16D7F0u;
    {
        const bool branch_taken_0x16d7f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        if (branch_taken_0x16d7f0) {
            ctx->pc = 0x16D804u;
            goto label_16d804;
        }
    }
    ctx->pc = 0x16D7F8u;
label_16d7f8:
    // 0x16d7f8: 0x922f00d6  lbu         $t7, 0xD6($s1)
    ctx->pc = 0x16d7f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 214)));
label_16d7fc:
    // 0x16d7fc: 0x51e00019  beql        $t7, $zero, . + 4 + (0x19 << 2)
label_16d800:
    if (ctx->pc == 0x16D800u) {
        ctx->pc = 0x16D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7FCu;
        // 0x16d800: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D804u;
        goto label_16d804;
    }
    ctx->pc = 0x16D7FCu;
    {
        const bool branch_taken_0x16d7fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d7fc) {
            ctx->pc = 0x16D800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D7FCu;
            // 0x16d800: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D864u;
            goto label_16d864;
        }
    }
    ctx->pc = 0x16D804u;
label_16d804:
    // 0x16d804: 0x1a600015  blez        $s3, . + 4 + (0x15 << 2)
label_16d808:
    if (ctx->pc == 0x16D808u) {
        ctx->pc = 0x16D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D804u;
        // 0x16d808: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D80Cu;
        goto label_16d80c;
    }
    ctx->pc = 0x16D804u;
    {
        const bool branch_taken_0x16d804 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x16D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D804u;
        // 0x16d808: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d804) {
            ctx->pc = 0x16D85Cu;
            goto label_16d85c;
        }
    }
    ctx->pc = 0x16D80Cu;
label_16d80c:
    // 0x16d80c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d810:
    // 0x16d810: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16d810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d814:
    // 0x16d814: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x16d814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_16d818:
    // 0x16d818: 0x40f809  jalr        $v0
label_16d81c:
    if (ctx->pc == 0x16D81Cu) {
        ctx->pc = 0x16D820u;
        goto label_16d820;
    }
    ctx->pc = 0x16D818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D820u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D818u, 0x16D820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D820u;
label_16d820:
    // 0x16d820: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d824:
    // 0x16d824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16d824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16d828:
    // 0x16d828: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16d828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16d82c:
    // 0x16d82c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16d82cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d830:
    // 0x16d830: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x16d830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_16d834:
    // 0x16d834: 0x40f809  jalr        $v0
label_16d838:
    if (ctx->pc == 0x16D838u) {
        ctx->pc = 0x16D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D834u;
        // 0x16d838: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D83Cu;
        goto label_16d83c;
    }
    ctx->pc = 0x16D834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D83Cu);
        ctx->pc = 0x16D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D834u;
        // 0x16d838: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D834u, 0x16D83Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D83Cu;
label_16d83c:
    // 0x16d83c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16d83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16d840:
    // 0x16d840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d844:
    // 0x16d844: 0xc05c188  jal         func_170620
label_16d848:
    if (ctx->pc == 0x16D848u) {
        ctx->pc = 0x16D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D844u;
        // 0x16d848: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D84Cu;
        goto label_16d84c;
    }
    ctx->pc = 0x16D844u;
    SET_GPR_U32(ctx, 31, 0x16D84Cu);
    ctx->pc = 0x16D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D844u;
    // 0x16d848: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170620u, 0x16D844u, 0x16D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D84Cu;
label_16d84c:
    // 0x16d84c: 0x253782a  slt         $t7, $s2, $s3
    ctx->pc = 0x16d84cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_16d850:
    // 0x16d850: 0x55e0ffef  bnel        $t7, $zero, . + 4 + (-0x11 << 2)
label_16d854:
    if (ctx->pc == 0x16D854u) {
        ctx->pc = 0x16D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D850u;
        // 0x16d854: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D858u;
        goto label_16d858;
    }
    ctx->pc = 0x16D850u;
    {
        const bool branch_taken_0x16d850 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d850) {
            ctx->pc = 0x16D854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D850u;
            // 0x16d854: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d810;
        }
    }
    ctx->pc = 0x16D858u;
label_16d858:
    // 0x16d858: 0x8e2b00dc  lw          $t3, 0xDC($s1)
    ctx->pc = 0x16d858u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16d85c:
    // 0x16d85c: 0xae2b00e0  sw          $t3, 0xE0($s1)
    ctx->pc = 0x16d85cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 11));
label_16d860:
    // 0x16d860: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d864:
    // 0x16d864: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d864u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d868:
    // 0x16d868: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x16d868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_16d86c:
    // 0x16d86c: 0x1e0f809  jalr        $t7
label_16d870:
    if (ctx->pc == 0x16D870u) {
        ctx->pc = 0x16D874u;
        goto label_16d874;
    }
    ctx->pc = 0x16D86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D874u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D86Cu, 0x16D874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D874u;
label_16d874:
    // 0x16d874: 0x8e2f00d8  lw          $t7, 0xD8($s1)
    ctx->pc = 0x16d874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_16d878:
    // 0x16d878: 0x8e2e00dc  lw          $t6, 0xDC($s1)
    ctx->pc = 0x16d878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16d87c:
    // 0x16d87c: 0x15cfff75  bne         $t6, $t7, . + 4 + (-0x8B << 2)
label_16d880:
    if (ctx->pc == 0x16D880u) {
        ctx->pc = 0x16D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D87Cu;
        // 0x16d880: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D884u;
        goto label_16d884;
    }
    ctx->pc = 0x16D87Cu;
    {
        const bool branch_taken_0x16d87c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x16D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D87Cu;
        // 0x16d880: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d87c) {
            ctx->pc = 0x16D654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d654;
        }
    }
    ctx->pc = 0x16D884u;
label_16d884:
    // 0x16d884: 0x922f0040  lbu         $t7, 0x40($s1)
    ctx->pc = 0x16d884u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
label_16d888:
    // 0x16d888: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_16d88c:
    if (ctx->pc == 0x16D88Cu) {
        ctx->pc = 0x16D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D888u;
        // 0x16d88c: 0x26300040  addiu       $s0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D890u;
        goto label_16d890;
    }
    ctx->pc = 0x16D888u;
    {
        const bool branch_taken_0x16d888 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D888u;
        // 0x16d88c: 0x26300040  addiu       $s0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d888) {
            ctx->pc = 0x16D8C4u;
            goto label_16d8c4;
        }
    }
    ctx->pc = 0x16D890u;
label_16d890:
    // 0x16d890: 0x26240110  addiu       $a0, $s1, 0x110
    ctx->pc = 0x16d890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
label_16d894:
    // 0x16d894: 0x26260050  addiu       $a2, $s1, 0x50
    ctx->pc = 0x16d894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_16d898:
    // 0x16d898: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16d898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d89c:
    // 0x16d89c: 0xc0794ba  jal         func_1E52E8
label_16d8a0:
    if (ctx->pc == 0x16D8A0u) {
        ctx->pc = 0x16D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D89Cu;
        // 0x16d8a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D8A4u;
        goto label_16d8a4;
    }
    ctx->pc = 0x16D89Cu;
    SET_GPR_U32(ctx, 31, 0x16D8A4u);
    ctx->pc = 0x16D8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D89Cu;
    // 0x16d8a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x16D89Cu, 0x16D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D8A4u;
label_16d8a4:
    // 0x16d8a4: 0x7bae0010  lq          $t6, 0x10($sp)
    ctx->pc = 0x16d8a4u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16d8a8:
    // 0x16d8a8: 0x7bad0020  lq          $t5, 0x20($sp)
    ctx->pc = 0x16d8a8u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16d8ac:
    // 0x16d8ac: 0x7bac0030  lq          $t4, 0x30($sp)
    ctx->pc = 0x16d8acu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16d8b0:
    // 0x16d8b0: 0x7baf0000  lq          $t7, 0x0($sp)
    ctx->pc = 0x16d8b0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_16d8b4:
    // 0x16d8b4: 0x7e2e0120  sq          $t6, 0x120($s1)
    ctx->pc = 0x16d8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 288), GPR_VEC(ctx, 14));
label_16d8b8:
    // 0x16d8b8: 0x7e2f0110  sq          $t7, 0x110($s1)
    ctx->pc = 0x16d8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 272), GPR_VEC(ctx, 15));
label_16d8bc:
    // 0x16d8bc: 0x7e2d0130  sq          $t5, 0x130($s1)
    ctx->pc = 0x16d8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 304), GPR_VEC(ctx, 13));
label_16d8c0:
    // 0x16d8c0: 0x7e2c0140  sq          $t4, 0x140($s1)
    ctx->pc = 0x16d8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 320), GPR_VEC(ctx, 12));
label_16d8c4:
    // 0x16d8c4: 0x920f0050  lbu         $t7, 0x50($s0)
    ctx->pc = 0x16d8c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
label_16d8c8:
    // 0x16d8c8: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_16d8cc:
    if (ctx->pc == 0x16D8CCu) {
        ctx->pc = 0x16D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8C8u;
        // 0x16d8cc: 0x3c0f002c  lui         $t7, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D8D0u;
        goto label_16d8d0;
    }
    ctx->pc = 0x16D8C8u;
    {
        const bool branch_taken_0x16d8c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8C8u;
        // 0x16d8cc: 0x3c0f002c  lui         $t7, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8c8) {
            ctx->pc = 0x16D900u;
            goto label_16d900;
        }
    }
    ctx->pc = 0x16D8D0u;
label_16d8d0:
    // 0x16d8d0: 0x26250150  addiu       $a1, $s1, 0x150
    ctx->pc = 0x16d8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_16d8d4:
    // 0x16d8d4: 0x25ef3230  addiu       $t7, $t7, 0x3230
    ctx->pc = 0x16d8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12848));
label_16d8d8:
    // 0x16d8d8: 0x14af0042  bne         $a1, $t7, . + 4 + (0x42 << 2)
label_16d8dc:
    if (ctx->pc == 0x16D8DCu) {
        ctx->pc = 0x16D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8D8u;
        // 0x16d8dc: 0x263200a0  addiu       $s2, $s1, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D8E0u;
        goto label_16d8e0;
    }
    ctx->pc = 0x16D8D8u;
    {
        const bool branch_taken_0x16d8d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x16D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8D8u;
        // 0x16d8dc: 0x263200a0  addiu       $s2, $s1, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8d8) {
            ctx->pc = 0x16D9E4u;
            goto label_16d9e4;
        }
    }
    ctx->pc = 0x16D8E0u;
label_16d8e0:
    // 0x16d8e0: 0x7a4f0010  lq          $t7, 0x10($s2)
    ctx->pc = 0x16d8e0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 18), 16)));
label_16d8e4:
    // 0x16d8e4: 0x7a2e00a0  lq          $t6, 0xA0($s1)
    ctx->pc = 0x16d8e4u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 160)));
label_16d8e8:
    // 0x16d8e8: 0x7faf0010  sq          $t7, 0x10($sp)
    ctx->pc = 0x16d8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 15));
label_16d8ec:
    // 0x16d8ec: 0x7fae0000  sq          $t6, 0x0($sp)
    ctx->pc = 0x16d8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 14));
label_16d8f0:
    // 0x16d8f0: 0x7bae0010  lq          $t6, 0x10($sp)
    ctx->pc = 0x16d8f0u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16d8f4:
    // 0x16d8f4: 0x7baf0000  lq          $t7, 0x0($sp)
    ctx->pc = 0x16d8f4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_16d8f8:
    // 0x16d8f8: 0x7e2e0160  sq          $t6, 0x160($s1)
    ctx->pc = 0x16d8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 352), GPR_VEC(ctx, 14));
label_16d8fc:
    // 0x16d8fc: 0x7e2f0150  sq          $t7, 0x150($s1)
    ctx->pc = 0x16d8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 336), GPR_VEC(ctx, 15));
label_16d900:
    // 0x16d900: 0x8e3000e8  lw          $s0, 0xE8($s1)
    ctx->pc = 0x16d900u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_16d904:
    // 0x16d904: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
label_16d908:
    if (ctx->pc == 0x16D908u) {
        ctx->pc = 0x16D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D904u;
        // 0x16d908: 0x8e2401a8  lw          $a0, 0x1A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D90Cu;
        goto label_16d90c;
    }
    ctx->pc = 0x16D904u;
    {
        const bool branch_taken_0x16d904 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d904) {
            ctx->pc = 0x16D908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D904u;
            // 0x16d908: 0x8e2401a8  lw          $a0, 0x1A8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D92Cu;
            goto label_16d92c;
        }
    }
    ctx->pc = 0x16D90Cu;
label_16d90c:
    // 0x16d90c: 0x26320110  addiu       $s2, $s1, 0x110
    ctx->pc = 0x16d90cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
label_16d910:
    // 0x16d910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d914:
    // 0x16d914: 0xc05b568  jal         func_16D5A0
label_16d918:
    if (ctx->pc == 0x16D918u) {
        ctx->pc = 0x16D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D914u;
        // 0x16d918: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D91Cu;
        goto label_16d91c;
    }
    ctx->pc = 0x16D914u;
    SET_GPR_U32(ctx, 31, 0x16D91Cu);
    ctx->pc = 0x16D918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D914u;
    // 0x16d918: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5A0u;
    goto label_16d5a0;
    ctx->pc = 0x16D91Cu;
label_16d91c:
    // 0x16d91c: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x16d91cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_16d920:
    // 0x16d920: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_16d924:
    if (ctx->pc == 0x16D924u) {
        ctx->pc = 0x16D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D920u;
        // 0x16d924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D928u;
        goto label_16d928;
    }
    ctx->pc = 0x16D920u;
    {
        const bool branch_taken_0x16d920 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D920u;
        // 0x16d924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d920) {
            ctx->pc = 0x16D914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d914;
        }
    }
    ctx->pc = 0x16D928u;
label_16d928:
    // 0x16d928: 0x8e2401a8  lw          $a0, 0x1A8($s1)
    ctx->pc = 0x16d928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
label_16d92c:
    // 0x16d92c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_16d930:
    if (ctx->pc == 0x16D930u) {
        ctx->pc = 0x16D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D92Cu;
        // 0x16d930: 0x8e2f01ac  lw          $t7, 0x1AC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D934u;
        goto label_16d934;
    }
    ctx->pc = 0x16D92Cu;
    {
        const bool branch_taken_0x16d92c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d92c) {
            ctx->pc = 0x16D930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D92Cu;
            // 0x16d930: 0x8e2f01ac  lw          $t7, 0x1AC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D948u;
            goto label_16d948;
        }
    }
    ctx->pc = 0x16D934u;
label_16d934:
    // 0x16d934: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d938:
    // 0x16d938: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x16d938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_16d93c:
    // 0x16d93c: 0x1e0f809  jalr        $t7
label_16d940:
    if (ctx->pc == 0x16D940u) {
        ctx->pc = 0x16D944u;
        goto label_16d944;
    }
    ctx->pc = 0x16D93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D944u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D93Cu, 0x16D944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D944u;
label_16d944:
    // 0x16d944: 0x8e2f01ac  lw          $t7, 0x1AC($s1)
    ctx->pc = 0x16d944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
label_16d948:
    // 0x16d948: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_16d94c:
    if (ctx->pc == 0x16D94Cu) {
        ctx->pc = 0x16D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D948u;
        // 0x16d94c: 0x262c0110  addiu       $t4, $s1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D950u;
        goto label_16d950;
    }
    ctx->pc = 0x16D948u;
    {
        const bool branch_taken_0x16d948 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D948u;
        // 0x16d94c: 0x262c0110  addiu       $t4, $s1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d948) {
            ctx->pc = 0x16D9A8u;
            goto label_16d9a8;
        }
    }
    ctx->pc = 0x16D950u;
label_16d950:
    // 0x16d950: 0x8deb00f4  lw          $t3, 0xF4($t7)
    ctx->pc = 0x16d950u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
label_16d954:
    // 0x16d954: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16d954u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d958:
    // 0x16d958: 0x7a2f0110  lq          $t7, 0x110($s1)
    ctx->pc = 0x16d958u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 17), 272)));
label_16d95c:
    // 0x16d95c: 0x256d0040  addiu       $t5, $t3, 0x40
    ctx->pc = 0x16d95cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 64));
label_16d960:
    // 0x16d960: 0x7daf0010  sq          $t7, 0x10($t5)
    ctx->pc = 0x16d960u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), GPR_VEC(ctx, 15));
label_16d964:
    // 0x16d964: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16d964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_16d968:
    // 0x16d968: 0x25efb1d8  addiu       $t7, $t7, -0x4E28
    ctx->pc = 0x16d968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947288));
label_16d96c:
    // 0x16d96c: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x16d96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_16d970:
    // 0x16d970: 0x798f0010  lq          $t7, 0x10($t4)
    ctx->pc = 0x16d970u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 16)));
label_16d974:
    // 0x16d974: 0x7daf0020  sq          $t7, 0x20($t5)
    ctx->pc = 0x16d974u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), GPR_VEC(ctx, 15));
label_16d978:
    // 0x16d978: 0x798e0020  lq          $t6, 0x20($t4)
    ctx->pc = 0x16d978u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 12), 32)));
label_16d97c:
    // 0x16d97c: 0x7dae0030  sq          $t6, 0x30($t5)
    ctx->pc = 0x16d97cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), GPR_VEC(ctx, 14));
label_16d980:
    // 0x16d980: 0x798f0030  lq          $t7, 0x30($t4)
    ctx->pc = 0x16d980u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 48)));
label_16d984:
    // 0x16d984: 0x7daf0040  sq          $t7, 0x40($t5)
    ctx->pc = 0x16d984u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), GPR_VEC(ctx, 15));
label_16d988:
    // 0x16d988: 0xa16a0040  sb          $t2, 0x40($t3)
    ctx->pc = 0x16d988u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 64), (uint8_t)GPR_U32(ctx, 10));
label_16d98c:
    // 0x16d98c: 0x7a2f0150  lq          $t7, 0x150($s1)
    ctx->pc = 0x16d98cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 17), 336)));
label_16d990:
    // 0x16d990: 0x7daf0060  sq          $t7, 0x60($t5)
    ctx->pc = 0x16d990u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 96), GPR_VEC(ctx, 15));
label_16d994:
    // 0x16d994: 0x7a2e0160  lq          $t6, 0x160($s1)
    ctx->pc = 0x16d994u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 352)));
label_16d998:
    // 0x16d998: 0xa1aa0050  sb          $t2, 0x50($t5)
    ctx->pc = 0x16d998u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 80), (uint8_t)GPR_U32(ctx, 10));
label_16d99c:
    // 0x16d99c: 0x7dae0070  sq          $t6, 0x70($t5)
    ctx->pc = 0x16d99cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 112), GPR_VEC(ctx, 14));
label_16d9a0:
    // 0x16d9a0: 0xc05ae5e  jal         func_16B978
label_16d9a4:
    if (ctx->pc == 0x16D9A4u) {
        ctx->pc = 0x16D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9A0u;
        // 0x16d9a4: 0x8e2401ac  lw          $a0, 0x1AC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D9A8u;
        goto label_16d9a8;
    }
    ctx->pc = 0x16D9A0u;
    SET_GPR_U32(ctx, 31, 0x16D9A8u);
    ctx->pc = 0x16D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D9A0u;
    // 0x16d9a4: 0x8e2401ac  lw          $a0, 0x1AC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B978u, 0x16D9A0u, 0x16D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D9A8u;
label_16d9a8:
    // 0x16d9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16d9ac:
    // 0x16d9ac: 0xc05b898  jal         func_16E260
label_16d9b0:
    if (ctx->pc == 0x16D9B0u) {
        ctx->pc = 0x16D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9ACu;
        // 0x16d9b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D9B4u;
        goto label_16d9b4;
    }
    ctx->pc = 0x16D9ACu;
    SET_GPR_U32(ctx, 31, 0x16D9B4u);
    ctx->pc = 0x16D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D9ACu;
    // 0x16d9b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E260u, 0x16D9ACu, 0x16D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D9B4u;
label_16d9b4:
    // 0x16d9b4: 0x8e2e00dc  lw          $t6, 0xDC($s1)
    ctx->pc = 0x16d9b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16d9b8:
    // 0x16d9b8: 0x8e2f00d8  lw          $t7, 0xD8($s1)
    ctx->pc = 0x16d9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_16d9bc:
    // 0x16d9bc: 0x51cf0001  beql        $t6, $t7, . + 4 + (0x1 << 2)
label_16d9c0:
    if (ctx->pc == 0x16D9C0u) {
        ctx->pc = 0x16D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9BCu;
        // 0x16d9c0: 0xa22000d6  sb          $zero, 0xD6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 214), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D9C4u;
        goto label_16d9c4;
    }
    ctx->pc = 0x16D9BCu;
    {
        const bool branch_taken_0x16d9bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x16d9bc) {
            ctx->pc = 0x16D9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D9BCu;
            // 0x16d9c0: 0xa22000d6  sb          $zero, 0xD6($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 214), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D9C4u;
            goto label_16d9c4;
        }
    }
    ctx->pc = 0x16D9C4u;
label_16d9c4:
    // 0x16d9c4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x16d9c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16d9c8:
    // 0x16d9c8: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x16d9c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16d9cc:
    // 0x16d9cc: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x16d9ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16d9d0:
    // 0x16d9d0: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x16d9d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_16d9d4:
    // 0x16d9d4: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x16d9d4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_16d9d8:
    // 0x16d9d8: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x16d9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_16d9dc:
    // 0x16d9dc: 0x3e00008  jr          $ra
label_16d9e0:
    if (ctx->pc == 0x16D9E0u) {
        ctx->pc = 0x16D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9DCu;
        // 0x16d9e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D9E4u;
        goto label_16d9e4;
    }
    ctx->pc = 0x16D9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9DCu;
        // 0x16d9e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D9E4u;
label_16d9e4:
    // 0x16d9e4: 0x164f0004  bne         $s2, $t7, . + 4 + (0x4 << 2)
label_16d9e8:
    if (ctx->pc == 0x16D9E8u) {
        ctx->pc = 0x16D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9E4u;
        // 0x16d9e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D9ECu;
        goto label_16d9ec;
    }
    ctx->pc = 0x16D9E4u;
    {
        const bool branch_taken_0x16d9e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x16D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9E4u;
        // 0x16d9e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d9e4) {
            ctx->pc = 0x16D9F8u;
            goto label_16d9f8;
        }
    }
    ctx->pc = 0x16D9ECu;
label_16d9ec:
    // 0x16d9ec: 0x78af0010  lq          $t7, 0x10($a1)
    ctx->pc = 0x16d9ecu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_16d9f0:
    // 0x16d9f0: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
label_16d9f4:
    if (ctx->pc == 0x16D9F4u) {
        ctx->pc = 0x16D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9F0u;
        // 0x16d9f4: 0x7a2e0150  lq          $t6, 0x150($s1) (Delay Slot)
        SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D9F8u;
        goto label_16d9f8;
    }
    ctx->pc = 0x16D9F0u;
    {
        const bool branch_taken_0x16d9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9F0u;
        // 0x16d9f4: 0x7a2e0150  lq          $t6, 0x150($s1) (Delay Slot)
        SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d9f0) {
            ctx->pc = 0x16D8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d8e8;
        }
    }
    ctx->pc = 0x16D9F8u;
label_16d9f8:
    // 0x16d9f8: 0xc079542  jal         func_1E5508
label_16d9fc:
    if (ctx->pc == 0x16D9FCu) {
        ctx->pc = 0x16D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9F8u;
        // 0x16d9fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA00u;
        goto label_16da00;
    }
    ctx->pc = 0x16D9F8u;
    SET_GPR_U32(ctx, 31, 0x16DA00u);
    ctx->pc = 0x16D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D9F8u;
    // 0x16d9fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x16D9F8u, 0x16DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA00u;
label_16da00:
    // 0x16da00: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x16da00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_16da04:
    // 0x16da04: 0x26250160  addiu       $a1, $s1, 0x160
    ctx->pc = 0x16da04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
label_16da08:
    // 0x16da08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16da08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16da0c:
    // 0x16da0c: 0xc079542  jal         func_1E5508
label_16da10:
    if (ctx->pc == 0x16DA10u) {
        ctx->pc = 0x16DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA0Cu;
        // 0x16da10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA14u;
        goto label_16da14;
    }
    ctx->pc = 0x16DA0Cu;
    SET_GPR_U32(ctx, 31, 0x16DA14u);
    ctx->pc = 0x16DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA0Cu;
    // 0x16da10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x16DA0Cu, 0x16DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA14u;
label_16da14:
    // 0x16da14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16da14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16da18:
    // 0x16da18: 0x262600b0  addiu       $a2, $s1, 0xB0
    ctx->pc = 0x16da18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
label_16da1c:
    // 0x16da1c: 0xc079536  jal         func_1E54D8
label_16da20:
    if (ctx->pc == 0x16DA20u) {
        ctx->pc = 0x16DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA1Cu;
        // 0x16da20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA24u;
        goto label_16da24;
    }
    ctx->pc = 0x16DA1Cu;
    SET_GPR_U32(ctx, 31, 0x16DA24u);
    ctx->pc = 0x16DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA1Cu;
    // 0x16da20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E54D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E54D8u, 0x16DA1Cu, 0x16DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA24u;
label_16da24:
    // 0x16da24: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
label_16da28:
    if (ctx->pc == 0x16DA28u) {
        ctx->pc = 0x16DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA24u;
        // 0x16da28: 0x7bae0010  lq          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA2Cu;
        goto label_16da2c;
    }
    ctx->pc = 0x16DA24u;
    {
        const bool branch_taken_0x16da24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA24u;
        // 0x16da28: 0x7bae0010  lq          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da24) {
            ctx->pc = 0x16D8F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d8f4;
        }
    }
    ctx->pc = 0x16DA2Cu;
label_16da2c:
    // 0x16da2c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16da2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16da30:
    // 0x16da30: 0x1000ff90  b           . + 4 + (-0x70 << 2)
label_16da34:
    if (ctx->pc == 0x16DA34u) {
        ctx->pc = 0x16DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA30u;
        // 0x16da34: 0xae2f00e0  sw          $t7, 0xE0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA38u;
        goto label_16da38;
    }
    ctx->pc = 0x16DA30u;
    {
        const bool branch_taken_0x16da30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA30u;
        // 0x16da34: 0xae2f00e0  sw          $t7, 0xE0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da30) {
            ctx->pc = 0x16D874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d874;
        }
    }
    ctx->pc = 0x16DA38u;
label_16da38:
    // 0x16da38: 0x1000ff46  b           . + 4 + (-0xBA << 2)
label_16da3c:
    if (ctx->pc == 0x16DA3Cu) {
        ctx->pc = 0x16DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA38u;
        // 0x16da3c: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA40u;
        goto label_16da40;
    }
    ctx->pc = 0x16DA38u;
    {
        const bool branch_taken_0x16da38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA38u;
        // 0x16da3c: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da38) {
            ctx->pc = 0x16D754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d754;
        }
    }
    ctx->pc = 0x16DA40u;
label_16da40:
    // 0x16da40: 0x144f0005  bne         $v0, $t7, . + 4 + (0x5 << 2)
label_16da44:
    if (ctx->pc == 0x16DA44u) {
        ctx->pc = 0x16DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA40u;
        // 0x16da44: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA48u;
        goto label_16da48;
    }
    ctx->pc = 0x16DA40u;
    {
        const bool branch_taken_0x16da40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x16DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA40u;
        // 0x16da44: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da40) {
            ctx->pc = 0x16DA58u;
            goto label_16da58;
        }
    }
    ctx->pc = 0x16DA48u;
label_16da48:
    // 0x16da48: 0x7a6f0040  lq          $t7, 0x40($s3)
    ctx->pc = 0x16da48u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 19), 64)));
label_16da4c:
    // 0x16da4c: 0x7e2f0150  sq          $t7, 0x150($s1)
    ctx->pc = 0x16da4cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 336), GPR_VEC(ctx, 15));
label_16da50:
    // 0x16da50: 0x1000fefe  b           . + 4 + (-0x102 << 2)
label_16da54:
    if (ctx->pc == 0x16DA54u) {
        ctx->pc = 0x16DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA50u;
        // 0x16da54: 0x78ae0010  lq          $t6, 0x10($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA58u;
        goto label_16da58;
    }
    ctx->pc = 0x16DA50u;
    {
        const bool branch_taken_0x16da50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA50u;
        // 0x16da54: 0x78ae0010  lq          $t6, 0x10($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da50) {
            ctx->pc = 0x16D64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d64c;
        }
    }
    ctx->pc = 0x16DA58u;
label_16da58:
    // 0x16da58: 0xc079542  jal         func_1E5508
label_16da5c:
    if (ctx->pc == 0x16DA5Cu) {
        ctx->pc = 0x16DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA58u;
        // 0x16da5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA60u;
        goto label_16da60;
    }
    ctx->pc = 0x16DA58u;
    SET_GPR_U32(ctx, 31, 0x16DA60u);
    ctx->pc = 0x16DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA58u;
    // 0x16da5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x16DA58u, 0x16DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA60u;
label_16da60:
    // 0x16da60: 0x26300160  addiu       $s0, $s1, 0x160
    ctx->pc = 0x16da60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
label_16da64:
    // 0x16da64: 0x26650050  addiu       $a1, $s3, 0x50
    ctx->pc = 0x16da64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
label_16da68:
    // 0x16da68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16da68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16da6c:
    // 0x16da6c: 0xc079542  jal         func_1E5508
label_16da70:
    if (ctx->pc == 0x16DA70u) {
        ctx->pc = 0x16DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA6Cu;
        // 0x16da70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA74u;
        goto label_16da74;
    }
    ctx->pc = 0x16DA6Cu;
    SET_GPR_U32(ctx, 31, 0x16DA74u);
    ctx->pc = 0x16DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA6Cu;
    // 0x16da70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x16DA6Cu, 0x16DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA74u;
label_16da74:
    // 0x16da74: 0x26460010  addiu       $a2, $s2, 0x10
    ctx->pc = 0x16da74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_16da78:
    // 0x16da78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16da78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16da7c:
    // 0x16da7c: 0xc079536  jal         func_1E54D8
label_16da80:
    if (ctx->pc == 0x16DA80u) {
        ctx->pc = 0x16DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA7Cu;
        // 0x16da80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA84u;
        goto label_16da84;
    }
    ctx->pc = 0x16DA7Cu;
    SET_GPR_U32(ctx, 31, 0x16DA84u);
    ctx->pc = 0x16DA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA7Cu;
    // 0x16da80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E54D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E54D8u, 0x16DA7Cu, 0x16DA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA84u;
label_16da84:
    // 0x16da84: 0x1000fef3  b           . + 4 + (-0x10D << 2)
label_16da88:
    if (ctx->pc == 0x16DA88u) {
        ctx->pc = 0x16DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA84u;
        // 0x16da88: 0x8e2d00d8  lw          $t5, 0xD8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA8Cu;
        goto label_16da8c;
    }
    ctx->pc = 0x16DA84u;
    {
        const bool branch_taken_0x16da84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA84u;
        // 0x16da88: 0x8e2d00d8  lw          $t5, 0xD8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da84) {
            ctx->pc = 0x16D654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d654;
        }
    }
    ctx->pc = 0x16DA8Cu;
label_16da8c:
    // 0x16da8c: 0x25ef31f0  addiu       $t7, $t7, 0x31F0
    ctx->pc = 0x16da8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12784));
label_16da90:
    // 0x16da90: 0xae2f0100  sw          $t7, 0x100($s1)
    ctx->pc = 0x16da90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 15));
label_16da94:
    // 0x16da94: 0x7a6e0000  lq          $t6, 0x0($s3)
    ctx->pc = 0x16da94u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_16da98:
    // 0x16da98: 0x7e2e0110  sq          $t6, 0x110($s1)
    ctx->pc = 0x16da98u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 272), GPR_VEC(ctx, 14));
label_16da9c:
    // 0x16da9c: 0x7a6f0010  lq          $t7, 0x10($s3)
    ctx->pc = 0x16da9cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_16daa0:
    // 0x16daa0: 0x7e2f0120  sq          $t7, 0x120($s1)
    ctx->pc = 0x16daa0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 288), GPR_VEC(ctx, 15));
label_16daa4:
    // 0x16daa4: 0x7a6e0020  lq          $t6, 0x20($s3)
    ctx->pc = 0x16daa4u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_16daa8:
    // 0x16daa8: 0x7e2e0130  sq          $t6, 0x130($s1)
    ctx->pc = 0x16daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 304), GPR_VEC(ctx, 14));
label_16daac:
    // 0x16daac: 0x7a6f0030  lq          $t7, 0x30($s3)
    ctx->pc = 0x16daacu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 19), 48)));
label_16dab0:
    // 0x16dab0: 0x7e2f0140  sq          $t7, 0x140($s1)
    ctx->pc = 0x16dab0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 320), GPR_VEC(ctx, 15));
label_16dab4:
    // 0x16dab4: 0x7a6e0040  lq          $t6, 0x40($s3)
    ctx->pc = 0x16dab4u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 19), 64)));
label_16dab8:
    // 0x16dab8: 0x7e2e0150  sq          $t6, 0x150($s1)
    ctx->pc = 0x16dab8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 336), GPR_VEC(ctx, 14));
label_16dabc:
    // 0x16dabc: 0x7a6f0050  lq          $t7, 0x50($s3)
    ctx->pc = 0x16dabcu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 19), 80)));
label_16dac0:
    // 0x16dac0: 0x1000fee3  b           . + 4 + (-0x11D << 2)
label_16dac4:
    if (ctx->pc == 0x16DAC4u) {
        ctx->pc = 0x16DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAC0u;
        // 0x16dac4: 0x7e2f0160  sq          $t7, 0x160($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 352), GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DAC8u;
        goto label_fallthrough_0x16dac0;
    }
    ctx->pc = 0x16DAC0u;
    {
        const bool branch_taken_0x16dac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAC0u;
        // 0x16dac4: 0x7e2f0160  sq          $t7, 0x160($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 352), GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dac0) {
            ctx->pc = 0x16D650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d650;
        }
    }
label_fallthrough_0x16dac0:
    ctx->pc = 0x16DAC8u;
}
