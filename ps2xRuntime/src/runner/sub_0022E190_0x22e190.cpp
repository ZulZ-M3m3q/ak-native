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

// Function: sub_0022E190
// Address: 0x22e190 - 0x22e480
void sub_0022E190_0x22e190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E190_0x22e190");
#endif

    switch (ctx->pc) {
        case 0x22e190u: goto label_22e190;
        case 0x22e194u: goto label_22e194;
        case 0x22e198u: goto label_22e198;
        case 0x22e19cu: goto label_22e19c;
        case 0x22e1a0u: goto label_22e1a0;
        case 0x22e1a4u: goto label_22e1a4;
        case 0x22e1a8u: goto label_22e1a8;
        case 0x22e1acu: goto label_22e1ac;
        case 0x22e1b0u: goto label_22e1b0;
        case 0x22e1b4u: goto label_22e1b4;
        case 0x22e1b8u: goto label_22e1b8;
        case 0x22e1bcu: goto label_22e1bc;
        case 0x22e1c0u: goto label_22e1c0;
        case 0x22e1c4u: goto label_22e1c4;
        case 0x22e1c8u: goto label_22e1c8;
        case 0x22e1ccu: goto label_22e1cc;
        case 0x22e1d0u: goto label_22e1d0;
        case 0x22e1d4u: goto label_22e1d4;
        case 0x22e1d8u: goto label_22e1d8;
        case 0x22e1dcu: goto label_22e1dc;
        case 0x22e1e0u: goto label_22e1e0;
        case 0x22e1e4u: goto label_22e1e4;
        case 0x22e1e8u: goto label_22e1e8;
        case 0x22e1ecu: goto label_22e1ec;
        case 0x22e1f0u: goto label_22e1f0;
        case 0x22e1f4u: goto label_22e1f4;
        case 0x22e1f8u: goto label_22e1f8;
        case 0x22e1fcu: goto label_22e1fc;
        case 0x22e200u: goto label_22e200;
        case 0x22e204u: goto label_22e204;
        case 0x22e208u: goto label_22e208;
        case 0x22e20cu: goto label_22e20c;
        case 0x22e210u: goto label_22e210;
        case 0x22e214u: goto label_22e214;
        case 0x22e218u: goto label_22e218;
        case 0x22e21cu: goto label_22e21c;
        case 0x22e220u: goto label_22e220;
        case 0x22e224u: goto label_22e224;
        case 0x22e228u: goto label_22e228;
        case 0x22e22cu: goto label_22e22c;
        case 0x22e230u: goto label_22e230;
        case 0x22e234u: goto label_22e234;
        case 0x22e238u: goto label_22e238;
        case 0x22e23cu: goto label_22e23c;
        case 0x22e240u: goto label_22e240;
        case 0x22e244u: goto label_22e244;
        case 0x22e248u: goto label_22e248;
        case 0x22e24cu: goto label_22e24c;
        case 0x22e250u: goto label_22e250;
        case 0x22e254u: goto label_22e254;
        case 0x22e258u: goto label_22e258;
        case 0x22e25cu: goto label_22e25c;
        case 0x22e260u: goto label_22e260;
        case 0x22e264u: goto label_22e264;
        case 0x22e268u: goto label_22e268;
        case 0x22e26cu: goto label_22e26c;
        case 0x22e270u: goto label_22e270;
        case 0x22e274u: goto label_22e274;
        case 0x22e278u: goto label_22e278;
        case 0x22e27cu: goto label_22e27c;
        case 0x22e280u: goto label_22e280;
        case 0x22e284u: goto label_22e284;
        case 0x22e288u: goto label_22e288;
        case 0x22e28cu: goto label_22e28c;
        case 0x22e290u: goto label_22e290;
        case 0x22e294u: goto label_22e294;
        case 0x22e298u: goto label_22e298;
        case 0x22e29cu: goto label_22e29c;
        case 0x22e2a0u: goto label_22e2a0;
        case 0x22e2a4u: goto label_22e2a4;
        case 0x22e2a8u: goto label_22e2a8;
        case 0x22e2acu: goto label_22e2ac;
        case 0x22e2b0u: goto label_22e2b0;
        case 0x22e2b4u: goto label_22e2b4;
        case 0x22e2b8u: goto label_22e2b8;
        case 0x22e2bcu: goto label_22e2bc;
        case 0x22e2c0u: goto label_22e2c0;
        case 0x22e2c4u: goto label_22e2c4;
        case 0x22e2c8u: goto label_22e2c8;
        case 0x22e2ccu: goto label_22e2cc;
        case 0x22e2d0u: goto label_22e2d0;
        case 0x22e2d4u: goto label_22e2d4;
        case 0x22e2d8u: goto label_22e2d8;
        case 0x22e2dcu: goto label_22e2dc;
        case 0x22e2e0u: goto label_22e2e0;
        case 0x22e2e4u: goto label_22e2e4;
        case 0x22e2e8u: goto label_22e2e8;
        case 0x22e2ecu: goto label_22e2ec;
        case 0x22e2f0u: goto label_22e2f0;
        case 0x22e2f4u: goto label_22e2f4;
        case 0x22e2f8u: goto label_22e2f8;
        case 0x22e2fcu: goto label_22e2fc;
        case 0x22e300u: goto label_22e300;
        case 0x22e304u: goto label_22e304;
        case 0x22e308u: goto label_22e308;
        case 0x22e30cu: goto label_22e30c;
        case 0x22e310u: goto label_22e310;
        case 0x22e314u: goto label_22e314;
        case 0x22e318u: goto label_22e318;
        case 0x22e31cu: goto label_22e31c;
        case 0x22e320u: goto label_22e320;
        case 0x22e324u: goto label_22e324;
        case 0x22e328u: goto label_22e328;
        case 0x22e32cu: goto label_22e32c;
        case 0x22e330u: goto label_22e330;
        case 0x22e334u: goto label_22e334;
        case 0x22e338u: goto label_22e338;
        case 0x22e33cu: goto label_22e33c;
        case 0x22e340u: goto label_22e340;
        case 0x22e344u: goto label_22e344;
        case 0x22e348u: goto label_22e348;
        case 0x22e34cu: goto label_22e34c;
        case 0x22e350u: goto label_22e350;
        case 0x22e354u: goto label_22e354;
        case 0x22e358u: goto label_22e358;
        case 0x22e35cu: goto label_22e35c;
        case 0x22e360u: goto label_22e360;
        case 0x22e364u: goto label_22e364;
        case 0x22e368u: goto label_22e368;
        case 0x22e36cu: goto label_22e36c;
        case 0x22e370u: goto label_22e370;
        case 0x22e374u: goto label_22e374;
        case 0x22e378u: goto label_22e378;
        case 0x22e37cu: goto label_22e37c;
        case 0x22e380u: goto label_22e380;
        case 0x22e384u: goto label_22e384;
        case 0x22e388u: goto label_22e388;
        case 0x22e38cu: goto label_22e38c;
        case 0x22e390u: goto label_22e390;
        case 0x22e394u: goto label_22e394;
        case 0x22e398u: goto label_22e398;
        case 0x22e39cu: goto label_22e39c;
        case 0x22e3a0u: goto label_22e3a0;
        case 0x22e3a4u: goto label_22e3a4;
        case 0x22e3a8u: goto label_22e3a8;
        case 0x22e3acu: goto label_22e3ac;
        case 0x22e3b0u: goto label_22e3b0;
        case 0x22e3b4u: goto label_22e3b4;
        case 0x22e3b8u: goto label_22e3b8;
        case 0x22e3bcu: goto label_22e3bc;
        case 0x22e3c0u: goto label_22e3c0;
        case 0x22e3c4u: goto label_22e3c4;
        case 0x22e3c8u: goto label_22e3c8;
        case 0x22e3ccu: goto label_22e3cc;
        case 0x22e3d0u: goto label_22e3d0;
        case 0x22e3d4u: goto label_22e3d4;
        case 0x22e3d8u: goto label_22e3d8;
        case 0x22e3dcu: goto label_22e3dc;
        case 0x22e3e0u: goto label_22e3e0;
        case 0x22e3e4u: goto label_22e3e4;
        case 0x22e3e8u: goto label_22e3e8;
        case 0x22e3ecu: goto label_22e3ec;
        case 0x22e3f0u: goto label_22e3f0;
        case 0x22e3f4u: goto label_22e3f4;
        case 0x22e3f8u: goto label_22e3f8;
        case 0x22e3fcu: goto label_22e3fc;
        case 0x22e400u: goto label_22e400;
        case 0x22e404u: goto label_22e404;
        case 0x22e408u: goto label_22e408;
        case 0x22e40cu: goto label_22e40c;
        case 0x22e410u: goto label_22e410;
        case 0x22e414u: goto label_22e414;
        case 0x22e418u: goto label_22e418;
        case 0x22e41cu: goto label_22e41c;
        case 0x22e420u: goto label_22e420;
        case 0x22e424u: goto label_22e424;
        case 0x22e428u: goto label_22e428;
        case 0x22e42cu: goto label_22e42c;
        case 0x22e430u: goto label_22e430;
        case 0x22e434u: goto label_22e434;
        case 0x22e438u: goto label_22e438;
        case 0x22e43cu: goto label_22e43c;
        case 0x22e440u: goto label_22e440;
        case 0x22e444u: goto label_22e444;
        case 0x22e448u: goto label_22e448;
        case 0x22e44cu: goto label_22e44c;
        case 0x22e450u: goto label_22e450;
        case 0x22e454u: goto label_22e454;
        case 0x22e458u: goto label_22e458;
        case 0x22e45cu: goto label_22e45c;
        case 0x22e460u: goto label_22e460;
        case 0x22e464u: goto label_22e464;
        case 0x22e468u: goto label_22e468;
        case 0x22e46cu: goto label_22e46c;
        case 0x22e470u: goto label_22e470;
        case 0x22e474u: goto label_22e474;
        case 0x22e478u: goto label_22e478;
        case 0x22e47cu: goto label_22e47c;
        default: break;
    }

    ctx->pc = 0x22e190u;

label_22e190:
    // 0x22e190: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22e190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_22e194:
    // 0x22e194: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x22e194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_22e198:
    // 0x22e198: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x22e198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_22e19c:
    // 0x22e19c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x22e19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_22e1a0:
    // 0x22e1a0: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22e1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22e1a4:
    // 0x22e1a4: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x22e1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_22e1a8:
    // 0x22e1a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22e1a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22e1ac:
    // 0x22e1ac: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x22e1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_22e1b0:
    // 0x22e1b0: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x22e1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_22e1b4:
    // 0x22e1b4: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22e1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22e1b8:
    // 0x22e1b8: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22e1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22e1bc:
    // 0x22e1bc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e1c0:
    if (ctx->pc == 0x22E1C0u) {
        ctx->pc = 0x22E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1BCu;
        // 0x22e1c0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E1C4u;
        goto label_22e1c4;
    }
    ctx->pc = 0x22E1BCu;
    {
        const bool branch_taken_0x22e1bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1BCu;
        // 0x22e1c0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e1bc) {
            ctx->pc = 0x22E1D4u;
            goto label_22e1d4;
        }
    }
    ctx->pc = 0x22E1C4u;
label_22e1c4:
    // 0x22e1c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e1c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e1c8:
    // 0x22e1c8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e1cc:
    // 0x22e1cc: 0x1e0f809  jalr        $t7
label_22e1d0:
    if (ctx->pc == 0x22E1D0u) {
        ctx->pc = 0x22E1D4u;
        goto label_22e1d4;
    }
    ctx->pc = 0x22E1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E1D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E1CCu, 0x22E1D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E1D4u;
label_22e1d4:
    // 0x22e1d4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e1d8:
    // 0x22e1d8: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22e1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22e1dc:
    // 0x22e1dc: 0xc08eed0  jal         func_23BB40
label_22e1e0:
    if (ctx->pc == 0x22E1E0u) {
        ctx->pc = 0x22E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1DCu;
        // 0x22e1e0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E1E4u;
        goto label_22e1e4;
    }
    ctx->pc = 0x22E1DCu;
    SET_GPR_U32(ctx, 31, 0x22E1E4u);
    ctx->pc = 0x22E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E1DCu;
    // 0x22e1e0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22E1DCu, 0x22E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E1E4u;
label_22e1e4:
    // 0x22e1e4: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22e1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22e1e8:
    // 0x22e1e8: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22e1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22e1ec:
    // 0x22e1ec: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e1f0:
    if (ctx->pc == 0x22E1F0u) {
        ctx->pc = 0x22E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1ECu;
        // 0x22e1f0: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E1F4u;
        goto label_22e1f4;
    }
    ctx->pc = 0x22E1ECu;
    {
        const bool branch_taken_0x22e1ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1ECu;
        // 0x22e1f0: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e1ec) {
            ctx->pc = 0x22E204u;
            goto label_22e204;
        }
    }
    ctx->pc = 0x22E1F4u;
label_22e1f4:
    // 0x22e1f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e1f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e1f8:
    // 0x22e1f8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e1fc:
    // 0x22e1fc: 0x1e0f809  jalr        $t7
label_22e200:
    if (ctx->pc == 0x22E200u) {
        ctx->pc = 0x22E204u;
        goto label_22e204;
    }
    ctx->pc = 0x22E1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E204u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E1FCu, 0x22E204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E204u;
label_22e204:
    // 0x22e204: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e208:
    // 0x22e208: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x22e208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22e20c:
    // 0x22e20c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x22e20cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22e210:
    // 0x22e210: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22e210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22e214:
    // 0x22e214: 0xc08eed0  jal         func_23BB40
label_22e218:
    if (ctx->pc == 0x22E218u) {
        ctx->pc = 0x22E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E214u;
        // 0x22e218: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E21Cu;
        goto label_22e21c;
    }
    ctx->pc = 0x22E214u;
    SET_GPR_U32(ctx, 31, 0x22E21Cu);
    ctx->pc = 0x22E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E214u;
    // 0x22e218: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22E214u, 0x22E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E21Cu;
label_22e21c:
    // 0x22e21c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22e21cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e220:
    // 0x22e220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22e220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22e224:
    // 0x22e224: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22e224u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22e228:
    // 0x22e228: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22e228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22e22c:
    // 0x22e22c: 0x1e0f809  jalr        $t7
label_22e230:
    if (ctx->pc == 0x22E230u) {
        ctx->pc = 0x22E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E22Cu;
        // 0x22e230: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E234u;
        goto label_22e234;
    }
    ctx->pc = 0x22E22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E234u);
        ctx->pc = 0x22E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E22Cu;
        // 0x22e230: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E22Cu, 0x22E234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E234u;
label_22e234:
    // 0x22e234: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x22e234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e238:
    // 0x22e238: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22e238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22e23c:
    // 0x22e23c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22e23cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22e240:
    // 0x22e240: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22e240u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22e244:
    // 0x22e244: 0x1e0f809  jalr        $t7
label_22e248:
    if (ctx->pc == 0x22E248u) {
        ctx->pc = 0x22E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E244u;
        // 0x22e248: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E24Cu;
        goto label_22e24c;
    }
    ctx->pc = 0x22E244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E24Cu);
        ctx->pc = 0x22E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E244u;
        // 0x22e248: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E244u, 0x22E24Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E24Cu;
label_22e24c:
    // 0x22e24c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e250:
    // 0x22e250: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e254:
    // 0x22e254: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22e254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22e258:
    // 0x22e258: 0x40f809  jalr        $v0
label_22e25c:
    if (ctx->pc == 0x22E25Cu) {
        ctx->pc = 0x22E260u;
        goto label_22e260;
    }
    ctx->pc = 0x22E258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E260u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E258u, 0x22E260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E260u;
label_22e260:
    // 0x22e260: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x22e260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_22e264:
    // 0x22e264: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e268:
    // 0x22e268: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22e26c:
    if (ctx->pc == 0x22E26Cu) {
        ctx->pc = 0x22E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E268u;
        // 0x22e26c: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E270u;
        goto label_22e270;
    }
    ctx->pc = 0x22E268u;
    {
        const bool branch_taken_0x22e268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E268u;
        // 0x22e26c: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e268) {
            ctx->pc = 0x22E2BCu;
            goto label_22e2bc;
        }
    }
    ctx->pc = 0x22E270u;
label_22e270:
    // 0x22e270: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e274:
    // 0x22e274: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e278:
    // 0x22e278: 0x1e0f809  jalr        $t7
label_22e27c:
    if (ctx->pc == 0x22E27Cu) {
        ctx->pc = 0x22E280u;
        goto label_22e280;
    }
    ctx->pc = 0x22E278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E280u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E278u, 0x22E280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E280u;
label_22e280:
    // 0x22e280: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e284:
    // 0x22e284: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e288:
    // 0x22e288: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e28c:
    // 0x22e28c: 0x40f809  jalr        $v0
label_22e290:
    if (ctx->pc == 0x22E290u) {
        ctx->pc = 0x22E294u;
        goto label_22e294;
    }
    ctx->pc = 0x22E28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E294u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E28Cu, 0x22E294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E294u;
label_22e294:
    // 0x22e294: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e298:
    if (ctx->pc == 0x22E298u) {
        ctx->pc = 0x22E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E294u;
        // 0x22e298: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E29Cu;
        goto label_22e29c;
    }
    ctx->pc = 0x22E294u;
    {
        const bool branch_taken_0x22e294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e294) {
            ctx->pc = 0x22E298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E294u;
            // 0x22e298: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E2BCu;
            goto label_22e2bc;
        }
    }
    ctx->pc = 0x22E29Cu;
label_22e29c:
    // 0x22e29c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e2a0:
    // 0x22e2a0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e2a4:
    if (ctx->pc == 0x22E2A4u) {
        ctx->pc = 0x22E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2A0u;
        // 0x22e2a4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E2A8u;
        goto label_22e2a8;
    }
    ctx->pc = 0x22E2A0u;
    {
        const bool branch_taken_0x22e2a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e2a0) {
            ctx->pc = 0x22E2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E2A0u;
            // 0x22e2a4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E2BCu;
            goto label_22e2bc;
        }
    }
    ctx->pc = 0x22E2A8u;
label_22e2a8:
    // 0x22e2a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e2a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e2ac:
    // 0x22e2ac: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e2acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e2b0:
    // 0x22e2b0: 0x1e0f809  jalr        $t7
label_22e2b4:
    if (ctx->pc == 0x22E2B4u) {
        ctx->pc = 0x22E2B8u;
        goto label_22e2b8;
    }
    ctx->pc = 0x22E2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E2B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E2B0u, 0x22E2B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E2B8u;
label_22e2b8:
    // 0x22e2b8: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22e2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22e2bc:
    // 0x22e2bc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e2c0:
    // 0x22e2c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e2c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e2c4:
    // 0x22e2c4: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x22e2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
label_22e2c8:
    // 0x22e2c8: 0x1e0f809  jalr        $t7
label_22e2cc:
    if (ctx->pc == 0x22E2CCu) {
        ctx->pc = 0x22E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2C8u;
        // 0x22e2cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E2D0u;
        goto label_22e2d0;
    }
    ctx->pc = 0x22E2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E2D0u);
        ctx->pc = 0x22E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2C8u;
        // 0x22e2cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E2C8u, 0x22E2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E2D0u;
label_22e2d0:
    // 0x22e2d0: 0xc089a4c  jal         func_226930
label_22e2d4:
    if (ctx->pc == 0x22E2D4u) {
        ctx->pc = 0x22E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2D0u;
        // 0x22e2d4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E2D8u;
        goto label_22e2d8;
    }
    ctx->pc = 0x22E2D0u;
    SET_GPR_U32(ctx, 31, 0x22E2D8u);
    ctx->pc = 0x22E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E2D0u;
    // 0x22e2d4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22E2D0u, 0x22E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E2D8u;
label_22e2d8:
    // 0x22e2d8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22e2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22e2dc:
    // 0x22e2dc: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x22e2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22e2e0:
    // 0x22e2e0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22e2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22e2e4:
    // 0x22e2e4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22e2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22e2e8:
    // 0x22e2e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22e2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22e2ec:
    // 0x22e2ec: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22e2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22e2f0:
    // 0x22e2f0: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22e2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22e2f4:
    // 0x22e2f4: 0xa093000c  sb          $s3, 0xC($a0)
    ctx->pc = 0x22e2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 19));
label_22e2f8:
    // 0x22e2f8: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x22e2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_22e2fc:
    // 0x22e2fc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e300:
    if (ctx->pc == 0x22E300u) {
        ctx->pc = 0x22E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2FCu;
        // 0x22e300: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E304u;
        goto label_22e304;
    }
    ctx->pc = 0x22E2FCu;
    {
        const bool branch_taken_0x22e2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2FCu;
        // 0x22e300: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e2fc) {
            ctx->pc = 0x22E314u;
            goto label_22e314;
        }
    }
    ctx->pc = 0x22E304u;
label_22e304:
    // 0x22e304: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x22e304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_22e308:
    // 0x22e308: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e30c:
    // 0x22e30c: 0x1e0f809  jalr        $t7
label_22e310:
    if (ctx->pc == 0x22E310u) {
        ctx->pc = 0x22E314u;
        goto label_22e314;
    }
    ctx->pc = 0x22E30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E314u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E30Cu, 0x22E314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E314u;
label_22e314:
    // 0x22e314: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e318:
    // 0x22e318: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22e318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22e31c:
    // 0x22e31c: 0x508f0052  beql        $a0, $t7, . + 4 + (0x52 << 2)
label_22e320:
    if (ctx->pc == 0x22E320u) {
        ctx->pc = 0x22E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E31Cu;
        // 0x22e320: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E324u;
        goto label_22e324;
    }
    ctx->pc = 0x22E31Cu;
    {
        const bool branch_taken_0x22e31c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22e31c) {
            ctx->pc = 0x22E320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E31Cu;
            // 0x22e320: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E468u;
            goto label_22e468;
        }
    }
    ctx->pc = 0x22E324u;
label_22e324:
    // 0x22e324: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e328:
    if (ctx->pc == 0x22E328u) {
        ctx->pc = 0x22E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E324u;
        // 0x22e328: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E32Cu;
        goto label_22e32c;
    }
    ctx->pc = 0x22E324u;
    {
        const bool branch_taken_0x22e324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E324u;
        // 0x22e328: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e324) {
            ctx->pc = 0x22E33Cu;
            goto label_22e33c;
        }
    }
    ctx->pc = 0x22E32Cu;
label_22e32c:
    // 0x22e32c: 0xc089e34  jal         func_2278D0
label_22e330:
    if (ctx->pc == 0x22E330u) {
        ctx->pc = 0x22E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E32Cu;
        // 0x22e330: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E334u;
        goto label_22e334;
    }
    ctx->pc = 0x22E32Cu;
    SET_GPR_U32(ctx, 31, 0x22E334u);
    ctx->pc = 0x22E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E32Cu;
    // 0x22e330: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22E32Cu, 0x22E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E334u;
label_22e334:
    // 0x22e334: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e338:
    // 0x22e338: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22e338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22e33c:
    // 0x22e33c: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22e33cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22e340:
    // 0x22e340: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e344:
    // 0x22e344: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e348:
    if (ctx->pc == 0x22E348u) {
        ctx->pc = 0x22E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E344u;
        // 0x22e348: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E34Cu;
        goto label_22e34c;
    }
    ctx->pc = 0x22E344u;
    {
        const bool branch_taken_0x22e344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e344) {
            ctx->pc = 0x22E348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E344u;
            // 0x22e348: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E39Cu;
            goto label_22e39c;
        }
    }
    ctx->pc = 0x22E34Cu;
label_22e34c:
    // 0x22e34c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e34cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e350:
    // 0x22e350: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e354:
    // 0x22e354: 0x1e0f809  jalr        $t7
label_22e358:
    if (ctx->pc == 0x22E358u) {
        ctx->pc = 0x22E35Cu;
        goto label_22e35c;
    }
    ctx->pc = 0x22E354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E35Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E354u, 0x22E35Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E35Cu;
label_22e35c:
    // 0x22e35c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e360:
    // 0x22e360: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e364:
    // 0x22e364: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e368:
    // 0x22e368: 0x40f809  jalr        $v0
label_22e36c:
    if (ctx->pc == 0x22E36Cu) {
        ctx->pc = 0x22E370u;
        goto label_22e370;
    }
    ctx->pc = 0x22E368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E370u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E368u, 0x22E370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E370u;
label_22e370:
    // 0x22e370: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e374:
    if (ctx->pc == 0x22E374u) {
        ctx->pc = 0x22E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E370u;
        // 0x22e374: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E378u;
        goto label_22e378;
    }
    ctx->pc = 0x22E370u;
    {
        const bool branch_taken_0x22e370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e370) {
            ctx->pc = 0x22E374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E370u;
            // 0x22e374: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E398u;
            goto label_22e398;
        }
    }
    ctx->pc = 0x22E378u;
label_22e378:
    // 0x22e378: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e37c:
    // 0x22e37c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e380:
    if (ctx->pc == 0x22E380u) {
        ctx->pc = 0x22E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E37Cu;
        // 0x22e380: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E384u;
        goto label_22e384;
    }
    ctx->pc = 0x22E37Cu;
    {
        const bool branch_taken_0x22e37c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e37c) {
            ctx->pc = 0x22E380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E37Cu;
            // 0x22e380: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E398u;
            goto label_22e398;
        }
    }
    ctx->pc = 0x22E384u;
label_22e384:
    // 0x22e384: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e384u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e388:
    // 0x22e388: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e38c:
    // 0x22e38c: 0x1e0f809  jalr        $t7
label_22e390:
    if (ctx->pc == 0x22E390u) {
        ctx->pc = 0x22E394u;
        goto label_22e394;
    }
    ctx->pc = 0x22E38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E38Cu, 0x22E394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E394u;
label_22e394:
    // 0x22e394: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22e394u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22e398:
    // 0x22e398: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e39c:
    // 0x22e39c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e3a0:
    if (ctx->pc == 0x22E3A0u) {
        ctx->pc = 0x22E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E39Cu;
        // 0x22e3a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E3A4u;
        goto label_22e3a4;
    }
    ctx->pc = 0x22E39Cu;
    {
        const bool branch_taken_0x22e39c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e39c) {
            ctx->pc = 0x22E3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E39Cu;
            // 0x22e3a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E3F4u;
            goto label_22e3f4;
        }
    }
    ctx->pc = 0x22E3A4u;
label_22e3a4:
    // 0x22e3a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e3a8:
    // 0x22e3a8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e3ac:
    // 0x22e3ac: 0x1e0f809  jalr        $t7
label_22e3b0:
    if (ctx->pc == 0x22E3B0u) {
        ctx->pc = 0x22E3B4u;
        goto label_22e3b4;
    }
    ctx->pc = 0x22E3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E3B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E3ACu, 0x22E3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E3B4u;
label_22e3b4:
    // 0x22e3b4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e3b8:
    // 0x22e3b8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e3bc:
    // 0x22e3bc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e3c0:
    // 0x22e3c0: 0x40f809  jalr        $v0
label_22e3c4:
    if (ctx->pc == 0x22E3C4u) {
        ctx->pc = 0x22E3C8u;
        goto label_22e3c8;
    }
    ctx->pc = 0x22E3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E3C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E3C0u, 0x22E3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E3C8u;
label_22e3c8:
    // 0x22e3c8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e3cc:
    if (ctx->pc == 0x22E3CCu) {
        ctx->pc = 0x22E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E3C8u;
        // 0x22e3cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E3D0u;
        goto label_22e3d0;
    }
    ctx->pc = 0x22E3C8u;
    {
        const bool branch_taken_0x22e3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e3c8) {
            ctx->pc = 0x22E3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E3C8u;
            // 0x22e3cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E3F0u;
            goto label_22e3f0;
        }
    }
    ctx->pc = 0x22E3D0u;
label_22e3d0:
    // 0x22e3d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e3d4:
    // 0x22e3d4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e3d8:
    if (ctx->pc == 0x22E3D8u) {
        ctx->pc = 0x22E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E3D4u;
        // 0x22e3d8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E3DCu;
        goto label_22e3dc;
    }
    ctx->pc = 0x22E3D4u;
    {
        const bool branch_taken_0x22e3d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e3d4) {
            ctx->pc = 0x22E3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E3D4u;
            // 0x22e3d8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E3F0u;
            goto label_22e3f0;
        }
    }
    ctx->pc = 0x22E3DCu;
label_22e3dc:
    // 0x22e3dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e3e0:
    // 0x22e3e0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e3e4:
    // 0x22e3e4: 0x1e0f809  jalr        $t7
label_22e3e8:
    if (ctx->pc == 0x22E3E8u) {
        ctx->pc = 0x22E3ECu;
        goto label_22e3ec;
    }
    ctx->pc = 0x22E3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E3ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E3E4u, 0x22E3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E3ECu;
label_22e3ec:
    // 0x22e3ec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22e3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22e3f0:
    // 0x22e3f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e3f4:
    // 0x22e3f4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22e3f8:
    if (ctx->pc == 0x22E3F8u) {
        ctx->pc = 0x22E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E3F4u;
        // 0x22e3f8: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E3FCu;
        goto label_22e3fc;
    }
    ctx->pc = 0x22E3F4u;
    {
        const bool branch_taken_0x22e3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E3F4u;
        // 0x22e3f8: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e3f4) {
            ctx->pc = 0x22E44Cu;
            goto label_22e44c;
        }
    }
    ctx->pc = 0x22E3FCu;
label_22e3fc:
    // 0x22e3fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e3fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e400:
    // 0x22e400: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e404:
    // 0x22e404: 0x1e0f809  jalr        $t7
label_22e408:
    if (ctx->pc == 0x22E408u) {
        ctx->pc = 0x22E40Cu;
        goto label_22e40c;
    }
    ctx->pc = 0x22E404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E40Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E404u, 0x22E40Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E40Cu;
label_22e40c:
    // 0x22e40c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e410:
    // 0x22e410: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e414:
    // 0x22e414: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e418:
    // 0x22e418: 0x40f809  jalr        $v0
label_22e41c:
    if (ctx->pc == 0x22E41Cu) {
        ctx->pc = 0x22E420u;
        goto label_22e420;
    }
    ctx->pc = 0x22E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E420u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E418u, 0x22E420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E420u;
label_22e420:
    // 0x22e420: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e424:
    if (ctx->pc == 0x22E424u) {
        ctx->pc = 0x22E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E420u;
        // 0x22e424: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E428u;
        goto label_22e428;
    }
    ctx->pc = 0x22E420u;
    {
        const bool branch_taken_0x22e420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e420) {
            ctx->pc = 0x22E424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E420u;
            // 0x22e424: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E448u;
            goto label_22e448;
        }
    }
    ctx->pc = 0x22E428u;
label_22e428:
    // 0x22e428: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e42c:
    // 0x22e42c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e430:
    if (ctx->pc == 0x22E430u) {
        ctx->pc = 0x22E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E42Cu;
        // 0x22e430: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E434u;
        goto label_22e434;
    }
    ctx->pc = 0x22E42Cu;
    {
        const bool branch_taken_0x22e42c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e42c) {
            ctx->pc = 0x22E430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E42Cu;
            // 0x22e430: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E448u;
            goto label_22e448;
        }
    }
    ctx->pc = 0x22E434u;
label_22e434:
    // 0x22e434: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e438:
    // 0x22e438: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e43c:
    // 0x22e43c: 0x1e0f809  jalr        $t7
label_22e440:
    if (ctx->pc == 0x22E440u) {
        ctx->pc = 0x22E444u;
        goto label_22e444;
    }
    ctx->pc = 0x22E43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E444u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E43Cu, 0x22E444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E444u;
label_22e444:
    // 0x22e444: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22e444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22e448:
    // 0x22e448: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x22e448u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22e44c:
    // 0x22e44c: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x22e44cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22e450:
    // 0x22e450: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x22e450u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22e454:
    // 0x22e454: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x22e454u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22e458:
    // 0x22e458: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x22e458u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22e45c:
    // 0x22e45c: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x22e45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_22e460:
    // 0x22e460: 0x3e00008  jr          $ra
label_22e464:
    if (ctx->pc == 0x22E464u) {
        ctx->pc = 0x22E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E460u;
        // 0x22e464: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E468u;
        goto label_22e468;
    }
    ctx->pc = 0x22E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E460u;
        // 0x22e464: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E468u;
label_22e468:
    // 0x22e468: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22e468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22e46c:
    // 0x22e46c: 0xc08d52c  jal         func_2354B0
label_22e470:
    if (ctx->pc == 0x22E470u) {
        ctx->pc = 0x22E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E46Cu;
        // 0x22e470: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E474u;
        goto label_22e474;
    }
    ctx->pc = 0x22E46Cu;
    SET_GPR_U32(ctx, 31, 0x22E474u);
    ctx->pc = 0x22E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E46Cu;
    // 0x22e470: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22E46Cu, 0x22E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E474u;
label_22e474:
    // 0x22e474: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
label_22e478:
    if (ctx->pc == 0x22E478u) {
        ctx->pc = 0x22E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E474u;
        // 0x22e478: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E47Cu;
        goto label_22e47c;
    }
    ctx->pc = 0x22E474u;
    {
        const bool branch_taken_0x22e474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E474u;
        // 0x22e478: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e474) {
            ctx->pc = 0x22E344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e344;
        }
    }
    ctx->pc = 0x22E47Cu;
label_22e47c:
    // 0x22e47c: 0x0  nop
    ctx->pc = 0x22e47cu;
    // NOP
    ctx->pc = 0x22e480u;
}
