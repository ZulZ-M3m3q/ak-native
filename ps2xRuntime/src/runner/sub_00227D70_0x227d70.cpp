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

// Function: sub_00227D70
// Address: 0x227d70 - 0x228190
void sub_00227D70_0x227d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227D70_0x227d70");
#endif

    switch (ctx->pc) {
        case 0x227d70u: goto label_227d70;
        case 0x227d74u: goto label_227d74;
        case 0x227d78u: goto label_227d78;
        case 0x227d7cu: goto label_227d7c;
        case 0x227d80u: goto label_227d80;
        case 0x227d84u: goto label_227d84;
        case 0x227d88u: goto label_227d88;
        case 0x227d8cu: goto label_227d8c;
        case 0x227d90u: goto label_227d90;
        case 0x227d94u: goto label_227d94;
        case 0x227d98u: goto label_227d98;
        case 0x227d9cu: goto label_227d9c;
        case 0x227da0u: goto label_227da0;
        case 0x227da4u: goto label_227da4;
        case 0x227da8u: goto label_227da8;
        case 0x227dacu: goto label_227dac;
        case 0x227db0u: goto label_227db0;
        case 0x227db4u: goto label_227db4;
        case 0x227db8u: goto label_227db8;
        case 0x227dbcu: goto label_227dbc;
        case 0x227dc0u: goto label_227dc0;
        case 0x227dc4u: goto label_227dc4;
        case 0x227dc8u: goto label_227dc8;
        case 0x227dccu: goto label_227dcc;
        case 0x227dd0u: goto label_227dd0;
        case 0x227dd4u: goto label_227dd4;
        case 0x227dd8u: goto label_227dd8;
        case 0x227ddcu: goto label_227ddc;
        case 0x227de0u: goto label_227de0;
        case 0x227de4u: goto label_227de4;
        case 0x227de8u: goto label_227de8;
        case 0x227decu: goto label_227dec;
        case 0x227df0u: goto label_227df0;
        case 0x227df4u: goto label_227df4;
        case 0x227df8u: goto label_227df8;
        case 0x227dfcu: goto label_227dfc;
        case 0x227e00u: goto label_227e00;
        case 0x227e04u: goto label_227e04;
        case 0x227e08u: goto label_227e08;
        case 0x227e0cu: goto label_227e0c;
        case 0x227e10u: goto label_227e10;
        case 0x227e14u: goto label_227e14;
        case 0x227e18u: goto label_227e18;
        case 0x227e1cu: goto label_227e1c;
        case 0x227e20u: goto label_227e20;
        case 0x227e24u: goto label_227e24;
        case 0x227e28u: goto label_227e28;
        case 0x227e2cu: goto label_227e2c;
        case 0x227e30u: goto label_227e30;
        case 0x227e34u: goto label_227e34;
        case 0x227e38u: goto label_227e38;
        case 0x227e3cu: goto label_227e3c;
        case 0x227e40u: goto label_227e40;
        case 0x227e44u: goto label_227e44;
        case 0x227e48u: goto label_227e48;
        case 0x227e4cu: goto label_227e4c;
        case 0x227e50u: goto label_227e50;
        case 0x227e54u: goto label_227e54;
        case 0x227e58u: goto label_227e58;
        case 0x227e5cu: goto label_227e5c;
        case 0x227e60u: goto label_227e60;
        case 0x227e64u: goto label_227e64;
        case 0x227e68u: goto label_227e68;
        case 0x227e6cu: goto label_227e6c;
        case 0x227e70u: goto label_227e70;
        case 0x227e74u: goto label_227e74;
        case 0x227e78u: goto label_227e78;
        case 0x227e7cu: goto label_227e7c;
        case 0x227e80u: goto label_227e80;
        case 0x227e84u: goto label_227e84;
        case 0x227e88u: goto label_227e88;
        case 0x227e8cu: goto label_227e8c;
        case 0x227e90u: goto label_227e90;
        case 0x227e94u: goto label_227e94;
        case 0x227e98u: goto label_227e98;
        case 0x227e9cu: goto label_227e9c;
        case 0x227ea0u: goto label_227ea0;
        case 0x227ea4u: goto label_227ea4;
        case 0x227ea8u: goto label_227ea8;
        case 0x227eacu: goto label_227eac;
        case 0x227eb0u: goto label_227eb0;
        case 0x227eb4u: goto label_227eb4;
        case 0x227eb8u: goto label_227eb8;
        case 0x227ebcu: goto label_227ebc;
        case 0x227ec0u: goto label_227ec0;
        case 0x227ec4u: goto label_227ec4;
        case 0x227ec8u: goto label_227ec8;
        case 0x227eccu: goto label_227ecc;
        case 0x227ed0u: goto label_227ed0;
        case 0x227ed4u: goto label_227ed4;
        case 0x227ed8u: goto label_227ed8;
        case 0x227edcu: goto label_227edc;
        case 0x227ee0u: goto label_227ee0;
        case 0x227ee4u: goto label_227ee4;
        case 0x227ee8u: goto label_227ee8;
        case 0x227eecu: goto label_227eec;
        case 0x227ef0u: goto label_227ef0;
        case 0x227ef4u: goto label_227ef4;
        case 0x227ef8u: goto label_227ef8;
        case 0x227efcu: goto label_227efc;
        case 0x227f00u: goto label_227f00;
        case 0x227f04u: goto label_227f04;
        case 0x227f08u: goto label_227f08;
        case 0x227f0cu: goto label_227f0c;
        case 0x227f10u: goto label_227f10;
        case 0x227f14u: goto label_227f14;
        case 0x227f18u: goto label_227f18;
        case 0x227f1cu: goto label_227f1c;
        case 0x227f20u: goto label_227f20;
        case 0x227f24u: goto label_227f24;
        case 0x227f28u: goto label_227f28;
        case 0x227f2cu: goto label_227f2c;
        case 0x227f30u: goto label_227f30;
        case 0x227f34u: goto label_227f34;
        case 0x227f38u: goto label_227f38;
        case 0x227f3cu: goto label_227f3c;
        case 0x227f40u: goto label_227f40;
        case 0x227f44u: goto label_227f44;
        case 0x227f48u: goto label_227f48;
        case 0x227f4cu: goto label_227f4c;
        case 0x227f50u: goto label_227f50;
        case 0x227f54u: goto label_227f54;
        case 0x227f58u: goto label_227f58;
        case 0x227f5cu: goto label_227f5c;
        case 0x227f60u: goto label_227f60;
        case 0x227f64u: goto label_227f64;
        case 0x227f68u: goto label_227f68;
        case 0x227f6cu: goto label_227f6c;
        case 0x227f70u: goto label_227f70;
        case 0x227f74u: goto label_227f74;
        case 0x227f78u: goto label_227f78;
        case 0x227f7cu: goto label_227f7c;
        case 0x227f80u: goto label_227f80;
        case 0x227f84u: goto label_227f84;
        case 0x227f88u: goto label_227f88;
        case 0x227f8cu: goto label_227f8c;
        case 0x227f90u: goto label_227f90;
        case 0x227f94u: goto label_227f94;
        case 0x227f98u: goto label_227f98;
        case 0x227f9cu: goto label_227f9c;
        case 0x227fa0u: goto label_227fa0;
        case 0x227fa4u: goto label_227fa4;
        case 0x227fa8u: goto label_227fa8;
        case 0x227facu: goto label_227fac;
        case 0x227fb0u: goto label_227fb0;
        case 0x227fb4u: goto label_227fb4;
        case 0x227fb8u: goto label_227fb8;
        case 0x227fbcu: goto label_227fbc;
        case 0x227fc0u: goto label_227fc0;
        case 0x227fc4u: goto label_227fc4;
        case 0x227fc8u: goto label_227fc8;
        case 0x227fccu: goto label_227fcc;
        case 0x227fd0u: goto label_227fd0;
        case 0x227fd4u: goto label_227fd4;
        case 0x227fd8u: goto label_227fd8;
        case 0x227fdcu: goto label_227fdc;
        case 0x227fe0u: goto label_227fe0;
        case 0x227fe4u: goto label_227fe4;
        case 0x227fe8u: goto label_227fe8;
        case 0x227fecu: goto label_227fec;
        case 0x227ff0u: goto label_227ff0;
        case 0x227ff4u: goto label_227ff4;
        case 0x227ff8u: goto label_227ff8;
        case 0x227ffcu: goto label_227ffc;
        case 0x228000u: goto label_228000;
        case 0x228004u: goto label_228004;
        case 0x228008u: goto label_228008;
        case 0x22800cu: goto label_22800c;
        case 0x228010u: goto label_228010;
        case 0x228014u: goto label_228014;
        case 0x228018u: goto label_228018;
        case 0x22801cu: goto label_22801c;
        case 0x228020u: goto label_228020;
        case 0x228024u: goto label_228024;
        case 0x228028u: goto label_228028;
        case 0x22802cu: goto label_22802c;
        case 0x228030u: goto label_228030;
        case 0x228034u: goto label_228034;
        case 0x228038u: goto label_228038;
        case 0x22803cu: goto label_22803c;
        case 0x228040u: goto label_228040;
        case 0x228044u: goto label_228044;
        case 0x228048u: goto label_228048;
        case 0x22804cu: goto label_22804c;
        case 0x228050u: goto label_228050;
        case 0x228054u: goto label_228054;
        case 0x228058u: goto label_228058;
        case 0x22805cu: goto label_22805c;
        case 0x228060u: goto label_228060;
        case 0x228064u: goto label_228064;
        case 0x228068u: goto label_228068;
        case 0x22806cu: goto label_22806c;
        case 0x228070u: goto label_228070;
        case 0x228074u: goto label_228074;
        case 0x228078u: goto label_228078;
        case 0x22807cu: goto label_22807c;
        case 0x228080u: goto label_228080;
        case 0x228084u: goto label_228084;
        case 0x228088u: goto label_228088;
        case 0x22808cu: goto label_22808c;
        case 0x228090u: goto label_228090;
        case 0x228094u: goto label_228094;
        case 0x228098u: goto label_228098;
        case 0x22809cu: goto label_22809c;
        case 0x2280a0u: goto label_2280a0;
        case 0x2280a4u: goto label_2280a4;
        case 0x2280a8u: goto label_2280a8;
        case 0x2280acu: goto label_2280ac;
        case 0x2280b0u: goto label_2280b0;
        case 0x2280b4u: goto label_2280b4;
        case 0x2280b8u: goto label_2280b8;
        case 0x2280bcu: goto label_2280bc;
        case 0x2280c0u: goto label_2280c0;
        case 0x2280c4u: goto label_2280c4;
        case 0x2280c8u: goto label_2280c8;
        case 0x2280ccu: goto label_2280cc;
        case 0x2280d0u: goto label_2280d0;
        case 0x2280d4u: goto label_2280d4;
        case 0x2280d8u: goto label_2280d8;
        case 0x2280dcu: goto label_2280dc;
        case 0x2280e0u: goto label_2280e0;
        case 0x2280e4u: goto label_2280e4;
        case 0x2280e8u: goto label_2280e8;
        case 0x2280ecu: goto label_2280ec;
        case 0x2280f0u: goto label_2280f0;
        case 0x2280f4u: goto label_2280f4;
        case 0x2280f8u: goto label_2280f8;
        case 0x2280fcu: goto label_2280fc;
        case 0x228100u: goto label_228100;
        case 0x228104u: goto label_228104;
        case 0x228108u: goto label_228108;
        case 0x22810cu: goto label_22810c;
        case 0x228110u: goto label_228110;
        case 0x228114u: goto label_228114;
        case 0x228118u: goto label_228118;
        case 0x22811cu: goto label_22811c;
        case 0x228120u: goto label_228120;
        case 0x228124u: goto label_228124;
        case 0x228128u: goto label_228128;
        case 0x22812cu: goto label_22812c;
        case 0x228130u: goto label_228130;
        case 0x228134u: goto label_228134;
        case 0x228138u: goto label_228138;
        case 0x22813cu: goto label_22813c;
        case 0x228140u: goto label_228140;
        case 0x228144u: goto label_228144;
        case 0x228148u: goto label_228148;
        case 0x22814cu: goto label_22814c;
        case 0x228150u: goto label_228150;
        case 0x228154u: goto label_228154;
        case 0x228158u: goto label_228158;
        case 0x22815cu: goto label_22815c;
        case 0x228160u: goto label_228160;
        case 0x228164u: goto label_228164;
        case 0x228168u: goto label_228168;
        case 0x22816cu: goto label_22816c;
        case 0x228170u: goto label_228170;
        case 0x228174u: goto label_228174;
        case 0x228178u: goto label_228178;
        case 0x22817cu: goto label_22817c;
        case 0x228180u: goto label_228180;
        case 0x228184u: goto label_228184;
        case 0x228188u: goto label_228188;
        case 0x22818cu: goto label_22818c;
        default: break;
    }

    ctx->pc = 0x227d70u;

label_227d70:
    // 0x227d70: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x227d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_227d74:
    // 0x227d74: 0xffb400e0  sd          $s4, 0xE0($sp)
    ctx->pc = 0x227d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 20));
label_227d78:
    // 0x227d78: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x227d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
label_227d7c:
    // 0x227d7c: 0xffb100c8  sd          $s1, 0xC8($sp)
    ctx->pc = 0x227d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 17));
label_227d80:
    // 0x227d80: 0xffb200d0  sd          $s2, 0xD0($sp)
    ctx->pc = 0x227d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 18));
label_227d84:
    // 0x227d84: 0xffb300d8  sd          $s3, 0xD8($sp)
    ctx->pc = 0x227d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 19));
label_227d88:
    // 0x227d88: 0xffb500e8  sd          $s5, 0xE8($sp)
    ctx->pc = 0x227d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 21));
label_227d8c:
    // 0x227d8c: 0xffb600f0  sd          $s6, 0xF0($sp)
    ctx->pc = 0x227d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 22));
label_227d90:
    // 0x227d90: 0xffb700f8  sd          $s7, 0xF8($sp)
    ctx->pc = 0x227d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 23));
label_227d94:
    // 0x227d94: 0xffbe0100  sd          $fp, 0x100($sp)
    ctx->pc = 0x227d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 30));
label_227d98:
    // 0x227d98: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x227d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
label_227d9c:
    // 0x227d9c: 0xc08ce2c  jal         func_2338B0
label_227da0:
    if (ctx->pc == 0x227DA0u) {
        ctx->pc = 0x227DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D9Cu;
        // 0x227da0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227DA4u;
        goto label_227da4;
    }
    ctx->pc = 0x227D9Cu;
    SET_GPR_U32(ctx, 31, 0x227DA4u);
    ctx->pc = 0x227DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D9Cu;
    // 0x227da0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2338B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2338B0u, 0x227D9Cu, 0x227DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DA4u;
label_227da4:
    // 0x227da4: 0x8e8f0198  lw          $t7, 0x198($s4)
    ctx->pc = 0x227da4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 408)));
label_227da8:
    // 0x227da8: 0x11e000ed  beqz        $t7, . + 4 + (0xED << 2)
label_227dac:
    if (ctx->pc == 0x227DACu) {
        ctx->pc = 0x227DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227DA8u;
        // 0x227dac: 0xdfb000c0  ld          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227DB0u;
        goto label_227db0;
    }
    ctx->pc = 0x227DA8u;
    {
        const bool branch_taken_0x227da8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227DA8u;
        // 0x227dac: 0xdfb000c0  ld          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227da8) {
            ctx->pc = 0x228160u;
            goto label_228160;
        }
    }
    ctx->pc = 0x227DB0u;
label_227db0:
    // 0x227db0: 0xc089a4c  jal         func_226930
label_227db4:
    if (ctx->pc == 0x227DB4u) {
        ctx->pc = 0x227DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227DB0u;
        // 0x227db4: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227DB8u;
        goto label_227db8;
    }
    ctx->pc = 0x227DB0u;
    SET_GPR_U32(ctx, 31, 0x227DB8u);
    ctx->pc = 0x227DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227DB0u;
    // 0x227db4: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227DB0u, 0x227DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DB8u;
label_227db8:
    // 0x227db8: 0x240f004c  addiu       $t7, $zero, 0x4C
    ctx->pc = 0x227db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_227dbc:
    // 0x227dbc: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x227dbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_227dc0:
    // 0x227dc0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x227dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_227dc4:
    // 0x227dc4: 0x24500018  addiu       $s0, $v0, 0x18
    ctx->pc = 0x227dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_227dc8:
    // 0x227dc8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x227dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_227dcc:
    // 0x227dcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x227dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_227dd0:
    // 0x227dd0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x227dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_227dd4:
    // 0x227dd4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x227dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_227dd8:
    // 0x227dd8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x227dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_227ddc:
    // 0x227ddc: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x227ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_227de0:
    // 0x227de0: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x227de0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
label_227de4:
    // 0x227de4: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x227de4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_227de8:
    // 0x227de8: 0xc089a4c  jal         func_226930
label_227dec:
    if (ctx->pc == 0x227DECu) {
        ctx->pc = 0x227DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227DE8u;
        // 0x227dec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227DF0u;
        goto label_227df0;
    }
    ctx->pc = 0x227DE8u;
    SET_GPR_U32(ctx, 31, 0x227DF0u);
    ctx->pc = 0x227DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227DE8u;
    // 0x227dec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227DE8u, 0x227DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DF0u;
label_227df0:
    // 0x227df0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x227df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_227df4:
    // 0x227df4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x227df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_227df8:
    // 0x227df8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x227df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_227dfc:
    // 0x227dfc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x227dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_227e00:
    // 0x227e00: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x227e00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227e04:
    // 0x227e04: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x227e04u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_227e08:
    // 0x227e08: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x227e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227e0c:
    // 0x227e0c: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x227e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
label_227e10:
    // 0x227e10: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x227e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227e14:
    // 0x227e14: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x227e14u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
label_227e18:
    // 0x227e18: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x227e18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_227e1c:
    // 0x227e1c: 0x8dee0180  lw          $t6, 0x180($t7)
    ctx->pc = 0x227e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 384)));
label_227e20:
    // 0x227e20: 0xc089a4c  jal         func_226930
label_227e24:
    if (ctx->pc == 0x227E24u) {
        ctx->pc = 0x227E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E20u;
        // 0x227e24: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227E28u;
        goto label_227e28;
    }
    ctx->pc = 0x227E20u;
    SET_GPR_U32(ctx, 31, 0x227E28u);
    ctx->pc = 0x227E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E20u;
    // 0x227e24: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227E20u, 0x227E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E28u;
label_227e28:
    // 0x227e28: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x227e28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_227e2c:
    // 0x227e2c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
label_227e30:
    if (ctx->pc == 0x227E30u) {
        ctx->pc = 0x227E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E2Cu;
        // 0x227e30: 0xac510008  sw          $s1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227E34u;
        goto label_227e34;
    }
    ctx->pc = 0x227E2Cu;
    {
        const bool branch_taken_0x227e2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x227e2c) {
            ctx->pc = 0x227E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227E2Cu;
            // 0x227e30: 0xac510008  sw          $s1, 0x8($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227E34u;
            goto label_227e34;
        }
    }
    ctx->pc = 0x227E34u;
label_227e34:
    // 0x227e34: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x227e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_227e38:
    // 0x227e38: 0x26500028  addiu       $s0, $s2, 0x28
    ctx->pc = 0x227e38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
label_227e3c:
    // 0x227e3c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x227e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_227e40:
    // 0x227e40: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x227e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_227e44:
    // 0x227e44: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x227e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_227e48:
    // 0x227e48: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x227e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_227e4c:
    // 0x227e4c: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x227e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
label_227e50:
    // 0x227e50: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x227e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_227e54:
    // 0x227e54: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x227e54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_227e58:
    // 0x227e58: 0xadc20000  sw          $v0, 0x0($t6)
    ctx->pc = 0x227e58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 2));
label_227e5c:
    // 0x227e5c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x227e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_227e60:
    // 0x227e60: 0xade20004  sw          $v0, 0x4($t7)
    ctx->pc = 0x227e60u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 2));
label_227e64:
    // 0x227e64: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x227e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_227e68:
    // 0x227e68: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x227e68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_227e6c:
    // 0x227e6c: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x227e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
label_227e70:
    // 0x227e70: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x227e70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_227e74:
    // 0x227e74: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x227e74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
label_227e78:
    // 0x227e78: 0xc089a4c  jal         func_226930
label_227e7c:
    if (ctx->pc == 0x227E7Cu) {
        ctx->pc = 0x227E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E78u;
        // 0x227e7c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227E80u;
        goto label_227e80;
    }
    ctx->pc = 0x227E78u;
    SET_GPR_U32(ctx, 31, 0x227E80u);
    ctx->pc = 0x227E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E78u;
    // 0x227e7c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227E78u, 0x227E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E80u;
label_227e80:
    // 0x227e80: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x227e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_227e84:
    // 0x227e84: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x227e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_227e88:
    // 0x227e88: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x227e88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_227e8c:
    // 0x227e8c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x227e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227e90:
    // 0x227e90: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x227e90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_227e94:
    // 0x227e94: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x227e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227e98:
    // 0x227e98: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x227e98u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
label_227e9c:
    // 0x227e9c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x227e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227ea0:
    // 0x227ea0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x227ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_227ea4:
    // 0x227ea4: 0x25ef7be0  addiu       $t7, $t7, 0x7BE0
    ctx->pc = 0x227ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31712));
label_227ea8:
    // 0x227ea8: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x227ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
label_227eac:
    // 0x227eac: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x227eacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
label_227eb0:
    // 0x227eb0: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x227eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_227eb4:
    // 0x227eb4: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x227eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_227eb8:
    // 0x227eb8: 0x8e920194  lw          $s2, 0x194($s4)
    ctx->pc = 0x227eb8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 404)));
label_227ebc:
    // 0x227ebc: 0x1a400039  blez        $s2, . + 4 + (0x39 << 2)
label_227ec0:
    if (ctx->pc == 0x227EC0u) {
        ctx->pc = 0x227EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227EBCu;
        // 0x227ec0: 0x8e8f0198  lw          $t7, 0x198($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227EC4u;
        goto label_227ec4;
    }
    ctx->pc = 0x227EBCu;
    {
        const bool branch_taken_0x227ebc = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x227EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227EBCu;
        // 0x227ec0: 0x8e8f0198  lw          $t7, 0x198($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227ebc) {
            ctx->pc = 0x227FA4u;
            goto label_227fa4;
        }
    }
    ctx->pc = 0x227EC4u;
label_227ec4:
    // 0x227ec4: 0x12b900  sll         $s7, $s2, 4
    ctx->pc = 0x227ec4u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_227ec8:
    // 0x227ec8: 0xae2f0040  sw          $t7, 0x40($s1)
    ctx->pc = 0x227ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 15));
label_227ecc:
    // 0x227ecc: 0x26f00014  addiu       $s0, $s7, 0x14
    ctx->pc = 0x227eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 20));
label_227ed0:
    // 0x227ed0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x227ed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_227ed4:
    // 0x227ed4: 0xc089a4c  jal         func_226930
label_227ed8:
    if (ctx->pc == 0x227ED8u) {
        ctx->pc = 0x227ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227ED4u;
        // 0x227ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227EDCu;
        goto label_227edc;
    }
    ctx->pc = 0x227ED4u;
    SET_GPR_U32(ctx, 31, 0x227EDCu);
    ctx->pc = 0x227ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227ED4u;
    // 0x227ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227ED4u, 0x227EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227EDCu;
label_227edc:
    // 0x227edc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x227edcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_227ee0:
    // 0x227ee0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x227ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_227ee4:
    // 0x227ee4: 0x1a400021  blez        $s2, . + 4 + (0x21 << 2)
label_227ee8:
    if (ctx->pc == 0x227EE8u) {
        ctx->pc = 0x227EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227EE4u;
        // 0x227ee8: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227EECu;
        goto label_227eec;
    }
    ctx->pc = 0x227EE4u;
    {
        const bool branch_taken_0x227ee4 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x227EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227EE4u;
        // 0x227ee8: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227ee4) {
            ctx->pc = 0x227F6Cu;
            goto label_227f6c;
        }
    }
    ctx->pc = 0x227EECu;
label_227eec:
    // 0x227eec: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x227eecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_227ef0:
    // 0x227ef0: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x227ef0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_227ef4:
    // 0x227ef4: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x227ef4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_227ef8:
    // 0x227ef8: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x227ef8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_227efc:
    // 0x227efc: 0x8eaf0040  lw          $t7, 0x40($s5)
    ctx->pc = 0x227efcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
label_227f00:
    // 0x227f00: 0x137100  sll         $t6, $s3, 4
    ctx->pc = 0x227f00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_227f04:
    // 0x227f04: 0x8eac0044  lw          $t4, 0x44($s5)
    ctx->pc = 0x227f04u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
label_227f08:
    // 0x227f08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x227f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_227f0c:
    // 0x227f0c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x227f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_227f10:
    // 0x227f10: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x227f10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_227f14:
    // 0x227f14: 0x1cc8021  addu        $s0, $t6, $t4
    ctx->pc = 0x227f14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
label_227f18:
    // 0x227f18: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x227f18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227f1c:
    // 0x227f1c: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
label_227f20:
    if (ctx->pc == 0x227F20u) {
        ctx->pc = 0x227F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F1Cu;
        // 0x227f20: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227F24u;
        goto label_227f24;
    }
    ctx->pc = 0x227F1Cu;
    {
        const bool branch_taken_0x227f1c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x227F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F1Cu;
        // 0x227f20: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f1c) {
            ctx->pc = 0x227F2Cu;
            goto label_227f2c;
        }
    }
    ctx->pc = 0x227F24u;
label_227f24:
    // 0x227f24: 0xc0807e6  jal         func_201F98
label_227f28:
    if (ctx->pc == 0x227F28u) {
        ctx->pc = 0x227F2Cu;
        goto label_227f2c;
    }
    ctx->pc = 0x227F24u;
    SET_GPR_U32(ctx, 31, 0x227F2Cu);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x227F24u, 0x227F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227F2Cu;
label_227f2c:
    // 0x227f2c: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x227f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_227f30:
    // 0x227f30: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x227f30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
label_227f34:
    // 0x227f34: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x227f34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_227f38:
    // 0x227f38: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x227f38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_227f3c:
    // 0x227f3c: 0xae560004  sw          $s6, 0x4($s2)
    ctx->pc = 0x227f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 22));
label_227f40:
    // 0x227f40: 0x27e682a  slt         $t5, $s3, $fp
    ctx->pc = 0x227f40u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_227f44:
    // 0x227f44: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x227f44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_227f48:
    // 0x227f48: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x227f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_227f4c:
    // 0x227f4c: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x227f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_227f50:
    // 0x227f50: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x227f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_227f54:
    // 0x227f54: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x227f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_227f58:
    // 0x227f58: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x227f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_227f5c:
    // 0x227f5c: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x227f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_227f60:
    // 0x227f60: 0x15a0ffe6  bnez        $t5, . + 4 + (-0x1A << 2)
label_227f64:
    if (ctx->pc == 0x227F64u) {
        ctx->pc = 0x227F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F60u;
        // 0x227f64: 0xae0e000c  sw          $t6, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227F68u;
        goto label_227f68;
    }
    ctx->pc = 0x227F60u;
    {
        const bool branch_taken_0x227f60 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x227F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F60u;
        // 0x227f64: 0xae0e000c  sw          $t6, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f60) {
            ctx->pc = 0x227EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227efc;
        }
    }
    ctx->pc = 0x227F68u;
label_227f68:
    // 0x227f68: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x227f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_227f6c:
    // 0x227f6c: 0x8e2d0044  lw          $t5, 0x44($s1)
    ctx->pc = 0x227f6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_227f70:
    // 0x227f70: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x227f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_227f74:
    // 0x227f74: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x227f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
label_227f78:
    // 0x227f78: 0x2ed6821  addu        $t5, $s7, $t5
    ctx->pc = 0x227f78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 13)));
label_227f7c:
    // 0x227f7c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x227f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_227f80:
    // 0x227f80: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x227f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
label_227f84:
    // 0x227f84: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x227f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_227f88:
    // 0x227f88: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x227f88u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
label_227f8c:
    // 0x227f8c: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x227f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_227f90:
    // 0x227f90: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x227f90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_227f94:
    // 0x227f94: 0x8fae0048  lw          $t6, 0x48($sp)
    ctx->pc = 0x227f94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_227f98:
    // 0x227f98: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x227f98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
label_227f9c:
    // 0x227f9c: 0x8faf004c  lw          $t7, 0x4C($sp)
    ctx->pc = 0x227f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_227fa0:
    // 0x227fa0: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x227fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
label_227fa4:
    // 0x227fa4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x227fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_227fa8:
    // 0x227fa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x227fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_227fac:
    // 0x227fac: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x227facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_227fb0:
    // 0x227fb0: 0x1e0f809  jalr        $t7
label_227fb4:
    if (ctx->pc == 0x227FB4u) {
        ctx->pc = 0x227FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FB0u;
        // 0x227fb4: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227FB8u;
        goto label_227fb8;
    }
    ctx->pc = 0x227FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227FB8u);
        ctx->pc = 0x227FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FB0u;
        // 0x227fb4: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227FB0u, 0x227FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227FB8u;
label_227fb8:
    // 0x227fb8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x227fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_227fbc:
    // 0x227fbc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x227fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_227fc0:
    // 0x227fc0: 0x25f3b1f0  addiu       $s3, $t7, -0x4E10
    ctx->pc = 0x227fc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947312));
label_227fc4:
    // 0x227fc4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x227fc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_227fc8:
    // 0x227fc8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x227fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_227fcc:
    // 0x227fcc: 0x1e0f809  jalr        $t7
label_227fd0:
    if (ctx->pc == 0x227FD0u) {
        ctx->pc = 0x227FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FCCu;
        // 0x227fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227FD4u;
        goto label_227fd4;
    }
    ctx->pc = 0x227FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227FD4u);
        ctx->pc = 0x227FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FCCu;
        // 0x227fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227FCCu, 0x227FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227FD4u;
label_227fd4:
    // 0x227fd4: 0xc089a4c  jal         func_226930
label_227fd8:
    if (ctx->pc == 0x227FD8u) {
        ctx->pc = 0x227FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FD4u;
        // 0x227fd8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227FDCu;
        goto label_227fdc;
    }
    ctx->pc = 0x227FD4u;
    SET_GPR_U32(ctx, 31, 0x227FDCu);
    ctx->pc = 0x227FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227FD4u;
    // 0x227fd8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227FD4u, 0x227FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227FDCu;
label_227fdc:
    // 0x227fdc: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x227fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_227fe0:
    // 0x227fe0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x227fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_227fe4:
    // 0x227fe4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x227fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_227fe8:
    // 0x227fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x227fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_227fec:
    // 0x227fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227ff0:
    // 0x227ff0: 0xc08f0ba  jal         func_23C2E8
label_227ff4:
    if (ctx->pc == 0x227FF4u) {
        ctx->pc = 0x227FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FF0u;
        // 0x227ff4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227FF8u;
        goto label_227ff8;
    }
    ctx->pc = 0x227FF0u;
    SET_GPR_U32(ctx, 31, 0x227FF8u);
    ctx->pc = 0x227FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227FF0u;
    // 0x227ff4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C2E8u, 0x227FF0u, 0x227FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227FF8u;
label_227ff8:
    // 0x227ff8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_227ffc:
    if (ctx->pc == 0x227FFCu) {
        ctx->pc = 0x227FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FF8u;
        // 0x227ffc: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228000u;
        goto label_228000;
    }
    ctx->pc = 0x227FF8u;
    {
        const bool branch_taken_0x227ff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x227FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FF8u;
        // 0x227ffc: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227ff8) {
            ctx->pc = 0x228010u;
            goto label_228010;
        }
    }
    ctx->pc = 0x228000u;
label_228000:
    // 0x228000: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x228000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_228004:
    // 0x228004: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x228004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_228008:
    // 0x228008: 0x1e0f809  jalr        $t7
label_22800c:
    if (ctx->pc == 0x22800Cu) {
        ctx->pc = 0x22800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228008u;
        // 0x22800c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228010u;
        goto label_228010;
    }
    ctx->pc = 0x228008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228010u);
        ctx->pc = 0x22800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228008u;
        // 0x22800c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228008u, 0x228010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228010u;
label_228010:
    // 0x228010: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x228010u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228014:
    // 0x228014: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x228014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_228018:
    // 0x228018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22801c:
    // 0x22801c: 0xc089e34  jal         func_2278D0
label_228020:
    if (ctx->pc == 0x228020u) {
        ctx->pc = 0x228020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22801Cu;
        // 0x228020: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228024u;
        goto label_228024;
    }
    ctx->pc = 0x22801Cu;
    SET_GPR_U32(ctx, 31, 0x228024u);
    ctx->pc = 0x228020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22801Cu;
    // 0x228020: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22801Cu, 0x228024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228024u;
label_228024:
    // 0x228024: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x228024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_228028:
    // 0x228028: 0x26850098  addiu       $a1, $s4, 0x98
    ctx->pc = 0x228028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 152));
label_22802c:
    // 0x22802c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22802cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228030:
    // 0x228030: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x228030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_228034:
    // 0x228034: 0x40f809  jalr        $v0
label_228038:
    if (ctx->pc == 0x228038u) {
        ctx->pc = 0x228038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228034u;
        // 0x228038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22803Cu;
        goto label_22803c;
    }
    ctx->pc = 0x228034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22803Cu);
        ctx->pc = 0x228038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228034u;
        // 0x228038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228034u, 0x22803Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22803Cu;
label_22803c:
    // 0x22803c: 0xc08eed0  jal         func_23BB40
label_228040:
    if (ctx->pc == 0x228040u) {
        ctx->pc = 0x228040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22803Cu;
        // 0x228040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228044u;
        goto label_228044;
    }
    ctx->pc = 0x22803Cu;
    SET_GPR_U32(ctx, 31, 0x228044u);
    ctx->pc = 0x228040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22803Cu;
    // 0x228040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22803Cu, 0x228044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228044u;
label_228044:
    // 0x228044: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x228044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_228048:
    // 0x228048: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x228048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22804c:
    // 0x22804c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x22804cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_228050:
    // 0x228050: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x228050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
label_228054:
    // 0x228054: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x228054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
label_228058:
    // 0x228058: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x228058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
label_22805c:
    // 0x22805c: 0xc05af22  jal         func_16BC88
label_228060:
    if (ctx->pc == 0x228060u) {
        ctx->pc = 0x228060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22805Cu;
        // 0x228060: 0x8e920118  lw          $s2, 0x118($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228064u;
        goto label_228064;
    }
    ctx->pc = 0x22805Cu;
    SET_GPR_U32(ctx, 31, 0x228064u);
    ctx->pc = 0x228060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22805Cu;
    // 0x228060: 0x8e920118  lw          $s2, 0x118($s4) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x22805Cu, 0x228064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228064u;
label_228064:
    // 0x228064: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x228064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_228068:
    // 0x228068: 0x144f0018  bne         $v0, $t7, . + 4 + (0x18 << 2)
label_22806c:
    if (ctx->pc == 0x22806Cu) {
        ctx->pc = 0x22806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228068u;
        // 0x22806c: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228070u;
        goto label_228070;
    }
    ctx->pc = 0x228068u;
    {
        const bool branch_taken_0x228068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228068u;
        // 0x22806c: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228068) {
            ctx->pc = 0x2280CCu;
            goto label_2280cc;
        }
    }
    ctx->pc = 0x228070u;
label_228070:
    // 0x228070: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x228070u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_228074:
    // 0x228074: 0x8fb00070  lw          $s0, 0x70($sp)
    ctx->pc = 0x228074u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_228078:
    // 0x228078: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x228078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22807c:
    // 0x22807c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x22807cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_228080:
    // 0x228080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x228080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_228084:
    // 0x228084: 0xc08d2a2  jal         func_234A88
label_228088:
    if (ctx->pc == 0x228088u) {
        ctx->pc = 0x228088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228084u;
        // 0x228088: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22808Cu;
        goto label_22808c;
    }
    ctx->pc = 0x228084u;
    SET_GPR_U32(ctx, 31, 0x22808Cu);
    ctx->pc = 0x228088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228084u;
    // 0x228088: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x228084u, 0x22808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22808Cu;
label_22808c:
    // 0x22808c: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x22808cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
label_228090:
    // 0x228090: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x228090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_228094:
    // 0x228094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x228094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228098:
    // 0x228098: 0xc08d2bc  jal         func_234AF0
label_22809c:
    if (ctx->pc == 0x22809Cu) {
        ctx->pc = 0x22809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228098u;
        // 0x22809c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2280A0u;
        goto label_2280a0;
    }
    ctx->pc = 0x228098u;
    SET_GPR_U32(ctx, 31, 0x2280A0u);
    ctx->pc = 0x22809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228098u;
    // 0x22809c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x228098u, 0x2280A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280A0u;
label_2280a0:
    // 0x2280a0: 0x8fac00b0  lw          $t4, 0xB0($sp)
    ctx->pc = 0x2280a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_2280a4:
    // 0x2280a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2280a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2280a8:
    // 0x2280a8: 0x93af00b4  lbu         $t7, 0xB4($sp)
    ctx->pc = 0x2280a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 180)));
label_2280ac:
    // 0x2280ac: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x2280acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2280b0:
    // 0x2280b0: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x2280b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_2280b4:
    // 0x2280b4: 0xa3af00a4  sb          $t7, 0xA4($sp)
    ctx->pc = 0x2280b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 164), (uint8_t)GPR_U32(ctx, 15));
label_2280b8:
    // 0x2280b8: 0xafae0078  sw          $t6, 0x78($sp)
    ctx->pc = 0x2280b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
label_2280bc:
    // 0x2280bc: 0xafad007c  sw          $t5, 0x7C($sp)
    ctx->pc = 0x2280bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 13));
label_2280c0:
    // 0x2280c0: 0xafac00a0  sw          $t4, 0xA0($sp)
    ctx->pc = 0x2280c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 12));
label_2280c4:
    // 0x2280c4: 0xc08f056  jal         func_23C158
label_2280c8:
    if (ctx->pc == 0x2280C8u) {
        ctx->pc = 0x2280C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280C4u;
        // 0x2280c8: 0xafad0084  sw          $t5, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2280CCu;
        goto label_2280cc;
    }
    ctx->pc = 0x2280C4u;
    SET_GPR_U32(ctx, 31, 0x2280CCu);
    ctx->pc = 0x2280C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280C4u;
    // 0x2280c8: 0xafad0084  sw          $t5, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2280C4u, 0x2280CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280CCu;
label_2280cc:
    // 0x2280cc: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x2280ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2280d0:
    // 0x2280d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2280d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2280d4:
    // 0x2280d4: 0xc089e34  jal         func_2278D0
label_2280d8:
    if (ctx->pc == 0x2280D8u) {
        ctx->pc = 0x2280D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280D4u;
        // 0x2280d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2280DCu;
        goto label_2280dc;
    }
    ctx->pc = 0x2280D4u;
    SET_GPR_U32(ctx, 31, 0x2280DCu);
    ctx->pc = 0x2280D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280D4u;
    // 0x2280d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2280D4u, 0x2280DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280DCu;
label_2280dc:
    // 0x2280dc: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2280dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2280e0:
    // 0x2280e0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2280e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2280e4:
    // 0x2280e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2280e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2280e8:
    // 0x2280e8: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x2280e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_2280ec:
    // 0x2280ec: 0x40f809  jalr        $v0
label_2280f0:
    if (ctx->pc == 0x2280F0u) {
        ctx->pc = 0x2280F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280ECu;
        // 0x2280f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2280F4u;
        goto label_2280f4;
    }
    ctx->pc = 0x2280ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2280F4u);
        ctx->pc = 0x2280F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280ECu;
        // 0x2280f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2280ECu, 0x2280F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2280F4u;
label_2280f4:
    // 0x2280f4: 0xc08eed0  jal         func_23BB40
label_2280f8:
    if (ctx->pc == 0x2280F8u) {
        ctx->pc = 0x2280F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280F4u;
        // 0x2280f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2280FCu;
        goto label_2280fc;
    }
    ctx->pc = 0x2280F4u;
    SET_GPR_U32(ctx, 31, 0x2280FCu);
    ctx->pc = 0x2280F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280F4u;
    // 0x2280f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2280F4u, 0x2280FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280FCu;
label_2280fc:
    // 0x2280fc: 0xc08eed0  jal         func_23BB40
label_228100:
    if (ctx->pc == 0x228100u) {
        ctx->pc = 0x228100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280FCu;
        // 0x228100: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228104u;
        goto label_228104;
    }
    ctx->pc = 0x2280FCu;
    SET_GPR_U32(ctx, 31, 0x228104u);
    ctx->pc = 0x228100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280FCu;
    // 0x228100: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2280FCu, 0x228104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228104u;
label_228104:
    // 0x228104: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228108:
    // 0x228108: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22810c:
    if (ctx->pc == 0x22810Cu) {
        ctx->pc = 0x22810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228108u;
        // 0x22810c: 0xdfb000c0  ld          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228110u;
        goto label_228110;
    }
    ctx->pc = 0x228108u;
    {
        const bool branch_taken_0x228108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228108) {
            ctx->pc = 0x22810Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228108u;
            // 0x22810c: 0xdfb000c0  ld          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228160u;
            goto label_228160;
        }
    }
    ctx->pc = 0x228110u;
label_228110:
    // 0x228110: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228110u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228114:
    // 0x228114: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228118:
    // 0x228118: 0x1e0f809  jalr        $t7
label_22811c:
    if (ctx->pc == 0x22811Cu) {
        ctx->pc = 0x228120u;
        goto label_228120;
    }
    ctx->pc = 0x228118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228120u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228118u, 0x228120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228120u;
label_228120:
    // 0x228120: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228124:
    // 0x228124: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228128:
    // 0x228128: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22812c:
    // 0x22812c: 0x40f809  jalr        $v0
label_228130:
    if (ctx->pc == 0x228130u) {
        ctx->pc = 0x228134u;
        goto label_228134;
    }
    ctx->pc = 0x22812Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228134u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22812Cu, 0x228134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228134u;
label_228134:
    // 0x228134: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228138:
    if (ctx->pc == 0x228138u) {
        ctx->pc = 0x228138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228134u;
        // 0x228138: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22813Cu;
        goto label_22813c;
    }
    ctx->pc = 0x228134u;
    {
        const bool branch_taken_0x228134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228134) {
            ctx->pc = 0x228138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228134u;
            // 0x228138: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22815Cu;
            goto label_22815c;
        }
    }
    ctx->pc = 0x22813Cu;
label_22813c:
    // 0x22813c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22813cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228140:
    // 0x228140: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228144:
    if (ctx->pc == 0x228144u) {
        ctx->pc = 0x228144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228140u;
        // 0x228144: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228148u;
        goto label_228148;
    }
    ctx->pc = 0x228140u;
    {
        const bool branch_taken_0x228140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228140) {
            ctx->pc = 0x228144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228140u;
            // 0x228144: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22815Cu;
            goto label_22815c;
        }
    }
    ctx->pc = 0x228148u;
label_228148:
    // 0x228148: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228148u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22814c:
    // 0x22814c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22814cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228150:
    // 0x228150: 0x1e0f809  jalr        $t7
label_228154:
    if (ctx->pc == 0x228154u) {
        ctx->pc = 0x228158u;
        goto label_228158;
    }
    ctx->pc = 0x228150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228158u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228150u, 0x228158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228158u;
label_228158:
    // 0x228158: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22815c:
    // 0x22815c: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x22815cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_228160:
    // 0x228160: 0xdfb100c8  ld          $s1, 0xC8($sp)
    ctx->pc = 0x228160u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_228164:
    // 0x228164: 0xdfb200d0  ld          $s2, 0xD0($sp)
    ctx->pc = 0x228164u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_228168:
    // 0x228168: 0xdfb300d8  ld          $s3, 0xD8($sp)
    ctx->pc = 0x228168u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_22816c:
    // 0x22816c: 0xdfb400e0  ld          $s4, 0xE0($sp)
    ctx->pc = 0x22816cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_228170:
    // 0x228170: 0xdfb500e8  ld          $s5, 0xE8($sp)
    ctx->pc = 0x228170u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_228174:
    // 0x228174: 0xdfb600f0  ld          $s6, 0xF0($sp)
    ctx->pc = 0x228174u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_228178:
    // 0x228178: 0xdfb700f8  ld          $s7, 0xF8($sp)
    ctx->pc = 0x228178u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 248)));
label_22817c:
    // 0x22817c: 0xdfbe0100  ld          $fp, 0x100($sp)
    ctx->pc = 0x22817cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_228180:
    // 0x228180: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x228180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
label_228184:
    // 0x228184: 0x3e00008  jr          $ra
label_228188:
    if (ctx->pc == 0x228188u) {
        ctx->pc = 0x228188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228184u;
        // 0x228188: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22818Cu;
        goto label_22818c;
    }
    ctx->pc = 0x228184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228184u;
        // 0x228188: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22818Cu;
label_22818c:
    // 0x22818c: 0x0  nop
    ctx->pc = 0x22818cu;
    // NOP
    ctx->pc = 0x228190u;
}
