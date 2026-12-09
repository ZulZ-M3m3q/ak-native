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

// Function: sub_0011E150
// Address: 0x11e150 - 0x11e468
void sub_0011E150_0x11e150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E150_0x11e150");
#endif

    switch (ctx->pc) {
        case 0x11e150u: goto label_11e150;
        case 0x11e154u: goto label_11e154;
        case 0x11e158u: goto label_11e158;
        case 0x11e15cu: goto label_11e15c;
        case 0x11e160u: goto label_11e160;
        case 0x11e164u: goto label_11e164;
        case 0x11e168u: goto label_11e168;
        case 0x11e16cu: goto label_11e16c;
        case 0x11e170u: goto label_11e170;
        case 0x11e174u: goto label_11e174;
        case 0x11e178u: goto label_11e178;
        case 0x11e17cu: goto label_11e17c;
        case 0x11e180u: goto label_11e180;
        case 0x11e184u: goto label_11e184;
        case 0x11e188u: goto label_11e188;
        case 0x11e18cu: goto label_11e18c;
        case 0x11e190u: goto label_11e190;
        case 0x11e194u: goto label_11e194;
        case 0x11e198u: goto label_11e198;
        case 0x11e19cu: goto label_11e19c;
        case 0x11e1a0u: goto label_11e1a0;
        case 0x11e1a4u: goto label_11e1a4;
        case 0x11e1a8u: goto label_11e1a8;
        case 0x11e1acu: goto label_11e1ac;
        case 0x11e1b0u: goto label_11e1b0;
        case 0x11e1b4u: goto label_11e1b4;
        case 0x11e1b8u: goto label_11e1b8;
        case 0x11e1bcu: goto label_11e1bc;
        case 0x11e1c0u: goto label_11e1c0;
        case 0x11e1c4u: goto label_11e1c4;
        case 0x11e1c8u: goto label_11e1c8;
        case 0x11e1ccu: goto label_11e1cc;
        case 0x11e1d0u: goto label_11e1d0;
        case 0x11e1d4u: goto label_11e1d4;
        case 0x11e1d8u: goto label_11e1d8;
        case 0x11e1dcu: goto label_11e1dc;
        case 0x11e1e0u: goto label_11e1e0;
        case 0x11e1e4u: goto label_11e1e4;
        case 0x11e1e8u: goto label_11e1e8;
        case 0x11e1ecu: goto label_11e1ec;
        case 0x11e1f0u: goto label_11e1f0;
        case 0x11e1f4u: goto label_11e1f4;
        case 0x11e1f8u: goto label_11e1f8;
        case 0x11e1fcu: goto label_11e1fc;
        case 0x11e200u: goto label_11e200;
        case 0x11e204u: goto label_11e204;
        case 0x11e208u: goto label_11e208;
        case 0x11e20cu: goto label_11e20c;
        case 0x11e210u: goto label_11e210;
        case 0x11e214u: goto label_11e214;
        case 0x11e218u: goto label_11e218;
        case 0x11e21cu: goto label_11e21c;
        case 0x11e220u: goto label_11e220;
        case 0x11e224u: goto label_11e224;
        case 0x11e228u: goto label_11e228;
        case 0x11e22cu: goto label_11e22c;
        case 0x11e230u: goto label_11e230;
        case 0x11e234u: goto label_11e234;
        case 0x11e238u: goto label_11e238;
        case 0x11e23cu: goto label_11e23c;
        case 0x11e240u: goto label_11e240;
        case 0x11e244u: goto label_11e244;
        case 0x11e248u: goto label_11e248;
        case 0x11e24cu: goto label_11e24c;
        case 0x11e250u: goto label_11e250;
        case 0x11e254u: goto label_11e254;
        case 0x11e258u: goto label_11e258;
        case 0x11e25cu: goto label_11e25c;
        case 0x11e260u: goto label_11e260;
        case 0x11e264u: goto label_11e264;
        case 0x11e268u: goto label_11e268;
        case 0x11e26cu: goto label_11e26c;
        case 0x11e270u: goto label_11e270;
        case 0x11e274u: goto label_11e274;
        case 0x11e278u: goto label_11e278;
        case 0x11e27cu: goto label_11e27c;
        case 0x11e280u: goto label_11e280;
        case 0x11e284u: goto label_11e284;
        case 0x11e288u: goto label_11e288;
        case 0x11e28cu: goto label_11e28c;
        case 0x11e290u: goto label_11e290;
        case 0x11e294u: goto label_11e294;
        case 0x11e298u: goto label_11e298;
        case 0x11e29cu: goto label_11e29c;
        case 0x11e2a0u: goto label_11e2a0;
        case 0x11e2a4u: goto label_11e2a4;
        case 0x11e2a8u: goto label_11e2a8;
        case 0x11e2acu: goto label_11e2ac;
        case 0x11e2b0u: goto label_11e2b0;
        case 0x11e2b4u: goto label_11e2b4;
        case 0x11e2b8u: goto label_11e2b8;
        case 0x11e2bcu: goto label_11e2bc;
        case 0x11e2c0u: goto label_11e2c0;
        case 0x11e2c4u: goto label_11e2c4;
        case 0x11e2c8u: goto label_11e2c8;
        case 0x11e2ccu: goto label_11e2cc;
        case 0x11e2d0u: goto label_11e2d0;
        case 0x11e2d4u: goto label_11e2d4;
        case 0x11e2d8u: goto label_11e2d8;
        case 0x11e2dcu: goto label_11e2dc;
        case 0x11e2e0u: goto label_11e2e0;
        case 0x11e2e4u: goto label_11e2e4;
        case 0x11e2e8u: goto label_11e2e8;
        case 0x11e2ecu: goto label_11e2ec;
        case 0x11e2f0u: goto label_11e2f0;
        case 0x11e2f4u: goto label_11e2f4;
        case 0x11e2f8u: goto label_11e2f8;
        case 0x11e2fcu: goto label_11e2fc;
        case 0x11e300u: goto label_11e300;
        case 0x11e304u: goto label_11e304;
        case 0x11e308u: goto label_11e308;
        case 0x11e30cu: goto label_11e30c;
        case 0x11e310u: goto label_11e310;
        case 0x11e314u: goto label_11e314;
        case 0x11e318u: goto label_11e318;
        case 0x11e31cu: goto label_11e31c;
        case 0x11e320u: goto label_11e320;
        case 0x11e324u: goto label_11e324;
        case 0x11e328u: goto label_11e328;
        case 0x11e32cu: goto label_11e32c;
        case 0x11e330u: goto label_11e330;
        case 0x11e334u: goto label_11e334;
        case 0x11e338u: goto label_11e338;
        case 0x11e33cu: goto label_11e33c;
        case 0x11e340u: goto label_11e340;
        case 0x11e344u: goto label_11e344;
        case 0x11e348u: goto label_11e348;
        case 0x11e34cu: goto label_11e34c;
        case 0x11e350u: goto label_11e350;
        case 0x11e354u: goto label_11e354;
        case 0x11e358u: goto label_11e358;
        case 0x11e35cu: goto label_11e35c;
        case 0x11e360u: goto label_11e360;
        case 0x11e364u: goto label_11e364;
        case 0x11e368u: goto label_11e368;
        case 0x11e36cu: goto label_11e36c;
        case 0x11e370u: goto label_11e370;
        case 0x11e374u: goto label_11e374;
        case 0x11e378u: goto label_11e378;
        case 0x11e37cu: goto label_11e37c;
        case 0x11e380u: goto label_11e380;
        case 0x11e384u: goto label_11e384;
        case 0x11e388u: goto label_11e388;
        case 0x11e38cu: goto label_11e38c;
        case 0x11e390u: goto label_11e390;
        case 0x11e394u: goto label_11e394;
        case 0x11e398u: goto label_11e398;
        case 0x11e39cu: goto label_11e39c;
        case 0x11e3a0u: goto label_11e3a0;
        case 0x11e3a4u: goto label_11e3a4;
        case 0x11e3a8u: goto label_11e3a8;
        case 0x11e3acu: goto label_11e3ac;
        case 0x11e3b0u: goto label_11e3b0;
        case 0x11e3b4u: goto label_11e3b4;
        case 0x11e3b8u: goto label_11e3b8;
        case 0x11e3bcu: goto label_11e3bc;
        case 0x11e3c0u: goto label_11e3c0;
        case 0x11e3c4u: goto label_11e3c4;
        case 0x11e3c8u: goto label_11e3c8;
        case 0x11e3ccu: goto label_11e3cc;
        case 0x11e3d0u: goto label_11e3d0;
        case 0x11e3d4u: goto label_11e3d4;
        case 0x11e3d8u: goto label_11e3d8;
        case 0x11e3dcu: goto label_11e3dc;
        case 0x11e3e0u: goto label_11e3e0;
        case 0x11e3e4u: goto label_11e3e4;
        case 0x11e3e8u: goto label_11e3e8;
        case 0x11e3ecu: goto label_11e3ec;
        case 0x11e3f0u: goto label_11e3f0;
        case 0x11e3f4u: goto label_11e3f4;
        case 0x11e3f8u: goto label_11e3f8;
        case 0x11e3fcu: goto label_11e3fc;
        case 0x11e400u: goto label_11e400;
        case 0x11e404u: goto label_11e404;
        case 0x11e408u: goto label_11e408;
        case 0x11e40cu: goto label_11e40c;
        case 0x11e410u: goto label_11e410;
        case 0x11e414u: goto label_11e414;
        case 0x11e418u: goto label_11e418;
        case 0x11e41cu: goto label_11e41c;
        case 0x11e420u: goto label_11e420;
        case 0x11e424u: goto label_11e424;
        case 0x11e428u: goto label_11e428;
        case 0x11e42cu: goto label_11e42c;
        case 0x11e430u: goto label_11e430;
        case 0x11e434u: goto label_11e434;
        case 0x11e438u: goto label_11e438;
        case 0x11e43cu: goto label_11e43c;
        case 0x11e440u: goto label_11e440;
        case 0x11e444u: goto label_11e444;
        case 0x11e448u: goto label_11e448;
        case 0x11e44cu: goto label_11e44c;
        case 0x11e450u: goto label_11e450;
        case 0x11e454u: goto label_11e454;
        case 0x11e458u: goto label_11e458;
        case 0x11e45cu: goto label_11e45c;
        case 0x11e460u: goto label_11e460;
        case 0x11e464u: goto label_11e464;
        default: break;
    }

    ctx->pc = 0x11e150u;

label_11e150:
    // 0x11e150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11e150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_11e154:
    // 0x11e154: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11e154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_11e158:
    // 0x11e158: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11e158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_11e15c:
    // 0x11e15c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11e15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_11e160:
    // 0x11e160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11e160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11e164:
    // 0x11e164: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11e164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_11e168:
    // 0x11e168: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11e168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11e16c:
    // 0x11e16c: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x11e16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_11e170:
    // 0x11e170: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x11e170u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_11e174:
    // 0x11e174: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11e174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_11e178:
    // 0x11e178: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x11e178u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
label_11e17c:
    // 0x11e17c: 0x2d8d000a  sltiu       $t5, $t4, 0xA
    ctx->pc = 0x11e17cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_11e180:
    // 0x11e180: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x11e180u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_11e184:
    // 0x11e184: 0x11a0002f  beqz        $t5, . + 4 + (0x2F << 2)
label_11e188:
    if (ctx->pc == 0x11E188u) {
        ctx->pc = 0x11E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E184u;
        // 0x11e188: 0xac8f0010  sw          $t7, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E18Cu;
        goto label_11e18c;
    }
    ctx->pc = 0x11E184u;
    {
        const bool branch_taken_0x11e184 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E184u;
        // 0x11e188: 0xac8f0010  sw          $t7, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e184) {
            ctx->pc = 0x11E244u;
            goto label_11e244;
        }
    }
    ctx->pc = 0x11E18Cu;
label_11e18c:
    // 0x11e18c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11e18cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
label_11e190:
    // 0x11e190: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x11e190u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_11e194:
    // 0x11e194: 0x25ce72ec  addiu       $t6, $t6, 0x72EC
    ctx->pc = 0x11e194u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 29420));
label_11e198:
    // 0x11e198: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11e198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_11e19c:
    // 0x11e19c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11e19cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_11e1a0:
    // 0x11e1a0: 0x1a00008  jr          $t5
label_11e1a4:
    if (ctx->pc == 0x11E1A4u) {
        ctx->pc = 0x11E1A8u;
        goto label_11e1a8;
    }
    ctx->pc = 0x11E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11E1A8u: goto label_11e1a8;
            case 0x11E2B8u: goto label_11e2b8;
            case 0x11E2F0u: goto label_11e2f0;
            case 0x11E330u: goto label_11e330;
            case 0x11E35Cu: goto label_11e35c;
            case 0x11E370u: goto label_11e370;
            case 0x11E3B0u: goto label_11e3b0;
            case 0x11E3FCu: goto label_11e3fc;
            case 0x11E444u: goto label_11e444;
            case 0x11E45Cu: goto label_11e45c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E1A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11E1A8u;
label_11e1a8:
    // 0x11e1a8: 0xc040df4  jal         func_1037D0
label_11e1ac:
    if (ctx->pc == 0x11E1ACu) {
        ctx->pc = 0x11E1B0u;
        goto label_11e1b0;
    }
    ctx->pc = 0x11E1A8u;
    SET_GPR_U32(ctx, 31, 0x11E1B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11E1A8u, 0x11E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E1B0u;
label_11e1b0:
    // 0x11e1b0: 0xc04109c  jal         func_104270
label_11e1b4:
    if (ctx->pc == 0x11E1B4u) {
        ctx->pc = 0x11E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1B0u;
        // 0x11e1b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E1B8u;
        goto label_11e1b8;
    }
    ctx->pc = 0x11E1B0u;
    SET_GPR_U32(ctx, 31, 0x11E1B8u);
    ctx->pc = 0x11E1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E1B0u;
    // 0x11e1b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11E1B0u, 0x11E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E1B8u;
label_11e1b8:
    // 0x11e1b8: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
label_11e1bc:
    if (ctx->pc == 0x11E1BCu) {
        ctx->pc = 0x11E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1B8u;
        // 0x11e1bc: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E1C0u;
        goto label_11e1c0;
    }
    ctx->pc = 0x11E1B8u;
    {
        const bool branch_taken_0x11e1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1B8u;
        // 0x11e1bc: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1b8) {
            ctx->pc = 0x11E2B0u;
            goto label_11e2b0;
        }
    }
    ctx->pc = 0x11E1C0u;
label_11e1c0:
    // 0x11e1c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11e1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_11e1c4:
    // 0x11e1c4: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x11e1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_11e1c8:
    // 0x11e1c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x11e1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11e1cc:
    // 0x11e1cc: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x11e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_11e1d0:
    // 0x11e1d0: 0x40f809  jalr        $v0
label_11e1d4:
    if (ctx->pc == 0x11E1D4u) {
        ctx->pc = 0x11E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1D0u;
        // 0x11e1d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E1D8u;
        goto label_11e1d8;
    }
    ctx->pc = 0x11E1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11E1D8u);
        ctx->pc = 0x11E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1D0u;
        // 0x11e1d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E1D0u, 0x11E1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11E1D8u;
label_11e1d8:
    // 0x11e1d8: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
label_11e1dc:
    if (ctx->pc == 0x11E1DCu) {
        ctx->pc = 0x11E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1D8u;
        // 0x11e1dc: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E1E0u;
        goto label_11e1e0;
    }
    ctx->pc = 0x11E1D8u;
    {
        const bool branch_taken_0x11e1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e1d8) {
            ctx->pc = 0x11E1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E1D8u;
            // 0x11e1dc: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E244u;
            goto label_11e244;
        }
    }
    ctx->pc = 0x11E1E0u;
label_11e1e0:
    // 0x11e1e0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x11e1e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_11e1e4:
    // 0x11e1e4: 0x5e10020  bgez        $t7, . + 4 + (0x20 << 2)
label_11e1e8:
    if (ctx->pc == 0x11E1E8u) {
        ctx->pc = 0x11E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1E4u;
        // 0x11e1e8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E1ECu;
        goto label_11e1ec;
    }
    ctx->pc = 0x11E1E4u;
    {
        const bool branch_taken_0x11e1e4 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x11E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1E4u;
        // 0x11e1e8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1e4) {
            ctx->pc = 0x11E268u;
            goto label_11e268;
        }
    }
    ctx->pc = 0x11E1ECu;
label_11e1ec:
    // 0x11e1ec: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x11e1ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11e1f0:
    // 0x11e1f0: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11e1f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
label_11e1f4:
    // 0x11e1f4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x11e1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11e1f8:
    // 0x11e1f8: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11e1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_11e1fc:
    // 0x11e1fc: 0x25e40020  addiu       $a0, $t7, 0x20
    ctx->pc = 0x11e1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
label_11e200:
    // 0x11e200: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11e200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11e204:
    // 0x11e204: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x11e204u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
label_11e208:
    // 0x11e208: 0xa1ee00f8  sb          $t6, 0xF8($t7)
    ctx->pc = 0x11e208u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 248), (uint8_t)GPR_U32(ctx, 14));
label_11e20c:
    // 0x11e20c: 0xaded062c  sw          $t5, 0x62C($t7)
    ctx->pc = 0x11e20cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1580), GPR_U32(ctx, 13));
label_11e210:
    // 0x11e210: 0xa1f00634  sb          $s0, 0x634($t7)
    ctx->pc = 0x11e210u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1588), (uint8_t)GPR_U32(ctx, 16));
label_11e214:
    // 0x11e214: 0xaded00e4  sw          $t5, 0xE4($t7)
    ctx->pc = 0x11e214u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 228), GPR_U32(ctx, 13));
label_11e218:
    // 0x11e218: 0xaded00e8  sw          $t5, 0xE8($t7)
    ctx->pc = 0x11e218u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 232), GPR_U32(ctx, 13));
label_11e21c:
    // 0x11e21c: 0xaded00ec  sw          $t5, 0xEC($t7)
    ctx->pc = 0x11e21cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 236), GPR_U32(ctx, 13));
label_11e220:
    // 0x11e220: 0xaded00f0  sw          $t5, 0xF0($t7)
    ctx->pc = 0x11e220u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 240), GPR_U32(ctx, 13));
label_11e224:
    // 0x11e224: 0xade000f4  sw          $zero, 0xF4($t7)
    ctx->pc = 0x11e224u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 244), GPR_U32(ctx, 0));
label_11e228:
    // 0x11e228: 0xaded0620  sw          $t5, 0x620($t7)
    ctx->pc = 0x11e228u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1568), GPR_U32(ctx, 13));
label_11e22c:
    // 0x11e22c: 0xaded0624  sw          $t5, 0x624($t7)
    ctx->pc = 0x11e22cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1572), GPR_U32(ctx, 13));
label_11e230:
    // 0x11e230: 0xaded0628  sw          $t5, 0x628($t7)
    ctx->pc = 0x11e230u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1576), GPR_U32(ctx, 13));
label_11e234:
    // 0x11e234: 0xc044838  jal         func_1120E0
label_11e238:
    if (ctx->pc == 0x11E238u) {
        ctx->pc = 0x11E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E234u;
        // 0x11e238: 0xade00630  sw          $zero, 0x630($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 1584), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E23Cu;
        goto label_11e23c;
    }
    ctx->pc = 0x11E234u;
    SET_GPR_U32(ctx, 31, 0x11E23Cu);
    ctx->pc = 0x11E238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E234u;
    // 0x11e238: 0xade00630  sw          $zero, 0x630($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 1584), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120E0u, 0x11E234u, 0x11E23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E23Cu;
label_11e23c:
    // 0x11e23c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x11e23cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_11e240:
    // 0x11e240: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11e240u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11e244:
    // 0x11e244: 0xae4c0030  sw          $t4, 0x30($s2)
    ctx->pc = 0x11e244u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 12));
label_11e248:
    // 0x11e248: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11e248u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11e24c:
    // 0x11e24c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x11e24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_11e250:
    // 0x11e250: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11e250u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11e254:
    // 0x11e254: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11e254u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_11e258:
    // 0x11e258: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11e258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_11e25c:
    // 0x11e25c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11e25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_11e260:
    // 0x11e260: 0x3e00008  jr          $ra
label_11e264:
    if (ctx->pc == 0x11E264u) {
        ctx->pc = 0x11E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E260u;
        // 0x11e264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E268u;
        goto label_11e268;
    }
    ctx->pc = 0x11E260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E260u;
        // 0x11e264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E268u;
label_11e268:
    // 0x11e268: 0xc0477fc  jal         func_11DFF0
label_11e26c:
    if (ctx->pc == 0x11E26Cu) {
        ctx->pc = 0x11E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E268u;
        // 0x11e26c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E270u;
        goto label_11e270;
    }
    ctx->pc = 0x11E268u;
    SET_GPR_U32(ctx, 31, 0x11E270u);
    ctx->pc = 0x11E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E268u;
    // 0x11e26c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DFF0u, 0x11E268u, 0x11E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E270u;
label_11e270:
    // 0x11e270: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11e274:
    // 0x11e274: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x11e274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_11e278:
    // 0x11e278: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x11e278u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
label_11e27c:
    // 0x11e27c: 0x248472c8  addiu       $a0, $a0, 0x72C8
    ctx->pc = 0x11e27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29384));
label_11e280:
    // 0x11e280: 0x24c6a1c0  addiu       $a2, $a2, -0x5E40
    ctx->pc = 0x11e280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943168));
label_11e284:
    // 0x11e284: 0x2508dfc8  addiu       $t0, $t0, -0x2038
    ctx->pc = 0x11e284u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959048));
label_11e288:
    // 0x11e288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11e288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11e28c:
    // 0x11e28c: 0xc050744  jal         func_141D10
label_11e290:
    if (ctx->pc == 0x11E290u) {
        ctx->pc = 0x11E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E28Cu;
        // 0x11e290: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E294u;
        goto label_11e294;
    }
    ctx->pc = 0x11E28Cu;
    SET_GPR_U32(ctx, 31, 0x11E294u);
    ctx->pc = 0x11E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E28Cu;
    // 0x11e290: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x11E28Cu, 0x11E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E294u;
label_11e294:
    // 0x11e294: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x11e294u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_11e298:
    // 0x11e298: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11e298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_11e29c:
    // 0x11e29c: 0x0  nop
    ctx->pc = 0x11e29cu;
    // NOP
label_11e2a0:
    // 0x11e2a0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_11e2a4:
    if (ctx->pc == 0x11E2A4u) {
        ctx->pc = 0x11E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2A0u;
        // 0x11e2a4: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E2A8u;
        goto label_11e2a8;
    }
    ctx->pc = 0x11E2A0u;
    {
        const bool branch_taken_0x11e2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2A0u;
        // 0x11e2a4: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2a0) {
            ctx->pc = 0x11E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e244;
        }
    }
    ctx->pc = 0x11E2A8u;
label_11e2a8:
    // 0x11e2a8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_11e2ac:
    if (ctx->pc == 0x11E2ACu) {
        ctx->pc = 0x11E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2A8u;
        // 0x11e2ac: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E2B0u;
        goto label_11e2b0;
    }
    ctx->pc = 0x11E2A8u;
    {
        const bool branch_taken_0x11e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2A8u;
        // 0x11e2ac: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2a8) {
            ctx->pc = 0x11E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e244;
        }
    }
    ctx->pc = 0x11E2B0u;
label_11e2b0:
    // 0x11e2b0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_11e2b4:
    if (ctx->pc == 0x11E2B4u) {
        ctx->pc = 0x11E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2B0u;
        // 0x11e2b4: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E2B8u;
        goto label_11e2b8;
    }
    ctx->pc = 0x11E2B0u;
    {
        const bool branch_taken_0x11e2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2B0u;
        // 0x11e2b4: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2b0) {
            ctx->pc = 0x11E2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a0;
        }
    }
    ctx->pc = 0x11E2B8u;
label_11e2b8:
    // 0x11e2b8: 0xc040df4  jal         func_1037D0
label_11e2bc:
    if (ctx->pc == 0x11E2BCu) {
        ctx->pc = 0x11E2C0u;
        goto label_11e2c0;
    }
    ctx->pc = 0x11E2B8u;
    SET_GPR_U32(ctx, 31, 0x11E2C0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11E2B8u, 0x11E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E2C0u;
label_11e2c0:
    // 0x11e2c0: 0xc04109c  jal         func_104270
label_11e2c4:
    if (ctx->pc == 0x11E2C4u) {
        ctx->pc = 0x11E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2C0u;
        // 0x11e2c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E2C8u;
        goto label_11e2c8;
    }
    ctx->pc = 0x11E2C0u;
    SET_GPR_U32(ctx, 31, 0x11E2C8u);
    ctx->pc = 0x11E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E2C0u;
    // 0x11e2c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11E2C0u, 0x11E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E2C8u;
label_11e2c8:
    // 0x11e2c8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_11e2cc:
    if (ctx->pc == 0x11E2CCu) {
        ctx->pc = 0x11E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2C8u;
        // 0x11e2cc: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E2D0u;
        goto label_11e2d0;
    }
    ctx->pc = 0x11E2C8u;
    {
        const bool branch_taken_0x11e2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e2c8) {
            ctx->pc = 0x11E2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E2C8u;
            // 0x11e2cc: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2b0;
        }
    }
    ctx->pc = 0x11E2D0u;
label_11e2d0:
    // 0x11e2d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11e2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_11e2d4:
    // 0x11e2d4: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11e2d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
label_11e2d8:
    // 0x11e2d8: 0x8dc40040  lw          $a0, 0x40($t6)
    ctx->pc = 0x11e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_11e2dc:
    // 0x11e2dc: 0xc0466b2  jal         func_119AC8
label_11e2e0:
    if (ctx->pc == 0x11E2E0u) {
        ctx->pc = 0x11E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2DCu;
        // 0x11e2e0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E2E4u;
        goto label_11e2e4;
    }
    ctx->pc = 0x11E2DCu;
    SET_GPR_U32(ctx, 31, 0x11E2E4u);
    ctx->pc = 0x11E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E2DCu;
    // 0x11e2e0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119AC8u, 0x11E2DCu, 0x11E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E2E4u;
label_11e2e4:
    // 0x11e2e4: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x11e2e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11e2e8:
    // 0x11e2e8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_11e2ec:
    if (ctx->pc == 0x11E2ECu) {
        ctx->pc = 0x11E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2E8u;
        // 0x11e2ec: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E2F0u;
        goto label_11e2f0;
    }
    ctx->pc = 0x11E2E8u;
    {
        const bool branch_taken_0x11e2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2E8u;
        // 0x11e2ec: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2e8) {
            ctx->pc = 0x11E2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a0;
        }
    }
    ctx->pc = 0x11E2F0u;
label_11e2f0:
    // 0x11e2f0: 0xc040df4  jal         func_1037D0
label_11e2f4:
    if (ctx->pc == 0x11E2F4u) {
        ctx->pc = 0x11E2F8u;
        goto label_11e2f8;
    }
    ctx->pc = 0x11E2F0u;
    SET_GPR_U32(ctx, 31, 0x11E2F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11E2F0u, 0x11E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E2F8u;
label_11e2f8:
    // 0x11e2f8: 0xc04109c  jal         func_104270
label_11e2fc:
    if (ctx->pc == 0x11E2FCu) {
        ctx->pc = 0x11E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2F8u;
        // 0x11e2fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E300u;
        goto label_11e300;
    }
    ctx->pc = 0x11E2F8u;
    SET_GPR_U32(ctx, 31, 0x11E300u);
    ctx->pc = 0x11E2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E2F8u;
    // 0x11e2fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11E2F8u, 0x11E300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E300u;
label_11e300:
    // 0x11e300: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_11e304:
    if (ctx->pc == 0x11E304u) {
        ctx->pc = 0x11E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E300u;
        // 0x11e304: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E308u;
        goto label_11e308;
    }
    ctx->pc = 0x11E300u;
    {
        const bool branch_taken_0x11e300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e300) {
            ctx->pc = 0x11E304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E300u;
            // 0x11e304: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2b0;
        }
    }
    ctx->pc = 0x11E308u;
label_11e308:
    // 0x11e308: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11e308u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_11e30c:
    // 0x11e30c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11e30cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
label_11e310:
    // 0x11e310: 0x8dc40040  lw          $a0, 0x40($t6)
    ctx->pc = 0x11e310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_11e314:
    // 0x11e314: 0xc0468b2  jal         func_11A2C8
label_11e318:
    if (ctx->pc == 0x11E318u) {
        ctx->pc = 0x11E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E314u;
        // 0x11e318: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E31Cu;
        goto label_11e31c;
    }
    ctx->pc = 0x11E314u;
    SET_GPR_U32(ctx, 31, 0x11E31Cu);
    ctx->pc = 0x11E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E314u;
    // 0x11e318: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A2C8u, 0x11E314u, 0x11E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E31Cu;
label_11e31c:
    // 0x11e31c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11e31cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_11e320:
    // 0x11e320: 0xa220000c  sb          $zero, 0xC($s1)
    ctx->pc = 0x11e320u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
label_11e324:
    // 0x11e324: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x11e324u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_11e328:
    // 0x11e328: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_11e32c:
    if (ctx->pc == 0x11E32Cu) {
        ctx->pc = 0x11E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E328u;
        // 0x11e32c: 0x240c0003  addiu       $t4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E330u;
        goto label_11e330;
    }
    ctx->pc = 0x11E328u;
    {
        const bool branch_taken_0x11e328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E328u;
        // 0x11e32c: 0x240c0003  addiu       $t4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e328) {
            ctx->pc = 0x11E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e244;
        }
    }
    ctx->pc = 0x11E330u;
label_11e330:
    // 0x11e330: 0xc040df4  jal         func_1037D0
label_11e334:
    if (ctx->pc == 0x11E334u) {
        ctx->pc = 0x11E338u;
        goto label_11e338;
    }
    ctx->pc = 0x11E330u;
    SET_GPR_U32(ctx, 31, 0x11E338u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11E330u, 0x11E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E338u;
label_11e338:
    // 0x11e338: 0xc04109c  jal         func_104270
label_11e33c:
    if (ctx->pc == 0x11E33Cu) {
        ctx->pc = 0x11E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E338u;
        // 0x11e33c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E340u;
        goto label_11e340;
    }
    ctx->pc = 0x11E338u;
    SET_GPR_U32(ctx, 31, 0x11E340u);
    ctx->pc = 0x11E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E338u;
    // 0x11e33c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11E338u, 0x11E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E340u;
label_11e340:
    // 0x11e340: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
label_11e344:
    if (ctx->pc == 0x11E344u) {
        ctx->pc = 0x11E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E340u;
        // 0x11e344: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E348u;
        goto label_11e348;
    }
    ctx->pc = 0x11E340u;
    {
        const bool branch_taken_0x11e340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e340) {
            ctx->pc = 0x11E344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E340u;
            // 0x11e344: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2b0;
        }
    }
    ctx->pc = 0x11E348u;
label_11e348:
    // 0x11e348: 0xc04b120  jal         func_12C480
label_11e34c:
    if (ctx->pc == 0x11E34Cu) {
        ctx->pc = 0x11E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E348u;
        // 0x11e34c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E350u;
        goto label_11e350;
    }
    ctx->pc = 0x11E348u;
    SET_GPR_U32(ctx, 31, 0x11E350u);
    ctx->pc = 0x11E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E348u;
    // 0x11e34c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C480u, 0x11E348u, 0x11E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E350u;
label_11e350:
    // 0x11e350: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x11e350u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_11e354:
    // 0x11e354: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_11e358:
    if (ctx->pc == 0x11E358u) {
        ctx->pc = 0x11E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E354u;
        // 0x11e358: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E35Cu;
        goto label_11e35c;
    }
    ctx->pc = 0x11E354u;
    {
        const bool branch_taken_0x11e354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E354u;
        // 0x11e358: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e354) {
            ctx->pc = 0x11E2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a0;
        }
    }
    ctx->pc = 0x11E35Cu;
label_11e35c:
    // 0x11e35c: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x11e35cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_11e360:
    // 0x11e360: 0x51e0ffb9  beql        $t7, $zero, . + 4 + (-0x47 << 2)
label_11e364:
    if (ctx->pc == 0x11E364u) {
        ctx->pc = 0x11E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E360u;
        // 0x11e364: 0xae4c0030  sw          $t4, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E368u;
        goto label_11e368;
    }
    ctx->pc = 0x11E360u;
    {
        const bool branch_taken_0x11e360 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e360) {
            ctx->pc = 0x11E364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E360u;
            // 0x11e364: 0xae4c0030  sw          $t4, 0x30($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e248;
        }
    }
    ctx->pc = 0x11E368u;
label_11e368:
    // 0x11e368: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_11e36c:
    if (ctx->pc == 0x11E36Cu) {
        ctx->pc = 0x11E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E368u;
        // 0x11e36c: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E370u;
        goto label_11e370;
    }
    ctx->pc = 0x11E368u;
    {
        const bool branch_taken_0x11e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E368u;
        // 0x11e36c: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e368) {
            ctx->pc = 0x11E2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2b0;
        }
    }
    ctx->pc = 0x11E370u;
label_11e370:
    // 0x11e370: 0xc040df4  jal         func_1037D0
label_11e374:
    if (ctx->pc == 0x11E374u) {
        ctx->pc = 0x11E378u;
        goto label_11e378;
    }
    ctx->pc = 0x11E370u;
    SET_GPR_U32(ctx, 31, 0x11E378u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11E370u, 0x11E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E378u;
label_11e378:
    // 0x11e378: 0xc04109c  jal         func_104270
label_11e37c:
    if (ctx->pc == 0x11E37Cu) {
        ctx->pc = 0x11E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E378u;
        // 0x11e37c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E380u;
        goto label_11e380;
    }
    ctx->pc = 0x11E378u;
    SET_GPR_U32(ctx, 31, 0x11E380u);
    ctx->pc = 0x11E37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E378u;
    // 0x11e37c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11E378u, 0x11E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E380u;
label_11e380:
    // 0x11e380: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_11e384:
    if (ctx->pc == 0x11E384u) {
        ctx->pc = 0x11E388u;
        goto label_11e388;
    }
    ctx->pc = 0x11E380u;
    {
        const bool branch_taken_0x11e380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e380) {
            ctx->pc = 0x11E3A0u;
            goto label_11e3a0;
        }
    }
    ctx->pc = 0x11E388u;
label_11e388:
    // 0x11e388: 0xc050784  jal         func_141E10
label_11e38c:
    if (ctx->pc == 0x11E38Cu) {
        ctx->pc = 0x11E390u;
        goto label_11e390;
    }
    ctx->pc = 0x11E388u;
    SET_GPR_U32(ctx, 31, 0x11E390u);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x11E388u, 0x11E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E390u;
label_11e390:
    // 0x11e390: 0x1040ffc5  beqz        $v0, . + 4 + (-0x3B << 2)
label_11e394:
    if (ctx->pc == 0x11E394u) {
        ctx->pc = 0x11E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E390u;
        // 0x11e394: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E398u;
        goto label_11e398;
    }
    ctx->pc = 0x11E390u;
    {
        const bool branch_taken_0x11e390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E390u;
        // 0x11e394: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e390) {
            ctx->pc = 0x11E2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a8;
        }
    }
    ctx->pc = 0x11E398u;
label_11e398:
    // 0x11e398: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_11e39c:
    if (ctx->pc == 0x11E39Cu) {
        ctx->pc = 0x11E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E398u;
        // 0x11e39c: 0x240c0006  addiu       $t4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E3A0u;
        goto label_11e3a0;
    }
    ctx->pc = 0x11E398u;
    {
        const bool branch_taken_0x11e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E398u;
        // 0x11e39c: 0x240c0006  addiu       $t4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e398) {
            ctx->pc = 0x11E2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a0;
        }
    }
    ctx->pc = 0x11E3A0u;
label_11e3a0:
    // 0x11e3a0: 0xc05064e  jal         func_141938
label_11e3a4:
    if (ctx->pc == 0x11E3A4u) {
        ctx->pc = 0x11E3A8u;
        goto label_11e3a8;
    }
    ctx->pc = 0x11E3A0u;
    SET_GPR_U32(ctx, 31, 0x11E3A8u);
    ctx->pc = 0x141938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141938u, 0x11E3A0u, 0x11E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E3A8u;
label_11e3a8:
    // 0x11e3a8: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_11e3ac:
    if (ctx->pc == 0x11E3ACu) {
        ctx->pc = 0x11E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3A8u;
        // 0x11e3ac: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E3B0u;
        goto label_11e3b0;
    }
    ctx->pc = 0x11E3A8u;
    {
        const bool branch_taken_0x11e3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3A8u;
        // 0x11e3ac: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3a8) {
            ctx->pc = 0x11E2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2b0;
        }
    }
    ctx->pc = 0x11E3B0u;
label_11e3b0:
    // 0x11e3b0: 0xc040df4  jal         func_1037D0
label_11e3b4:
    if (ctx->pc == 0x11E3B4u) {
        ctx->pc = 0x11E3B8u;
        goto label_11e3b8;
    }
    ctx->pc = 0x11E3B0u;
    SET_GPR_U32(ctx, 31, 0x11E3B8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11E3B0u, 0x11E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E3B8u;
label_11e3b8:
    // 0x11e3b8: 0xc04109c  jal         func_104270
label_11e3bc:
    if (ctx->pc == 0x11E3BCu) {
        ctx->pc = 0x11E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3B8u;
        // 0x11e3bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E3C0u;
        goto label_11e3c0;
    }
    ctx->pc = 0x11E3B8u;
    SET_GPR_U32(ctx, 31, 0x11E3C0u);
    ctx->pc = 0x11E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E3B8u;
    // 0x11e3bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11E3B8u, 0x11E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E3C0u;
label_11e3c0:
    // 0x11e3c0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_11e3c4:
    if (ctx->pc == 0x11E3C4u) {
        ctx->pc = 0x11E3C8u;
        goto label_11e3c8;
    }
    ctx->pc = 0x11E3C0u;
    {
        const bool branch_taken_0x11e3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e3c0) {
            ctx->pc = 0x11E3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e3a0;
        }
    }
    ctx->pc = 0x11E3C8u;
label_11e3c8:
    // 0x11e3c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11e3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_11e3cc:
    // 0x11e3cc: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x11e3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
label_11e3d0:
    // 0x11e3d0: 0x11e0ffb5  beqz        $t7, . + 4 + (-0x4B << 2)
label_11e3d4:
    if (ctx->pc == 0x11E3D4u) {
        ctx->pc = 0x11E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3D0u;
        // 0x11e3d4: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E3D8u;
        goto label_11e3d8;
    }
    ctx->pc = 0x11E3D0u;
    {
        const bool branch_taken_0x11e3d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3D0u;
        // 0x11e3d4: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3d0) {
            ctx->pc = 0x11E2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a8;
        }
    }
    ctx->pc = 0x11E3D8u;
label_11e3d8:
    // 0x11e3d8: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x11e3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_11e3dc:
    // 0x11e3dc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11e3dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_11e3e0:
    // 0x11e3e0: 0x51aeff98  beql        $t5, $t6, . + 4 + (-0x68 << 2)
label_11e3e4:
    if (ctx->pc == 0x11E3E4u) {
        ctx->pc = 0x11E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3E0u;
        // 0x11e3e4: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E3E8u;
        goto label_11e3e8;
    }
    ctx->pc = 0x11E3E0u;
    {
        const bool branch_taken_0x11e3e0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x11e3e0) {
            ctx->pc = 0x11E3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E3E0u;
            // 0x11e3e4: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e244;
        }
    }
    ctx->pc = 0x11E3E8u;
label_11e3e8:
    // 0x11e3e8: 0xc0507a2  jal         func_141E88
label_11e3ec:
    if (ctx->pc == 0x11E3ECu) {
        ctx->pc = 0x11E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3E8u;
        // 0x11e3ec: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E3F0u;
        goto label_11e3f0;
    }
    ctx->pc = 0x11E3E8u;
    SET_GPR_U32(ctx, 31, 0x11E3F0u);
    ctx->pc = 0x11E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E3E8u;
    // 0x11e3ec: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x11E3E8u, 0x11E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E3F0u;
label_11e3f0:
    // 0x11e3f0: 0x240c0007  addiu       $t4, $zero, 0x7
    ctx->pc = 0x11e3f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_11e3f4:
    // 0x11e3f4: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
label_11e3f8:
    if (ctx->pc == 0x11E3F8u) {
        ctx->pc = 0x11E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3F4u;
        // 0x11e3f8: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E3FCu;
        goto label_11e3fc;
    }
    ctx->pc = 0x11E3F4u;
    {
        const bool branch_taken_0x11e3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3F4u;
        // 0x11e3f8: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3f4) {
            ctx->pc = 0x11E2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a0;
        }
    }
    ctx->pc = 0x11E3FCu;
label_11e3fc:
    // 0x11e3fc: 0x908f000d  lbu         $t7, 0xD($a0)
    ctx->pc = 0x11e3fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_11e400:
    // 0x11e400: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_11e404:
    if (ctx->pc == 0x11E404u) {
        ctx->pc = 0x11E408u;
        goto label_11e408;
    }
    ctx->pc = 0x11E400u;
    {
        const bool branch_taken_0x11e400 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e400) {
            ctx->pc = 0x11E420u;
            goto label_11e420;
        }
    }
    ctx->pc = 0x11E408u;
label_11e408:
    // 0x11e408: 0xc040df4  jal         func_1037D0
label_11e40c:
    if (ctx->pc == 0x11E40Cu) {
        ctx->pc = 0x11E410u;
        goto label_11e410;
    }
    ctx->pc = 0x11E408u;
    SET_GPR_U32(ctx, 31, 0x11E410u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11E408u, 0x11E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E410u;
label_11e410:
    // 0x11e410: 0xc04109c  jal         func_104270
label_11e414:
    if (ctx->pc == 0x11E414u) {
        ctx->pc = 0x11E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E410u;
        // 0x11e414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E418u;
        goto label_11e418;
    }
    ctx->pc = 0x11E410u;
    SET_GPR_U32(ctx, 31, 0x11E418u);
    ctx->pc = 0x11E414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E410u;
    // 0x11e414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11E410u, 0x11E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E418u;
label_11e418:
    // 0x11e418: 0x5040ff8a  beql        $v0, $zero, . + 4 + (-0x76 << 2)
label_11e41c:
    if (ctx->pc == 0x11E41Cu) {
        ctx->pc = 0x11E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E418u;
        // 0x11e41c: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E420u;
        goto label_11e420;
    }
    ctx->pc = 0x11E418u;
    {
        const bool branch_taken_0x11e418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e418) {
            ctx->pc = 0x11E41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E418u;
            // 0x11e41c: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e244;
        }
    }
    ctx->pc = 0x11E420u;
label_11e420:
    // 0x11e420: 0xc05064e  jal         func_141938
label_11e424:
    if (ctx->pc == 0x11E424u) {
        ctx->pc = 0x11E428u;
        goto label_11e428;
    }
    ctx->pc = 0x11E420u;
    SET_GPR_U32(ctx, 31, 0x11E428u);
    ctx->pc = 0x141938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141938u, 0x11E420u, 0x11E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E428u;
label_11e428:
    // 0x11e428: 0xc04278c  jal         func_109E30
label_11e42c:
    if (ctx->pc == 0x11E42Cu) {
        ctx->pc = 0x11E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E428u;
        // 0x11e42c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E430u;
        goto label_11e430;
    }
    ctx->pc = 0x11E428u;
    SET_GPR_U32(ctx, 31, 0x11E430u);
    ctx->pc = 0x11E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E428u;
    // 0x11e42c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109E30u, 0x11E428u, 0x11E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E430u;
label_11e430:
    // 0x11e430: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11e430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11e434:
    // 0x11e434: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x11e434u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_11e438:
    // 0x11e438: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x11e438u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
label_11e43c:
    // 0x11e43c: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_11e440:
    if (ctx->pc == 0x11E440u) {
        ctx->pc = 0x11E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E43Cu;
        // 0x11e440: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E444u;
        goto label_11e444;
    }
    ctx->pc = 0x11E43Cu;
    {
        const bool branch_taken_0x11e43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E43Cu;
        // 0x11e440: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e43c) {
            ctx->pc = 0x11E2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e2a0;
        }
    }
    ctx->pc = 0x11E444u;
label_11e444:
    // 0x11e444: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x11e444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_11e448:
    // 0x11e448: 0x5de0ff7f  bgtzl       $t7, . + 4 + (-0x81 << 2)
label_11e44c:
    if (ctx->pc == 0x11E44Cu) {
        ctx->pc = 0x11E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E448u;
        // 0x11e44c: 0xae4c0030  sw          $t4, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E450u;
        goto label_11e450;
    }
    ctx->pc = 0x11E448u;
    {
        const bool branch_taken_0x11e448 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x11e448) {
            ctx->pc = 0x11E44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E448u;
            // 0x11e44c: 0xae4c0030  sw          $t4, 0x30($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e248;
        }
    }
    ctx->pc = 0x11E450u;
label_11e450:
    // 0x11e450: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x11e450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_11e454:
    // 0x11e454: 0x240c0009  addiu       $t4, $zero, 0x9
    ctx->pc = 0x11e454u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_11e458:
    // 0x11e458: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x11e458u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
label_11e45c:
    // 0x11e45c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11e45cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11e460:
    // 0x11e460: 0x1000ff78  b           . + 4 + (-0x88 << 2)
label_11e464:
    if (ctx->pc == 0x11E464u) {
        ctx->pc = 0x11E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E460u;
        // 0x11e464: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E468u;
        goto label_fallthrough_0x11e460;
    }
    ctx->pc = 0x11E460u;
    {
        const bool branch_taken_0x11e460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E460u;
        // 0x11e464: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e460) {
            ctx->pc = 0x11E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e244;
        }
    }
label_fallthrough_0x11e460:
    ctx->pc = 0x11E468u;
}
