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

// Function: sub_00267D90
// Address: 0x267d90 - 0x2681f8
void sub_00267D90_0x267d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267D90_0x267d90");
#endif

    switch (ctx->pc) {
        case 0x267d90u: goto label_267d90;
        case 0x267d94u: goto label_267d94;
        case 0x267d98u: goto label_267d98;
        case 0x267d9cu: goto label_267d9c;
        case 0x267da0u: goto label_267da0;
        case 0x267da4u: goto label_267da4;
        case 0x267da8u: goto label_267da8;
        case 0x267dacu: goto label_267dac;
        case 0x267db0u: goto label_267db0;
        case 0x267db4u: goto label_267db4;
        case 0x267db8u: goto label_267db8;
        case 0x267dbcu: goto label_267dbc;
        case 0x267dc0u: goto label_267dc0;
        case 0x267dc4u: goto label_267dc4;
        case 0x267dc8u: goto label_267dc8;
        case 0x267dccu: goto label_267dcc;
        case 0x267dd0u: goto label_267dd0;
        case 0x267dd4u: goto label_267dd4;
        case 0x267dd8u: goto label_267dd8;
        case 0x267ddcu: goto label_267ddc;
        case 0x267de0u: goto label_267de0;
        case 0x267de4u: goto label_267de4;
        case 0x267de8u: goto label_267de8;
        case 0x267decu: goto label_267dec;
        case 0x267df0u: goto label_267df0;
        case 0x267df4u: goto label_267df4;
        case 0x267df8u: goto label_267df8;
        case 0x267dfcu: goto label_267dfc;
        case 0x267e00u: goto label_267e00;
        case 0x267e04u: goto label_267e04;
        case 0x267e08u: goto label_267e08;
        case 0x267e0cu: goto label_267e0c;
        case 0x267e10u: goto label_267e10;
        case 0x267e14u: goto label_267e14;
        case 0x267e18u: goto label_267e18;
        case 0x267e1cu: goto label_267e1c;
        case 0x267e20u: goto label_267e20;
        case 0x267e24u: goto label_267e24;
        case 0x267e28u: goto label_267e28;
        case 0x267e2cu: goto label_267e2c;
        case 0x267e30u: goto label_267e30;
        case 0x267e34u: goto label_267e34;
        case 0x267e38u: goto label_267e38;
        case 0x267e3cu: goto label_267e3c;
        case 0x267e40u: goto label_267e40;
        case 0x267e44u: goto label_267e44;
        case 0x267e48u: goto label_267e48;
        case 0x267e4cu: goto label_267e4c;
        case 0x267e50u: goto label_267e50;
        case 0x267e54u: goto label_267e54;
        case 0x267e58u: goto label_267e58;
        case 0x267e5cu: goto label_267e5c;
        case 0x267e60u: goto label_267e60;
        case 0x267e64u: goto label_267e64;
        case 0x267e68u: goto label_267e68;
        case 0x267e6cu: goto label_267e6c;
        case 0x267e70u: goto label_267e70;
        case 0x267e74u: goto label_267e74;
        case 0x267e78u: goto label_267e78;
        case 0x267e7cu: goto label_267e7c;
        case 0x267e80u: goto label_267e80;
        case 0x267e84u: goto label_267e84;
        case 0x267e88u: goto label_267e88;
        case 0x267e8cu: goto label_267e8c;
        case 0x267e90u: goto label_267e90;
        case 0x267e94u: goto label_267e94;
        case 0x267e98u: goto label_267e98;
        case 0x267e9cu: goto label_267e9c;
        case 0x267ea0u: goto label_267ea0;
        case 0x267ea4u: goto label_267ea4;
        case 0x267ea8u: goto label_267ea8;
        case 0x267eacu: goto label_267eac;
        case 0x267eb0u: goto label_267eb0;
        case 0x267eb4u: goto label_267eb4;
        case 0x267eb8u: goto label_267eb8;
        case 0x267ebcu: goto label_267ebc;
        case 0x267ec0u: goto label_267ec0;
        case 0x267ec4u: goto label_267ec4;
        case 0x267ec8u: goto label_267ec8;
        case 0x267eccu: goto label_267ecc;
        case 0x267ed0u: goto label_267ed0;
        case 0x267ed4u: goto label_267ed4;
        case 0x267ed8u: goto label_267ed8;
        case 0x267edcu: goto label_267edc;
        case 0x267ee0u: goto label_267ee0;
        case 0x267ee4u: goto label_267ee4;
        case 0x267ee8u: goto label_267ee8;
        case 0x267eecu: goto label_267eec;
        case 0x267ef0u: goto label_267ef0;
        case 0x267ef4u: goto label_267ef4;
        case 0x267ef8u: goto label_267ef8;
        case 0x267efcu: goto label_267efc;
        case 0x267f00u: goto label_267f00;
        case 0x267f04u: goto label_267f04;
        case 0x267f08u: goto label_267f08;
        case 0x267f0cu: goto label_267f0c;
        case 0x267f10u: goto label_267f10;
        case 0x267f14u: goto label_267f14;
        case 0x267f18u: goto label_267f18;
        case 0x267f1cu: goto label_267f1c;
        case 0x267f20u: goto label_267f20;
        case 0x267f24u: goto label_267f24;
        case 0x267f28u: goto label_267f28;
        case 0x267f2cu: goto label_267f2c;
        case 0x267f30u: goto label_267f30;
        case 0x267f34u: goto label_267f34;
        case 0x267f38u: goto label_267f38;
        case 0x267f3cu: goto label_267f3c;
        case 0x267f40u: goto label_267f40;
        case 0x267f44u: goto label_267f44;
        case 0x267f48u: goto label_267f48;
        case 0x267f4cu: goto label_267f4c;
        case 0x267f50u: goto label_267f50;
        case 0x267f54u: goto label_267f54;
        case 0x267f58u: goto label_267f58;
        case 0x267f5cu: goto label_267f5c;
        case 0x267f60u: goto label_267f60;
        case 0x267f64u: goto label_267f64;
        case 0x267f68u: goto label_267f68;
        case 0x267f6cu: goto label_267f6c;
        case 0x267f70u: goto label_267f70;
        case 0x267f74u: goto label_267f74;
        case 0x267f78u: goto label_267f78;
        case 0x267f7cu: goto label_267f7c;
        case 0x267f80u: goto label_267f80;
        case 0x267f84u: goto label_267f84;
        case 0x267f88u: goto label_267f88;
        case 0x267f8cu: goto label_267f8c;
        case 0x267f90u: goto label_267f90;
        case 0x267f94u: goto label_267f94;
        case 0x267f98u: goto label_267f98;
        case 0x267f9cu: goto label_267f9c;
        case 0x267fa0u: goto label_267fa0;
        case 0x267fa4u: goto label_267fa4;
        case 0x267fa8u: goto label_267fa8;
        case 0x267facu: goto label_267fac;
        case 0x267fb0u: goto label_267fb0;
        case 0x267fb4u: goto label_267fb4;
        case 0x267fb8u: goto label_267fb8;
        case 0x267fbcu: goto label_267fbc;
        case 0x267fc0u: goto label_267fc0;
        case 0x267fc4u: goto label_267fc4;
        case 0x267fc8u: goto label_267fc8;
        case 0x267fccu: goto label_267fcc;
        case 0x267fd0u: goto label_267fd0;
        case 0x267fd4u: goto label_267fd4;
        case 0x267fd8u: goto label_267fd8;
        case 0x267fdcu: goto label_267fdc;
        case 0x267fe0u: goto label_267fe0;
        case 0x267fe4u: goto label_267fe4;
        case 0x267fe8u: goto label_267fe8;
        case 0x267fecu: goto label_267fec;
        case 0x267ff0u: goto label_267ff0;
        case 0x267ff4u: goto label_267ff4;
        case 0x267ff8u: goto label_267ff8;
        case 0x267ffcu: goto label_267ffc;
        case 0x268000u: goto label_268000;
        case 0x268004u: goto label_268004;
        case 0x268008u: goto label_268008;
        case 0x26800cu: goto label_26800c;
        case 0x268010u: goto label_268010;
        case 0x268014u: goto label_268014;
        case 0x268018u: goto label_268018;
        case 0x26801cu: goto label_26801c;
        case 0x268020u: goto label_268020;
        case 0x268024u: goto label_268024;
        case 0x268028u: goto label_268028;
        case 0x26802cu: goto label_26802c;
        case 0x268030u: goto label_268030;
        case 0x268034u: goto label_268034;
        case 0x268038u: goto label_268038;
        case 0x26803cu: goto label_26803c;
        case 0x268040u: goto label_268040;
        case 0x268044u: goto label_268044;
        case 0x268048u: goto label_268048;
        case 0x26804cu: goto label_26804c;
        case 0x268050u: goto label_268050;
        case 0x268054u: goto label_268054;
        case 0x268058u: goto label_268058;
        case 0x26805cu: goto label_26805c;
        case 0x268060u: goto label_268060;
        case 0x268064u: goto label_268064;
        case 0x268068u: goto label_268068;
        case 0x26806cu: goto label_26806c;
        case 0x268070u: goto label_268070;
        case 0x268074u: goto label_268074;
        case 0x268078u: goto label_268078;
        case 0x26807cu: goto label_26807c;
        case 0x268080u: goto label_268080;
        case 0x268084u: goto label_268084;
        case 0x268088u: goto label_268088;
        case 0x26808cu: goto label_26808c;
        case 0x268090u: goto label_268090;
        case 0x268094u: goto label_268094;
        case 0x268098u: goto label_268098;
        case 0x26809cu: goto label_26809c;
        case 0x2680a0u: goto label_2680a0;
        case 0x2680a4u: goto label_2680a4;
        case 0x2680a8u: goto label_2680a8;
        case 0x2680acu: goto label_2680ac;
        case 0x2680b0u: goto label_2680b0;
        case 0x2680b4u: goto label_2680b4;
        case 0x2680b8u: goto label_2680b8;
        case 0x2680bcu: goto label_2680bc;
        case 0x2680c0u: goto label_2680c0;
        case 0x2680c4u: goto label_2680c4;
        case 0x2680c8u: goto label_2680c8;
        case 0x2680ccu: goto label_2680cc;
        case 0x2680d0u: goto label_2680d0;
        case 0x2680d4u: goto label_2680d4;
        case 0x2680d8u: goto label_2680d8;
        case 0x2680dcu: goto label_2680dc;
        case 0x2680e0u: goto label_2680e0;
        case 0x2680e4u: goto label_2680e4;
        case 0x2680e8u: goto label_2680e8;
        case 0x2680ecu: goto label_2680ec;
        case 0x2680f0u: goto label_2680f0;
        case 0x2680f4u: goto label_2680f4;
        case 0x2680f8u: goto label_2680f8;
        case 0x2680fcu: goto label_2680fc;
        case 0x268100u: goto label_268100;
        case 0x268104u: goto label_268104;
        case 0x268108u: goto label_268108;
        case 0x26810cu: goto label_26810c;
        case 0x268110u: goto label_268110;
        case 0x268114u: goto label_268114;
        case 0x268118u: goto label_268118;
        case 0x26811cu: goto label_26811c;
        case 0x268120u: goto label_268120;
        case 0x268124u: goto label_268124;
        case 0x268128u: goto label_268128;
        case 0x26812cu: goto label_26812c;
        case 0x268130u: goto label_268130;
        case 0x268134u: goto label_268134;
        case 0x268138u: goto label_268138;
        case 0x26813cu: goto label_26813c;
        case 0x268140u: goto label_268140;
        case 0x268144u: goto label_268144;
        case 0x268148u: goto label_268148;
        case 0x26814cu: goto label_26814c;
        case 0x268150u: goto label_268150;
        case 0x268154u: goto label_268154;
        case 0x268158u: goto label_268158;
        case 0x26815cu: goto label_26815c;
        case 0x268160u: goto label_268160;
        case 0x268164u: goto label_268164;
        case 0x268168u: goto label_268168;
        case 0x26816cu: goto label_26816c;
        case 0x268170u: goto label_268170;
        case 0x268174u: goto label_268174;
        case 0x268178u: goto label_268178;
        case 0x26817cu: goto label_26817c;
        case 0x268180u: goto label_268180;
        case 0x268184u: goto label_268184;
        case 0x268188u: goto label_268188;
        case 0x26818cu: goto label_26818c;
        case 0x268190u: goto label_268190;
        case 0x268194u: goto label_268194;
        case 0x268198u: goto label_268198;
        case 0x26819cu: goto label_26819c;
        case 0x2681a0u: goto label_2681a0;
        case 0x2681a4u: goto label_2681a4;
        case 0x2681a8u: goto label_2681a8;
        case 0x2681acu: goto label_2681ac;
        case 0x2681b0u: goto label_2681b0;
        case 0x2681b4u: goto label_2681b4;
        case 0x2681b8u: goto label_2681b8;
        case 0x2681bcu: goto label_2681bc;
        case 0x2681c0u: goto label_2681c0;
        case 0x2681c4u: goto label_2681c4;
        case 0x2681c8u: goto label_2681c8;
        case 0x2681ccu: goto label_2681cc;
        case 0x2681d0u: goto label_2681d0;
        case 0x2681d4u: goto label_2681d4;
        case 0x2681d8u: goto label_2681d8;
        case 0x2681dcu: goto label_2681dc;
        case 0x2681e0u: goto label_2681e0;
        case 0x2681e4u: goto label_2681e4;
        case 0x2681e8u: goto label_2681e8;
        case 0x2681ecu: goto label_2681ec;
        case 0x2681f0u: goto label_2681f0;
        case 0x2681f4u: goto label_2681f4;
        default: break;
    }

    ctx->pc = 0x267d90u;

label_267d90:
    // 0x267d90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_267d94:
    // 0x267d94: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x267d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_267d98:
    // 0x267d98: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x267d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_267d9c:
    // 0x267d9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x267d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267da0:
    // 0x267da0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x267da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_267da4:
    // 0x267da4: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x267da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_267da8:
    // 0x267da8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x267da8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_267dac:
    // 0x267dac: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x267dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_267db0:
    // 0x267db0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267db4:
    // 0x267db4: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x267db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_267db8:
    // 0x267db8: 0xc09a1bc  jal         func_2686F0
label_267dbc:
    if (ctx->pc == 0x267DBCu) {
        ctx->pc = 0x267DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267DB8u;
        // 0x267dbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267DC0u;
        goto label_267dc0;
    }
    ctx->pc = 0x267DB8u;
    SET_GPR_U32(ctx, 31, 0x267DC0u);
    ctx->pc = 0x267DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267DB8u;
    // 0x267dbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267DB8u, 0x267DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DC0u;
label_267dc0:
    // 0x267dc0: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x267dc0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267dc4:
    // 0x267dc4: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_267dc8:
    if (ctx->pc == 0x267DC8u) {
        ctx->pc = 0x267DCCu;
        goto label_267dcc;
    }
    ctx->pc = 0x267DC4u;
    {
        const bool branch_taken_0x267dc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267dc4) {
            ctx->pc = 0x267E84u;
            goto label_267e84;
        }
    }
    ctx->pc = 0x267DCCu;
label_267dcc:
    // 0x267dcc: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267dccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267dd0:
    // 0x267dd0: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267dd4:
    // 0x267dd4: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x267dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267dd8:
    // 0x267dd8: 0x8dee00cc  lw          $t6, 0xCC($t7)
    ctx->pc = 0x267dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_267ddc:
    // 0x267ddc: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_267de0:
    if (ctx->pc == 0x267DE0u) {
        ctx->pc = 0x267DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267DDCu;
        // 0x267de0: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267DE4u;
        goto label_267de4;
    }
    ctx->pc = 0x267DDCu;
    {
        const bool branch_taken_0x267ddc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x267ddc) {
            ctx->pc = 0x267DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267DDCu;
            // 0x267de0: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267DF4u;
            goto label_267df4;
        }
    }
    ctx->pc = 0x267DE4u;
label_267de4:
    // 0x267de4: 0xc07a848  jal         func_1EA120
label_267de8:
    if (ctx->pc == 0x267DE8u) {
        ctx->pc = 0x267DECu;
        goto label_267dec;
    }
    ctx->pc = 0x267DE4u;
    SET_GPR_U32(ctx, 31, 0x267DECu);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x267DE4u, 0x267DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DECu;
label_267dec:
    // 0x267dec: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267decu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267df0:
    // 0x267df0: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267df4:
    // 0x267df4: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x267df4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267df8:
    // 0x267df8: 0x8e0d00c0  lw          $t5, 0xC0($s0)
    ctx->pc = 0x267df8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_267dfc:
    // 0x267dfc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x267dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_267e00:
    // 0x267e00: 0x22f9821  addu        $s3, $s1, $t7
    ctx->pc = 0x267e00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267e04:
    // 0x267e04: 0x8e1200cc  lw          $s2, 0xCC($s0)
    ctx->pc = 0x267e04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_267e08:
    // 0x267e08: 0x2dae0001  sltiu       $t6, $t5, 0x1
    ctx->pc = 0x267e08u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267e0c:
    // 0x267e0c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x267e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_267e10:
    // 0x267e10: 0xa3ae0024  sb          $t6, 0x24($sp)
    ctx->pc = 0x267e10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 14));
label_267e14:
    // 0x267e14: 0x920f00b9  lbu         $t7, 0xB9($s0)
    ctx->pc = 0x267e14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_267e18:
    // 0x267e18: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_267e1c:
    if (ctx->pc == 0x267E1Cu) {
        ctx->pc = 0x267E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E18u;
        // 0x267e1c: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267E20u;
        goto label_267e20;
    }
    ctx->pc = 0x267E18u;
    {
        const bool branch_taken_0x267e18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x267E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E18u;
        // 0x267e1c: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e18) {
            ctx->pc = 0x267E3Cu;
            goto label_267e3c;
        }
    }
    ctx->pc = 0x267E20u;
label_267e20:
    // 0x267e20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_267e24:
    // 0x267e24: 0xc098d1c  jal         func_263470
label_267e28:
    if (ctx->pc == 0x267E28u) {
        ctx->pc = 0x267E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E24u;
        // 0x267e28: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267E2Cu;
        goto label_267e2c;
    }
    ctx->pc = 0x267E24u;
    SET_GPR_U32(ctx, 31, 0x267E2Cu);
    ctx->pc = 0x267E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267E24u;
    // 0x267e28: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x267E24u, 0x267E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E2Cu;
label_267e2c:
    // 0x267e2c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267e30:
    // 0x267e30: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x267e30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_267e34:
    // 0x267e34: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x267e34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_267e38:
    // 0x267e38: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267e38u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267e3c:
    // 0x267e3c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x267e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_267e40:
    // 0x267e40: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x267e40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_267e44:
    // 0x267e44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x267e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267e48:
    // 0x267e48: 0x820800b8  lb          $t0, 0xB8($s0)
    ctx->pc = 0x267e48u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_267e4c:
    // 0x267e4c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x267e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_267e50:
    // 0x267e50: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x267e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_267e54:
    // 0x267e54: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x267e54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_267e58:
    // 0x267e58: 0x1e0f809  jalr        $t7
label_267e5c:
    if (ctx->pc == 0x267E5Cu) {
        ctx->pc = 0x267E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E58u;
        // 0x267e5c: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267E60u;
        goto label_267e60;
    }
    ctx->pc = 0x267E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x267E60u);
        ctx->pc = 0x267E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E58u;
        // 0x267e5c: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267E58u, 0x267E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267E60u;
label_267e60:
    // 0x267e60: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x267e60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_267e64:
    // 0x267e64: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_267e68:
    if (ctx->pc == 0x267E68u) {
        ctx->pc = 0x267E6Cu;
        goto label_267e6c;
    }
    ctx->pc = 0x267E64u;
    {
        const bool branch_taken_0x267e64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267e64) {
            ctx->pc = 0x267E84u;
            goto label_267e84;
        }
    }
    ctx->pc = 0x267E6Cu;
label_267e6c:
    // 0x267e6c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267e70:
    // 0x267e70: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267e74:
    // 0x267e74: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267e78:
    // 0x267e78: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267e7c:
    // 0x267e7c: 0xc098b96  jal         func_262E58
label_267e80:
    if (ctx->pc == 0x267E80u) {
        ctx->pc = 0x267E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E7Cu;
        // 0x267e80: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267E84u;
        goto label_267e84;
    }
    ctx->pc = 0x267E7Cu;
    SET_GPR_U32(ctx, 31, 0x267E84u);
    ctx->pc = 0x267E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267E7Cu;
    // 0x267e80: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267E7Cu, 0x267E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E84u;
label_267e84:
    // 0x267e84: 0xc099b78  jal         func_266DE0
label_267e88:
    if (ctx->pc == 0x267E88u) {
        ctx->pc = 0x267E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E84u;
        // 0x267e88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267E8Cu;
        goto label_267e8c;
    }
    ctx->pc = 0x267E84u;
    SET_GPR_U32(ctx, 31, 0x267E8Cu);
    ctx->pc = 0x267E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267E84u;
    // 0x267e88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267E84u, 0x267E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E8Cu;
label_267e8c:
    // 0x267e8c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x267e8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_267e90:
    // 0x267e90: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x267e90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_267e94:
    // 0x267e94: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x267e94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_267e98:
    // 0x267e98: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x267e98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_267e9c:
    // 0x267e9c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x267e9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_267ea0:
    // 0x267ea0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x267ea0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_267ea4:
    // 0x267ea4: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x267ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_267ea8:
    // 0x267ea8: 0x3e00008  jr          $ra
label_267eac:
    if (ctx->pc == 0x267EACu) {
        ctx->pc = 0x267EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EA8u;
        // 0x267eac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267EB0u;
        goto label_267eb0;
    }
    ctx->pc = 0x267EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EA8u;
        // 0x267eac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267EB0u;
label_267eb0:
    // 0x267eb0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267eb4:
    // 0x267eb4: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_267eb8:
    if (ctx->pc == 0x267EB8u) {
        ctx->pc = 0x267EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EB4u;
        // 0x267eb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267EBCu;
        goto label_267ebc;
    }
    ctx->pc = 0x267EB4u;
    {
        const bool branch_taken_0x267eb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x267EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EB4u;
        // 0x267eb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267eb4) {
            ctx->pc = 0x267F18u;
            goto label_267f18;
        }
    }
    ctx->pc = 0x267EBCu;
label_267ebc:
    // 0x267ebc: 0xc07c63c  jal         func_1F18F0
label_267ec0:
    if (ctx->pc == 0x267EC0u) {
        ctx->pc = 0x267EC4u;
        goto label_267ec4;
    }
    ctx->pc = 0x267EBCu;
    SET_GPR_U32(ctx, 31, 0x267EC4u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x267EBCu, 0x267EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267EC4u;
label_267ec4:
    // 0x267ec4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267ec8:
    // 0x267ec8: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267ecc:
    // 0x267ecc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267ed0:
    // 0x267ed0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267ed4:
    // 0x267ed4: 0xc098b96  jal         func_262E58
label_267ed8:
    if (ctx->pc == 0x267ED8u) {
        ctx->pc = 0x267ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267ED4u;
        // 0x267ed8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267EDCu;
        goto label_267edc;
    }
    ctx->pc = 0x267ED4u;
    SET_GPR_U32(ctx, 31, 0x267EDCu);
    ctx->pc = 0x267ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267ED4u;
    // 0x267ed8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267ED4u, 0x267EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267EDCu;
label_267edc:
    // 0x267edc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267ee0:
    // 0x267ee0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x267ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267ee4:
    // 0x267ee4: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x267ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_267ee8:
    // 0x267ee8: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x267ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_267eec:
    // 0x267eec: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x267eecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_267ef0:
    // 0x267ef0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_267ef4:
    if (ctx->pc == 0x267EF4u) {
        ctx->pc = 0x267EF8u;
        goto label_267ef8;
    }
    ctx->pc = 0x267EF0u;
    {
        const bool branch_taken_0x267ef0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267ef0) {
            ctx->pc = 0x267F00u;
            goto label_267f00;
        }
    }
    ctx->pc = 0x267EF8u;
label_267ef8:
    // 0x267ef8: 0xc07aed2  jal         func_1EBB48
label_267efc:
    if (ctx->pc == 0x267EFCu) {
        ctx->pc = 0x267F00u;
        goto label_267f00;
    }
    ctx->pc = 0x267EF8u;
    SET_GPR_U32(ctx, 31, 0x267F00u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x267EF8u, 0x267F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F00u;
label_267f00:
    // 0x267f00: 0xc07c654  jal         func_1F1950
label_267f04:
    if (ctx->pc == 0x267F04u) {
        ctx->pc = 0x267F08u;
        goto label_267f08;
    }
    ctx->pc = 0x267F00u;
    SET_GPR_U32(ctx, 31, 0x267F08u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267F00u, 0x267F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F08u;
label_267f08:
    // 0x267f08: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_267f0c:
    if (ctx->pc == 0x267F0Cu) {
        ctx->pc = 0x267F10u;
        goto label_267f10;
    }
    ctx->pc = 0x267F08u;
    {
        const bool branch_taken_0x267f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267f08) {
            ctx->pc = 0x267E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267e84;
        }
    }
    ctx->pc = 0x267F10u;
label_267f10:
    // 0x267f10: 0xc07c654  jal         func_1F1950
label_267f14:
    if (ctx->pc == 0x267F14u) {
        ctx->pc = 0x267F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F10u;
        // 0x267f14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267F18u;
        goto label_267f18;
    }
    ctx->pc = 0x267F10u;
    SET_GPR_U32(ctx, 31, 0x267F18u);
    ctx->pc = 0x267F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F10u;
    // 0x267f14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267F10u, 0x267F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F18u;
label_267f18:
    // 0x267f18: 0xc099b78  jal         func_266DE0
label_267f1c:
    if (ctx->pc == 0x267F1Cu) {
        ctx->pc = 0x267F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F18u;
        // 0x267f1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267F20u;
        goto label_267f20;
    }
    ctx->pc = 0x267F18u;
    SET_GPR_U32(ctx, 31, 0x267F20u);
    ctx->pc = 0x267F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F18u;
    // 0x267f1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267F18u, 0x267F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F20u;
label_267f20:
    // 0x267f20: 0xc07e820  jal         func_1FA080
label_267f24:
    if (ctx->pc == 0x267F24u) {
        ctx->pc = 0x267F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F20u;
        // 0x267f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267F28u;
        goto label_267f28;
    }
    ctx->pc = 0x267F20u;
    SET_GPR_U32(ctx, 31, 0x267F28u);
    ctx->pc = 0x267F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F20u;
    // 0x267f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267F20u, 0x267F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F28u;
label_267f28:
    // 0x267f28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_267f2c:
    // 0x267f2c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x267f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_267f30:
    // 0x267f30: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x267f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_267f34:
    // 0x267f34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x267f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267f38:
    // 0x267f38: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x267f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_267f3c:
    // 0x267f3c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x267f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_267f40:
    // 0x267f40: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x267f40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_267f44:
    // 0x267f44: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x267f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_267f48:
    // 0x267f48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267f4c:
    // 0x267f4c: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x267f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_267f50:
    // 0x267f50: 0xc09a1bc  jal         func_2686F0
label_267f54:
    if (ctx->pc == 0x267F54u) {
        ctx->pc = 0x267F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F50u;
        // 0x267f54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267F58u;
        goto label_267f58;
    }
    ctx->pc = 0x267F50u;
    SET_GPR_U32(ctx, 31, 0x267F58u);
    ctx->pc = 0x267F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F50u;
    // 0x267f54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267F50u, 0x267F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F58u;
label_267f58:
    // 0x267f58: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x267f58u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267f5c:
    // 0x267f5c: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_267f60:
    if (ctx->pc == 0x267F60u) {
        ctx->pc = 0x267F64u;
        goto label_267f64;
    }
    ctx->pc = 0x267F5Cu;
    {
        const bool branch_taken_0x267f5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267f5c) {
            ctx->pc = 0x26801Cu;
            goto label_26801c;
        }
    }
    ctx->pc = 0x267F64u;
label_267f64:
    // 0x267f64: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267f64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267f68:
    // 0x267f68: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267f6c:
    // 0x267f6c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x267f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267f70:
    // 0x267f70: 0x8dee00cc  lw          $t6, 0xCC($t7)
    ctx->pc = 0x267f70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_267f74:
    // 0x267f74: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_267f78:
    if (ctx->pc == 0x267F78u) {
        ctx->pc = 0x267F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F74u;
        // 0x267f78: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267F7Cu;
        goto label_267f7c;
    }
    ctx->pc = 0x267F74u;
    {
        const bool branch_taken_0x267f74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x267f74) {
            ctx->pc = 0x267F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267F74u;
            // 0x267f78: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267F8Cu;
            goto label_267f8c;
        }
    }
    ctx->pc = 0x267F7Cu;
label_267f7c:
    // 0x267f7c: 0xc07a848  jal         func_1EA120
label_267f80:
    if (ctx->pc == 0x267F80u) {
        ctx->pc = 0x267F84u;
        goto label_267f84;
    }
    ctx->pc = 0x267F7Cu;
    SET_GPR_U32(ctx, 31, 0x267F84u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x267F7Cu, 0x267F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F84u;
label_267f84:
    // 0x267f84: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267f84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267f88:
    // 0x267f88: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267f8c:
    // 0x267f8c: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x267f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267f90:
    // 0x267f90: 0x8e0d00c0  lw          $t5, 0xC0($s0)
    ctx->pc = 0x267f90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_267f94:
    // 0x267f94: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x267f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_267f98:
    // 0x267f98: 0x22f9821  addu        $s3, $s1, $t7
    ctx->pc = 0x267f98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267f9c:
    // 0x267f9c: 0x8e1200cc  lw          $s2, 0xCC($s0)
    ctx->pc = 0x267f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_267fa0:
    // 0x267fa0: 0x2dae0001  sltiu       $t6, $t5, 0x1
    ctx->pc = 0x267fa0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267fa4:
    // 0x267fa4: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x267fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_267fa8:
    // 0x267fa8: 0xa3ae0024  sb          $t6, 0x24($sp)
    ctx->pc = 0x267fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 14));
label_267fac:
    // 0x267fac: 0x920f00b9  lbu         $t7, 0xB9($s0)
    ctx->pc = 0x267facu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_267fb0:
    // 0x267fb0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_267fb4:
    if (ctx->pc == 0x267FB4u) {
        ctx->pc = 0x267FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FB0u;
        // 0x267fb4: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267FB8u;
        goto label_267fb8;
    }
    ctx->pc = 0x267FB0u;
    {
        const bool branch_taken_0x267fb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x267FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FB0u;
        // 0x267fb4: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267fb0) {
            ctx->pc = 0x267FD4u;
            goto label_267fd4;
        }
    }
    ctx->pc = 0x267FB8u;
label_267fb8:
    // 0x267fb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_267fbc:
    // 0x267fbc: 0xc098d1c  jal         func_263470
label_267fc0:
    if (ctx->pc == 0x267FC0u) {
        ctx->pc = 0x267FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FBCu;
        // 0x267fc0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267FC4u;
        goto label_267fc4;
    }
    ctx->pc = 0x267FBCu;
    SET_GPR_U32(ctx, 31, 0x267FC4u);
    ctx->pc = 0x267FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267FBCu;
    // 0x267fc0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x267FBCu, 0x267FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267FC4u;
label_267fc4:
    // 0x267fc4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267fc8:
    // 0x267fc8: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x267fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_267fcc:
    // 0x267fcc: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x267fccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_267fd0:
    // 0x267fd0: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267fd0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267fd4:
    // 0x267fd4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x267fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_267fd8:
    // 0x267fd8: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x267fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_267fdc:
    // 0x267fdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x267fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267fe0:
    // 0x267fe0: 0x820800b8  lb          $t0, 0xB8($s0)
    ctx->pc = 0x267fe0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_267fe4:
    // 0x267fe4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x267fe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_267fe8:
    // 0x267fe8: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x267fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_267fec:
    // 0x267fec: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x267fecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_267ff0:
    // 0x267ff0: 0x1e0f809  jalr        $t7
label_267ff4:
    if (ctx->pc == 0x267FF4u) {
        ctx->pc = 0x267FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FF0u;
        // 0x267ff4: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267FF8u;
        goto label_267ff8;
    }
    ctx->pc = 0x267FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x267FF8u);
        ctx->pc = 0x267FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FF0u;
        // 0x267ff4: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267FF0u, 0x267FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267FF8u;
label_267ff8:
    // 0x267ff8: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x267ff8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_267ffc:
    // 0x267ffc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_268000:
    if (ctx->pc == 0x268000u) {
        ctx->pc = 0x268004u;
        goto label_268004;
    }
    ctx->pc = 0x267FFCu;
    {
        const bool branch_taken_0x267ffc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267ffc) {
            ctx->pc = 0x26801Cu;
            goto label_26801c;
        }
    }
    ctx->pc = 0x268004u;
label_268004:
    // 0x268004: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x268004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_268008:
    // 0x268008: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26800c:
    // 0x26800c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x26800cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_268010:
    // 0x268010: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_268014:
    // 0x268014: 0xc098b96  jal         func_262E58
label_268018:
    if (ctx->pc == 0x268018u) {
        ctx->pc = 0x268018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268014u;
        // 0x268018: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26801Cu;
        goto label_26801c;
    }
    ctx->pc = 0x268014u;
    SET_GPR_U32(ctx, 31, 0x26801Cu);
    ctx->pc = 0x268018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268014u;
    // 0x268018: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x268014u, 0x26801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26801Cu;
label_26801c:
    // 0x26801c: 0xc099b78  jal         func_266DE0
label_268020:
    if (ctx->pc == 0x268020u) {
        ctx->pc = 0x268020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26801Cu;
        // 0x268020: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268024u;
        goto label_268024;
    }
    ctx->pc = 0x26801Cu;
    SET_GPR_U32(ctx, 31, 0x268024u);
    ctx->pc = 0x268020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26801Cu;
    // 0x268020: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x26801Cu, 0x268024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268024u;
label_268024:
    // 0x268024: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x268024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_268028:
    // 0x268028: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x268028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26802c:
    // 0x26802c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x26802cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_268030:
    // 0x268030: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x268030u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_268034:
    // 0x268034: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x268034u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_268038:
    // 0x268038: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x268038u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_26803c:
    // 0x26803c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x26803cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_268040:
    // 0x268040: 0x3e00008  jr          $ra
label_268044:
    if (ctx->pc == 0x268044u) {
        ctx->pc = 0x268044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268040u;
        // 0x268044: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268048u;
        goto label_268048;
    }
    ctx->pc = 0x268040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268040u;
        // 0x268044: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268048u;
label_268048:
    // 0x268048: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x268048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26804c:
    // 0x26804c: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_268050:
    if (ctx->pc == 0x268050u) {
        ctx->pc = 0x268050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26804Cu;
        // 0x268050: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268054u;
        goto label_268054;
    }
    ctx->pc = 0x26804Cu;
    {
        const bool branch_taken_0x26804c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x268050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26804Cu;
        // 0x268050: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26804c) {
            ctx->pc = 0x2680B0u;
            goto label_2680b0;
        }
    }
    ctx->pc = 0x268054u;
label_268054:
    // 0x268054: 0xc07c63c  jal         func_1F18F0
label_268058:
    if (ctx->pc == 0x268058u) {
        ctx->pc = 0x26805Cu;
        goto label_26805c;
    }
    ctx->pc = 0x268054u;
    SET_GPR_U32(ctx, 31, 0x26805Cu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x268054u, 0x26805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26805Cu;
label_26805c:
    // 0x26805c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26805cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_268060:
    // 0x268060: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_268064:
    // 0x268064: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x268064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_268068:
    // 0x268068: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26806c:
    // 0x26806c: 0xc098b96  jal         func_262E58
label_268070:
    if (ctx->pc == 0x268070u) {
        ctx->pc = 0x268070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26806Cu;
        // 0x268070: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x268074u;
        goto label_268074;
    }
    ctx->pc = 0x26806Cu;
    SET_GPR_U32(ctx, 31, 0x268074u);
    ctx->pc = 0x268070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26806Cu;
    // 0x268070: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26806Cu, 0x268074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268074u;
label_268074:
    // 0x268074: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x268074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_268078:
    // 0x268078: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x268078u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26807c:
    // 0x26807c: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x26807cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_268080:
    // 0x268080: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x268080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_268084:
    // 0x268084: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x268084u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_268088:
    // 0x268088: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_26808c:
    if (ctx->pc == 0x26808Cu) {
        ctx->pc = 0x268090u;
        goto label_268090;
    }
    ctx->pc = 0x268088u;
    {
        const bool branch_taken_0x268088 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x268088) {
            ctx->pc = 0x268098u;
            goto label_268098;
        }
    }
    ctx->pc = 0x268090u;
label_268090:
    // 0x268090: 0xc07aed2  jal         func_1EBB48
label_268094:
    if (ctx->pc == 0x268094u) {
        ctx->pc = 0x268098u;
        goto label_268098;
    }
    ctx->pc = 0x268090u;
    SET_GPR_U32(ctx, 31, 0x268098u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x268090u, 0x268098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268098u;
label_268098:
    // 0x268098: 0xc07c654  jal         func_1F1950
label_26809c:
    if (ctx->pc == 0x26809Cu) {
        ctx->pc = 0x2680A0u;
        goto label_2680a0;
    }
    ctx->pc = 0x268098u;
    SET_GPR_U32(ctx, 31, 0x2680A0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x268098u, 0x2680A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680A0u;
label_2680a0:
    // 0x2680a0: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_2680a4:
    if (ctx->pc == 0x2680A4u) {
        ctx->pc = 0x2680A8u;
        goto label_2680a8;
    }
    ctx->pc = 0x2680A0u;
    {
        const bool branch_taken_0x2680a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2680a0) {
            ctx->pc = 0x26801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26801c;
        }
    }
    ctx->pc = 0x2680A8u;
label_2680a8:
    // 0x2680a8: 0xc07c654  jal         func_1F1950
label_2680ac:
    if (ctx->pc == 0x2680ACu) {
        ctx->pc = 0x2680ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680A8u;
        // 0x2680ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2680B0u;
        goto label_2680b0;
    }
    ctx->pc = 0x2680A8u;
    SET_GPR_U32(ctx, 31, 0x2680B0u);
    ctx->pc = 0x2680ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680A8u;
    // 0x2680ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2680A8u, 0x2680B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680B0u;
label_2680b0:
    // 0x2680b0: 0xc099b78  jal         func_266DE0
label_2680b4:
    if (ctx->pc == 0x2680B4u) {
        ctx->pc = 0x2680B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680B0u;
        // 0x2680b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2680B8u;
        goto label_2680b8;
    }
    ctx->pc = 0x2680B0u;
    SET_GPR_U32(ctx, 31, 0x2680B8u);
    ctx->pc = 0x2680B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680B0u;
    // 0x2680b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2680B0u, 0x2680B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680B8u;
label_2680b8:
    // 0x2680b8: 0xc07e820  jal         func_1FA080
label_2680bc:
    if (ctx->pc == 0x2680BCu) {
        ctx->pc = 0x2680BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680B8u;
        // 0x2680bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2680C0u;
        goto label_2680c0;
    }
    ctx->pc = 0x2680B8u;
    SET_GPR_U32(ctx, 31, 0x2680C0u);
    ctx->pc = 0x2680BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680B8u;
    // 0x2680bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2680B8u, 0x2680C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680C0u;
label_2680c0:
    // 0x2680c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2680c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2680c4:
    // 0x2680c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2680c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2680c8:
    // 0x2680c8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2680c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2680cc:
    // 0x2680cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2680ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2680d0:
    // 0x2680d0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2680d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2680d4:
    // 0x2680d4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2680d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2680d8:
    // 0x2680d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2680d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2680dc:
    // 0x2680dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2680dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2680e0:
    // 0x2680e0: 0xc09a1bc  jal         func_2686F0
label_2680e4:
    if (ctx->pc == 0x2680E4u) {
        ctx->pc = 0x2680E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680E0u;
        // 0x2680e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2680E8u;
        goto label_2680e8;
    }
    ctx->pc = 0x2680E0u;
    SET_GPR_U32(ctx, 31, 0x2680E8u);
    ctx->pc = 0x2680E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680E0u;
    // 0x2680e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x2680E0u, 0x2680E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680E8u;
label_2680e8:
    // 0x2680e8: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x2680e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2680ec:
    // 0x2680ec: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_2680f0:
    if (ctx->pc == 0x2680F0u) {
        ctx->pc = 0x2680F4u;
        goto label_2680f4;
    }
    ctx->pc = 0x2680ECu;
    {
        const bool branch_taken_0x2680ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2680ec) {
            ctx->pc = 0x268138u;
            goto label_268138;
        }
    }
    ctx->pc = 0x2680F4u;
label_2680f4:
    // 0x2680f4: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
label_2680f8:
    if (ctx->pc == 0x2680F8u) {
        ctx->pc = 0x2680F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680F4u;
        // 0x2680f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2680FCu;
        goto label_2680fc;
    }
    ctx->pc = 0x2680F4u;
    {
        const bool branch_taken_0x2680f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680F4u;
        // 0x2680f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680f4) {
            ctx->pc = 0x26815Cu;
            goto label_26815c;
        }
    }
    ctx->pc = 0x2680FCu;
label_2680fc:
    // 0x2680fc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2680fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268100:
    // 0x268100: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x268100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_268104:
    // 0x268104: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_268108:
    // 0x268108: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26810c:
    // 0x26810c: 0xc09b1ac  jal         func_26C6B0
label_268110:
    if (ctx->pc == 0x268110u) {
        ctx->pc = 0x268110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26810Cu;
        // 0x268110: 0x8c8600c0  lw          $a2, 0xC0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268114u;
        goto label_268114;
    }
    ctx->pc = 0x26810Cu;
    SET_GPR_U32(ctx, 31, 0x268114u);
    ctx->pc = 0x268110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26810Cu;
    // 0x268110: 0x8c8600c0  lw          $a2, 0xC0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C6B0u, 0x26810Cu, 0x268114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268114u;
label_268114:
    // 0x268114: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x268114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_268118:
    // 0x268118: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
label_26811c:
    if (ctx->pc == 0x26811Cu) {
        ctx->pc = 0x268120u;
        goto label_268120;
    }
    ctx->pc = 0x268118u;
    {
        const bool branch_taken_0x268118 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x268118) {
            ctx->pc = 0x268138u;
            goto label_268138;
        }
    }
    ctx->pc = 0x268120u;
label_268120:
    // 0x268120: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x268120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268124:
    // 0x268124: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_268128:
    // 0x268128: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26812c:
    // 0x26812c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26812cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_268130:
    // 0x268130: 0xc098b96  jal         func_262E58
label_268134:
    if (ctx->pc == 0x268134u) {
        ctx->pc = 0x268134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268130u;
        // 0x268134: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x268138u;
        goto label_268138;
    }
    ctx->pc = 0x268130u;
    SET_GPR_U32(ctx, 31, 0x268138u);
    ctx->pc = 0x268134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268130u;
    // 0x268134: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x268130u, 0x268138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268138u;
label_268138:
    // 0x268138: 0xc099b78  jal         func_266DE0
label_26813c:
    if (ctx->pc == 0x26813Cu) {
        ctx->pc = 0x26813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268138u;
        // 0x26813c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268140u;
        goto label_268140;
    }
    ctx->pc = 0x268138u;
    SET_GPR_U32(ctx, 31, 0x268140u);
    ctx->pc = 0x26813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268138u;
    // 0x26813c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268138u, 0x268140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268140u;
label_268140:
    // 0x268140: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x268140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_268144:
    // 0x268144: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x268144u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_268148:
    // 0x268148: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x268148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26814c:
    // 0x26814c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x26814cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_268150:
    // 0x268150: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x268150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_268154:
    // 0x268154: 0x3e00008  jr          $ra
label_268158:
    if (ctx->pc == 0x268158u) {
        ctx->pc = 0x268158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268154u;
        // 0x268158: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26815Cu;
        goto label_26815c;
    }
    ctx->pc = 0x268154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268154u;
        // 0x268158: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26815Cu;
label_26815c:
    // 0x26815c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26815cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268160:
    // 0x268160: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_268164:
    // 0x268164: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_268168:
    // 0x268168: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26816c:
    // 0x26816c: 0xc098b96  jal         func_262E58
label_268170:
    if (ctx->pc == 0x268170u) {
        ctx->pc = 0x268170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26816Cu;
        // 0x268170: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x268174u;
        goto label_268174;
    }
    ctx->pc = 0x26816Cu;
    SET_GPR_U32(ctx, 31, 0x268174u);
    ctx->pc = 0x268170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26816Cu;
    // 0x268170: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26816Cu, 0x268174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268174u;
label_268174:
    // 0x268174: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_268178:
    if (ctx->pc == 0x268178u) {
        ctx->pc = 0x26817Cu;
        goto label_26817c;
    }
    ctx->pc = 0x268174u;
    {
        const bool branch_taken_0x268174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268174) {
            ctx->pc = 0x268118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268118;
        }
    }
    ctx->pc = 0x26817Cu;
label_26817c:
    // 0x26817c: 0x0  nop
    ctx->pc = 0x26817cu;
    // NOP
label_268180:
    // 0x268180: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x268180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_268184:
    // 0x268184: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_268188:
    if (ctx->pc == 0x268188u) {
        ctx->pc = 0x268188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268184u;
        // 0x268188: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26818Cu;
        goto label_26818c;
    }
    ctx->pc = 0x268184u;
    {
        const bool branch_taken_0x268184 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x268188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268184u;
        // 0x268188: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268184) {
            ctx->pc = 0x2681E8u;
            goto label_2681e8;
        }
    }
    ctx->pc = 0x26818Cu;
label_26818c:
    // 0x26818c: 0xc07c63c  jal         func_1F18F0
label_268190:
    if (ctx->pc == 0x268190u) {
        ctx->pc = 0x268194u;
        goto label_268194;
    }
    ctx->pc = 0x26818Cu;
    SET_GPR_U32(ctx, 31, 0x268194u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x26818Cu, 0x268194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268194u;
label_268194:
    // 0x268194: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x268194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268198:
    // 0x268198: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26819c:
    // 0x26819c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26819cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2681a0:
    // 0x2681a0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2681a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2681a4:
    // 0x2681a4: 0xc098b96  jal         func_262E58
label_2681a8:
    if (ctx->pc == 0x2681A8u) {
        ctx->pc = 0x2681A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2681A4u;
        // 0x2681a8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2681ACu;
        goto label_2681ac;
    }
    ctx->pc = 0x2681A4u;
    SET_GPR_U32(ctx, 31, 0x2681ACu);
    ctx->pc = 0x2681A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681A4u;
    // 0x2681a8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2681A4u, 0x2681ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681ACu;
label_2681ac:
    // 0x2681ac: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2681acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2681b0:
    // 0x2681b0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2681b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2681b4:
    // 0x2681b4: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2681b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2681b8:
    // 0x2681b8: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2681b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2681bc:
    // 0x2681bc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2681bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2681c0:
    // 0x2681c0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_2681c4:
    if (ctx->pc == 0x2681C4u) {
        ctx->pc = 0x2681C8u;
        goto label_2681c8;
    }
    ctx->pc = 0x2681C0u;
    {
        const bool branch_taken_0x2681c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2681c0) {
            ctx->pc = 0x2681D0u;
            goto label_2681d0;
        }
    }
    ctx->pc = 0x2681C8u;
label_2681c8:
    // 0x2681c8: 0xc07aed2  jal         func_1EBB48
label_2681cc:
    if (ctx->pc == 0x2681CCu) {
        ctx->pc = 0x2681D0u;
        goto label_2681d0;
    }
    ctx->pc = 0x2681C8u;
    SET_GPR_U32(ctx, 31, 0x2681D0u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2681C8u, 0x2681D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681D0u;
label_2681d0:
    // 0x2681d0: 0xc07c654  jal         func_1F1950
label_2681d4:
    if (ctx->pc == 0x2681D4u) {
        ctx->pc = 0x2681D8u;
        goto label_2681d8;
    }
    ctx->pc = 0x2681D0u;
    SET_GPR_U32(ctx, 31, 0x2681D8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2681D0u, 0x2681D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681D8u;
label_2681d8:
    // 0x2681d8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_2681dc:
    if (ctx->pc == 0x2681DCu) {
        ctx->pc = 0x2681E0u;
        goto label_2681e0;
    }
    ctx->pc = 0x2681D8u;
    {
        const bool branch_taken_0x2681d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2681d8) {
            ctx->pc = 0x268138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268138;
        }
    }
    ctx->pc = 0x2681E0u;
label_2681e0:
    // 0x2681e0: 0xc07c654  jal         func_1F1950
label_2681e4:
    if (ctx->pc == 0x2681E4u) {
        ctx->pc = 0x2681E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2681E0u;
        // 0x2681e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2681E8u;
        goto label_2681e8;
    }
    ctx->pc = 0x2681E0u;
    SET_GPR_U32(ctx, 31, 0x2681E8u);
    ctx->pc = 0x2681E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681E0u;
    // 0x2681e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2681E0u, 0x2681E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681E8u;
label_2681e8:
    // 0x2681e8: 0xc099b78  jal         func_266DE0
label_2681ec:
    if (ctx->pc == 0x2681ECu) {
        ctx->pc = 0x2681ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2681E8u;
        // 0x2681ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2681F0u;
        goto label_2681f0;
    }
    ctx->pc = 0x2681E8u;
    SET_GPR_U32(ctx, 31, 0x2681F0u);
    ctx->pc = 0x2681ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681E8u;
    // 0x2681ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2681E8u, 0x2681F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2681F0u;
label_2681f0:
    // 0x2681f0: 0xc07e820  jal         func_1FA080
label_2681f4:
    if (ctx->pc == 0x2681F4u) {
        ctx->pc = 0x2681F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2681F0u;
        // 0x2681f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2681F8u;
        goto label_fallthrough_0x2681f0;
    }
    ctx->pc = 0x2681F0u;
    SET_GPR_U32(ctx, 31, 0x2681F8u);
    ctx->pc = 0x2681F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2681F0u;
    // 0x2681f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2681F0u, 0x2681F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x2681f0:
    ctx->pc = 0x2681F8u;
}
