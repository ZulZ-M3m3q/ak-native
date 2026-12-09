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

// Function: sub_00124EF0
// Address: 0x124ef0 - 0x1251b0
void sub_00124EF0_0x124ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124EF0_0x124ef0");
#endif

    switch (ctx->pc) {
        case 0x124ef0u: goto label_124ef0;
        case 0x124ef4u: goto label_124ef4;
        case 0x124ef8u: goto label_124ef8;
        case 0x124efcu: goto label_124efc;
        case 0x124f00u: goto label_124f00;
        case 0x124f04u: goto label_124f04;
        case 0x124f08u: goto label_124f08;
        case 0x124f0cu: goto label_124f0c;
        case 0x124f10u: goto label_124f10;
        case 0x124f14u: goto label_124f14;
        case 0x124f18u: goto label_124f18;
        case 0x124f1cu: goto label_124f1c;
        case 0x124f20u: goto label_124f20;
        case 0x124f24u: goto label_124f24;
        case 0x124f28u: goto label_124f28;
        case 0x124f2cu: goto label_124f2c;
        case 0x124f30u: goto label_124f30;
        case 0x124f34u: goto label_124f34;
        case 0x124f38u: goto label_124f38;
        case 0x124f3cu: goto label_124f3c;
        case 0x124f40u: goto label_124f40;
        case 0x124f44u: goto label_124f44;
        case 0x124f48u: goto label_124f48;
        case 0x124f4cu: goto label_124f4c;
        case 0x124f50u: goto label_124f50;
        case 0x124f54u: goto label_124f54;
        case 0x124f58u: goto label_124f58;
        case 0x124f5cu: goto label_124f5c;
        case 0x124f60u: goto label_124f60;
        case 0x124f64u: goto label_124f64;
        case 0x124f68u: goto label_124f68;
        case 0x124f6cu: goto label_124f6c;
        case 0x124f70u: goto label_124f70;
        case 0x124f74u: goto label_124f74;
        case 0x124f78u: goto label_124f78;
        case 0x124f7cu: goto label_124f7c;
        case 0x124f80u: goto label_124f80;
        case 0x124f84u: goto label_124f84;
        case 0x124f88u: goto label_124f88;
        case 0x124f8cu: goto label_124f8c;
        case 0x124f90u: goto label_124f90;
        case 0x124f94u: goto label_124f94;
        case 0x124f98u: goto label_124f98;
        case 0x124f9cu: goto label_124f9c;
        case 0x124fa0u: goto label_124fa0;
        case 0x124fa4u: goto label_124fa4;
        case 0x124fa8u: goto label_124fa8;
        case 0x124facu: goto label_124fac;
        case 0x124fb0u: goto label_124fb0;
        case 0x124fb4u: goto label_124fb4;
        case 0x124fb8u: goto label_124fb8;
        case 0x124fbcu: goto label_124fbc;
        case 0x124fc0u: goto label_124fc0;
        case 0x124fc4u: goto label_124fc4;
        case 0x124fc8u: goto label_124fc8;
        case 0x124fccu: goto label_124fcc;
        case 0x124fd0u: goto label_124fd0;
        case 0x124fd4u: goto label_124fd4;
        case 0x124fd8u: goto label_124fd8;
        case 0x124fdcu: goto label_124fdc;
        case 0x124fe0u: goto label_124fe0;
        case 0x124fe4u: goto label_124fe4;
        case 0x124fe8u: goto label_124fe8;
        case 0x124fecu: goto label_124fec;
        case 0x124ff0u: goto label_124ff0;
        case 0x124ff4u: goto label_124ff4;
        case 0x124ff8u: goto label_124ff8;
        case 0x124ffcu: goto label_124ffc;
        case 0x125000u: goto label_125000;
        case 0x125004u: goto label_125004;
        case 0x125008u: goto label_125008;
        case 0x12500cu: goto label_12500c;
        case 0x125010u: goto label_125010;
        case 0x125014u: goto label_125014;
        case 0x125018u: goto label_125018;
        case 0x12501cu: goto label_12501c;
        case 0x125020u: goto label_125020;
        case 0x125024u: goto label_125024;
        case 0x125028u: goto label_125028;
        case 0x12502cu: goto label_12502c;
        case 0x125030u: goto label_125030;
        case 0x125034u: goto label_125034;
        case 0x125038u: goto label_125038;
        case 0x12503cu: goto label_12503c;
        case 0x125040u: goto label_125040;
        case 0x125044u: goto label_125044;
        case 0x125048u: goto label_125048;
        case 0x12504cu: goto label_12504c;
        case 0x125050u: goto label_125050;
        case 0x125054u: goto label_125054;
        case 0x125058u: goto label_125058;
        case 0x12505cu: goto label_12505c;
        case 0x125060u: goto label_125060;
        case 0x125064u: goto label_125064;
        case 0x125068u: goto label_125068;
        case 0x12506cu: goto label_12506c;
        case 0x125070u: goto label_125070;
        case 0x125074u: goto label_125074;
        case 0x125078u: goto label_125078;
        case 0x12507cu: goto label_12507c;
        case 0x125080u: goto label_125080;
        case 0x125084u: goto label_125084;
        case 0x125088u: goto label_125088;
        case 0x12508cu: goto label_12508c;
        case 0x125090u: goto label_125090;
        case 0x125094u: goto label_125094;
        case 0x125098u: goto label_125098;
        case 0x12509cu: goto label_12509c;
        case 0x1250a0u: goto label_1250a0;
        case 0x1250a4u: goto label_1250a4;
        case 0x1250a8u: goto label_1250a8;
        case 0x1250acu: goto label_1250ac;
        case 0x1250b0u: goto label_1250b0;
        case 0x1250b4u: goto label_1250b4;
        case 0x1250b8u: goto label_1250b8;
        case 0x1250bcu: goto label_1250bc;
        case 0x1250c0u: goto label_1250c0;
        case 0x1250c4u: goto label_1250c4;
        case 0x1250c8u: goto label_1250c8;
        case 0x1250ccu: goto label_1250cc;
        case 0x1250d0u: goto label_1250d0;
        case 0x1250d4u: goto label_1250d4;
        case 0x1250d8u: goto label_1250d8;
        case 0x1250dcu: goto label_1250dc;
        case 0x1250e0u: goto label_1250e0;
        case 0x1250e4u: goto label_1250e4;
        case 0x1250e8u: goto label_1250e8;
        case 0x1250ecu: goto label_1250ec;
        case 0x1250f0u: goto label_1250f0;
        case 0x1250f4u: goto label_1250f4;
        case 0x1250f8u: goto label_1250f8;
        case 0x1250fcu: goto label_1250fc;
        case 0x125100u: goto label_125100;
        case 0x125104u: goto label_125104;
        case 0x125108u: goto label_125108;
        case 0x12510cu: goto label_12510c;
        case 0x125110u: goto label_125110;
        case 0x125114u: goto label_125114;
        case 0x125118u: goto label_125118;
        case 0x12511cu: goto label_12511c;
        case 0x125120u: goto label_125120;
        case 0x125124u: goto label_125124;
        case 0x125128u: goto label_125128;
        case 0x12512cu: goto label_12512c;
        case 0x125130u: goto label_125130;
        case 0x125134u: goto label_125134;
        case 0x125138u: goto label_125138;
        case 0x12513cu: goto label_12513c;
        case 0x125140u: goto label_125140;
        case 0x125144u: goto label_125144;
        case 0x125148u: goto label_125148;
        case 0x12514cu: goto label_12514c;
        case 0x125150u: goto label_125150;
        case 0x125154u: goto label_125154;
        case 0x125158u: goto label_125158;
        case 0x12515cu: goto label_12515c;
        case 0x125160u: goto label_125160;
        case 0x125164u: goto label_125164;
        case 0x125168u: goto label_125168;
        case 0x12516cu: goto label_12516c;
        case 0x125170u: goto label_125170;
        case 0x125174u: goto label_125174;
        case 0x125178u: goto label_125178;
        case 0x12517cu: goto label_12517c;
        case 0x125180u: goto label_125180;
        case 0x125184u: goto label_125184;
        case 0x125188u: goto label_125188;
        case 0x12518cu: goto label_12518c;
        case 0x125190u: goto label_125190;
        case 0x125194u: goto label_125194;
        case 0x125198u: goto label_125198;
        case 0x12519cu: goto label_12519c;
        case 0x1251a0u: goto label_1251a0;
        case 0x1251a4u: goto label_1251a4;
        case 0x1251a8u: goto label_1251a8;
        case 0x1251acu: goto label_1251ac;
        default: break;
    }

    ctx->pc = 0x124ef0u;

label_124ef0:
    // 0x124ef0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x124ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_124ef4:
    // 0x124ef4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_124ef8:
    // 0x124ef8: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x124ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
label_124efc:
    // 0x124efc: 0xffb700b8  sd          $s7, 0xB8($sp)
    ctx->pc = 0x124efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 23));
label_124f00:
    // 0x124f00: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x124f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
label_124f04:
    // 0x124f04: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x124f04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124f08:
    // 0x124f08: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x124f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_124f0c:
    // 0x124f0c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x124f0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_124f10:
    // 0x124f10: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x124f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_124f14:
    // 0x124f14: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x124f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_124f18:
    // 0x124f18: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x124f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_124f1c:
    // 0x124f1c: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x124f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
label_124f20:
    // 0x124f20: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x124f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
label_124f24:
    // 0x124f24: 0xffbf00c8  sd          $ra, 0xC8($sp)
    ctx->pc = 0x124f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 31));
label_124f28:
    // 0x124f28: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x124f28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
label_124f2c:
    // 0x124f2c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x124f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_124f30:
    // 0x124f30: 0x25fe0020  addiu       $fp, $t7, 0x20
    ctx->pc = 0x124f30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
label_124f34:
    // 0x124f34: 0x2410053c  addiu       $s0, $zero, 0x53C
    ctx->pc = 0x124f34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_124f38:
    // 0x124f38: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_124f3c:
    // 0x124f3c: 0x2d08018  mult        $s0, $s6, $s0
    ctx->pc = 0x124f3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_124f40:
    // 0x124f40: 0x24a58a88  addiu       $a1, $a1, -0x7578
    ctx->pc = 0x124f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937224));
label_124f44:
    // 0x124f44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x124f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_124f48:
    // 0x124f48: 0x16a880  sll         $s5, $s6, 2
    ctx->pc = 0x124f48u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_124f4c:
    // 0x124f4c: 0x2b78821  addu        $s1, $s5, $s7
    ctx->pc = 0x124f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_124f50:
    // 0x124f50: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x124f50u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
label_124f54:
    // 0x124f54: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x124f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_124f58:
    // 0x124f58: 0x8e0600dc  lw          $a2, 0xDC($s0)
    ctx->pc = 0x124f58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_124f5c:
    // 0x124f5c: 0x2613018c  addiu       $s3, $s0, 0x18C
    ctx->pc = 0x124f5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 396));
label_124f60:
    // 0x124f60: 0xc08040e  jal         func_201038
label_124f64:
    if (ctx->pc == 0x124F64u) {
        ctx->pc = 0x124F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F60u;
        // 0x124f64: 0x8e1204c8  lw          $s2, 0x4C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124F68u;
        goto label_124f68;
    }
    ctx->pc = 0x124F60u;
    SET_GPR_U32(ctx, 31, 0x124F68u);
    ctx->pc = 0x124F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F60u;
    // 0x124f64: 0x8e1204c8  lw          $s2, 0x4C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124F60u, 0x124F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F68u;
label_124f68:
    // 0x124f68: 0xc0433bc  jal         func_10CEF0
label_124f6c:
    if (ctx->pc == 0x124F6Cu) {
        ctx->pc = 0x124F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F68u;
        // 0x124f6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124F70u;
        goto label_124f70;
    }
    ctx->pc = 0x124F68u;
    SET_GPR_U32(ctx, 31, 0x124F70u);
    ctx->pc = 0x124F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F68u;
    // 0x124f6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x124F68u, 0x124F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F70u;
label_124f70:
    // 0x124f70: 0xae2200d0  sw          $v0, 0xD0($s1)
    ctx->pc = 0x124f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 2));
label_124f74:
    // 0x124f74: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_124f78:
    // 0x124f78: 0x24a58ab0  addiu       $a1, $a1, -0x7550
    ctx->pc = 0x124f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937264));
label_124f7c:
    // 0x124f7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x124f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_124f80:
    // 0x124f80: 0xc08040e  jal         func_201038
label_124f84:
    if (ctx->pc == 0x124F84u) {
        ctx->pc = 0x124F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F80u;
        // 0x124f84: 0x8e060254  lw          $a2, 0x254($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124F88u;
        goto label_124f88;
    }
    ctx->pc = 0x124F80u;
    SET_GPR_U32(ctx, 31, 0x124F88u);
    ctx->pc = 0x124F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F80u;
    // 0x124f84: 0x8e060254  lw          $a2, 0x254($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124F80u, 0x124F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F88u;
label_124f88:
    // 0x124f88: 0xc0433bc  jal         func_10CEF0
label_124f8c:
    if (ctx->pc == 0x124F8Cu) {
        ctx->pc = 0x124F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F88u;
        // 0x124f8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124F90u;
        goto label_124f90;
    }
    ctx->pc = 0x124F88u;
    SET_GPR_U32(ctx, 31, 0x124F90u);
    ctx->pc = 0x124F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F88u;
    // 0x124f8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x124F88u, 0x124F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F90u;
label_124f90:
    // 0x124f90: 0xae2200e0  sw          $v0, 0xE0($s1)
    ctx->pc = 0x124f90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 2));
label_124f94:
    // 0x124f94: 0xc044828  jal         func_1120A0
label_124f98:
    if (ctx->pc == 0x124F98u) {
        ctx->pc = 0x124F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F94u;
        // 0x124f98: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124F9Cu;
        goto label_124f9c;
    }
    ctx->pc = 0x124F94u;
    SET_GPR_U32(ctx, 31, 0x124F9Cu);
    ctx->pc = 0x124F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F94u;
    // 0x124f98: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x124F94u, 0x124F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F9Cu;
label_124f9c:
    // 0x124f9c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_124fa0:
    // 0x124fa0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x124fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_124fa4:
    // 0x124fa4: 0x24a58ad8  addiu       $a1, $a1, -0x7528
    ctx->pc = 0x124fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937304));
label_124fa8:
    // 0x124fa8: 0xc08040e  jal         func_201038
label_124fac:
    if (ctx->pc == 0x124FACu) {
        ctx->pc = 0x124FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FA8u;
        // 0x124fac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124FB0u;
        goto label_124fb0;
    }
    ctx->pc = 0x124FA8u;
    SET_GPR_U32(ctx, 31, 0x124FB0u);
    ctx->pc = 0x124FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FA8u;
    // 0x124fac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124FA8u, 0x124FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FB0u;
label_124fb0:
    // 0x124fb0: 0xc0433bc  jal         func_10CEF0
label_124fb4:
    if (ctx->pc == 0x124FB4u) {
        ctx->pc = 0x124FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FB0u;
        // 0x124fb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124FB8u;
        goto label_124fb8;
    }
    ctx->pc = 0x124FB0u;
    SET_GPR_U32(ctx, 31, 0x124FB8u);
    ctx->pc = 0x124FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FB0u;
    // 0x124fb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x124FB0u, 0x124FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FB8u;
label_124fb8:
    // 0x124fb8: 0xae2200f0  sw          $v0, 0xF0($s1)
    ctx->pc = 0x124fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 2));
label_124fbc:
    // 0x124fbc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_124fc0:
    // 0x124fc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x124fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_124fc4:
    // 0x124fc4: 0x24a58b18  addiu       $a1, $a1, -0x74E8
    ctx->pc = 0x124fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937368));
label_124fc8:
    // 0x124fc8: 0xc08040e  jal         func_201038
label_124fcc:
    if (ctx->pc == 0x124FCCu) {
        ctx->pc = 0x124FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FC8u;
        // 0x124fcc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124FD0u;
        goto label_124fd0;
    }
    ctx->pc = 0x124FC8u;
    SET_GPR_U32(ctx, 31, 0x124FD0u);
    ctx->pc = 0x124FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FC8u;
    // 0x124fcc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124FC8u, 0x124FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FD0u;
label_124fd0:
    // 0x124fd0: 0x8e849ef8  lw          $a0, -0x6108($s4)
    ctx->pc = 0x124fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942456)));
label_124fd4:
    // 0x124fd4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x124fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_124fd8:
    // 0x124fd8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x124fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_124fdc:
    // 0x124fdc: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x124fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_124fe0:
    // 0x124fe0: 0x40f809  jalr        $v0
label_124fe4:
    if (ctx->pc == 0x124FE4u) {
        ctx->pc = 0x124FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FE0u;
        // 0x124fe4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124FE8u;
        goto label_124fe8;
    }
    ctx->pc = 0x124FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124FE8u);
        ctx->pc = 0x124FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FE0u;
        // 0x124fe4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124FE0u, 0x124FE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124FE8u;
label_124fe8:
    // 0x124fe8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_124fec:
    // 0x124fec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x124fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_124ff0:
    // 0x124ff0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x124ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_124ff4:
    // 0x124ff4: 0xc08040e  jal         func_201038
label_124ff8:
    if (ctx->pc == 0x124FF8u) {
        ctx->pc = 0x124FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FF4u;
        // 0x124ff8: 0x24a58b40  addiu       $a1, $a1, -0x74C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124FFCu;
        goto label_124ffc;
    }
    ctx->pc = 0x124FF4u;
    SET_GPR_U32(ctx, 31, 0x124FFCu);
    ctx->pc = 0x124FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FF4u;
    // 0x124ff8: 0x24a58b40  addiu       $a1, $a1, -0x74C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124FF4u, 0x124FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FFCu;
label_124ffc:
    // 0x124ffc: 0x8e849ef8  lw          $a0, -0x6108($s4)
    ctx->pc = 0x124ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942456)));
label_125000:
    // 0x125000: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x125000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_125004:
    // 0x125004: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x125004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_125008:
    // 0x125008: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x125008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12500c:
    // 0x12500c: 0x40f809  jalr        $v0
label_125010:
    if (ctx->pc == 0x125010u) {
        ctx->pc = 0x125010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12500Cu;
        // 0x125010: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125014u;
        goto label_125014;
    }
    ctx->pc = 0x12500Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x125014u);
        ctx->pc = 0x125010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12500Cu;
        // 0x125010: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12500Cu, 0x125014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x125014u;
label_125014:
    // 0x125014: 0x8e0e01fc  lw          $t6, 0x1FC($s0)
    ctx->pc = 0x125014u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_125018:
    // 0x125018: 0x2dcf0018  sltiu       $t7, $t6, 0x18
    ctx->pc = 0x125018u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_12501c:
    // 0x12501c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_125020:
    if (ctx->pc == 0x125020u) {
        ctx->pc = 0x125020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12501Cu;
        // 0x125020: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125024u;
        goto label_125024;
    }
    ctx->pc = 0x12501Cu;
    {
        const bool branch_taken_0x12501c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12501Cu;
        // 0x125020: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12501c) {
            ctx->pc = 0x12505Cu;
            goto label_12505c;
        }
    }
    ctx->pc = 0x125024u;
label_125024:
    // 0x125024: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x125024u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
label_125028:
    // 0x125028: 0x25ce8d08  addiu       $t6, $t6, -0x72F8
    ctx->pc = 0x125028u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937864));
label_12502c:
    // 0x12502c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12502cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_125030:
    // 0x125030: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x125030u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_125034:
    // 0x125034: 0x1a00008  jr          $t5
label_125038:
    if (ctx->pc == 0x125038u) {
        ctx->pc = 0x12503Cu;
        goto label_12503c;
    }
    ctx->pc = 0x125034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12503Cu: goto label_12503c;
            case 0x12505Cu: goto label_12505c;
            case 0x1250BCu: goto label_1250bc;
            case 0x1250D4u: goto label_1250d4;
            case 0x125110u: goto label_125110;
            case 0x125128u: goto label_125128;
            case 0x125140u: goto label_125140;
            case 0x125158u: goto label_125158;
            case 0x125168u: goto label_125168;
            case 0x125180u: goto label_125180;
            case 0x125198u: goto label_125198;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125034u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12503Cu;
label_12503c:
    // 0x12503c: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x12503cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_125040:
    // 0x125040: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x125040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_125044:
    // 0x125044: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_125048:
    // 0x125048: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x125048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_12504c:
    // 0x12504c: 0x24848b68  addiu       $a0, $a0, -0x7498
    ctx->pc = 0x12504cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937448));
label_125050:
    // 0x125050: 0xc0433bc  jal         func_10CEF0
label_125054:
    if (ctx->pc == 0x125054u) {
        ctx->pc = 0x125058u;
        goto label_125058;
    }
    ctx->pc = 0x125050u;
    SET_GPR_U32(ctx, 31, 0x125058u);
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x125050u, 0x125058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125058u;
label_125058:
    // 0x125058: 0xae020110  sw          $v0, 0x110($s0)
    ctx->pc = 0x125058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 2));
label_12505c:
    // 0x12505c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x12505cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_125060:
    // 0x125060: 0x2acf0002  slti        $t7, $s6, 0x2
    ctx->pc = 0x125060u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
label_125064:
    // 0x125064: 0x15e0ffb4  bnez        $t7, . + 4 + (-0x4C << 2)
label_125068:
    if (ctx->pc == 0x125068u) {
        ctx->pc = 0x125068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125064u;
        // 0x125068: 0x2410053c  addiu       $s0, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12506Cu;
        goto label_12506c;
    }
    ctx->pc = 0x125064u;
    {
        const bool branch_taken_0x125064 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125064u;
        // 0x125068: 0x2410053c  addiu       $s0, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125064) {
            ctx->pc = 0x124F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124f38;
        }
    }
    ctx->pc = 0x12506Cu;
label_12506c:
    // 0x12506c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12506cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_125070:
    // 0x125070: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x125070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_125074:
    // 0x125074: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x125074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_125078:
    // 0x125078: 0x24c68b98  addiu       $a2, $a2, -0x7468
    ctx->pc = 0x125078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937496));
label_12507c:
    // 0x12507c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x12507cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_125080:
    // 0x125080: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x125080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_125084:
    // 0x125084: 0x40f809  jalr        $v0
label_125088:
    if (ctx->pc == 0x125088u) {
        ctx->pc = 0x125088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125084u;
        // 0x125088: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12508Cu;
        goto label_12508c;
    }
    ctx->pc = 0x125084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12508Cu);
        ctx->pc = 0x125088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125084u;
        // 0x125088: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125084u, 0x12508Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12508Cu;
label_12508c:
    // 0x12508c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x12508cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_125090:
    // 0x125090: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x125090u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_125094:
    // 0x125094: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x125094u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_125098:
    // 0x125098: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x125098u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_12509c:
    // 0x12509c: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x12509cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1250a0:
    // 0x1250a0: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x1250a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_1250a4:
    // 0x1250a4: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x1250a4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_1250a8:
    // 0x1250a8: 0xdfb700b8  ld          $s7, 0xB8($sp)
    ctx->pc = 0x1250a8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_1250ac:
    // 0x1250ac: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x1250acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_1250b0:
    // 0x1250b0: 0xdfbf00c8  ld          $ra, 0xC8($sp)
    ctx->pc = 0x1250b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_1250b4:
    // 0x1250b4: 0x3e00008  jr          $ra
label_1250b8:
    if (ctx->pc == 0x1250B8u) {
        ctx->pc = 0x1250B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250B4u;
        // 0x1250b8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1250BCu;
        goto label_1250bc;
    }
    ctx->pc = 0x1250B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1250B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250B4u;
        // 0x1250b8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1250B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1250BCu;
label_1250bc:
    // 0x1250bc: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x1250bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_1250c0:
    // 0x1250c0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1250c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1250c4:
    // 0x1250c4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1250c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_1250c8:
    // 0x1250c8: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x1250c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_1250cc:
    // 0x1250cc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1250d0:
    if (ctx->pc == 0x1250D0u) {
        ctx->pc = 0x1250D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250CCu;
        // 0x1250d0: 0x24848ba8  addiu       $a0, $a0, -0x7458 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1250D4u;
        goto label_1250d4;
    }
    ctx->pc = 0x1250CCu;
    {
        const bool branch_taken_0x1250cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1250D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250CCu;
        // 0x1250d0: 0x24848ba8  addiu       $a0, $a0, -0x7458 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1250cc) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
    ctx->pc = 0x1250D4u;
label_1250d4:
    // 0x1250d4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1250d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_1250d8:
    // 0x1250d8: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x1250d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1250dc:
    // 0x1250dc: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x1250dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_1250e0:
    // 0x1250e0: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1250e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
label_1250e4:
    // 0x1250e4: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x1250e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
label_1250e8:
    // 0x1250e8: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x1250e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
label_1250ec:
    // 0x1250ec: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
label_1250f0:
    if (ctx->pc == 0x1250F0u) {
        ctx->pc = 0x1250F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250ECu;
        // 0x1250f0: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1250F4u;
        goto label_1250f4;
    }
    ctx->pc = 0x1250ECu;
    {
        const bool branch_taken_0x1250ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x1250F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250ECu;
        // 0x1250f0: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1250ec) {
            ctx->pc = 0x125104u;
            goto label_125104;
        }
    }
    ctx->pc = 0x1250F4u;
label_1250f4:
    // 0x1250f4: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x1250f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
label_1250f8:
    // 0x1250f8: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
label_1250fc:
    if (ctx->pc == 0x1250FCu) {
        ctx->pc = 0x1250FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250F8u;
        // 0x1250fc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125100u;
        goto label_125100;
    }
    ctx->pc = 0x1250F8u;
    {
        const bool branch_taken_0x1250f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1250FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250F8u;
        // 0x1250fc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1250f8) {
            ctx->pc = 0x125104u;
            goto label_125104;
        }
    }
    ctx->pc = 0x125100u;
label_125100:
    // 0x125100: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x125100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_125104:
    // 0x125104: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x125104u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_125108:
    // 0x125108: 0x51e0ffd5  beql        $t7, $zero, . + 4 + (-0x2B << 2)
label_12510c:
    if (ctx->pc == 0x12510Cu) {
        ctx->pc = 0x12510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125108u;
        // 0x12510c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125110u;
        goto label_125110;
    }
    ctx->pc = 0x125108u;
    {
        const bool branch_taken_0x125108 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x125108) {
            ctx->pc = 0x12510Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125108u;
            // 0x12510c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125060;
        }
    }
    ctx->pc = 0x125110u;
label_125110:
    // 0x125110: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x125110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_125114:
    // 0x125114: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x125114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_125118:
    // 0x125118: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_12511c:
    // 0x12511c: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x12511cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_125120:
    // 0x125120: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_125124:
    if (ctx->pc == 0x125124u) {
        ctx->pc = 0x125124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125120u;
        // 0x125124: 0x24848bd0  addiu       $a0, $a0, -0x7430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125128u;
        goto label_125128;
    }
    ctx->pc = 0x125120u;
    {
        const bool branch_taken_0x125120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125120u;
        // 0x125124: 0x24848bd0  addiu       $a0, $a0, -0x7430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125120) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
    ctx->pc = 0x125128u;
label_125128:
    // 0x125128: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x125128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_12512c:
    // 0x12512c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12512cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_125130:
    // 0x125130: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_125134:
    // 0x125134: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x125134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_125138:
    // 0x125138: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_12513c:
    if (ctx->pc == 0x12513Cu) {
        ctx->pc = 0x12513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125138u;
        // 0x12513c: 0x24848c00  addiu       $a0, $a0, -0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125140u;
        goto label_125140;
    }
    ctx->pc = 0x125138u;
    {
        const bool branch_taken_0x125138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125138u;
        // 0x12513c: 0x24848c00  addiu       $a0, $a0, -0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125138) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
    ctx->pc = 0x125140u;
label_125140:
    // 0x125140: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x125140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_125144:
    // 0x125144: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x125144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_125148:
    // 0x125148: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_12514c:
    // 0x12514c: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x12514cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_125150:
    // 0x125150: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_125154:
    if (ctx->pc == 0x125154u) {
        ctx->pc = 0x125154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125150u;
        // 0x125154: 0x24848c28  addiu       $a0, $a0, -0x73D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125158u;
        goto label_125158;
    }
    ctx->pc = 0x125150u;
    {
        const bool branch_taken_0x125150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125150u;
        // 0x125154: 0x24848c28  addiu       $a0, $a0, -0x73D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125150) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
    ctx->pc = 0x125158u;
label_125158:
    // 0x125158: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_12515c:
    // 0x12515c: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x12515cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_125160:
    // 0x125160: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_125164:
    if (ctx->pc == 0x125164u) {
        ctx->pc = 0x125164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125160u;
        // 0x125164: 0x24848c50  addiu       $a0, $a0, -0x73B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125168u;
        goto label_125168;
    }
    ctx->pc = 0x125160u;
    {
        const bool branch_taken_0x125160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125160u;
        // 0x125164: 0x24848c50  addiu       $a0, $a0, -0x73B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125160) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
    ctx->pc = 0x125168u;
label_125168:
    // 0x125168: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x125168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_12516c:
    // 0x12516c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12516cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_125170:
    // 0x125170: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_125174:
    // 0x125174: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x125174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_125178:
    // 0x125178: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
label_12517c:
    if (ctx->pc == 0x12517Cu) {
        ctx->pc = 0x12517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125178u;
        // 0x12517c: 0x24848c80  addiu       $a0, $a0, -0x7380 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125180u;
        goto label_125180;
    }
    ctx->pc = 0x125178u;
    {
        const bool branch_taken_0x125178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125178u;
        // 0x12517c: 0x24848c80  addiu       $a0, $a0, -0x7380 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125178) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
    ctx->pc = 0x125180u;
label_125180:
    // 0x125180: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x125180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_125184:
    // 0x125184: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x125184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_125188:
    // 0x125188: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_12518c:
    // 0x12518c: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x12518cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_125190:
    // 0x125190: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
label_125194:
    if (ctx->pc == 0x125194u) {
        ctx->pc = 0x125194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125190u;
        // 0x125194: 0x24848cb0  addiu       $a0, $a0, -0x7350 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x125198u;
        goto label_125198;
    }
    ctx->pc = 0x125190u;
    {
        const bool branch_taken_0x125190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125190u;
        // 0x125194: 0x24848cb0  addiu       $a0, $a0, -0x7350 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125190) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
    ctx->pc = 0x125198u;
label_125198:
    // 0x125198: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x125198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
label_12519c:
    // 0x12519c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12519cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1251a0:
    // 0x1251a0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1251a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_1251a4:
    // 0x1251a4: 0xae0f0120  sw          $t7, 0x120($s0)
    ctx->pc = 0x1251a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 15));
label_1251a8:
    // 0x1251a8: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
label_1251ac:
    if (ctx->pc == 0x1251ACu) {
        ctx->pc = 0x1251ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1251A8u;
        // 0x1251ac: 0x24848ce0  addiu       $a0, $a0, -0x7320 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1251B0u;
        goto label_fallthrough_0x1251a8;
    }
    ctx->pc = 0x1251A8u;
    {
        const bool branch_taken_0x1251a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1251ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1251A8u;
        // 0x1251ac: 0x24848ce0  addiu       $a0, $a0, -0x7320 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1251a8) {
            ctx->pc = 0x125050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125050;
        }
    }
label_fallthrough_0x1251a8:
    ctx->pc = 0x1251B0u;
}
