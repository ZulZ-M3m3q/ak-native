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

// Function: sub_0013B250
// Address: 0x13b250 - 0x13b4f8
void sub_0013B250_0x13b250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B250_0x13b250");
#endif

    switch (ctx->pc) {
        case 0x13b250u: goto label_13b250;
        case 0x13b254u: goto label_13b254;
        case 0x13b258u: goto label_13b258;
        case 0x13b25cu: goto label_13b25c;
        case 0x13b260u: goto label_13b260;
        case 0x13b264u: goto label_13b264;
        case 0x13b268u: goto label_13b268;
        case 0x13b26cu: goto label_13b26c;
        case 0x13b270u: goto label_13b270;
        case 0x13b274u: goto label_13b274;
        case 0x13b278u: goto label_13b278;
        case 0x13b27cu: goto label_13b27c;
        case 0x13b280u: goto label_13b280;
        case 0x13b284u: goto label_13b284;
        case 0x13b288u: goto label_13b288;
        case 0x13b28cu: goto label_13b28c;
        case 0x13b290u: goto label_13b290;
        case 0x13b294u: goto label_13b294;
        case 0x13b298u: goto label_13b298;
        case 0x13b29cu: goto label_13b29c;
        case 0x13b2a0u: goto label_13b2a0;
        case 0x13b2a4u: goto label_13b2a4;
        case 0x13b2a8u: goto label_13b2a8;
        case 0x13b2acu: goto label_13b2ac;
        case 0x13b2b0u: goto label_13b2b0;
        case 0x13b2b4u: goto label_13b2b4;
        case 0x13b2b8u: goto label_13b2b8;
        case 0x13b2bcu: goto label_13b2bc;
        case 0x13b2c0u: goto label_13b2c0;
        case 0x13b2c4u: goto label_13b2c4;
        case 0x13b2c8u: goto label_13b2c8;
        case 0x13b2ccu: goto label_13b2cc;
        case 0x13b2d0u: goto label_13b2d0;
        case 0x13b2d4u: goto label_13b2d4;
        case 0x13b2d8u: goto label_13b2d8;
        case 0x13b2dcu: goto label_13b2dc;
        case 0x13b2e0u: goto label_13b2e0;
        case 0x13b2e4u: goto label_13b2e4;
        case 0x13b2e8u: goto label_13b2e8;
        case 0x13b2ecu: goto label_13b2ec;
        case 0x13b2f0u: goto label_13b2f0;
        case 0x13b2f4u: goto label_13b2f4;
        case 0x13b2f8u: goto label_13b2f8;
        case 0x13b2fcu: goto label_13b2fc;
        case 0x13b300u: goto label_13b300;
        case 0x13b304u: goto label_13b304;
        case 0x13b308u: goto label_13b308;
        case 0x13b30cu: goto label_13b30c;
        case 0x13b310u: goto label_13b310;
        case 0x13b314u: goto label_13b314;
        case 0x13b318u: goto label_13b318;
        case 0x13b31cu: goto label_13b31c;
        case 0x13b320u: goto label_13b320;
        case 0x13b324u: goto label_13b324;
        case 0x13b328u: goto label_13b328;
        case 0x13b32cu: goto label_13b32c;
        case 0x13b330u: goto label_13b330;
        case 0x13b334u: goto label_13b334;
        case 0x13b338u: goto label_13b338;
        case 0x13b33cu: goto label_13b33c;
        case 0x13b340u: goto label_13b340;
        case 0x13b344u: goto label_13b344;
        case 0x13b348u: goto label_13b348;
        case 0x13b34cu: goto label_13b34c;
        case 0x13b350u: goto label_13b350;
        case 0x13b354u: goto label_13b354;
        case 0x13b358u: goto label_13b358;
        case 0x13b35cu: goto label_13b35c;
        case 0x13b360u: goto label_13b360;
        case 0x13b364u: goto label_13b364;
        case 0x13b368u: goto label_13b368;
        case 0x13b36cu: goto label_13b36c;
        case 0x13b370u: goto label_13b370;
        case 0x13b374u: goto label_13b374;
        case 0x13b378u: goto label_13b378;
        case 0x13b37cu: goto label_13b37c;
        case 0x13b380u: goto label_13b380;
        case 0x13b384u: goto label_13b384;
        case 0x13b388u: goto label_13b388;
        case 0x13b38cu: goto label_13b38c;
        case 0x13b390u: goto label_13b390;
        case 0x13b394u: goto label_13b394;
        case 0x13b398u: goto label_13b398;
        case 0x13b39cu: goto label_13b39c;
        case 0x13b3a0u: goto label_13b3a0;
        case 0x13b3a4u: goto label_13b3a4;
        case 0x13b3a8u: goto label_13b3a8;
        case 0x13b3acu: goto label_13b3ac;
        case 0x13b3b0u: goto label_13b3b0;
        case 0x13b3b4u: goto label_13b3b4;
        case 0x13b3b8u: goto label_13b3b8;
        case 0x13b3bcu: goto label_13b3bc;
        case 0x13b3c0u: goto label_13b3c0;
        case 0x13b3c4u: goto label_13b3c4;
        case 0x13b3c8u: goto label_13b3c8;
        case 0x13b3ccu: goto label_13b3cc;
        case 0x13b3d0u: goto label_13b3d0;
        case 0x13b3d4u: goto label_13b3d4;
        case 0x13b3d8u: goto label_13b3d8;
        case 0x13b3dcu: goto label_13b3dc;
        case 0x13b3e0u: goto label_13b3e0;
        case 0x13b3e4u: goto label_13b3e4;
        case 0x13b3e8u: goto label_13b3e8;
        case 0x13b3ecu: goto label_13b3ec;
        case 0x13b3f0u: goto label_13b3f0;
        case 0x13b3f4u: goto label_13b3f4;
        case 0x13b3f8u: goto label_13b3f8;
        case 0x13b3fcu: goto label_13b3fc;
        case 0x13b400u: goto label_13b400;
        case 0x13b404u: goto label_13b404;
        case 0x13b408u: goto label_13b408;
        case 0x13b40cu: goto label_13b40c;
        case 0x13b410u: goto label_13b410;
        case 0x13b414u: goto label_13b414;
        case 0x13b418u: goto label_13b418;
        case 0x13b41cu: goto label_13b41c;
        case 0x13b420u: goto label_13b420;
        case 0x13b424u: goto label_13b424;
        case 0x13b428u: goto label_13b428;
        case 0x13b42cu: goto label_13b42c;
        case 0x13b430u: goto label_13b430;
        case 0x13b434u: goto label_13b434;
        case 0x13b438u: goto label_13b438;
        case 0x13b43cu: goto label_13b43c;
        case 0x13b440u: goto label_13b440;
        case 0x13b444u: goto label_13b444;
        case 0x13b448u: goto label_13b448;
        case 0x13b44cu: goto label_13b44c;
        case 0x13b450u: goto label_13b450;
        case 0x13b454u: goto label_13b454;
        case 0x13b458u: goto label_13b458;
        case 0x13b45cu: goto label_13b45c;
        case 0x13b460u: goto label_13b460;
        case 0x13b464u: goto label_13b464;
        case 0x13b468u: goto label_13b468;
        case 0x13b46cu: goto label_13b46c;
        case 0x13b470u: goto label_13b470;
        case 0x13b474u: goto label_13b474;
        case 0x13b478u: goto label_13b478;
        case 0x13b47cu: goto label_13b47c;
        case 0x13b480u: goto label_13b480;
        case 0x13b484u: goto label_13b484;
        case 0x13b488u: goto label_13b488;
        case 0x13b48cu: goto label_13b48c;
        case 0x13b490u: goto label_13b490;
        case 0x13b494u: goto label_13b494;
        case 0x13b498u: goto label_13b498;
        case 0x13b49cu: goto label_13b49c;
        case 0x13b4a0u: goto label_13b4a0;
        case 0x13b4a4u: goto label_13b4a4;
        case 0x13b4a8u: goto label_13b4a8;
        case 0x13b4acu: goto label_13b4ac;
        case 0x13b4b0u: goto label_13b4b0;
        case 0x13b4b4u: goto label_13b4b4;
        case 0x13b4b8u: goto label_13b4b8;
        case 0x13b4bcu: goto label_13b4bc;
        case 0x13b4c0u: goto label_13b4c0;
        case 0x13b4c4u: goto label_13b4c4;
        case 0x13b4c8u: goto label_13b4c8;
        case 0x13b4ccu: goto label_13b4cc;
        case 0x13b4d0u: goto label_13b4d0;
        case 0x13b4d4u: goto label_13b4d4;
        case 0x13b4d8u: goto label_13b4d8;
        case 0x13b4dcu: goto label_13b4dc;
        case 0x13b4e0u: goto label_13b4e0;
        case 0x13b4e4u: goto label_13b4e4;
        case 0x13b4e8u: goto label_13b4e8;
        case 0x13b4ecu: goto label_13b4ec;
        case 0x13b4f0u: goto label_13b4f0;
        case 0x13b4f4u: goto label_13b4f4;
        default: break;
    }

    ctx->pc = 0x13b250u;

label_13b250:
    // 0x13b250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13b254:
    // 0x13b254: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13b254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13b258:
    // 0x13b258: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13b258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_13b25c:
    // 0x13b25c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13b25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_13b260:
    // 0x13b260: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13b260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b264:
    // 0x13b264: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13b264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_13b268:
    // 0x13b268: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13b268u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b26c:
    // 0x13b26c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b270:
    // 0x13b270: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x13b270u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_13b274:
    // 0x13b274: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13b274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13b278:
    // 0x13b278: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13b278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_13b27c:
    // 0x13b27c: 0x14a0003a  bnez        $a1, . + 4 + (0x3A << 2)
label_13b280:
    if (ctx->pc == 0x13B280u) {
        ctx->pc = 0x13B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B27Cu;
        // 0x13b280: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B284u;
        goto label_13b284;
    }
    ctx->pc = 0x13B27Cu;
    {
        const bool branch_taken_0x13b27c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B27Cu;
        // 0x13b280: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b27c) {
            ctx->pc = 0x13B368u;
            goto label_13b368;
        }
    }
    ctx->pc = 0x13B284u;
label_13b284:
    // 0x13b284: 0xc04e2e0  jal         func_138B80
label_13b288:
    if (ctx->pc == 0x13B288u) {
        ctx->pc = 0x13B28Cu;
        goto label_13b28c;
    }
    ctx->pc = 0x13B284u;
    SET_GPR_U32(ctx, 31, 0x13B28Cu);
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13B284u, 0x13B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B28Cu;
label_13b28c:
    // 0x13b28c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_13b290:
    if (ctx->pc == 0x13B290u) {
        ctx->pc = 0x13B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B28Cu;
        // 0x13b290: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B294u;
        goto label_13b294;
    }
    ctx->pc = 0x13B28Cu;
    {
        const bool branch_taken_0x13b28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B28Cu;
        // 0x13b290: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b28c) {
            ctx->pc = 0x13B2A0u;
            goto label_13b2a0;
        }
    }
    ctx->pc = 0x13B294u;
label_13b294:
    // 0x13b294: 0xc04e81a  jal         func_13A068
label_13b298:
    if (ctx->pc == 0x13B298u) {
        ctx->pc = 0x13B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B294u;
        // 0x13b298: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B29Cu;
        goto label_13b29c;
    }
    ctx->pc = 0x13B294u;
    SET_GPR_U32(ctx, 31, 0x13B29Cu);
    ctx->pc = 0x13B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B294u;
    // 0x13b298: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13B294u, 0x13B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B29Cu;
label_13b29c:
    // 0x13b29c: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x13b29cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_13b2a0:
    // 0x13b2a0: 0xc04e2e0  jal         func_138B80
label_13b2a4:
    if (ctx->pc == 0x13B2A4u) {
        ctx->pc = 0x13B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2A0u;
        // 0x13b2a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B2A8u;
        goto label_13b2a8;
    }
    ctx->pc = 0x13B2A0u;
    SET_GPR_U32(ctx, 31, 0x13B2A8u);
    ctx->pc = 0x13B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2A0u;
    // 0x13b2a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13B2A0u, 0x13B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2A8u;
label_13b2a8:
    // 0x13b2a8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_13b2ac:
    if (ctx->pc == 0x13B2ACu) {
        ctx->pc = 0x13B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2A8u;
        // 0x13b2ac: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B2B0u;
        goto label_13b2b0;
    }
    ctx->pc = 0x13B2A8u;
    {
        const bool branch_taken_0x13b2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b2a8) {
            ctx->pc = 0x13B2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13B2A8u;
            // 0x13b2ac: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13B2C4u;
            goto label_13b2c4;
        }
    }
    ctx->pc = 0x13B2B0u;
label_13b2b0:
    // 0x13b2b0: 0xc04e81a  jal         func_13A068
label_13b2b4:
    if (ctx->pc == 0x13B2B4u) {
        ctx->pc = 0x13B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2B0u;
        // 0x13b2b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B2B8u;
        goto label_13b2b8;
    }
    ctx->pc = 0x13B2B0u;
    SET_GPR_U32(ctx, 31, 0x13B2B8u);
    ctx->pc = 0x13B2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2B0u;
    // 0x13b2b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13B2B0u, 0x13B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2B8u;
label_13b2b8:
    // 0x13b2b8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13b2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13b2bc:
    // 0x13b2bc: 0x1e2980b  movn        $s3, $t7, $v0
    ctx->pc = 0x13b2bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_13b2c0:
    // 0x13b2c0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13b2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13b2c4:
    // 0x13b2c4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13b2c8:
    // 0x13b2c8: 0x40f809  jalr        $v0
label_13b2cc:
    if (ctx->pc == 0x13B2CCu) {
        ctx->pc = 0x13B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2C8u;
        // 0x13b2cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B2D0u;
        goto label_13b2d0;
    }
    ctx->pc = 0x13B2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B2D0u);
        ctx->pc = 0x13B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2C8u;
        // 0x13b2cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B2C8u, 0x13B2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B2D0u;
label_13b2d0:
    // 0x13b2d0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x13b2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13b2d4:
    // 0x13b2d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13b2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13b2d8:
    // 0x13b2d8: 0xc04e254  jal         func_138950
label_13b2dc:
    if (ctx->pc == 0x13B2DCu) {
        ctx->pc = 0x13B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2D8u;
        // 0x13b2dc: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B2E0u;
        goto label_13b2e0;
    }
    ctx->pc = 0x13B2D8u;
    SET_GPR_U32(ctx, 31, 0x13B2E0u);
    ctx->pc = 0x13B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2D8u;
    // 0x13b2dc: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B2D8u, 0x13B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2E0u;
label_13b2e0:
    // 0x13b2e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b2e4:
    // 0x13b2e4: 0xc04e37c  jal         func_138DF0
label_13b2e8:
    if (ctx->pc == 0x13B2E8u) {
        ctx->pc = 0x13B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2E4u;
        // 0x13b2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B2ECu;
        goto label_13b2ec;
    }
    ctx->pc = 0x13B2E4u;
    SET_GPR_U32(ctx, 31, 0x13B2ECu);
    ctx->pc = 0x13B2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2E4u;
    // 0x13b2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13B2E4u, 0x13B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2ECu;
label_13b2ec:
    // 0x13b2ec: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13b2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b2f0:
    // 0x13b2f0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13b2f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b2f4:
    // 0x13b2f4: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13b2f8:
    // 0x13b2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b2fc:
    // 0x13b2fc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13b2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13b300:
    // 0x13b300: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13b300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13b304:
    // 0x13b304: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13b304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13b308:
    // 0x13b308: 0x1e0f809  jalr        $t7
label_13b30c:
    if (ctx->pc == 0x13B30Cu) {
        ctx->pc = 0x13B310u;
        goto label_13b310;
    }
    ctx->pc = 0x13B308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13B310u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B308u, 0x13B310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B310u;
label_13b310:
    // 0x13b310: 0xc04e254  jal         func_138950
label_13b314:
    if (ctx->pc == 0x13B314u) {
        ctx->pc = 0x13B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B310u;
        // 0x13b314: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B318u;
        goto label_13b318;
    }
    ctx->pc = 0x13B310u;
    SET_GPR_U32(ctx, 31, 0x13B318u);
    ctx->pc = 0x13B314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B310u;
    // 0x13b314: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B310u, 0x13B318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B318u;
label_13b318:
    // 0x13b318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b31c:
    // 0x13b31c: 0xc04e37c  jal         func_138DF0
label_13b320:
    if (ctx->pc == 0x13B320u) {
        ctx->pc = 0x13B320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B31Cu;
        // 0x13b320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B324u;
        goto label_13b324;
    }
    ctx->pc = 0x13B31Cu;
    SET_GPR_U32(ctx, 31, 0x13B324u);
    ctx->pc = 0x13B320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B31Cu;
    // 0x13b320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13B31Cu, 0x13B324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B324u;
label_13b324:
    // 0x13b324: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13b324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b328:
    // 0x13b328: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13b328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b32c:
    // 0x13b32c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x13b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_13b330:
    // 0x13b330: 0x40f809  jalr        $v0
label_13b334:
    if (ctx->pc == 0x13B334u) {
        ctx->pc = 0x13B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B330u;
        // 0x13b334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B338u;
        goto label_13b338;
    }
    ctx->pc = 0x13B330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B338u);
        ctx->pc = 0x13B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B330u;
        // 0x13b334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B330u, 0x13B338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B338u;
label_13b338:
    // 0x13b338: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x13b338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13b33c:
    // 0x13b33c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b33cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b340:
    // 0x13b340: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x13b340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_13b344:
    // 0x13b344: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13b344u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b348:
    // 0x13b348: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x13b348u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_13b34c:
    // 0x13b34c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13b34cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13b350:
    // 0x13b350: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13b350u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13b354:
    // 0x13b354: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13b354u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13b358:
    // 0x13b358: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13b358u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_13b35c:
    // 0x13b35c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13b35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13b360:
    // 0x13b360: 0x3e00008  jr          $ra
label_13b364:
    if (ctx->pc == 0x13B364u) {
        ctx->pc = 0x13B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B360u;
        // 0x13b364: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B368u;
        goto label_13b368;
    }
    ctx->pc = 0x13B360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B360u;
        // 0x13b364: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B368u;
label_13b368:
    // 0x13b368: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13b368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13b36c:
    // 0x13b36c: 0x14afffe8  bne         $a1, $t7, . + 4 + (-0x18 << 2)
label_13b370:
    if (ctx->pc == 0x13B370u) {
        ctx->pc = 0x13B374u;
        goto label_13b374;
    }
    ctx->pc = 0x13B36Cu;
    {
        const bool branch_taken_0x13b36c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x13b36c) {
            ctx->pc = 0x13B310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b310;
        }
    }
    ctx->pc = 0x13B374u;
label_13b374:
    // 0x13b374: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13b374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13b378:
    // 0x13b378: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13b378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13b37c:
    // 0x13b37c: 0x40f809  jalr        $v0
label_13b380:
    if (ctx->pc == 0x13B380u) {
        ctx->pc = 0x13B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B37Cu;
        // 0x13b380: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B384u;
        goto label_13b384;
    }
    ctx->pc = 0x13B37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B384u);
        ctx->pc = 0x13B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B37Cu;
        // 0x13b380: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B37Cu, 0x13B384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B384u;
label_13b384:
    // 0x13b384: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_13b388:
    if (ctx->pc == 0x13B388u) {
        ctx->pc = 0x13B38Cu;
        goto label_13b38c;
    }
    ctx->pc = 0x13B384u;
    {
        const bool branch_taken_0x13b384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b384) {
            ctx->pc = 0x13B400u;
            goto label_13b400;
        }
    }
    ctx->pc = 0x13B38Cu;
label_13b38c:
    // 0x13b38c: 0xc04ec2a  jal         func_13B0A8
label_13b390:
    if (ctx->pc == 0x13B390u) {
        ctx->pc = 0x13B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B38Cu;
        // 0x13b390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B394u;
        goto label_13b394;
    }
    ctx->pc = 0x13B38Cu;
    SET_GPR_U32(ctx, 31, 0x13B394u);
    ctx->pc = 0x13B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B38Cu;
    // 0x13b390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B0A8u, 0x13B38Cu, 0x13B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B394u;
label_13b394:
    // 0x13b394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b398:
    // 0x13b398: 0xc04e808  jal         func_13A020
label_13b39c:
    if (ctx->pc == 0x13B39Cu) {
        ctx->pc = 0x13B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B398u;
        // 0x13b39c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3A0u;
        goto label_13b3a0;
    }
    ctx->pc = 0x13B398u;
    SET_GPR_U32(ctx, 31, 0x13B3A0u);
    ctx->pc = 0x13B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B398u;
    // 0x13b39c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13B398u, 0x13B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3A0u;
label_13b3a0:
    // 0x13b3a0: 0xc04dd68  jal         func_1375A0
label_13b3a4:
    if (ctx->pc == 0x13B3A4u) {
        ctx->pc = 0x13B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3A0u;
        // 0x13b3a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3A8u;
        goto label_13b3a8;
    }
    ctx->pc = 0x13B3A0u;
    SET_GPR_U32(ctx, 31, 0x13B3A8u);
    ctx->pc = 0x13B3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3A0u;
    // 0x13b3a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x13B3A0u, 0x13B3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3A8u;
label_13b3a8:
    // 0x13b3a8: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
label_13b3ac:
    if (ctx->pc == 0x13B3ACu) {
        ctx->pc = 0x13B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3A8u;
        // 0x13b3ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3B0u;
        goto label_13b3b0;
    }
    ctx->pc = 0x13B3A8u;
    {
        const bool branch_taken_0x13b3a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x13B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3A8u;
        // 0x13b3ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b3a8) {
            ctx->pc = 0x13B3C4u;
            goto label_13b3c4;
        }
    }
    ctx->pc = 0x13B3B0u;
label_13b3b0:
    // 0x13b3b0: 0xc04e81a  jal         func_13A068
label_13b3b4:
    if (ctx->pc == 0x13B3B4u) {
        ctx->pc = 0x13B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3B0u;
        // 0x13b3b4: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3B8u;
        goto label_13b3b8;
    }
    ctx->pc = 0x13B3B0u;
    SET_GPR_U32(ctx, 31, 0x13B3B8u);
    ctx->pc = 0x13B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3B0u;
    // 0x13b3b4: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13B3B0u, 0x13B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3B8u;
label_13b3b8:
    // 0x13b3b8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_13b3bc:
    if (ctx->pc == 0x13B3BCu) {
        ctx->pc = 0x13B3C0u;
        goto label_13b3c0;
    }
    ctx->pc = 0x13B3B8u;
    {
        const bool branch_taken_0x13b3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b3b8) {
            ctx->pc = 0x13B400u;
            goto label_13b400;
        }
    }
    ctx->pc = 0x13B3C0u;
label_13b3c0:
    // 0x13b3c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13b3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13b3c4:
    // 0x13b3c4: 0xc04e81a  jal         func_13A068
label_13b3c8:
    if (ctx->pc == 0x13B3C8u) {
        ctx->pc = 0x13B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3C4u;
        // 0x13b3c8: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3CCu;
        goto label_13b3cc;
    }
    ctx->pc = 0x13B3C4u;
    SET_GPR_U32(ctx, 31, 0x13B3CCu);
    ctx->pc = 0x13B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3C4u;
    // 0x13b3c8: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13B3C4u, 0x13B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3CCu;
label_13b3cc:
    // 0x13b3cc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_13b3d0:
    if (ctx->pc == 0x13B3D0u) {
        ctx->pc = 0x13B3D4u;
        goto label_13b3d4;
    }
    ctx->pc = 0x13B3CCu;
    {
        const bool branch_taken_0x13b3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b3cc) {
            ctx->pc = 0x13B400u;
            goto label_13b400;
        }
    }
    ctx->pc = 0x13B3D4u;
label_13b3d4:
    // 0x13b3d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13b3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13b3d8:
    // 0x13b3d8: 0xc04ec2a  jal         func_13B0A8
label_13b3dc:
    if (ctx->pc == 0x13B3DCu) {
        ctx->pc = 0x13B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3D8u;
        // 0x13b3dc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3E0u;
        goto label_13b3e0;
    }
    ctx->pc = 0x13B3D8u;
    SET_GPR_U32(ctx, 31, 0x13B3E0u);
    ctx->pc = 0x13B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3D8u;
    // 0x13b3dc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B0A8u, 0x13B3D8u, 0x13B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3E0u;
label_13b3e0:
    // 0x13b3e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b3e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b3e4:
    // 0x13b3e4: 0xc04e808  jal         func_13A020
label_13b3e8:
    if (ctx->pc == 0x13B3E8u) {
        ctx->pc = 0x13B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3E4u;
        // 0x13b3e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3ECu;
        goto label_13b3ec;
    }
    ctx->pc = 0x13B3E4u;
    SET_GPR_U32(ctx, 31, 0x13B3ECu);
    ctx->pc = 0x13B3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3E4u;
    // 0x13b3e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13B3E4u, 0x13B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3ECu;
label_13b3ec:
    // 0x13b3ec: 0xc04dd68  jal         func_1375A0
label_13b3f0:
    if (ctx->pc == 0x13B3F0u) {
        ctx->pc = 0x13B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3ECu;
        // 0x13b3f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B3F4u;
        goto label_13b3f4;
    }
    ctx->pc = 0x13B3ECu;
    SET_GPR_U32(ctx, 31, 0x13B3F4u);
    ctx->pc = 0x13B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3ECu;
    // 0x13b3f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x13B3ECu, 0x13B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3F4u;
label_13b3f4:
    // 0x13b3f4: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x13b3f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_13b3f8:
    // 0x13b3f8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13b3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13b3fc:
    // 0x13b3fc: 0x1f0980b  movn        $s3, $t7, $s0
    ctx->pc = 0x13b3fcu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_13b400:
    // 0x13b400: 0xc04e808  jal         func_13A020
label_13b404:
    if (ctx->pc == 0x13B404u) {
        ctx->pc = 0x13B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B400u;
        // 0x13b404: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B408u;
        goto label_13b408;
    }
    ctx->pc = 0x13B400u;
    SET_GPR_U32(ctx, 31, 0x13B408u);
    ctx->pc = 0x13B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B400u;
    // 0x13b404: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13B400u, 0x13B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B408u;
label_13b408:
    // 0x13b408: 0xc04dd68  jal         func_1375A0
label_13b40c:
    if (ctx->pc == 0x13B40Cu) {
        ctx->pc = 0x13B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B408u;
        // 0x13b40c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B410u;
        goto label_13b410;
    }
    ctx->pc = 0x13B408u;
    SET_GPR_U32(ctx, 31, 0x13B410u);
    ctx->pc = 0x13B40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B408u;
    // 0x13b40c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x13B408u, 0x13B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B410u;
label_13b410:
    // 0x13b410: 0xc04db8e  jal         func_136E38
label_13b414:
    if (ctx->pc == 0x13B414u) {
        ctx->pc = 0x13B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B410u;
        // 0x13b414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B418u;
        goto label_13b418;
    }
    ctx->pc = 0x13B410u;
    SET_GPR_U32(ctx, 31, 0x13B418u);
    ctx->pc = 0x13B414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B410u;
    // 0x13b414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x13B410u, 0x13B418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B418u;
label_13b418:
    // 0x13b418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b41c:
    // 0x13b41c: 0xc04e254  jal         func_138950
label_13b420:
    if (ctx->pc == 0x13B420u) {
        ctx->pc = 0x13B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B41Cu;
        // 0x13b420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B424u;
        goto label_13b424;
    }
    ctx->pc = 0x13B41Cu;
    SET_GPR_U32(ctx, 31, 0x13B424u);
    ctx->pc = 0x13B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B41Cu;
    // 0x13b420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B41Cu, 0x13B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B424u;
label_13b424:
    // 0x13b424: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13b424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13b428:
    // 0x13b428: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13b428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13b42c:
    // 0x13b42c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13b42cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13b430:
    // 0x13b430: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x13b430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b434:
    // 0x13b434: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x13b434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_13b438:
    // 0x13b438: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13b438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b43c:
    // 0x13b43c: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13b43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13b440:
    // 0x13b440: 0x1c0f809  jalr        $t6
label_13b444:
    if (ctx->pc == 0x13B444u) {
        ctx->pc = 0x13B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B440u;
        // 0x13b444: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B448u;
        goto label_13b448;
    }
    ctx->pc = 0x13B440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B448u);
        ctx->pc = 0x13B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B440u;
        // 0x13b444: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B440u, 0x13B448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B448u;
label_13b448:
    // 0x13b448: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13b448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13b44c:
    // 0x13b44c: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13b450:
    // 0x13b450: 0x40f809  jalr        $v0
label_13b454:
    if (ctx->pc == 0x13B454u) {
        ctx->pc = 0x13B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B450u;
        // 0x13b454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B458u;
        goto label_13b458;
    }
    ctx->pc = 0x13B450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B458u);
        ctx->pc = 0x13B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B450u;
        // 0x13b454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B450u, 0x13B458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B458u;
label_13b458:
    // 0x13b458: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x13b458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13b45c:
    // 0x13b45c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13b45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13b460:
    // 0x13b460: 0xc04e254  jal         func_138950
label_13b464:
    if (ctx->pc == 0x13B464u) {
        ctx->pc = 0x13B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B460u;
        // 0x13b464: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B468u;
        goto label_13b468;
    }
    ctx->pc = 0x13B460u;
    SET_GPR_U32(ctx, 31, 0x13B468u);
    ctx->pc = 0x13B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B460u;
    // 0x13b464: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B460u, 0x13B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B468u;
label_13b468:
    // 0x13b468: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13b468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13b46c:
    // 0x13b46c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13b46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b470:
    // 0x13b470: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13b470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13b474:
    // 0x13b474: 0x40f809  jalr        $v0
label_13b478:
    if (ctx->pc == 0x13B478u) {
        ctx->pc = 0x13B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B474u;
        // 0x13b478: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B47Cu;
        goto label_13b47c;
    }
    ctx->pc = 0x13B474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B47Cu);
        ctx->pc = 0x13B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B474u;
        // 0x13b478: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B474u, 0x13B47Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B47Cu;
label_13b47c:
    // 0x13b47c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13b47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b480:
    // 0x13b480: 0xc04e254  jal         func_138950
label_13b484:
    if (ctx->pc == 0x13B484u) {
        ctx->pc = 0x13B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B480u;
        // 0x13b484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B488u;
        goto label_13b488;
    }
    ctx->pc = 0x13B480u;
    SET_GPR_U32(ctx, 31, 0x13B488u);
    ctx->pc = 0x13B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B480u;
    // 0x13b484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B480u, 0x13B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B488u;
label_13b488:
    // 0x13b488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b48c:
    // 0x13b48c: 0xc04e392  jal         func_138E48
label_13b490:
    if (ctx->pc == 0x13B490u) {
        ctx->pc = 0x13B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B48Cu;
        // 0x13b490: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B494u;
        goto label_13b494;
    }
    ctx->pc = 0x13B48Cu;
    SET_GPR_U32(ctx, 31, 0x13B494u);
    ctx->pc = 0x13B490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B48Cu;
    // 0x13b490: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x13B48Cu, 0x13B494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B494u;
label_13b494:
    // 0x13b494: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13b494u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b498:
    // 0x13b498: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13b498u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b49c:
    // 0x13b49c: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13b49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13b4a0:
    // 0x13b4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b4a4:
    // 0x13b4a4: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13b4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13b4a8:
    // 0x13b4a8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13b4a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13b4ac:
    // 0x13b4ac: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13b4acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13b4b0:
    // 0x13b4b0: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_13b4b4:
    if (ctx->pc == 0x13B4B4u) {
        ctx->pc = 0x13B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4B0u;
        // 0x13b4b4: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B4B8u;
        goto label_13b4b8;
    }
    ctx->pc = 0x13B4B0u;
    {
        const bool branch_taken_0x13b4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4B0u;
        // 0x13b4b4: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b4b0) {
            ctx->pc = 0x13B308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b308;
        }
    }
    ctx->pc = 0x13B4B8u;
label_13b4b8:
    // 0x13b4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b4bc:
    // 0x13b4bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b4c0:
    // 0x13b4c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b4c4:
    // 0x13b4c4: 0xc04e1e6  jal         func_138798
label_13b4c8:
    if (ctx->pc == 0x13B4C8u) {
        ctx->pc = 0x13B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4C4u;
        // 0x13b4c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B4CCu;
        goto label_13b4cc;
    }
    ctx->pc = 0x13B4C4u;
    SET_GPR_U32(ctx, 31, 0x13B4CCu);
    ctx->pc = 0x13B4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B4C4u;
    // 0x13b4c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13B4C4u, 0x13B4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B4CCu;
label_13b4cc:
    // 0x13b4cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13b4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_13b4d0:
    // 0x13b4d0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x13b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_13b4d4:
    // 0x13b4d4: 0x25ef6290  addiu       $t7, $t7, 0x6290
    ctx->pc = 0x13b4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25232));
label_13b4d8:
    // 0x13b4d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b4dc:
    // 0x13b4dc: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13b4dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
label_13b4e0:
    // 0x13b4e0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13b4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_13b4e4:
    // 0x13b4e4: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x13b4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_13b4e8:
    // 0x13b4e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b4e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b4ec:
    // 0x13b4ec: 0x3e00008  jr          $ra
label_13b4f0:
    if (ctx->pc == 0x13B4F0u) {
        ctx->pc = 0x13B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4ECu;
        // 0x13b4f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B4F4u;
        goto label_13b4f4;
    }
    ctx->pc = 0x13B4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4ECu;
        // 0x13b4f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B4F4u;
label_13b4f4:
    // 0x13b4f4: 0x0  nop
    ctx->pc = 0x13b4f4u;
    // NOP
    ctx->pc = 0x13b4f8u;
}
