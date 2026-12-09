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

// Function: sub_0016B250
// Address: 0x16b250 - 0x16b488
void sub_0016B250_0x16b250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B250_0x16b250");
#endif

    switch (ctx->pc) {
        case 0x16b250u: goto label_16b250;
        case 0x16b254u: goto label_16b254;
        case 0x16b258u: goto label_16b258;
        case 0x16b25cu: goto label_16b25c;
        case 0x16b260u: goto label_16b260;
        case 0x16b264u: goto label_16b264;
        case 0x16b268u: goto label_16b268;
        case 0x16b26cu: goto label_16b26c;
        case 0x16b270u: goto label_16b270;
        case 0x16b274u: goto label_16b274;
        case 0x16b278u: goto label_16b278;
        case 0x16b27cu: goto label_16b27c;
        case 0x16b280u: goto label_16b280;
        case 0x16b284u: goto label_16b284;
        case 0x16b288u: goto label_16b288;
        case 0x16b28cu: goto label_16b28c;
        case 0x16b290u: goto label_16b290;
        case 0x16b294u: goto label_16b294;
        case 0x16b298u: goto label_16b298;
        case 0x16b29cu: goto label_16b29c;
        case 0x16b2a0u: goto label_16b2a0;
        case 0x16b2a4u: goto label_16b2a4;
        case 0x16b2a8u: goto label_16b2a8;
        case 0x16b2acu: goto label_16b2ac;
        case 0x16b2b0u: goto label_16b2b0;
        case 0x16b2b4u: goto label_16b2b4;
        case 0x16b2b8u: goto label_16b2b8;
        case 0x16b2bcu: goto label_16b2bc;
        case 0x16b2c0u: goto label_16b2c0;
        case 0x16b2c4u: goto label_16b2c4;
        case 0x16b2c8u: goto label_16b2c8;
        case 0x16b2ccu: goto label_16b2cc;
        case 0x16b2d0u: goto label_16b2d0;
        case 0x16b2d4u: goto label_16b2d4;
        case 0x16b2d8u: goto label_16b2d8;
        case 0x16b2dcu: goto label_16b2dc;
        case 0x16b2e0u: goto label_16b2e0;
        case 0x16b2e4u: goto label_16b2e4;
        case 0x16b2e8u: goto label_16b2e8;
        case 0x16b2ecu: goto label_16b2ec;
        case 0x16b2f0u: goto label_16b2f0;
        case 0x16b2f4u: goto label_16b2f4;
        case 0x16b2f8u: goto label_16b2f8;
        case 0x16b2fcu: goto label_16b2fc;
        case 0x16b300u: goto label_16b300;
        case 0x16b304u: goto label_16b304;
        case 0x16b308u: goto label_16b308;
        case 0x16b30cu: goto label_16b30c;
        case 0x16b310u: goto label_16b310;
        case 0x16b314u: goto label_16b314;
        case 0x16b318u: goto label_16b318;
        case 0x16b31cu: goto label_16b31c;
        case 0x16b320u: goto label_16b320;
        case 0x16b324u: goto label_16b324;
        case 0x16b328u: goto label_16b328;
        case 0x16b32cu: goto label_16b32c;
        case 0x16b330u: goto label_16b330;
        case 0x16b334u: goto label_16b334;
        case 0x16b338u: goto label_16b338;
        case 0x16b33cu: goto label_16b33c;
        case 0x16b340u: goto label_16b340;
        case 0x16b344u: goto label_16b344;
        case 0x16b348u: goto label_16b348;
        case 0x16b34cu: goto label_16b34c;
        case 0x16b350u: goto label_16b350;
        case 0x16b354u: goto label_16b354;
        case 0x16b358u: goto label_16b358;
        case 0x16b35cu: goto label_16b35c;
        case 0x16b360u: goto label_16b360;
        case 0x16b364u: goto label_16b364;
        case 0x16b368u: goto label_16b368;
        case 0x16b36cu: goto label_16b36c;
        case 0x16b370u: goto label_16b370;
        case 0x16b374u: goto label_16b374;
        case 0x16b378u: goto label_16b378;
        case 0x16b37cu: goto label_16b37c;
        case 0x16b380u: goto label_16b380;
        case 0x16b384u: goto label_16b384;
        case 0x16b388u: goto label_16b388;
        case 0x16b38cu: goto label_16b38c;
        case 0x16b390u: goto label_16b390;
        case 0x16b394u: goto label_16b394;
        case 0x16b398u: goto label_16b398;
        case 0x16b39cu: goto label_16b39c;
        case 0x16b3a0u: goto label_16b3a0;
        case 0x16b3a4u: goto label_16b3a4;
        case 0x16b3a8u: goto label_16b3a8;
        case 0x16b3acu: goto label_16b3ac;
        case 0x16b3b0u: goto label_16b3b0;
        case 0x16b3b4u: goto label_16b3b4;
        case 0x16b3b8u: goto label_16b3b8;
        case 0x16b3bcu: goto label_16b3bc;
        case 0x16b3c0u: goto label_16b3c0;
        case 0x16b3c4u: goto label_16b3c4;
        case 0x16b3c8u: goto label_16b3c8;
        case 0x16b3ccu: goto label_16b3cc;
        case 0x16b3d0u: goto label_16b3d0;
        case 0x16b3d4u: goto label_16b3d4;
        case 0x16b3d8u: goto label_16b3d8;
        case 0x16b3dcu: goto label_16b3dc;
        case 0x16b3e0u: goto label_16b3e0;
        case 0x16b3e4u: goto label_16b3e4;
        case 0x16b3e8u: goto label_16b3e8;
        case 0x16b3ecu: goto label_16b3ec;
        case 0x16b3f0u: goto label_16b3f0;
        case 0x16b3f4u: goto label_16b3f4;
        case 0x16b3f8u: goto label_16b3f8;
        case 0x16b3fcu: goto label_16b3fc;
        case 0x16b400u: goto label_16b400;
        case 0x16b404u: goto label_16b404;
        case 0x16b408u: goto label_16b408;
        case 0x16b40cu: goto label_16b40c;
        case 0x16b410u: goto label_16b410;
        case 0x16b414u: goto label_16b414;
        case 0x16b418u: goto label_16b418;
        case 0x16b41cu: goto label_16b41c;
        case 0x16b420u: goto label_16b420;
        case 0x16b424u: goto label_16b424;
        case 0x16b428u: goto label_16b428;
        case 0x16b42cu: goto label_16b42c;
        case 0x16b430u: goto label_16b430;
        case 0x16b434u: goto label_16b434;
        case 0x16b438u: goto label_16b438;
        case 0x16b43cu: goto label_16b43c;
        case 0x16b440u: goto label_16b440;
        case 0x16b444u: goto label_16b444;
        case 0x16b448u: goto label_16b448;
        case 0x16b44cu: goto label_16b44c;
        case 0x16b450u: goto label_16b450;
        case 0x16b454u: goto label_16b454;
        case 0x16b458u: goto label_16b458;
        case 0x16b45cu: goto label_16b45c;
        case 0x16b460u: goto label_16b460;
        case 0x16b464u: goto label_16b464;
        case 0x16b468u: goto label_16b468;
        case 0x16b46cu: goto label_16b46c;
        case 0x16b470u: goto label_16b470;
        case 0x16b474u: goto label_16b474;
        case 0x16b478u: goto label_16b478;
        case 0x16b47cu: goto label_16b47c;
        case 0x16b480u: goto label_16b480;
        case 0x16b484u: goto label_16b484;
        default: break;
    }

    ctx->pc = 0x16b250u;

label_16b250:
    // 0x16b250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_16b254:
    // 0x16b254: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16b254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16b258:
    // 0x16b258: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16b25c:
    // 0x16b25c: 0xa08f0002  sb          $t7, 0x2($a0)
    ctx->pc = 0x16b25cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 15));
label_16b260:
    // 0x16b260: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b264:
    // 0x16b264: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x16b264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_16b268:
    // 0x16b268: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16b26c:
    // 0x16b26c: 0x27af0050  addiu       $t7, $sp, 0x50
    ctx->pc = 0x16b26cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_16b270:
    // 0x16b270: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16b270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16b274:
    // 0x16b274: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x16b274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_16b278:
    // 0x16b278: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16b278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16b27c:
    // 0x16b27c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16b27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16b280:
    // 0x16b280: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16b280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_16b284:
    // 0x16b284: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x16b284u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16b288:
    // 0x16b288: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16b288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_16b28c:
    // 0x16b28c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x16b28cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16b290:
    // 0x16b290: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16b290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_16b294:
    // 0x16b294: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x16b294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_16b298:
    // 0x16b298: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x16b298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_16b29c:
    // 0x16b29c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x16b29cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_16b2a0:
    // 0x16b2a0: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x16b2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_16b2a4:
    // 0x16b2a4: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x16b2a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_16b2a8:
    // 0x16b2a8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x16b2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_16b2ac:
    // 0x16b2ac: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x16b2acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16b2b0:
    // 0x16b2b0: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x16b2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
label_16b2b4:
    // 0x16b2b4: 0xc0896ac  jal         func_225AB0
label_16b2b8:
    if (ctx->pc == 0x16B2B8u) {
        ctx->pc = 0x16B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2B4u;
        // 0x16b2b8: 0x91fe0000  lbu         $fp, 0x0($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B2BCu;
        goto label_16b2bc;
    }
    ctx->pc = 0x16B2B4u;
    SET_GPR_U32(ctx, 31, 0x16B2BCu);
    ctx->pc = 0x16B2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2B4u;
    // 0x16b2b8: 0x91fe0000  lbu         $fp, 0x0($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225AB0u, 0x16B2B4u, 0x16B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2BCu;
label_16b2bc:
    // 0x16b2bc: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x16b2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
label_16b2c0:
    // 0x16b2c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16b2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16b2c4:
    // 0x16b2c4: 0xae0000f4  sw          $zero, 0xF4($s0)
    ctx->pc = 0x16b2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 0));
label_16b2c8:
    // 0x16b2c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b2cc:
    // 0x16b2cc: 0xc05ad6e  jal         func_16B5B8
label_16b2d0:
    if (ctx->pc == 0x16B2D0u) {
        ctx->pc = 0x16B2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2CCu;
        // 0x16b2d0: 0xae0000fc  sw          $zero, 0xFC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B2D4u;
        goto label_16b2d4;
    }
    ctx->pc = 0x16B2CCu;
    SET_GPR_U32(ctx, 31, 0x16B2D4u);
    ctx->pc = 0x16B2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2CCu;
    // 0x16b2d0: 0xae0000fc  sw          $zero, 0xFC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B5B8u, 0x16B2CCu, 0x16B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2D4u;
label_16b2d4:
    // 0x16b2d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b2d8:
    // 0x16b2d8: 0xc05ad92  jal         func_16B648
label_16b2dc:
    if (ctx->pc == 0x16B2DCu) {
        ctx->pc = 0x16B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2D8u;
        // 0x16b2dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B2E0u;
        goto label_16b2e0;
    }
    ctx->pc = 0x16B2D8u;
    SET_GPR_U32(ctx, 31, 0x16B2E0u);
    ctx->pc = 0x16B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2D8u;
    // 0x16b2dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B648u, 0x16B2D8u, 0x16B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2E0u;
label_16b2e0:
    // 0x16b2e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b2e4:
    // 0x16b2e4: 0xc05ada0  jal         func_16B680
label_16b2e8:
    if (ctx->pc == 0x16B2E8u) {
        ctx->pc = 0x16B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2E4u;
        // 0x16b2e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B2ECu;
        goto label_16b2ec;
    }
    ctx->pc = 0x16B2E4u;
    SET_GPR_U32(ctx, 31, 0x16B2ECu);
    ctx->pc = 0x16B2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2E4u;
    // 0x16b2e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B680u, 0x16B2E4u, 0x16B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2ECu;
label_16b2ec:
    // 0x16b2ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b2f0:
    // 0x16b2f0: 0xc05adae  jal         func_16B6B8
label_16b2f4:
    if (ctx->pc == 0x16B2F4u) {
        ctx->pc = 0x16B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2F0u;
        // 0x16b2f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B2F8u;
        goto label_16b2f8;
    }
    ctx->pc = 0x16B2F0u;
    SET_GPR_U32(ctx, 31, 0x16B2F8u);
    ctx->pc = 0x16B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2F0u;
    // 0x16b2f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B6B8u, 0x16B2F0u, 0x16B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2F8u;
label_16b2f8:
    // 0x16b2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b2fc:
    // 0x16b2fc: 0xc05adb0  jal         func_16B6C0
label_16b300:
    if (ctx->pc == 0x16B300u) {
        ctx->pc = 0x16B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2FCu;
        // 0x16b300: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B304u;
        goto label_16b304;
    }
    ctx->pc = 0x16B2FCu;
    SET_GPR_U32(ctx, 31, 0x16B304u);
    ctx->pc = 0x16B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2FCu;
    // 0x16b300: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B6C0u, 0x16B2FCu, 0x16B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B304u;
label_16b304:
    // 0x16b304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b308:
    // 0x16b308: 0xc05ad78  jal         func_16B5E0
label_16b30c:
    if (ctx->pc == 0x16B30Cu) {
        ctx->pc = 0x16B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B308u;
        // 0x16b30c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B310u;
        goto label_16b310;
    }
    ctx->pc = 0x16B308u;
    SET_GPR_U32(ctx, 31, 0x16B310u);
    ctx->pc = 0x16B30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B308u;
    // 0x16b30c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B5E0u, 0x16B308u, 0x16B310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B310u;
label_16b310:
    // 0x16b310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b314:
    // 0x16b314: 0xc05adbe  jal         func_16B6F8
label_16b318:
    if (ctx->pc == 0x16B318u) {
        ctx->pc = 0x16B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B314u;
        // 0x16b318: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B31Cu;
        goto label_16b31c;
    }
    ctx->pc = 0x16B314u;
    SET_GPR_U32(ctx, 31, 0x16B31Cu);
    ctx->pc = 0x16B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B314u;
    // 0x16b318: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B6F8u, 0x16B314u, 0x16B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B31Cu;
label_16b31c:
    // 0x16b31c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b320:
    // 0x16b320: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b320u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b324:
    // 0x16b324: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x16b324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_16b328:
    // 0x16b328: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b328u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b32c:
    // 0x16b32c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16b32cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16b330:
    // 0x16b330: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16b330u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16b334:
    // 0x16b334: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16b334u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16b338:
    // 0x16b338: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16b338u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16b33c:
    // 0x16b33c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16b33cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16b340:
    // 0x16b340: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x16b340u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16b344:
    // 0x16b344: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x16b344u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16b348:
    // 0x16b348: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x16b348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16b34c:
    // 0x16b34c: 0x805adc0  j           func_16B700
label_16b350:
    if (ctx->pc == 0x16B350u) {
        ctx->pc = 0x16B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B34Cu;
        // 0x16b350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B354u;
        goto label_16b354;
    }
    ctx->pc = 0x16B34Cu;
    ctx->pc = 0x16B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B34Cu;
    // 0x16b350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B700u;
    sub_0016B700_0x16b700(rdram, ctx, runtime); return;
    ctx->pc = 0x16B354u;
label_16b354:
    // 0x16b354: 0x0  nop
    ctx->pc = 0x16b354u;
    // NOP
label_16b358:
    // 0x16b358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16b35c:
    // 0x16b35c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16b360:
    // 0x16b360: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16b364:
    // 0x16b364: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16b364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16b368:
    // 0x16b368: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16b368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16b36c:
    // 0x16b36c: 0x8c8500f4  lw          $a1, 0xF4($a0)
    ctx->pc = 0x16b36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
label_16b370:
    // 0x16b370: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_16b374:
    if (ctx->pc == 0x16B374u) {
        ctx->pc = 0x16B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B370u;
        // 0x16b374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B378u;
        goto label_16b378;
    }
    ctx->pc = 0x16B370u;
    {
        const bool branch_taken_0x16b370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B370u;
        // 0x16b374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b370) {
            ctx->pc = 0x16B38Cu;
            goto label_16b38c;
        }
    }
    ctx->pc = 0x16B378u;
label_16b378:
    // 0x16b378: 0x8c8400dc  lw          $a0, 0xDC($a0)
    ctx->pc = 0x16b378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16b37c:
    // 0x16b37c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16b37cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16b380:
    // 0x16b380: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x16b380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_16b384:
    // 0x16b384: 0x1e0f809  jalr        $t7
label_16b388:
    if (ctx->pc == 0x16B388u) {
        ctx->pc = 0x16B38Cu;
        goto label_16b38c;
    }
    ctx->pc = 0x16B384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16B38Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B384u, 0x16B38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B38Cu;
label_16b38c:
    // 0x16b38c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x16b38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_16b390:
    // 0x16b390: 0x240fff8c  addiu       $t7, $zero, -0x74
    ctx->pc = 0x16b390u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967180));
label_16b394:
    // 0x16b394: 0x122f000a  beq         $s1, $t7, . + 4 + (0xA << 2)
label_16b398:
    if (ctx->pc == 0x16B398u) {
        ctx->pc = 0x16B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B394u;
        // 0x16b398: 0x2612007c  addiu       $s2, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B39Cu;
        goto label_16b39c;
    }
    ctx->pc = 0x16B394u;
    {
        const bool branch_taken_0x16b394 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x16B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B394u;
        // 0x16b398: 0x2612007c  addiu       $s2, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b394) {
            ctx->pc = 0x16B3C0u;
            goto label_16b3c0;
        }
    }
    ctx->pc = 0x16B39Cu;
label_16b39c:
    // 0x16b39c: 0x261000dc  addiu       $s0, $s0, 0xDC
    ctx->pc = 0x16b39cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_16b3a0:
    // 0x16b3a0: 0x12500007  beq         $s2, $s0, . + 4 + (0x7 << 2)
label_16b3a4:
    if (ctx->pc == 0x16B3A4u) {
        ctx->pc = 0x16B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3A0u;
        // 0x16b3a4: 0x2610fff4  addiu       $s0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B3A8u;
        goto label_16b3a8;
    }
    ctx->pc = 0x16B3A0u;
    {
        const bool branch_taken_0x16b3a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x16B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3A0u;
        // 0x16b3a4: 0x2610fff4  addiu       $s0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b3a0) {
            ctx->pc = 0x16B3C0u;
            goto label_16b3c0;
        }
    }
    ctx->pc = 0x16B3A8u;
label_16b3a8:
    // 0x16b3a8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x16b3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16b3ac:
    // 0x16b3ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b3b0:
    // 0x16b3b0: 0xc0897a2  jal         func_225E88
label_16b3b4:
    if (ctx->pc == 0x16B3B4u) {
        ctx->pc = 0x16B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3B0u;
        // 0x16b3b4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B3B8u;
        goto label_16b3b8;
    }
    ctx->pc = 0x16B3B0u;
    SET_GPR_U32(ctx, 31, 0x16B3B8u);
    ctx->pc = 0x16B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3B0u;
    // 0x16b3b4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E88u, 0x16B3B0u, 0x16B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3B8u;
label_16b3b8:
    // 0x16b3b8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_16b3bc:
    if (ctx->pc == 0x16B3BCu) {
        ctx->pc = 0x16B3C0u;
        goto label_16b3c0;
    }
    ctx->pc = 0x16B3B8u;
    {
        const bool branch_taken_0x16b3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b3b8) {
            ctx->pc = 0x16B3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b3a0;
        }
    }
    ctx->pc = 0x16B3C0u;
label_16b3c0:
    // 0x16b3c0: 0x26240068  addiu       $a0, $s1, 0x68
    ctx->pc = 0x16b3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
label_16b3c4:
    // 0x16b3c4: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x16b3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_16b3c8:
    // 0x16b3c8: 0xc0897ae  jal         func_225EB8
label_16b3cc:
    if (ctx->pc == 0x16B3CCu) {
        ctx->pc = 0x16B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3C8u;
        // 0x16b3cc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B3D0u;
        goto label_16b3d0;
    }
    ctx->pc = 0x16B3C8u;
    SET_GPR_U32(ctx, 31, 0x16B3D0u);
    ctx->pc = 0x16B3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3C8u;
    // 0x16b3cc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225EB8u, 0x16B3C8u, 0x16B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3D0u;
label_16b3d0:
    // 0x16b3d0: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x16b3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
label_16b3d4:
    // 0x16b3d4: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x16b3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_16b3d8:
    // 0x16b3d8: 0xc0897a2  jal         func_225E88
label_16b3dc:
    if (ctx->pc == 0x16B3DCu) {
        ctx->pc = 0x16B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3D8u;
        // 0x16b3dc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B3E0u;
        goto label_16b3e0;
    }
    ctx->pc = 0x16B3D8u;
    SET_GPR_U32(ctx, 31, 0x16B3E0u);
    ctx->pc = 0x16B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3D8u;
    // 0x16b3dc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E88u, 0x16B3D8u, 0x16B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3E0u;
label_16b3e0:
    // 0x16b3e0: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x16b3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_16b3e4:
    // 0x16b3e4: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x16b3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_16b3e8:
    // 0x16b3e8: 0xc089796  jal         func_225E58
label_16b3ec:
    if (ctx->pc == 0x16B3ECu) {
        ctx->pc = 0x16B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3E8u;
        // 0x16b3ec: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B3F0u;
        goto label_16b3f0;
    }
    ctx->pc = 0x16B3E8u;
    SET_GPR_U32(ctx, 31, 0x16B3F0u);
    ctx->pc = 0x16B3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3E8u;
    // 0x16b3ec: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E58u, 0x16B3E8u, 0x16B3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3F0u;
label_16b3f0:
    // 0x16b3f0: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x16b3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_16b3f4:
    // 0x16b3f4: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x16b3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_16b3f8:
    // 0x16b3f8: 0xc08978a  jal         func_225E28
label_16b3fc:
    if (ctx->pc == 0x16B3FCu) {
        ctx->pc = 0x16B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3F8u;
        // 0x16b3fc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B400u;
        goto label_16b400;
    }
    ctx->pc = 0x16B3F8u;
    SET_GPR_U32(ctx, 31, 0x16B400u);
    ctx->pc = 0x16B3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3F8u;
    // 0x16b3fc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E28u, 0x16B3F8u, 0x16B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B400u;
label_16b400:
    // 0x16b400: 0x26240038  addiu       $a0, $s1, 0x38
    ctx->pc = 0x16b400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_16b404:
    // 0x16b404: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x16b404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_16b408:
    // 0x16b408: 0xc08977e  jal         func_225DF8
label_16b40c:
    if (ctx->pc == 0x16B40Cu) {
        ctx->pc = 0x16B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B408u;
        // 0x16b40c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B410u;
        goto label_16b410;
    }
    ctx->pc = 0x16B408u;
    SET_GPR_U32(ctx, 31, 0x16B410u);
    ctx->pc = 0x16B40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B408u;
    // 0x16b40c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225DF8u, 0x16B408u, 0x16B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B410u;
label_16b410:
    // 0x16b410: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x16b410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_16b414:
    // 0x16b414: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x16b414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_16b418:
    // 0x16b418: 0xc089772  jal         func_225DC8
label_16b41c:
    if (ctx->pc == 0x16B41Cu) {
        ctx->pc = 0x16B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B418u;
        // 0x16b41c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B420u;
        goto label_16b420;
    }
    ctx->pc = 0x16B418u;
    SET_GPR_U32(ctx, 31, 0x16B420u);
    ctx->pc = 0x16B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B418u;
    // 0x16b41c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225DC8u, 0x16B418u, 0x16B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B420u;
label_16b420:
    // 0x16b420: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x16b420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_16b424:
    // 0x16b424: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x16b424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16b428:
    // 0x16b428: 0xc089766  jal         func_225D98
label_16b42c:
    if (ctx->pc == 0x16B42Cu) {
        ctx->pc = 0x16B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B428u;
        // 0x16b42c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B430u;
        goto label_16b430;
    }
    ctx->pc = 0x16B428u;
    SET_GPR_U32(ctx, 31, 0x16B430u);
    ctx->pc = 0x16B42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B428u;
    // 0x16b42c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225D98u, 0x16B428u, 0x16B430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B430u;
label_16b430:
    // 0x16b430: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x16b430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_16b434:
    // 0x16b434: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x16b434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_16b438:
    // 0x16b438: 0xc08975a  jal         func_225D68
label_16b43c:
    if (ctx->pc == 0x16B43Cu) {
        ctx->pc = 0x16B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B438u;
        // 0x16b43c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B440u;
        goto label_16b440;
    }
    ctx->pc = 0x16B438u;
    SET_GPR_U32(ctx, 31, 0x16B440u);
    ctx->pc = 0x16B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B438u;
    // 0x16b43c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225D68u, 0x16B438u, 0x16B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B440u;
label_16b440:
    // 0x16b440: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x16b440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_16b444:
    // 0x16b444: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x16b444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16b448:
    // 0x16b448: 0x11e4000a  beq         $t7, $a0, . + 4 + (0xA << 2)
label_16b44c:
    if (ctx->pc == 0x16B44Cu) {
        ctx->pc = 0x16B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B448u;
        // 0x16b44c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B450u;
        goto label_16b450;
    }
    ctx->pc = 0x16B448u;
    {
        const bool branch_taken_0x16b448 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x16B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B448u;
        // 0x16b44c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b448) {
            ctx->pc = 0x16B474u;
            goto label_16b474;
        }
    }
    ctx->pc = 0x16B450u;
label_16b450:
    // 0x16b450: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x16b450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
label_16b454:
    // 0x16b454: 0x0  nop
    ctx->pc = 0x16b454u;
    // NOP
label_16b458:
    // 0x16b458: 0x0  nop
    ctx->pc = 0x16b458u;
    // NOP
label_16b45c:
    // 0x16b45c: 0x0  nop
    ctx->pc = 0x16b45cu;
    // NOP
label_16b460:
    // 0x16b460: 0x0  nop
    ctx->pc = 0x16b460u;
    // NOP
label_16b464:
    // 0x16b464: 0x0  nop
    ctx->pc = 0x16b464u;
    // NOP
label_16b468:
    // 0x16b468: 0x55e4fffa  bnel        $t7, $a0, . + 4 + (-0x6 << 2)
label_16b46c:
    if (ctx->pc == 0x16B46Cu) {
        ctx->pc = 0x16B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B468u;
        // 0x16b46c: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B470u;
        goto label_16b470;
    }
    ctx->pc = 0x16B468u;
    {
        const bool branch_taken_0x16b468 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x16b468) {
            ctx->pc = 0x16B46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B468u;
            // 0x16b46c: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b454;
        }
    }
    ctx->pc = 0x16B470u;
label_16b470:
    // 0x16b470: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b470u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b474:
    // 0x16b474: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b474u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b478:
    // 0x16b478: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16b478u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16b47c:
    // 0x16b47c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16b47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16b480:
    // 0x16b480: 0x3e00008  jr          $ra
label_16b484:
    if (ctx->pc == 0x16B484u) {
        ctx->pc = 0x16B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B480u;
        // 0x16b484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B488u;
        goto label_fallthrough_0x16b480;
    }
    ctx->pc = 0x16B480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B480u;
        // 0x16b484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16b480:
    ctx->pc = 0x16B488u;
}
