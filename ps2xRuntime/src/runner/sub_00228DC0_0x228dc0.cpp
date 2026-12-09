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

// Function: sub_00228DC0
// Address: 0x228dc0 - 0x229210
void sub_00228DC0_0x228dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228DC0_0x228dc0");
#endif

    switch (ctx->pc) {
        case 0x228dc0u: goto label_228dc0;
        case 0x228dc4u: goto label_228dc4;
        case 0x228dc8u: goto label_228dc8;
        case 0x228dccu: goto label_228dcc;
        case 0x228dd0u: goto label_228dd0;
        case 0x228dd4u: goto label_228dd4;
        case 0x228dd8u: goto label_228dd8;
        case 0x228ddcu: goto label_228ddc;
        case 0x228de0u: goto label_228de0;
        case 0x228de4u: goto label_228de4;
        case 0x228de8u: goto label_228de8;
        case 0x228decu: goto label_228dec;
        case 0x228df0u: goto label_228df0;
        case 0x228df4u: goto label_228df4;
        case 0x228df8u: goto label_228df8;
        case 0x228dfcu: goto label_228dfc;
        case 0x228e00u: goto label_228e00;
        case 0x228e04u: goto label_228e04;
        case 0x228e08u: goto label_228e08;
        case 0x228e0cu: goto label_228e0c;
        case 0x228e10u: goto label_228e10;
        case 0x228e14u: goto label_228e14;
        case 0x228e18u: goto label_228e18;
        case 0x228e1cu: goto label_228e1c;
        case 0x228e20u: goto label_228e20;
        case 0x228e24u: goto label_228e24;
        case 0x228e28u: goto label_228e28;
        case 0x228e2cu: goto label_228e2c;
        case 0x228e30u: goto label_228e30;
        case 0x228e34u: goto label_228e34;
        case 0x228e38u: goto label_228e38;
        case 0x228e3cu: goto label_228e3c;
        case 0x228e40u: goto label_228e40;
        case 0x228e44u: goto label_228e44;
        case 0x228e48u: goto label_228e48;
        case 0x228e4cu: goto label_228e4c;
        case 0x228e50u: goto label_228e50;
        case 0x228e54u: goto label_228e54;
        case 0x228e58u: goto label_228e58;
        case 0x228e5cu: goto label_228e5c;
        case 0x228e60u: goto label_228e60;
        case 0x228e64u: goto label_228e64;
        case 0x228e68u: goto label_228e68;
        case 0x228e6cu: goto label_228e6c;
        case 0x228e70u: goto label_228e70;
        case 0x228e74u: goto label_228e74;
        case 0x228e78u: goto label_228e78;
        case 0x228e7cu: goto label_228e7c;
        case 0x228e80u: goto label_228e80;
        case 0x228e84u: goto label_228e84;
        case 0x228e88u: goto label_228e88;
        case 0x228e8cu: goto label_228e8c;
        case 0x228e90u: goto label_228e90;
        case 0x228e94u: goto label_228e94;
        case 0x228e98u: goto label_228e98;
        case 0x228e9cu: goto label_228e9c;
        case 0x228ea0u: goto label_228ea0;
        case 0x228ea4u: goto label_228ea4;
        case 0x228ea8u: goto label_228ea8;
        case 0x228eacu: goto label_228eac;
        case 0x228eb0u: goto label_228eb0;
        case 0x228eb4u: goto label_228eb4;
        case 0x228eb8u: goto label_228eb8;
        case 0x228ebcu: goto label_228ebc;
        case 0x228ec0u: goto label_228ec0;
        case 0x228ec4u: goto label_228ec4;
        case 0x228ec8u: goto label_228ec8;
        case 0x228eccu: goto label_228ecc;
        case 0x228ed0u: goto label_228ed0;
        case 0x228ed4u: goto label_228ed4;
        case 0x228ed8u: goto label_228ed8;
        case 0x228edcu: goto label_228edc;
        case 0x228ee0u: goto label_228ee0;
        case 0x228ee4u: goto label_228ee4;
        case 0x228ee8u: goto label_228ee8;
        case 0x228eecu: goto label_228eec;
        case 0x228ef0u: goto label_228ef0;
        case 0x228ef4u: goto label_228ef4;
        case 0x228ef8u: goto label_228ef8;
        case 0x228efcu: goto label_228efc;
        case 0x228f00u: goto label_228f00;
        case 0x228f04u: goto label_228f04;
        case 0x228f08u: goto label_228f08;
        case 0x228f0cu: goto label_228f0c;
        case 0x228f10u: goto label_228f10;
        case 0x228f14u: goto label_228f14;
        case 0x228f18u: goto label_228f18;
        case 0x228f1cu: goto label_228f1c;
        case 0x228f20u: goto label_228f20;
        case 0x228f24u: goto label_228f24;
        case 0x228f28u: goto label_228f28;
        case 0x228f2cu: goto label_228f2c;
        case 0x228f30u: goto label_228f30;
        case 0x228f34u: goto label_228f34;
        case 0x228f38u: goto label_228f38;
        case 0x228f3cu: goto label_228f3c;
        case 0x228f40u: goto label_228f40;
        case 0x228f44u: goto label_228f44;
        case 0x228f48u: goto label_228f48;
        case 0x228f4cu: goto label_228f4c;
        case 0x228f50u: goto label_228f50;
        case 0x228f54u: goto label_228f54;
        case 0x228f58u: goto label_228f58;
        case 0x228f5cu: goto label_228f5c;
        case 0x228f60u: goto label_228f60;
        case 0x228f64u: goto label_228f64;
        case 0x228f68u: goto label_228f68;
        case 0x228f6cu: goto label_228f6c;
        case 0x228f70u: goto label_228f70;
        case 0x228f74u: goto label_228f74;
        case 0x228f78u: goto label_228f78;
        case 0x228f7cu: goto label_228f7c;
        case 0x228f80u: goto label_228f80;
        case 0x228f84u: goto label_228f84;
        case 0x228f88u: goto label_228f88;
        case 0x228f8cu: goto label_228f8c;
        case 0x228f90u: goto label_228f90;
        case 0x228f94u: goto label_228f94;
        case 0x228f98u: goto label_228f98;
        case 0x228f9cu: goto label_228f9c;
        case 0x228fa0u: goto label_228fa0;
        case 0x228fa4u: goto label_228fa4;
        case 0x228fa8u: goto label_228fa8;
        case 0x228facu: goto label_228fac;
        case 0x228fb0u: goto label_228fb0;
        case 0x228fb4u: goto label_228fb4;
        case 0x228fb8u: goto label_228fb8;
        case 0x228fbcu: goto label_228fbc;
        case 0x228fc0u: goto label_228fc0;
        case 0x228fc4u: goto label_228fc4;
        case 0x228fc8u: goto label_228fc8;
        case 0x228fccu: goto label_228fcc;
        case 0x228fd0u: goto label_228fd0;
        case 0x228fd4u: goto label_228fd4;
        case 0x228fd8u: goto label_228fd8;
        case 0x228fdcu: goto label_228fdc;
        case 0x228fe0u: goto label_228fe0;
        case 0x228fe4u: goto label_228fe4;
        case 0x228fe8u: goto label_228fe8;
        case 0x228fecu: goto label_228fec;
        case 0x228ff0u: goto label_228ff0;
        case 0x228ff4u: goto label_228ff4;
        case 0x228ff8u: goto label_228ff8;
        case 0x228ffcu: goto label_228ffc;
        case 0x229000u: goto label_229000;
        case 0x229004u: goto label_229004;
        case 0x229008u: goto label_229008;
        case 0x22900cu: goto label_22900c;
        case 0x229010u: goto label_229010;
        case 0x229014u: goto label_229014;
        case 0x229018u: goto label_229018;
        case 0x22901cu: goto label_22901c;
        case 0x229020u: goto label_229020;
        case 0x229024u: goto label_229024;
        case 0x229028u: goto label_229028;
        case 0x22902cu: goto label_22902c;
        case 0x229030u: goto label_229030;
        case 0x229034u: goto label_229034;
        case 0x229038u: goto label_229038;
        case 0x22903cu: goto label_22903c;
        case 0x229040u: goto label_229040;
        case 0x229044u: goto label_229044;
        case 0x229048u: goto label_229048;
        case 0x22904cu: goto label_22904c;
        case 0x229050u: goto label_229050;
        case 0x229054u: goto label_229054;
        case 0x229058u: goto label_229058;
        case 0x22905cu: goto label_22905c;
        case 0x229060u: goto label_229060;
        case 0x229064u: goto label_229064;
        case 0x229068u: goto label_229068;
        case 0x22906cu: goto label_22906c;
        case 0x229070u: goto label_229070;
        case 0x229074u: goto label_229074;
        case 0x229078u: goto label_229078;
        case 0x22907cu: goto label_22907c;
        case 0x229080u: goto label_229080;
        case 0x229084u: goto label_229084;
        case 0x229088u: goto label_229088;
        case 0x22908cu: goto label_22908c;
        case 0x229090u: goto label_229090;
        case 0x229094u: goto label_229094;
        case 0x229098u: goto label_229098;
        case 0x22909cu: goto label_22909c;
        case 0x2290a0u: goto label_2290a0;
        case 0x2290a4u: goto label_2290a4;
        case 0x2290a8u: goto label_2290a8;
        case 0x2290acu: goto label_2290ac;
        case 0x2290b0u: goto label_2290b0;
        case 0x2290b4u: goto label_2290b4;
        case 0x2290b8u: goto label_2290b8;
        case 0x2290bcu: goto label_2290bc;
        case 0x2290c0u: goto label_2290c0;
        case 0x2290c4u: goto label_2290c4;
        case 0x2290c8u: goto label_2290c8;
        case 0x2290ccu: goto label_2290cc;
        case 0x2290d0u: goto label_2290d0;
        case 0x2290d4u: goto label_2290d4;
        case 0x2290d8u: goto label_2290d8;
        case 0x2290dcu: goto label_2290dc;
        case 0x2290e0u: goto label_2290e0;
        case 0x2290e4u: goto label_2290e4;
        case 0x2290e8u: goto label_2290e8;
        case 0x2290ecu: goto label_2290ec;
        case 0x2290f0u: goto label_2290f0;
        case 0x2290f4u: goto label_2290f4;
        case 0x2290f8u: goto label_2290f8;
        case 0x2290fcu: goto label_2290fc;
        case 0x229100u: goto label_229100;
        case 0x229104u: goto label_229104;
        case 0x229108u: goto label_229108;
        case 0x22910cu: goto label_22910c;
        case 0x229110u: goto label_229110;
        case 0x229114u: goto label_229114;
        case 0x229118u: goto label_229118;
        case 0x22911cu: goto label_22911c;
        case 0x229120u: goto label_229120;
        case 0x229124u: goto label_229124;
        case 0x229128u: goto label_229128;
        case 0x22912cu: goto label_22912c;
        case 0x229130u: goto label_229130;
        case 0x229134u: goto label_229134;
        case 0x229138u: goto label_229138;
        case 0x22913cu: goto label_22913c;
        case 0x229140u: goto label_229140;
        case 0x229144u: goto label_229144;
        case 0x229148u: goto label_229148;
        case 0x22914cu: goto label_22914c;
        case 0x229150u: goto label_229150;
        case 0x229154u: goto label_229154;
        case 0x229158u: goto label_229158;
        case 0x22915cu: goto label_22915c;
        case 0x229160u: goto label_229160;
        case 0x229164u: goto label_229164;
        case 0x229168u: goto label_229168;
        case 0x22916cu: goto label_22916c;
        case 0x229170u: goto label_229170;
        case 0x229174u: goto label_229174;
        case 0x229178u: goto label_229178;
        case 0x22917cu: goto label_22917c;
        case 0x229180u: goto label_229180;
        case 0x229184u: goto label_229184;
        case 0x229188u: goto label_229188;
        case 0x22918cu: goto label_22918c;
        case 0x229190u: goto label_229190;
        case 0x229194u: goto label_229194;
        case 0x229198u: goto label_229198;
        case 0x22919cu: goto label_22919c;
        case 0x2291a0u: goto label_2291a0;
        case 0x2291a4u: goto label_2291a4;
        case 0x2291a8u: goto label_2291a8;
        case 0x2291acu: goto label_2291ac;
        case 0x2291b0u: goto label_2291b0;
        case 0x2291b4u: goto label_2291b4;
        case 0x2291b8u: goto label_2291b8;
        case 0x2291bcu: goto label_2291bc;
        case 0x2291c0u: goto label_2291c0;
        case 0x2291c4u: goto label_2291c4;
        case 0x2291c8u: goto label_2291c8;
        case 0x2291ccu: goto label_2291cc;
        case 0x2291d0u: goto label_2291d0;
        case 0x2291d4u: goto label_2291d4;
        case 0x2291d8u: goto label_2291d8;
        case 0x2291dcu: goto label_2291dc;
        case 0x2291e0u: goto label_2291e0;
        case 0x2291e4u: goto label_2291e4;
        case 0x2291e8u: goto label_2291e8;
        case 0x2291ecu: goto label_2291ec;
        case 0x2291f0u: goto label_2291f0;
        case 0x2291f4u: goto label_2291f4;
        case 0x2291f8u: goto label_2291f8;
        case 0x2291fcu: goto label_2291fc;
        case 0x229200u: goto label_229200;
        case 0x229204u: goto label_229204;
        case 0x229208u: goto label_229208;
        case 0x22920cu: goto label_22920c;
        default: break;
    }

    ctx->pc = 0x228dc0u;

label_228dc0:
    // 0x228dc0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x228dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_228dc4:
    // 0x228dc4: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x228dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
label_228dc8:
    // 0x228dc8: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x228dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_228dcc:
    // 0x228dcc: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x228dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
label_228dd0:
    // 0x228dd0: 0xafa500f0  sw          $a1, 0xF0($sp)
    ctx->pc = 0x228dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 5));
label_228dd4:
    // 0x228dd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x228dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_228dd8:
    // 0x228dd8: 0x24920154  addiu       $s2, $a0, 0x154
    ctx->pc = 0x228dd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
label_228ddc:
    // 0x228ddc: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x228ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
label_228de0:
    // 0x228de0: 0xffb30128  sd          $s3, 0x128($sp)
    ctx->pc = 0x228de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 19));
label_228de4:
    // 0x228de4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x228de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_228de8:
    // 0x228de8: 0xffb40130  sd          $s4, 0x130($sp)
    ctx->pc = 0x228de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 20));
label_228dec:
    // 0x228dec: 0xffbf0138  sd          $ra, 0x138($sp)
    ctx->pc = 0x228decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 31));
label_228df0:
    // 0x228df0: 0xc08d388  jal         func_234E20
label_228df4:
    if (ctx->pc == 0x228DF4u) {
        ctx->pc = 0x228DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228DF0u;
        // 0x228df4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228DF8u;
        goto label_228df8;
    }
    ctx->pc = 0x228DF0u;
    SET_GPR_U32(ctx, 31, 0x228DF8u);
    ctx->pc = 0x228DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228DF0u;
    // 0x228df4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234E20u, 0x228DF0u, 0x228DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228DF8u;
label_228df8:
    // 0x228df8: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x228df8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_228dfc:
    // 0x228dfc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x228dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228e00:
    // 0x228e00: 0x11ee00c7  beq         $t7, $t6, . + 4 + (0xC7 << 2)
label_228e04:
    if (ctx->pc == 0x228E04u) {
        ctx->pc = 0x228E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E00u;
        // 0x228e04: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228E08u;
        goto label_228e08;
    }
    ctx->pc = 0x228E00u;
    {
        const bool branch_taken_0x228e00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x228E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E00u;
        // 0x228e04: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e00) {
            ctx->pc = 0x229120u;
            goto label_229120;
        }
    }
    ctx->pc = 0x228E08u;
label_228e08:
    // 0x228e08: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x228e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_228e0c:
    // 0x228e0c: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x228e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_228e10:
    // 0x228e10: 0x11c000cb  beqz        $t6, . + 4 + (0xCB << 2)
label_228e14:
    if (ctx->pc == 0x228E14u) {
        ctx->pc = 0x228E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E10u;
        // 0x228e14: 0xafae00f4  sw          $t6, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228E18u;
        goto label_228e18;
    }
    ctx->pc = 0x228E10u;
    {
        const bool branch_taken_0x228e10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x228E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E10u;
        // 0x228e14: 0xafae00f4  sw          $t6, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e10) {
            ctx->pc = 0x229140u;
            goto label_229140;
        }
    }
    ctx->pc = 0x228E18u;
label_228e18:
    // 0x228e18: 0x27b300f4  addiu       $s3, $sp, 0xF4
    ctx->pc = 0x228e18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_228e1c:
    // 0x228e1c: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x228e1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_228e20:
    // 0x228e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x228e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_228e24:
    // 0x228e24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x228e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_228e28:
    // 0x228e28: 0xc08d320  jal         func_234C80
label_228e2c:
    if (ctx->pc == 0x228E2Cu) {
        ctx->pc = 0x228E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E28u;
        // 0x228e2c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228E30u;
        goto label_228e30;
    }
    ctx->pc = 0x228E28u;
    SET_GPR_U32(ctx, 31, 0x228E30u);
    ctx->pc = 0x228E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E28u;
    // 0x228e2c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x228E28u, 0x228E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E30u;
label_228e30:
    // 0x228e30: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x228e30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_228e34:
    // 0x228e34: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x228e34u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228e38:
    // 0x228e38: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x228e38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_228e3c:
    // 0x228e3c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x228e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_228e40:
    // 0x228e40: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_228e44:
    if (ctx->pc == 0x228E44u) {
        ctx->pc = 0x228E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E40u;
        // 0x228e44: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228E48u;
        goto label_228e48;
    }
    ctx->pc = 0x228E40u;
    {
        const bool branch_taken_0x228e40 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x228E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E40u;
        // 0x228e44: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e40) {
            ctx->pc = 0x228E60u;
            goto label_228e60;
        }
    }
    ctx->pc = 0x228E48u;
label_228e48:
    // 0x228e48: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x228e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_228e4c:
    // 0x228e4c: 0x8faf00f4  lw          $t7, 0xF4($sp)
    ctx->pc = 0x228e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_228e50:
    // 0x228e50: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x228e50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_228e54:
    // 0x228e54: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x228e54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_228e58:
    // 0x228e58: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_228e5c:
    if (ctx->pc == 0x228E5Cu) {
        ctx->pc = 0x228E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E58u;
        // 0x228e5c: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x228E60u;
        goto label_228e60;
    }
    ctx->pc = 0x228E58u;
    {
        const bool branch_taken_0x228e58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x228E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E58u;
        // 0x228e5c: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e58) {
            ctx->pc = 0x228E68u;
            goto label_228e68;
        }
    }
    ctx->pc = 0x228E60u;
label_228e60:
    // 0x228e60: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x228e60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_228e64:
    // 0x228e64: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x228e64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_228e68:
    // 0x228e68: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_228e6c:
    if (ctx->pc == 0x228E6Cu) {
        ctx->pc = 0x228E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E68u;
        // 0x228e6c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228E70u;
        goto label_228e70;
    }
    ctx->pc = 0x228E68u;
    {
        const bool branch_taken_0x228e68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x228E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E68u;
        // 0x228e6c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e68) {
            ctx->pc = 0x228EECu;
            goto label_228eec;
        }
    }
    ctx->pc = 0x228E70u;
label_228e70:
    // 0x228e70: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x228e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
label_228e74:
    // 0x228e74: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x228e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_228e78:
    // 0x228e78: 0xc08f268  jal         func_23C9A0
label_228e7c:
    if (ctx->pc == 0x228E7Cu) {
        ctx->pc = 0x228E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E78u;
        // 0x228e7c: 0x27b10090  addiu       $s1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228E80u;
        goto label_228e80;
    }
    ctx->pc = 0x228E78u;
    SET_GPR_U32(ctx, 31, 0x228E80u);
    ctx->pc = 0x228E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E78u;
    // 0x228e7c: 0x27b10090  addiu       $s1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x228E78u, 0x228E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E80u;
label_228e80:
    // 0x228e80: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x228e80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_228e84:
    // 0x228e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228e88:
    // 0x228e88: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x228e88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_228e8c:
    // 0x228e8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x228e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_228e90:
    // 0x228e90: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x228e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
label_228e94:
    // 0x228e94: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x228e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
label_228e98:
    // 0x228e98: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x228e98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_228e9c:
    // 0x228e9c: 0x8faf0088  lw          $t7, 0x88($sp)
    ctx->pc = 0x228e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_228ea0:
    // 0x228ea0: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x228ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
label_228ea4:
    // 0x228ea4: 0xafaf006c  sw          $t7, 0x6C($sp)
    ctx->pc = 0x228ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 15));
label_228ea8:
    // 0x228ea8: 0x8fae008c  lw          $t6, 0x8C($sp)
    ctx->pc = 0x228ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_228eac:
    // 0x228eac: 0xc089e34  jal         func_2278D0
label_228eb0:
    if (ctx->pc == 0x228EB0u) {
        ctx->pc = 0x228EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EACu;
        // 0x228eb0: 0xafae0070  sw          $t6, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228EB4u;
        goto label_228eb4;
    }
    ctx->pc = 0x228EACu;
    SET_GPR_U32(ctx, 31, 0x228EB4u);
    ctx->pc = 0x228EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228EACu;
    // 0x228eb0: 0xafae0070  sw          $t6, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x228EACu, 0x228EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EB4u;
label_228eb4:
    // 0x228eb4: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x228eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_228eb8:
    // 0x228eb8: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x228eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_228ebc:
    // 0x228ebc: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x228ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_228ec0:
    // 0x228ec0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x228ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_228ec4:
    // 0x228ec4: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x228ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
label_228ec8:
    // 0x228ec8: 0xc08d330  jal         func_234CC0
label_228ecc:
    if (ctx->pc == 0x228ECCu) {
        ctx->pc = 0x228ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EC8u;
        // 0x228ecc: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228ED0u;
        goto label_228ed0;
    }
    ctx->pc = 0x228EC8u;
    SET_GPR_U32(ctx, 31, 0x228ED0u);
    ctx->pc = 0x228ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228EC8u;
    // 0x228ecc: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x228EC8u, 0x228ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228ED0u;
label_228ed0:
    // 0x228ed0: 0x8fad0040  lw          $t5, 0x40($sp)
    ctx->pc = 0x228ed0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_228ed4:
    // 0x228ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228ed8:
    // 0x228ed8: 0xc08eed0  jal         func_23BB40
label_228edc:
    if (ctx->pc == 0x228EDCu) {
        ctx->pc = 0x228EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228ED8u;
        // 0x228edc: 0xafad0020  sw          $t5, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228EE0u;
        goto label_228ee0;
    }
    ctx->pc = 0x228ED8u;
    SET_GPR_U32(ctx, 31, 0x228EE0u);
    ctx->pc = 0x228EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228ED8u;
    // 0x228edc: 0xafad0020  sw          $t5, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x228ED8u, 0x228EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EE0u;
label_228ee0:
    // 0x228ee0: 0xc08eed0  jal         func_23BB40
label_228ee4:
    if (ctx->pc == 0x228EE4u) {
        ctx->pc = 0x228EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EE0u;
        // 0x228ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228EE8u;
        goto label_228ee8;
    }
    ctx->pc = 0x228EE0u;
    SET_GPR_U32(ctx, 31, 0x228EE8u);
    ctx->pc = 0x228EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228EE0u;
    // 0x228ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x228EE0u, 0x228EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EE8u;
label_228ee8:
    // 0x228ee8: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x228ee8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_228eec:
    // 0x228eec: 0x8da40024  lw          $a0, 0x24($t5)
    ctx->pc = 0x228eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_228ef0:
    // 0x228ef0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_228ef4:
    if (ctx->pc == 0x228EF4u) {
        ctx->pc = 0x228EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EF0u;
        // 0x228ef4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228EF8u;
        goto label_228ef8;
    }
    ctx->pc = 0x228EF0u;
    {
        const bool branch_taken_0x228ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x228EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EF0u;
        // 0x228ef4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ef0) {
            ctx->pc = 0x228F14u;
            goto label_228f14;
        }
    }
    ctx->pc = 0x228EF8u;
label_228ef8:
    // 0x228ef8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x228ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_228efc:
    // 0x228efc: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x228efcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_228f00:
    // 0x228f00: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x228f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_228f04:
    // 0x228f04: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x228f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_228f08:
    // 0x228f08: 0xc07b2c6  jal         func_1ECB18
label_228f0c:
    if (ctx->pc == 0x228F0Cu) {
        ctx->pc = 0x228F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F08u;
        // 0x228f0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228F10u;
        goto label_228f10;
    }
    ctx->pc = 0x228F08u;
    SET_GPR_U32(ctx, 31, 0x228F10u);
    ctx->pc = 0x228F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F08u;
    // 0x228f0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x228F08u, 0x228F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F10u;
label_228f10:
    // 0x228f10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x228f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228f14:
    // 0x228f14: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x228f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_228f18:
    // 0x228f18: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x228f18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_228f1c:
    // 0x228f1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x228f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_228f20:
    // 0x228f20: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x228f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
label_228f24:
    // 0x228f24: 0xafaf00f8  sw          $t7, 0xF8($sp)
    ctx->pc = 0x228f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 15));
label_228f28:
    // 0x228f28: 0xc08d3a6  jal         func_234E98
label_228f2c:
    if (ctx->pc == 0x228F2Cu) {
        ctx->pc = 0x228F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F28u;
        // 0x228f2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228F30u;
        goto label_228f30;
    }
    ctx->pc = 0x228F28u;
    SET_GPR_U32(ctx, 31, 0x228F30u);
    ctx->pc = 0x228F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F28u;
    // 0x228f2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234E98u, 0x228F28u, 0x228F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F30u;
label_228f30:
    // 0x228f30: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x228f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_228f34:
    // 0x228f34: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x228f34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_228f38:
    // 0x228f38: 0x11cf003d  beq         $t6, $t7, . + 4 + (0x3D << 2)
label_228f3c:
    if (ctx->pc == 0x228F3Cu) {
        ctx->pc = 0x228F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F38u;
        // 0x228f3c: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228F40u;
        goto label_228f40;
    }
    ctx->pc = 0x228F38u;
    {
        const bool branch_taken_0x228f38 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x228F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F38u;
        // 0x228f3c: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228f38) {
            ctx->pc = 0x229030u;
            goto label_229030;
        }
    }
    ctx->pc = 0x228F40u;
label_228f40:
    // 0x228f40: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x228f40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_228f44:
    // 0x228f44: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x228f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_228f48:
    // 0x228f48: 0x27b300fc  addiu       $s3, $sp, 0xFC
    ctx->pc = 0x228f48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
label_228f4c:
    // 0x228f4c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x228f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_228f50:
    // 0x228f50: 0xafaf00fc  sw          $t7, 0xFC($sp)
    ctx->pc = 0x228f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 15));
label_228f54:
    // 0x228f54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x228f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228f58:
    // 0x228f58: 0xc08d3c4  jal         func_234F10
label_228f5c:
    if (ctx->pc == 0x228F5Cu) {
        ctx->pc = 0x228F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F58u;
        // 0x228f5c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228F60u;
        goto label_228f60;
    }
    ctx->pc = 0x228F58u;
    SET_GPR_U32(ctx, 31, 0x228F60u);
    ctx->pc = 0x228F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F58u;
    // 0x228f5c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234F10u, 0x228F58u, 0x228F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F60u;
label_228f60:
    // 0x228f60: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x228f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_228f64:
    // 0x228f64: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x228f64u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228f68:
    // 0x228f68: 0x8fad0040  lw          $t5, 0x40($sp)
    ctx->pc = 0x228f68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_228f6c:
    // 0x228f6c: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x228f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_228f70:
    // 0x228f70: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_228f74:
    if (ctx->pc == 0x228F74u) {
        ctx->pc = 0x228F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F70u;
        // 0x228f74: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228F78u;
        goto label_228f78;
    }
    ctx->pc = 0x228F70u;
    {
        const bool branch_taken_0x228f70 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x228F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F70u;
        // 0x228f74: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228f70) {
            ctx->pc = 0x228F90u;
            goto label_228f90;
        }
    }
    ctx->pc = 0x228F78u;
label_228f78:
    // 0x228f78: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x228f78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_228f7c:
    // 0x228f7c: 0x8faf00fc  lw          $t7, 0xFC($sp)
    ctx->pc = 0x228f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_228f80:
    // 0x228f80: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x228f80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_228f84:
    // 0x228f84: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x228f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_228f88:
    // 0x228f88: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_228f8c:
    if (ctx->pc == 0x228F8Cu) {
        ctx->pc = 0x228F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F88u;
        // 0x228f8c: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x228F90u;
        goto label_228f90;
    }
    ctx->pc = 0x228F88u;
    {
        const bool branch_taken_0x228f88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x228F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F88u;
        // 0x228f8c: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228f88) {
            ctx->pc = 0x228F98u;
            goto label_228f98;
        }
    }
    ctx->pc = 0x228F90u;
label_228f90:
    // 0x228f90: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x228f90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_228f94:
    // 0x228f94: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x228f94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_228f98:
    // 0x228f98: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_228f9c:
    if (ctx->pc == 0x228F9Cu) {
        ctx->pc = 0x228F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F98u;
        // 0x228f9c: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228FA0u;
        goto label_228fa0;
    }
    ctx->pc = 0x228F98u;
    {
        const bool branch_taken_0x228f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x228F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F98u;
        // 0x228f9c: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228f98) {
            ctx->pc = 0x228FCCu;
            goto label_228fcc;
        }
    }
    ctx->pc = 0x228FA0u;
label_228fa0:
    // 0x228fa0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x228fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_228fa4:
    // 0x228fa4: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x228fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_228fa8:
    // 0x228fa8: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x228fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_228fac:
    // 0x228fac: 0xafab00e0  sw          $t3, 0xE0($sp)
    ctx->pc = 0x228facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 11));
label_228fb0:
    // 0x228fb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x228fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228fb4:
    // 0x228fb4: 0xafaf00d0  sw          $t7, 0xD0($sp)
    ctx->pc = 0x228fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
label_228fb8:
    // 0x228fb8: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x228fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
label_228fbc:
    // 0x228fbc: 0xc08d3d4  jal         func_234F50
label_228fc0:
    if (ctx->pc == 0x228FC0u) {
        ctx->pc = 0x228FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228FBCu;
        // 0x228fc0: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228FC4u;
        goto label_228fc4;
    }
    ctx->pc = 0x228FBCu;
    SET_GPR_U32(ctx, 31, 0x228FC4u);
    ctx->pc = 0x228FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228FBCu;
    // 0x228fc0: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234F50u, 0x228FBCu, 0x228FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228FC4u;
label_228fc4:
    // 0x228fc4: 0x8fad00b0  lw          $t5, 0xB0($sp)
    ctx->pc = 0x228fc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_228fc8:
    // 0x228fc8: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x228fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_228fcc:
    // 0x228fcc: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x228fccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_228fd0:
    // 0x228fd0: 0x8faf00f8  lw          $t7, 0xF8($sp)
    ctx->pc = 0x228fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_228fd4:
    // 0x228fd4: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
label_228fd8:
    if (ctx->pc == 0x228FD8u) {
        ctx->pc = 0x228FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228FD4u;
        // 0x228fd8: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228FDCu;
        goto label_228fdc;
    }
    ctx->pc = 0x228FD4u;
    {
        const bool branch_taken_0x228fd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x228FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228FD4u;
        // 0x228fd8: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228fd4) {
            ctx->pc = 0x228FF8u;
            goto label_228ff8;
        }
    }
    ctx->pc = 0x228FDCu;
label_228fdc:
    // 0x228fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228fe0:
    // 0x228fe0: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x228fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_228fe4:
    // 0x228fe4: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x228fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_228fe8:
    // 0x228fe8: 0xc08f286  jal         func_23CA18
label_228fec:
    if (ctx->pc == 0x228FECu) {
        ctx->pc = 0x228FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228FE8u;
        // 0x228fec: 0xafae0100  sw          $t6, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228FF0u;
        goto label_228ff0;
    }
    ctx->pc = 0x228FE8u;
    SET_GPR_U32(ctx, 31, 0x228FF0u);
    ctx->pc = 0x228FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228FE8u;
    // 0x228fec: 0xafae0100  sw          $t6, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x228FE8u, 0x228FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228FF0u;
label_228ff0:
    // 0x228ff0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x228ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_228ff4:
    // 0x228ff4: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x228ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_228ff8:
    // 0x228ff8: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x228ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_228ffc:
    // 0x228ffc: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x228ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_229000:
    // 0x229000: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x229000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_229004:
    // 0x229004: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x229004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_229008:
    // 0x229008: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x229008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22900c:
    // 0x22900c: 0x24c7000c  addiu       $a3, $a2, 0xC
    ctx->pc = 0x22900cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
label_229010:
    // 0x229010: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x229010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_229014:
    // 0x229014: 0xc08ea34  jal         func_23A8D0
label_229018:
    if (ctx->pc == 0x229018u) {
        ctx->pc = 0x229018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229014u;
        // 0x229018: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22901Cu;
        goto label_22901c;
    }
    ctx->pc = 0x229014u;
    SET_GPR_U32(ctx, 31, 0x22901Cu);
    ctx->pc = 0x229018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229014u;
    // 0x229018: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A8D0u, 0x229014u, 0x22901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22901Cu;
label_22901c:
    // 0x22901c: 0xc089c6e  jal         func_2271B8
label_229020:
    if (ctx->pc == 0x229020u) {
        ctx->pc = 0x229020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22901Cu;
        // 0x229020: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229024u;
        goto label_229024;
    }
    ctx->pc = 0x22901Cu;
    SET_GPR_U32(ctx, 31, 0x229024u);
    ctx->pc = 0x229020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22901Cu;
    // 0x229020: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x22901Cu, 0x229024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229024u;
label_229024:
    // 0x229024: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x229024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_229028:
    // 0x229028: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x229028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_22902c:
    // 0x22902c: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22902cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_229030:
    // 0x229030: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x229030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_229034:
    // 0x229034: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x229034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_229038:
    // 0x229038: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x229038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22903c:
    // 0x22903c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22903cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_229040:
    // 0x229040: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x229040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_229044:
    // 0x229044: 0x1e0f809  jalr        $t7
label_229048:
    if (ctx->pc == 0x229048u) {
        ctx->pc = 0x229048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229044u;
        // 0x229048: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22904Cu;
        goto label_22904c;
    }
    ctx->pc = 0x229044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22904Cu);
        ctx->pc = 0x229048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229044u;
        // 0x229048: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229044u, 0x22904Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22904Cu;
label_22904c:
    // 0x22904c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22904cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229050:
    // 0x229050: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229054:
    // 0x229054: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x229054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_229058:
    // 0x229058: 0x40f809  jalr        $v0
label_22905c:
    if (ctx->pc == 0x22905Cu) {
        ctx->pc = 0x229060u;
        goto label_229060;
    }
    ctx->pc = 0x229058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229060u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229058u, 0x229060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229060u;
label_229060:
    // 0x229060: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x229060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_229064:
    // 0x229064: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
label_229068:
    if (ctx->pc == 0x229068u) {
        ctx->pc = 0x229068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229064u;
        // 0x229068: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22906Cu;
        goto label_22906c;
    }
    ctx->pc = 0x229064u;
    {
        const bool branch_taken_0x229064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x229068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229064u;
        // 0x229068: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229064) {
            ctx->pc = 0x229088u;
            goto label_229088;
        }
    }
    ctx->pc = 0x22906Cu;
label_22906c:
    // 0x22906c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x22906cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_229070:
    // 0x229070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x229070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_229074:
    // 0x229074: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x229074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229078:
    // 0x229078: 0x8dee0050  lw          $t6, 0x50($t7)
    ctx->pc = 0x229078u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
label_22907c:
    // 0x22907c: 0x1c0f809  jalr        $t6
label_229080:
    if (ctx->pc == 0x229080u) {
        ctx->pc = 0x229080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22907Cu;
        // 0x229080: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229084u;
        goto label_229084;
    }
    ctx->pc = 0x22907Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x229084u);
        ctx->pc = 0x229080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22907Cu;
        // 0x229080: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22907Cu, 0x229084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229084u;
label_229084:
    // 0x229084: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x229084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229088:
    // 0x229088: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22908c:
    if (ctx->pc == 0x22908Cu) {
        ctx->pc = 0x22908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229088u;
        // 0x22908c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229090u;
        goto label_229090;
    }
    ctx->pc = 0x229088u;
    {
        const bool branch_taken_0x229088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229088u;
        // 0x22908c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229088) {
            ctx->pc = 0x2290E0u;
            goto label_2290e0;
        }
    }
    ctx->pc = 0x229090u;
label_229090:
    // 0x229090: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229094:
    // 0x229094: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229098:
    // 0x229098: 0x1e0f809  jalr        $t7
label_22909c:
    if (ctx->pc == 0x22909Cu) {
        ctx->pc = 0x2290A0u;
        goto label_2290a0;
    }
    ctx->pc = 0x229098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2290A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229098u, 0x2290A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2290A0u;
label_2290a0:
    // 0x2290a0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2290a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2290a4:
    // 0x2290a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2290a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2290a8:
    // 0x2290a8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2290a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2290ac:
    // 0x2290ac: 0x40f809  jalr        $v0
label_2290b0:
    if (ctx->pc == 0x2290B0u) {
        ctx->pc = 0x2290B4u;
        goto label_2290b4;
    }
    ctx->pc = 0x2290ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2290B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2290ACu, 0x2290B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2290B4u;
label_2290b4:
    // 0x2290b4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2290b8:
    if (ctx->pc == 0x2290B8u) {
        ctx->pc = 0x2290B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2290B4u;
        // 0x2290b8: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2290BCu;
        goto label_2290bc;
    }
    ctx->pc = 0x2290B4u;
    {
        const bool branch_taken_0x2290b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2290b4) {
            ctx->pc = 0x2290B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2290B4u;
            // 0x2290b8: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2290DCu;
            goto label_2290dc;
        }
    }
    ctx->pc = 0x2290BCu;
label_2290bc:
    // 0x2290bc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2290bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2290c0:
    // 0x2290c0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2290c4:
    if (ctx->pc == 0x2290C4u) {
        ctx->pc = 0x2290C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2290C0u;
        // 0x2290c4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2290C8u;
        goto label_2290c8;
    }
    ctx->pc = 0x2290C0u;
    {
        const bool branch_taken_0x2290c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2290c0) {
            ctx->pc = 0x2290C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2290C0u;
            // 0x2290c4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2290DCu;
            goto label_2290dc;
        }
    }
    ctx->pc = 0x2290C8u;
label_2290c8:
    // 0x2290c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2290c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2290cc:
    // 0x2290cc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2290ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2290d0:
    // 0x2290d0: 0x1e0f809  jalr        $t7
label_2290d4:
    if (ctx->pc == 0x2290D4u) {
        ctx->pc = 0x2290D8u;
        goto label_2290d8;
    }
    ctx->pc = 0x2290D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2290D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2290D0u, 0x2290D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2290D8u;
label_2290d8:
    // 0x2290d8: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2290d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_2290dc:
    // 0x2290dc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2290dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2290e0:
    // 0x2290e0: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x2290e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2290e4:
    // 0x2290e4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2290e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2290e8:
    // 0x2290e8: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x2290e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_2290ec:
    // 0x2290ec: 0x24c7000c  addiu       $a3, $a2, 0xC
    ctx->pc = 0x2290ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
label_2290f0:
    // 0x2290f0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2290f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2290f4:
    // 0x2290f4: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x2290f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_2290f8:
    // 0x2290f8: 0xc08ea34  jal         func_23A8D0
label_2290fc:
    if (ctx->pc == 0x2290FCu) {
        ctx->pc = 0x2290FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2290F8u;
        // 0x2290fc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229100u;
        goto label_229100;
    }
    ctx->pc = 0x2290F8u;
    SET_GPR_U32(ctx, 31, 0x229100u);
    ctx->pc = 0x2290FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2290F8u;
    // 0x2290fc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A8D0u, 0x2290F8u, 0x229100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229100u;
label_229100:
    // 0x229100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_229104:
    // 0x229104: 0xc08eed0  jal         func_23BB40
label_229108:
    if (ctx->pc == 0x229108u) {
        ctx->pc = 0x229108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229104u;
        // 0x229108: 0x24440024  addiu       $a0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22910Cu;
        goto label_22910c;
    }
    ctx->pc = 0x229104u;
    SET_GPR_U32(ctx, 31, 0x22910Cu);
    ctx->pc = 0x229108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229104u;
    // 0x229108: 0x24440024  addiu       $a0, $v0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229104u, 0x22910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22910Cu;
label_22910c:
    // 0x22910c: 0xc089c6e  jal         func_2271B8
label_229110:
    if (ctx->pc == 0x229110u) {
        ctx->pc = 0x229110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22910Cu;
        // 0x229110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229114u;
        goto label_229114;
    }
    ctx->pc = 0x22910Cu;
    SET_GPR_U32(ctx, 31, 0x229114u);
    ctx->pc = 0x229110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22910Cu;
    // 0x229110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x22910Cu, 0x229114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229114u;
label_229114:
    // 0x229114: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x229114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_229118:
    // 0x229118: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x229118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_22911c:
    // 0x22911c: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x22911cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_229120:
    // 0x229120: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x229120u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_229124:
    // 0x229124: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x229124u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_229128:
    // 0x229128: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x229128u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_22912c:
    // 0x22912c: 0xdfb30128  ld          $s3, 0x128($sp)
    ctx->pc = 0x22912cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_229130:
    // 0x229130: 0xdfb40130  ld          $s4, 0x130($sp)
    ctx->pc = 0x229130u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_229134:
    // 0x229134: 0xdfbf0138  ld          $ra, 0x138($sp)
    ctx->pc = 0x229134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_229138:
    // 0x229138: 0x3e00008  jr          $ra
label_22913c:
    if (ctx->pc == 0x22913Cu) {
        ctx->pc = 0x22913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229138u;
        // 0x22913c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229140u;
        goto label_229140;
    }
    ctx->pc = 0x229138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229138u;
        // 0x22913c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229140u;
label_229140:
    // 0x229140: 0x26110120  addiu       $s1, $s0, 0x120
    ctx->pc = 0x229140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
label_229144:
    // 0x229144: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x229144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_229148:
    // 0x229148: 0x1233001a  beq         $s1, $s3, . + 4 + (0x1A << 2)
label_22914c:
    if (ctx->pc == 0x22914Cu) {
        ctx->pc = 0x22914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229148u;
        // 0x22914c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229150u;
        goto label_229150;
    }
    ctx->pc = 0x229148u;
    {
        const bool branch_taken_0x229148 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x22914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229148u;
        // 0x22914c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229148) {
            ctx->pc = 0x2291B4u;
            goto label_2291b4;
        }
    }
    ctx->pc = 0x229150u;
label_229150:
    // 0x229150: 0x8e040120  lw          $a0, 0x120($s0)
    ctx->pc = 0x229150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_229154:
    // 0x229154: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_229158:
    if (ctx->pc == 0x229158u) {
        ctx->pc = 0x229158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229154u;
        // 0x229158: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22915Cu;
        goto label_22915c;
    }
    ctx->pc = 0x229154u;
    {
        const bool branch_taken_0x229154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229154) {
            ctx->pc = 0x229158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229154u;
            // 0x229158: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2291ACu;
            goto label_2291ac;
        }
    }
    ctx->pc = 0x22915Cu;
label_22915c:
    // 0x22915c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22915cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229160:
    // 0x229160: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229164:
    // 0x229164: 0x1e0f809  jalr        $t7
label_229168:
    if (ctx->pc == 0x229168u) {
        ctx->pc = 0x22916Cu;
        goto label_22916c;
    }
    ctx->pc = 0x229164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22916Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229164u, 0x22916Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22916Cu;
label_22916c:
    // 0x22916c: 0x8e040120  lw          $a0, 0x120($s0)
    ctx->pc = 0x22916cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_229170:
    // 0x229170: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229170u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229174:
    // 0x229174: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_229178:
    // 0x229178: 0x40f809  jalr        $v0
label_22917c:
    if (ctx->pc == 0x22917Cu) {
        ctx->pc = 0x229180u;
        goto label_229180;
    }
    ctx->pc = 0x229178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229180u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229178u, 0x229180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229180u;
label_229180:
    // 0x229180: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229184:
    if (ctx->pc == 0x229184u) {
        ctx->pc = 0x229184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229180u;
        // 0x229184: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229188u;
        goto label_229188;
    }
    ctx->pc = 0x229180u;
    {
        const bool branch_taken_0x229180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229180) {
            ctx->pc = 0x229184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229180u;
            // 0x229184: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2291A8u;
            goto label_2291a8;
        }
    }
    ctx->pc = 0x229188u;
label_229188:
    // 0x229188: 0x8e040120  lw          $a0, 0x120($s0)
    ctx->pc = 0x229188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_22918c:
    // 0x22918c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_229190:
    if (ctx->pc == 0x229190u) {
        ctx->pc = 0x229190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22918Cu;
        // 0x229190: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229194u;
        goto label_229194;
    }
    ctx->pc = 0x22918Cu;
    {
        const bool branch_taken_0x22918c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22918c) {
            ctx->pc = 0x229190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22918Cu;
            // 0x229190: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2291A8u;
            goto label_2291a8;
        }
    }
    ctx->pc = 0x229194u;
label_229194:
    // 0x229194: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229198:
    // 0x229198: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22919c:
    // 0x22919c: 0x1e0f809  jalr        $t7
label_2291a0:
    if (ctx->pc == 0x2291A0u) {
        ctx->pc = 0x2291A4u;
        goto label_2291a4;
    }
    ctx->pc = 0x22919Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2291A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22919Cu, 0x2291A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2291A4u;
label_2291a4:
    // 0x2291a4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2291a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2291a8:
    // 0x2291a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2291a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2291ac:
    // 0x2291ac: 0xc089e34  jal         func_2278D0
label_2291b0:
    if (ctx->pc == 0x2291B0u) {
        ctx->pc = 0x2291B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291ACu;
        // 0x2291b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2291B4u;
        goto label_2291b4;
    }
    ctx->pc = 0x2291ACu;
    SET_GPR_U32(ctx, 31, 0x2291B4u);
    ctx->pc = 0x2291B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2291ACu;
    // 0x2291b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2291ACu, 0x2291B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2291B4u;
label_2291b4:
    // 0x2291b4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2291b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2291b8:
    // 0x2291b8: 0x1080ffc9  beqz        $a0, . + 4 + (-0x37 << 2)
label_2291bc:
    if (ctx->pc == 0x2291BCu) {
        ctx->pc = 0x2291BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291B8u;
        // 0x2291bc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2291C0u;
        goto label_2291c0;
    }
    ctx->pc = 0x2291B8u;
    {
        const bool branch_taken_0x2291b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2291BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291B8u;
        // 0x2291bc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2291b8) {
            ctx->pc = 0x2290E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2290e0;
        }
    }
    ctx->pc = 0x2291C0u;
label_2291c0:
    // 0x2291c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2291c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2291c4:
    // 0x2291c4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2291c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2291c8:
    // 0x2291c8: 0x1e0f809  jalr        $t7
label_2291cc:
    if (ctx->pc == 0x2291CCu) {
        ctx->pc = 0x2291D0u;
        goto label_2291d0;
    }
    ctx->pc = 0x2291C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2291D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2291C8u, 0x2291D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2291D0u;
label_2291d0:
    // 0x2291d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2291d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2291d4:
    // 0x2291d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2291d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2291d8:
    // 0x2291d8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2291d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2291dc:
    // 0x2291dc: 0x40f809  jalr        $v0
label_2291e0:
    if (ctx->pc == 0x2291E0u) {
        ctx->pc = 0x2291E4u;
        goto label_2291e4;
    }
    ctx->pc = 0x2291DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2291E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2291DCu, 0x2291E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2291E4u;
label_2291e4:
    // 0x2291e4: 0x5440ffbd  bnel        $v0, $zero, . + 4 + (-0x43 << 2)
label_2291e8:
    if (ctx->pc == 0x2291E8u) {
        ctx->pc = 0x2291E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291E4u;
        // 0x2291e8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2291ECu;
        goto label_2291ec;
    }
    ctx->pc = 0x2291E4u;
    {
        const bool branch_taken_0x2291e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2291e4) {
            ctx->pc = 0x2291E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2291E4u;
            // 0x2291e8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2290DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2290dc;
        }
    }
    ctx->pc = 0x2291ECu;
label_2291ec:
    // 0x2291ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2291ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2291f0:
    // 0x2291f0: 0x5080ffba  beql        $a0, $zero, . + 4 + (-0x46 << 2)
label_2291f4:
    if (ctx->pc == 0x2291F4u) {
        ctx->pc = 0x2291F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291F0u;
        // 0x2291f4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2291F8u;
        goto label_2291f8;
    }
    ctx->pc = 0x2291F0u;
    {
        const bool branch_taken_0x2291f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2291f0) {
            ctx->pc = 0x2291F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2291F0u;
            // 0x2291f4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2290DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2290dc;
        }
    }
    ctx->pc = 0x2291F8u;
label_2291f8:
    // 0x2291f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2291f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2291fc:
    // 0x2291fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2291fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229200:
    // 0x229200: 0x1e0f809  jalr        $t7
label_229204:
    if (ctx->pc == 0x229204u) {
        ctx->pc = 0x229208u;
        goto label_229208;
    }
    ctx->pc = 0x229200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229208u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229200u, 0x229208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229208u;
label_229208:
    // 0x229208: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_22920c:
    if (ctx->pc == 0x22920Cu) {
        ctx->pc = 0x22920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229208u;
        // 0x22920c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229210u;
        goto label_fallthrough_0x229208;
    }
    ctx->pc = 0x229208u;
    {
        const bool branch_taken_0x229208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229208u;
        // 0x22920c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229208) {
            ctx->pc = 0x2290DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2290dc;
        }
    }
label_fallthrough_0x229208:
    ctx->pc = 0x229210u;
}
