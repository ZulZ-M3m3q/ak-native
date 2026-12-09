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

// Function: sub_0025B198
// Address: 0x25b198 - 0x25b560
void sub_0025B198_0x25b198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B198_0x25b198");
#endif

    switch (ctx->pc) {
        case 0x25b198u: goto label_25b198;
        case 0x25b19cu: goto label_25b19c;
        case 0x25b1a0u: goto label_25b1a0;
        case 0x25b1a4u: goto label_25b1a4;
        case 0x25b1a8u: goto label_25b1a8;
        case 0x25b1acu: goto label_25b1ac;
        case 0x25b1b0u: goto label_25b1b0;
        case 0x25b1b4u: goto label_25b1b4;
        case 0x25b1b8u: goto label_25b1b8;
        case 0x25b1bcu: goto label_25b1bc;
        case 0x25b1c0u: goto label_25b1c0;
        case 0x25b1c4u: goto label_25b1c4;
        case 0x25b1c8u: goto label_25b1c8;
        case 0x25b1ccu: goto label_25b1cc;
        case 0x25b1d0u: goto label_25b1d0;
        case 0x25b1d4u: goto label_25b1d4;
        case 0x25b1d8u: goto label_25b1d8;
        case 0x25b1dcu: goto label_25b1dc;
        case 0x25b1e0u: goto label_25b1e0;
        case 0x25b1e4u: goto label_25b1e4;
        case 0x25b1e8u: goto label_25b1e8;
        case 0x25b1ecu: goto label_25b1ec;
        case 0x25b1f0u: goto label_25b1f0;
        case 0x25b1f4u: goto label_25b1f4;
        case 0x25b1f8u: goto label_25b1f8;
        case 0x25b1fcu: goto label_25b1fc;
        case 0x25b200u: goto label_25b200;
        case 0x25b204u: goto label_25b204;
        case 0x25b208u: goto label_25b208;
        case 0x25b20cu: goto label_25b20c;
        case 0x25b210u: goto label_25b210;
        case 0x25b214u: goto label_25b214;
        case 0x25b218u: goto label_25b218;
        case 0x25b21cu: goto label_25b21c;
        case 0x25b220u: goto label_25b220;
        case 0x25b224u: goto label_25b224;
        case 0x25b228u: goto label_25b228;
        case 0x25b22cu: goto label_25b22c;
        case 0x25b230u: goto label_25b230;
        case 0x25b234u: goto label_25b234;
        case 0x25b238u: goto label_25b238;
        case 0x25b23cu: goto label_25b23c;
        case 0x25b240u: goto label_25b240;
        case 0x25b244u: goto label_25b244;
        case 0x25b248u: goto label_25b248;
        case 0x25b24cu: goto label_25b24c;
        case 0x25b250u: goto label_25b250;
        case 0x25b254u: goto label_25b254;
        case 0x25b258u: goto label_25b258;
        case 0x25b25cu: goto label_25b25c;
        case 0x25b260u: goto label_25b260;
        case 0x25b264u: goto label_25b264;
        case 0x25b268u: goto label_25b268;
        case 0x25b26cu: goto label_25b26c;
        case 0x25b270u: goto label_25b270;
        case 0x25b274u: goto label_25b274;
        case 0x25b278u: goto label_25b278;
        case 0x25b27cu: goto label_25b27c;
        case 0x25b280u: goto label_25b280;
        case 0x25b284u: goto label_25b284;
        case 0x25b288u: goto label_25b288;
        case 0x25b28cu: goto label_25b28c;
        case 0x25b290u: goto label_25b290;
        case 0x25b294u: goto label_25b294;
        case 0x25b298u: goto label_25b298;
        case 0x25b29cu: goto label_25b29c;
        case 0x25b2a0u: goto label_25b2a0;
        case 0x25b2a4u: goto label_25b2a4;
        case 0x25b2a8u: goto label_25b2a8;
        case 0x25b2acu: goto label_25b2ac;
        case 0x25b2b0u: goto label_25b2b0;
        case 0x25b2b4u: goto label_25b2b4;
        case 0x25b2b8u: goto label_25b2b8;
        case 0x25b2bcu: goto label_25b2bc;
        case 0x25b2c0u: goto label_25b2c0;
        case 0x25b2c4u: goto label_25b2c4;
        case 0x25b2c8u: goto label_25b2c8;
        case 0x25b2ccu: goto label_25b2cc;
        case 0x25b2d0u: goto label_25b2d0;
        case 0x25b2d4u: goto label_25b2d4;
        case 0x25b2d8u: goto label_25b2d8;
        case 0x25b2dcu: goto label_25b2dc;
        case 0x25b2e0u: goto label_25b2e0;
        case 0x25b2e4u: goto label_25b2e4;
        case 0x25b2e8u: goto label_25b2e8;
        case 0x25b2ecu: goto label_25b2ec;
        case 0x25b2f0u: goto label_25b2f0;
        case 0x25b2f4u: goto label_25b2f4;
        case 0x25b2f8u: goto label_25b2f8;
        case 0x25b2fcu: goto label_25b2fc;
        case 0x25b300u: goto label_25b300;
        case 0x25b304u: goto label_25b304;
        case 0x25b308u: goto label_25b308;
        case 0x25b30cu: goto label_25b30c;
        case 0x25b310u: goto label_25b310;
        case 0x25b314u: goto label_25b314;
        case 0x25b318u: goto label_25b318;
        case 0x25b31cu: goto label_25b31c;
        case 0x25b320u: goto label_25b320;
        case 0x25b324u: goto label_25b324;
        case 0x25b328u: goto label_25b328;
        case 0x25b32cu: goto label_25b32c;
        case 0x25b330u: goto label_25b330;
        case 0x25b334u: goto label_25b334;
        case 0x25b338u: goto label_25b338;
        case 0x25b33cu: goto label_25b33c;
        case 0x25b340u: goto label_25b340;
        case 0x25b344u: goto label_25b344;
        case 0x25b348u: goto label_25b348;
        case 0x25b34cu: goto label_25b34c;
        case 0x25b350u: goto label_25b350;
        case 0x25b354u: goto label_25b354;
        case 0x25b358u: goto label_25b358;
        case 0x25b35cu: goto label_25b35c;
        case 0x25b360u: goto label_25b360;
        case 0x25b364u: goto label_25b364;
        case 0x25b368u: goto label_25b368;
        case 0x25b36cu: goto label_25b36c;
        case 0x25b370u: goto label_25b370;
        case 0x25b374u: goto label_25b374;
        case 0x25b378u: goto label_25b378;
        case 0x25b37cu: goto label_25b37c;
        case 0x25b380u: goto label_25b380;
        case 0x25b384u: goto label_25b384;
        case 0x25b388u: goto label_25b388;
        case 0x25b38cu: goto label_25b38c;
        case 0x25b390u: goto label_25b390;
        case 0x25b394u: goto label_25b394;
        case 0x25b398u: goto label_25b398;
        case 0x25b39cu: goto label_25b39c;
        case 0x25b3a0u: goto label_25b3a0;
        case 0x25b3a4u: goto label_25b3a4;
        case 0x25b3a8u: goto label_25b3a8;
        case 0x25b3acu: goto label_25b3ac;
        case 0x25b3b0u: goto label_25b3b0;
        case 0x25b3b4u: goto label_25b3b4;
        case 0x25b3b8u: goto label_25b3b8;
        case 0x25b3bcu: goto label_25b3bc;
        case 0x25b3c0u: goto label_25b3c0;
        case 0x25b3c4u: goto label_25b3c4;
        case 0x25b3c8u: goto label_25b3c8;
        case 0x25b3ccu: goto label_25b3cc;
        case 0x25b3d0u: goto label_25b3d0;
        case 0x25b3d4u: goto label_25b3d4;
        case 0x25b3d8u: goto label_25b3d8;
        case 0x25b3dcu: goto label_25b3dc;
        case 0x25b3e0u: goto label_25b3e0;
        case 0x25b3e4u: goto label_25b3e4;
        case 0x25b3e8u: goto label_25b3e8;
        case 0x25b3ecu: goto label_25b3ec;
        case 0x25b3f0u: goto label_25b3f0;
        case 0x25b3f4u: goto label_25b3f4;
        case 0x25b3f8u: goto label_25b3f8;
        case 0x25b3fcu: goto label_25b3fc;
        case 0x25b400u: goto label_25b400;
        case 0x25b404u: goto label_25b404;
        case 0x25b408u: goto label_25b408;
        case 0x25b40cu: goto label_25b40c;
        case 0x25b410u: goto label_25b410;
        case 0x25b414u: goto label_25b414;
        case 0x25b418u: goto label_25b418;
        case 0x25b41cu: goto label_25b41c;
        case 0x25b420u: goto label_25b420;
        case 0x25b424u: goto label_25b424;
        case 0x25b428u: goto label_25b428;
        case 0x25b42cu: goto label_25b42c;
        case 0x25b430u: goto label_25b430;
        case 0x25b434u: goto label_25b434;
        case 0x25b438u: goto label_25b438;
        case 0x25b43cu: goto label_25b43c;
        case 0x25b440u: goto label_25b440;
        case 0x25b444u: goto label_25b444;
        case 0x25b448u: goto label_25b448;
        case 0x25b44cu: goto label_25b44c;
        case 0x25b450u: goto label_25b450;
        case 0x25b454u: goto label_25b454;
        case 0x25b458u: goto label_25b458;
        case 0x25b45cu: goto label_25b45c;
        case 0x25b460u: goto label_25b460;
        case 0x25b464u: goto label_25b464;
        case 0x25b468u: goto label_25b468;
        case 0x25b46cu: goto label_25b46c;
        case 0x25b470u: goto label_25b470;
        case 0x25b474u: goto label_25b474;
        case 0x25b478u: goto label_25b478;
        case 0x25b47cu: goto label_25b47c;
        case 0x25b480u: goto label_25b480;
        case 0x25b484u: goto label_25b484;
        case 0x25b488u: goto label_25b488;
        case 0x25b48cu: goto label_25b48c;
        case 0x25b490u: goto label_25b490;
        case 0x25b494u: goto label_25b494;
        case 0x25b498u: goto label_25b498;
        case 0x25b49cu: goto label_25b49c;
        case 0x25b4a0u: goto label_25b4a0;
        case 0x25b4a4u: goto label_25b4a4;
        case 0x25b4a8u: goto label_25b4a8;
        case 0x25b4acu: goto label_25b4ac;
        case 0x25b4b0u: goto label_25b4b0;
        case 0x25b4b4u: goto label_25b4b4;
        case 0x25b4b8u: goto label_25b4b8;
        case 0x25b4bcu: goto label_25b4bc;
        case 0x25b4c0u: goto label_25b4c0;
        case 0x25b4c4u: goto label_25b4c4;
        case 0x25b4c8u: goto label_25b4c8;
        case 0x25b4ccu: goto label_25b4cc;
        case 0x25b4d0u: goto label_25b4d0;
        case 0x25b4d4u: goto label_25b4d4;
        case 0x25b4d8u: goto label_25b4d8;
        case 0x25b4dcu: goto label_25b4dc;
        case 0x25b4e0u: goto label_25b4e0;
        case 0x25b4e4u: goto label_25b4e4;
        case 0x25b4e8u: goto label_25b4e8;
        case 0x25b4ecu: goto label_25b4ec;
        case 0x25b4f0u: goto label_25b4f0;
        case 0x25b4f4u: goto label_25b4f4;
        case 0x25b4f8u: goto label_25b4f8;
        case 0x25b4fcu: goto label_25b4fc;
        case 0x25b500u: goto label_25b500;
        case 0x25b504u: goto label_25b504;
        case 0x25b508u: goto label_25b508;
        case 0x25b50cu: goto label_25b50c;
        case 0x25b510u: goto label_25b510;
        case 0x25b514u: goto label_25b514;
        case 0x25b518u: goto label_25b518;
        case 0x25b51cu: goto label_25b51c;
        case 0x25b520u: goto label_25b520;
        case 0x25b524u: goto label_25b524;
        case 0x25b528u: goto label_25b528;
        case 0x25b52cu: goto label_25b52c;
        case 0x25b530u: goto label_25b530;
        case 0x25b534u: goto label_25b534;
        case 0x25b538u: goto label_25b538;
        case 0x25b53cu: goto label_25b53c;
        case 0x25b540u: goto label_25b540;
        case 0x25b544u: goto label_25b544;
        case 0x25b548u: goto label_25b548;
        case 0x25b54cu: goto label_25b54c;
        case 0x25b550u: goto label_25b550;
        case 0x25b554u: goto label_25b554;
        case 0x25b558u: goto label_25b558;
        case 0x25b55cu: goto label_25b55c;
        default: break;
    }

    ctx->pc = 0x25b198u;

label_25b198:
    // 0x25b198: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25b198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_25b19c:
    // 0x25b19c: 0x97880  sll         $t7, $t1, 2
    ctx->pc = 0x25b19cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_25b1a0:
    // 0x25b1a0: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x25b1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_25b1a4:
    // 0x25b1a4: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x25b1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
label_25b1a8:
    // 0x25b1a8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x25b1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_25b1ac:
    // 0x25b1ac: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x25b1acu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_25b1b0:
    // 0x25b1b0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x25b1b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25b1b4:
    // 0x25b1b4: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x25b1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_25b1b8:
    // 0x25b1b8: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x25b1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_25b1bc:
    // 0x25b1bc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x25b1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_25b1c0:
    // 0x25b1c0: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x25b1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_25b1c4:
    // 0x25b1c4: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x25b1c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25b1c8:
    // 0x25b1c8: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x25b1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_25b1cc:
    // 0x25b1cc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x25b1ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25b1d0:
    // 0x25b1d0: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x25b1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_25b1d4:
    // 0x25b1d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25b1d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25b1d8:
    // 0x25b1d8: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x25b1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_25b1dc:
    // 0x25b1dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25b1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25b1e0:
    // 0x25b1e0: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x25b1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_25b1e4:
    // 0x25b1e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25b1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b1e8:
    // 0x25b1e8: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x25b1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_25b1ec:
    // 0x25b1ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x25b1ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b1f0:
    // 0x25b1f0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x25b1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_25b1f4:
    // 0x25b1f4: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x25b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_25b1f8:
    // 0x25b1f8: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x25b1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_25b1fc:
    // 0x25b1fc: 0xc097e2a  jal         func_25F8A8
label_25b200:
    if (ctx->pc == 0x25B200u) {
        ctx->pc = 0x25B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B1FCu;
        // 0x25b200: 0xafca0010  sw          $t2, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B204u;
        goto label_25b204;
    }
    ctx->pc = 0x25B1FCu;
    SET_GPR_U32(ctx, 31, 0x25B204u);
    ctx->pc = 0x25B200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B1FCu;
    // 0x25b200: 0xafca0010  sw          $t2, 0x10($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25B1FCu, 0x25B204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B204u;
label_25b204:
    // 0x25b204: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x25b204u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b208:
    // 0x25b208: 0xafdd0014  sw          $sp, 0x14($fp)
    ctx->pc = 0x25b208u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 29));
label_25b20c:
    // 0x25b20c: 0xafce0018  sw          $t6, 0x18($fp)
    ctx->pc = 0x25b20cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 14));
label_25b210:
    // 0x25b210: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_25b214:
    if (ctx->pc == 0x25B214u) {
        ctx->pc = 0x25B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B210u;
        // 0x25b214: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B218u;
        goto label_25b218;
    }
    ctx->pc = 0x25B210u;
    {
        const bool branch_taken_0x25b210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B210u;
        // 0x25b214: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b210) {
            ctx->pc = 0x25B24Cu;
            goto label_25b24c;
        }
    }
    ctx->pc = 0x25B218u;
label_25b218:
    // 0x25b218: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x25b218u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b21c:
    // 0x25b21c: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x25b21cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25b220:
    // 0x25b220: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x25b220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_25b224:
    // 0x25b224: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x25b224u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_25b228:
    // 0x25b228: 0x144e0004  bne         $v0, $t6, . + 4 + (0x4 << 2)
label_25b22c:
    if (ctx->pc == 0x25B22Cu) {
        ctx->pc = 0x25B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B228u;
        // 0x25b22c: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B230u;
        goto label_25b230;
    }
    ctx->pc = 0x25B228u;
    {
        const bool branch_taken_0x25b228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x25B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B228u;
        // 0x25b22c: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b228) {
            ctx->pc = 0x25B23Cu;
            goto label_25b23c;
        }
    }
    ctx->pc = 0x25B230u;
label_25b230:
    // 0x25b230: 0xad6c0000  sw          $t4, 0x0($t3)
    ctx->pc = 0x25b230u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 12));
label_25b234:
    // 0x25b234: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25b234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_25b238:
    // 0x25b238: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x25b238u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
label_25b23c:
    // 0x25b23c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x25b23cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_25b240:
    // 0x25b240: 0x191782b  sltu        $t7, $t4, $s1
    ctx->pc = 0x25b240u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_25b244:
    // 0x25b244: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
label_25b248:
    if (ctx->pc == 0x25B248u) {
        ctx->pc = 0x25B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B244u;
        // 0x25b248: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B24Cu;
        goto label_25b24c;
    }
    ctx->pc = 0x25B244u;
    {
        const bool branch_taken_0x25b244 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b244) {
            ctx->pc = 0x25B248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B244u;
            // 0x25b248: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b224;
        }
    }
    ctx->pc = 0x25B24Cu;
label_25b24c:
    // 0x25b24c: 0x2e170002  sltiu       $s7, $s0, 0x2
    ctx->pc = 0x25b24cu;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_25b250:
    // 0x25b250: 0x16e0005e  bnez        $s7, . + 4 + (0x5E << 2)
label_25b254:
    if (ctx->pc == 0x25B254u) {
        ctx->pc = 0x25B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B250u;
        // 0x25b254: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B258u;
        goto label_25b258;
    }
    ctx->pc = 0x25B250u;
    {
        const bool branch_taken_0x25b250 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B250u;
        // 0x25b254: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b250) {
            ctx->pc = 0x25B3CCu;
            goto label_25b3cc;
        }
    }
    ctx->pc = 0x25B258u;
label_25b258:
    // 0x25b258: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x25b258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_25b25c:
    // 0x25b25c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25b25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b260:
    // 0x25b260: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
label_25b264:
    if (ctx->pc == 0x25B264u) {
        ctx->pc = 0x25B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B260u;
        // 0x25b264: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B268u;
        goto label_25b268;
    }
    ctx->pc = 0x25B260u;
    {
        const bool branch_taken_0x25b260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B260u;
        // 0x25b264: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b260) {
            ctx->pc = 0x25B2C0u;
            goto label_25b2c0;
        }
    }
    ctx->pc = 0x25B268u;
label_25b268:
    // 0x25b268: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x25b268u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25b26c:
    // 0x25b26c: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x25b26cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b270:
    // 0x25b270: 0x8fd00014  lw          $s0, 0x14($fp)
    ctx->pc = 0x25b270u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_25b274:
    // 0x25b274: 0x27d20004  addiu       $s2, $fp, 0x4
    ctx->pc = 0x25b274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
label_25b278:
    // 0x25b278: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x25b278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25b27c:
    // 0x25b27c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25b27cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_25b280:
    // 0x25b280: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25b280u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_25b284:
    // 0x25b284: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x25b284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_25b288:
    // 0x25b288: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x25b288u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
label_25b28c:
    // 0x25b28c: 0xc0807e6  jal         func_201F98
label_25b290:
    if (ctx->pc == 0x25B290u) {
        ctx->pc = 0x25B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B28Cu;
        // 0x25b290: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B294u;
        goto label_25b294;
    }
    ctx->pc = 0x25B28Cu;
    SET_GPR_U32(ctx, 31, 0x25B294u);
    ctx->pc = 0x25B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B28Cu;
    // 0x25b290: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25B28Cu, 0x25B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B294u;
label_25b294:
    // 0x25b294: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x25b294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_25b298:
    // 0x25b298: 0x240702d  daddu       $t6, $s2, $zero
    ctx->pc = 0x25b298u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b29c:
    // 0x25b29c: 0xafc20004  sw          $v0, 0x4($fp)
    ctx->pc = 0x25b29cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 2));
label_25b2a0:
    // 0x25b2a0: 0x236682b  sltu        $t5, $s1, $s6
    ctx->pc = 0x25b2a0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_25b2a4:
    // 0x25b2a4: 0x4f102b  sltu        $v0, $v0, $t7
    ctx->pc = 0x25b2a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25b2a8:
    // 0x25b2a8: 0x3c2700a  movz        $t6, $fp, $v0
    ctx->pc = 0x25b2a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 30));
label_25b2ac:
    // 0x25b2ac: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x25b2acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_25b2b0:
    // 0x25b2b0: 0x15a0fff1  bnez        $t5, . + 4 + (-0xF << 2)
label_25b2b4:
    if (ctx->pc == 0x25B2B4u) {
        ctx->pc = 0x25B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2B0u;
        // 0x25b2b4: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B2B8u;
        goto label_25b2b8;
    }
    ctx->pc = 0x25B2B0u;
    {
        const bool branch_taken_0x25b2b0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2B0u;
        // 0x25b2b4: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2b0) {
            ctx->pc = 0x25B278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b278;
        }
    }
    ctx->pc = 0x25B2B8u;
label_25b2b8:
    // 0x25b2b8: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x25b2b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25b2bc:
    // 0x25b2bc: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x25b2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b2c0:
    // 0x25b2c0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x25b2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_25b2c4:
    // 0x25b2c4: 0x28f782b  sltu        $t7, $s4, $t7
    ctx->pc = 0x25b2c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25b2c8:
    // 0x25b2c8: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
label_25b2cc:
    if (ctx->pc == 0x25B2CCu) {
        ctx->pc = 0x25B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2C8u;
        // 0x25b2cc: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B2D0u;
        goto label_25b2d0;
    }
    ctx->pc = 0x25B2C8u;
    {
        const bool branch_taken_0x25b2c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2C8u;
        // 0x25b2cc: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2c8) {
            ctx->pc = 0x25B3C8u;
            goto label_25b3c8;
        }
    }
    ctx->pc = 0x25B2D0u;
label_25b2d0:
    // 0x25b2d0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x25b2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25b2d4:
    // 0x25b2d4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25b2d8:
    if (ctx->pc == 0x25B2D8u) {
        ctx->pc = 0x25B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2D4u;
        // 0x25b2d8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B2DCu;
        goto label_25b2dc;
    }
    ctx->pc = 0x25B2D4u;
    {
        const bool branch_taken_0x25b2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2D4u;
        // 0x25b2d8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2d4) {
            ctx->pc = 0x25B304u;
            goto label_25b304;
        }
    }
    ctx->pc = 0x25B2DCu;
label_25b2dc:
    // 0x25b2dc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25b2e0:
    // 0x25b2e0: 0x50400099  beql        $v0, $zero, . + 4 + (0x99 << 2)
label_25b2e4:
    if (ctx->pc == 0x25B2E4u) {
        ctx->pc = 0x25B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2E0u;
        // 0x25b2e4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B2E8u;
        goto label_25b2e8;
    }
    ctx->pc = 0x25B2E0u;
    {
        const bool branch_taken_0x25b2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b2e0) {
            ctx->pc = 0x25B2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B2E0u;
            // 0x25b2e4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B548u;
            goto label_25b548;
        }
    }
    ctx->pc = 0x25B2E8u;
label_25b2e8:
    // 0x25b2e8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25b2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25b2ec:
    // 0x25b2ec: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25b2ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25b2f0:
    // 0x25b2f0: 0x51e00095  beql        $t7, $zero, . + 4 + (0x95 << 2)
label_25b2f4:
    if (ctx->pc == 0x25B2F4u) {
        ctx->pc = 0x25B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2F0u;
        // 0x25b2f4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B2F8u;
        goto label_25b2f8;
    }
    ctx->pc = 0x25B2F0u;
    {
        const bool branch_taken_0x25b2f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b2f0) {
            ctx->pc = 0x25B2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B2F0u;
            // 0x25b2f4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B548u;
            goto label_25b548;
        }
    }
    ctx->pc = 0x25B2F8u;
label_25b2f8:
    // 0x25b2f8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25b2f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25b2fc:
    // 0x25b2fc: 0x14560003  bne         $v0, $s6, . + 4 + (0x3 << 2)
label_25b300:
    if (ctx->pc == 0x25B300u) {
        ctx->pc = 0x25B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2FCu;
        // 0x25b300: 0x8fcf0008  lw          $t7, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B304u;
        goto label_25b304;
    }
    ctx->pc = 0x25B2FCu;
    {
        const bool branch_taken_0x25b2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x25B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2FCu;
        // 0x25b300: 0x8fcf0008  lw          $t7, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2fc) {
            ctx->pc = 0x25B30Cu;
            goto label_25b30c;
        }
    }
    ctx->pc = 0x25B304u;
label_25b304:
    // 0x25b304: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x25b304u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b308:
    // 0x25b308: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x25b308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_25b30c:
    // 0x25b30c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x25b30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b310:
    // 0x25b310: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25b314:
    if (ctx->pc == 0x25B314u) {
        ctx->pc = 0x25B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B310u;
        // 0x25b314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B318u;
        goto label_25b318;
    }
    ctx->pc = 0x25B310u;
    {
        const bool branch_taken_0x25b310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B310u;
        // 0x25b314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b310) {
            ctx->pc = 0x25B328u;
            goto label_25b328;
        }
    }
    ctx->pc = 0x25B318u;
label_25b318:
    // 0x25b318: 0xc098042  jal         func_260108
label_25b31c:
    if (ctx->pc == 0x25B31Cu) {
        ctx->pc = 0x25B320u;
        goto label_25b320;
    }
    ctx->pc = 0x25B318u;
    SET_GPR_U32(ctx, 31, 0x25B320u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25B318u, 0x25B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B320u;
label_25b320:
    // 0x25b320: 0x14560002  bne         $v0, $s6, . + 4 + (0x2 << 2)
label_25b324:
    if (ctx->pc == 0x25B324u) {
        ctx->pc = 0x25B328u;
        goto label_25b328;
    }
    ctx->pc = 0x25B320u;
    {
        const bool branch_taken_0x25b320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x25b320) {
            ctx->pc = 0x25B32Cu;
            goto label_25b32c;
        }
    }
    ctx->pc = 0x25B328u;
label_25b328:
    // 0x25b328: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25b328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b32c:
    // 0x25b32c: 0x12a00081  beqz        $s5, . + 4 + (0x81 << 2)
label_25b330:
    if (ctx->pc == 0x25B330u) {
        ctx->pc = 0x25B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B32Cu;
        // 0x25b330: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B334u;
        goto label_25b334;
    }
    ctx->pc = 0x25B32Cu;
    {
        const bool branch_taken_0x25b32c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B32Cu;
        // 0x25b330: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b32c) {
            ctx->pc = 0x25B534u;
            goto label_25b534;
        }
    }
    ctx->pc = 0x25B334u;
label_25b334:
    // 0x25b334: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_25b338:
    if (ctx->pc == 0x25B338u) {
        ctx->pc = 0x25B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B334u;
        // 0x25b338: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B33Cu;
        goto label_25b33c;
    }
    ctx->pc = 0x25B334u;
    {
        const bool branch_taken_0x25b334 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b334) {
            ctx->pc = 0x25B338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B334u;
            // 0x25b338: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B33Cu;
            goto label_25b33c;
        }
    }
    ctx->pc = 0x25B33Cu;
label_25b33c:
    // 0x25b33c: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25b33cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25b340:
    // 0x25b340: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
label_25b344:
    if (ctx->pc == 0x25B344u) {
        ctx->pc = 0x25B344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B340u;
        // 0x25b344: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B348u;
        goto label_25b348;
    }
    ctx->pc = 0x25B340u;
    {
        const bool branch_taken_0x25b340 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B340u;
        // 0x25b344: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b340) {
            ctx->pc = 0x25B3CCu;
            goto label_25b3cc;
        }
    }
    ctx->pc = 0x25B348u;
label_25b348:
    // 0x25b348: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x25b348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25b34c:
    // 0x25b34c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_25b350:
    if (ctx->pc == 0x25B350u) {
        ctx->pc = 0x25B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B34Cu;
        // 0x25b350: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B354u;
        goto label_25b354;
    }
    ctx->pc = 0x25B34Cu;
    {
        const bool branch_taken_0x25b34c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B34Cu;
        // 0x25b350: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b34c) {
            ctx->pc = 0x25B35Cu;
            goto label_25b35c;
        }
    }
    ctx->pc = 0x25B354u;
label_25b354:
    // 0x25b354: 0xc098072  jal         func_2601C8
label_25b358:
    if (ctx->pc == 0x25B358u) {
        ctx->pc = 0x25B35Cu;
        goto label_25b35c;
    }
    ctx->pc = 0x25B354u;
    SET_GPR_U32(ctx, 31, 0x25B35Cu);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25B354u, 0x25B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B35Cu;
label_25b35c:
    // 0x25b35c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x25b35cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25b360:
    // 0x25b360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25b360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b364:
    // 0x25b364: 0xc097e2a  jal         func_25F8A8
label_25b368:
    if (ctx->pc == 0x25B368u) {
        ctx->pc = 0x25B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B364u;
        // 0x25b368: 0xae6f0004  sw          $t7, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B36Cu;
        goto label_25b36c;
    }
    ctx->pc = 0x25B364u;
    SET_GPR_U32(ctx, 31, 0x25B36Cu);
    ctx->pc = 0x25B368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B364u;
    // 0x25b368: 0xae6f0004  sw          $t7, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25B364u, 0x25B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B36Cu;
label_25b36c:
    // 0x25b36c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_25b370:
    if (ctx->pc == 0x25B370u) {
        ctx->pc = 0x25B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B36Cu;
        // 0x25b370: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B374u;
        goto label_25b374;
    }
    ctx->pc = 0x25B36Cu;
    {
        const bool branch_taken_0x25b36c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B36Cu;
        // 0x25b370: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b36c) {
            ctx->pc = 0x25B3C0u;
            goto label_25b3c0;
        }
    }
    ctx->pc = 0x25B374u;
label_25b374:
    // 0x25b374: 0x8fcd0014  lw          $t5, 0x14($fp)
    ctx->pc = 0x25b374u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_25b378:
    // 0x25b378: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x25b378u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_25b37c:
    // 0x25b37c: 0x1ed6021  addu        $t4, $t7, $t5
    ctx->pc = 0x25b37cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_25b380:
    // 0x25b380: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x25b380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_25b384:
    // 0x25b384: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25b384u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_25b388:
    // 0x25b388: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x25b388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_25b38c:
    // 0x25b38c: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x25b38cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b390:
    // 0x25b390: 0x2347021  addu        $t6, $s1, $s4
    ctx->pc = 0x25b390u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_25b394:
    // 0x25b394: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x25b394u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_25b398:
    // 0x25b398: 0x11e20005  beq         $t7, $v0, . + 4 + (0x5 << 2)
label_25b39c:
    if (ctx->pc == 0x25B39Cu) {
        ctx->pc = 0x25B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B398u;
        // 0x25b39c: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B3A0u;
        goto label_25b3a0;
    }
    ctx->pc = 0x25B398u;
    {
        const bool branch_taken_0x25b398 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x25B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B398u;
        // 0x25b39c: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b398) {
            ctx->pc = 0x25B3B0u;
            goto label_25b3b0;
        }
    }
    ctx->pc = 0x25B3A0u;
label_25b3a0:
    // 0x25b3a0: 0x258cfffc  addiu       $t4, $t4, -0x4
    ctx->pc = 0x25b3a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967292));
label_25b3a4:
    // 0x25b3a4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x25b3a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_25b3a8:
    // 0x25b3a8: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x25b3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_25b3ac:
    // 0x25b3ac: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x25b3acu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_25b3b0:
    // 0x25b3b0: 0x170782b  sltu        $t7, $t3, $s0
    ctx->pc = 0x25b3b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_25b3b4:
    // 0x25b3b4: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
label_25b3b8:
    if (ctx->pc == 0x25B3B8u) {
        ctx->pc = 0x25B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3B4u;
        // 0x25b3b8: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B3BCu;
        goto label_25b3bc;
    }
    ctx->pc = 0x25B3B4u;
    {
        const bool branch_taken_0x25b3b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3B4u;
        // 0x25b3b8: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b3b4) {
            ctx->pc = 0x25B380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b380;
        }
    }
    ctx->pc = 0x25B3BCu;
label_25b3bc:
    // 0x25b3bc: 0x2e170002  sltiu       $s7, $s0, 0x2
    ctx->pc = 0x25b3bcu;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_25b3c0:
    // 0x25b3c0: 0x12e0ffa6  beqz        $s7, . + 4 + (-0x5A << 2)
label_25b3c4:
    if (ctx->pc == 0x25B3C4u) {
        ctx->pc = 0x25B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3C0u;
        // 0x25b3c4: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B3C8u;
        goto label_25b3c8;
    }
    ctx->pc = 0x25B3C0u;
    {
        const bool branch_taken_0x25b3c0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3C0u;
        // 0x25b3c4: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b3c0) {
            ctx->pc = 0x25B25Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b25c;
        }
    }
    ctx->pc = 0x25B3C8u;
label_25b3c8:
    // 0x25b3c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x25b3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b3cc:
    // 0x25b3cc: 0x560f0036  bnel        $s0, $t7, . + 4 + (0x36 << 2)
label_25b3d0:
    if (ctx->pc == 0x25B3D0u) {
        ctx->pc = 0x25B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3CCu;
        // 0x25b3d0: 0xafc00018  sw          $zero, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B3D4u;
        goto label_25b3d4;
    }
    ctx->pc = 0x25B3CCu;
    {
        const bool branch_taken_0x25b3cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x25b3cc) {
            ctx->pc = 0x25B3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B3CCu;
            // 0x25b3d0: 0xafc00018  sw          $zero, 0x18($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B4A8u;
            goto label_25b4a8;
        }
    }
    ctx->pc = 0x25B3D4u;
label_25b3d4:
    // 0x25b3d4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x25b3d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_25b3d8:
    // 0x25b3d8: 0x2417fffe  addiu       $s7, $zero, -0x2
    ctx->pc = 0x25b3d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25b3dc:
    // 0x25b3dc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x25b3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_25b3e0:
    // 0x25b3e0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25b3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_25b3e4:
    // 0x25b3e4: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x25b3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_25b3e8:
    // 0x25b3e8: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x25b3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b3ec:
    // 0x25b3ec: 0xc0807e6  jal         func_201F98
label_25b3f0:
    if (ctx->pc == 0x25B3F0u) {
        ctx->pc = 0x25B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3ECu;
        // 0x25b3f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B3F4u;
        goto label_25b3f4;
    }
    ctx->pc = 0x25B3ECu;
    SET_GPR_U32(ctx, 31, 0x25B3F4u);
    ctx->pc = 0x25B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B3ECu;
    // 0x25b3f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25B3ECu, 0x25B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3F4u;
label_25b3f4:
    // 0x25b3f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x25b3f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25b3f8:
    // 0x25b3f8: 0x296782b  sltu        $t7, $s4, $s6
    ctx->pc = 0x25b3f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_25b3fc:
    // 0x25b3fc: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
label_25b400:
    if (ctx->pc == 0x25B400u) {
        ctx->pc = 0x25B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3FCu;
        // 0x25b400: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B404u;
        goto label_25b404;
    }
    ctx->pc = 0x25B3FCu;
    {
        const bool branch_taken_0x25b3fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3FCu;
        // 0x25b400: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b3fc) {
            ctx->pc = 0x25B490u;
            goto label_25b490;
        }
    }
    ctx->pc = 0x25B404u;
label_25b404:
    // 0x25b404: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x25b404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25b408:
    // 0x25b408: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25b40c:
    if (ctx->pc == 0x25B40Cu) {
        ctx->pc = 0x25B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B408u;
        // 0x25b40c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B410u;
        goto label_25b410;
    }
    ctx->pc = 0x25B408u;
    {
        const bool branch_taken_0x25b408 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B408u;
        // 0x25b40c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b408) {
            ctx->pc = 0x25B438u;
            goto label_25b438;
        }
    }
    ctx->pc = 0x25B410u;
label_25b410:
    // 0x25b410: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25b410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25b414:
    // 0x25b414: 0x50400042  beql        $v0, $zero, . + 4 + (0x42 << 2)
label_25b418:
    if (ctx->pc == 0x25B418u) {
        ctx->pc = 0x25B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B414u;
        // 0x25b418: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B41Cu;
        goto label_25b41c;
    }
    ctx->pc = 0x25B414u;
    {
        const bool branch_taken_0x25b414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b414) {
            ctx->pc = 0x25B418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B414u;
            // 0x25b418: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B520u;
            goto label_25b520;
        }
    }
    ctx->pc = 0x25B41Cu;
label_25b41c:
    // 0x25b41c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25b41cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25b420:
    // 0x25b420: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25b420u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25b424:
    // 0x25b424: 0x51e0003e  beql        $t7, $zero, . + 4 + (0x3E << 2)
label_25b428:
    if (ctx->pc == 0x25B428u) {
        ctx->pc = 0x25B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B424u;
        // 0x25b428: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B42Cu;
        goto label_25b42c;
    }
    ctx->pc = 0x25B424u;
    {
        const bool branch_taken_0x25b424 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b424) {
            ctx->pc = 0x25B428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B424u;
            // 0x25b428: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B520u;
            goto label_25b520;
        }
    }
    ctx->pc = 0x25B42Cu;
label_25b42c:
    // 0x25b42c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25b42cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25b430:
    // 0x25b430: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
label_25b434:
    if (ctx->pc == 0x25B434u) {
        ctx->pc = 0x25B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B430u;
        // 0x25b434: 0x8fcf0008  lw          $t7, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B438u;
        goto label_25b438;
    }
    ctx->pc = 0x25B430u;
    {
        const bool branch_taken_0x25b430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x25B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B430u;
        // 0x25b434: 0x8fcf0008  lw          $t7, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b430) {
            ctx->pc = 0x25B440u;
            goto label_25b440;
        }
    }
    ctx->pc = 0x25B438u;
label_25b438:
    // 0x25b438: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x25b438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b43c:
    // 0x25b43c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x25b43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_25b440:
    // 0x25b440: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x25b440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b444:
    // 0x25b444: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25b448:
    if (ctx->pc == 0x25B448u) {
        ctx->pc = 0x25B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B444u;
        // 0x25b448: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B44Cu;
        goto label_25b44c;
    }
    ctx->pc = 0x25B444u;
    {
        const bool branch_taken_0x25b444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B444u;
        // 0x25b448: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b444) {
            ctx->pc = 0x25B45Cu;
            goto label_25b45c;
        }
    }
    ctx->pc = 0x25B44Cu;
label_25b44c:
    // 0x25b44c: 0xc098042  jal         func_260108
label_25b450:
    if (ctx->pc == 0x25B450u) {
        ctx->pc = 0x25B454u;
        goto label_25b454;
    }
    ctx->pc = 0x25B44Cu;
    SET_GPR_U32(ctx, 31, 0x25B454u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25B44Cu, 0x25B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B454u;
label_25b454:
    // 0x25b454: 0x14550002  bne         $v0, $s5, . + 4 + (0x2 << 2)
label_25b458:
    if (ctx->pc == 0x25B458u) {
        ctx->pc = 0x25B45Cu;
        goto label_25b45c;
    }
    ctx->pc = 0x25B454u;
    {
        const bool branch_taken_0x25b454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x25b454) {
            ctx->pc = 0x25B460u;
            goto label_25b460;
        }
    }
    ctx->pc = 0x25B45Cu;
label_25b45c:
    // 0x25b45c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25b45cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b460:
    // 0x25b460: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_25b464:
    if (ctx->pc == 0x25B464u) {
        ctx->pc = 0x25B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B460u;
        // 0x25b464: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B468u;
        goto label_25b468;
    }
    ctx->pc = 0x25B460u;
    {
        const bool branch_taken_0x25b460 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B460u;
        // 0x25b464: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b460) {
            ctx->pc = 0x25B510u;
            goto label_25b510;
        }
    }
    ctx->pc = 0x25B468u;
label_25b468:
    // 0x25b468: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25b46c:
    if (ctx->pc == 0x25B46Cu) {
        ctx->pc = 0x25B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B468u;
        // 0x25b46c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B470u;
        goto label_25b470;
    }
    ctx->pc = 0x25B468u;
    {
        const bool branch_taken_0x25b468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b468) {
            ctx->pc = 0x25B46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B468u;
            // 0x25b46c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B470u;
            goto label_25b470;
        }
    }
    ctx->pc = 0x25B470u;
label_25b470:
    // 0x25b470: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25b470u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25b474:
    // 0x25b474: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_25b478:
    if (ctx->pc == 0x25B478u) {
        ctx->pc = 0x25B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B474u;
        // 0x25b478: 0x2347821  addu        $t7, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B47Cu;
        goto label_25b47c;
    }
    ctx->pc = 0x25B474u;
    {
        const bool branch_taken_0x25b474 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B474u;
        // 0x25b478: 0x2347821  addu        $t7, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b474) {
            ctx->pc = 0x25B490u;
            goto label_25b490;
        }
    }
    ctx->pc = 0x25B47Cu;
label_25b47c:
    // 0x25b47c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25b47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b480:
    // 0x25b480: 0xc097e2a  jal         func_25F8A8
label_25b484:
    if (ctx->pc == 0x25B484u) {
        ctx->pc = 0x25B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B480u;
        // 0x25b484: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B488u;
        goto label_25b488;
    }
    ctx->pc = 0x25B480u;
    SET_GPR_U32(ctx, 31, 0x25B488u);
    ctx->pc = 0x25B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B480u;
    // 0x25b484: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25B480u, 0x25B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B488u;
label_25b488:
    // 0x25b488: 0x5202001a  beql        $s0, $v0, . + 4 + (0x1A << 2)
label_25b48c:
    if (ctx->pc == 0x25B48Cu) {
        ctx->pc = 0x25B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B488u;
        // 0x25b48c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B490u;
        goto label_25b490;
    }
    ctx->pc = 0x25B488u;
    {
        const bool branch_taken_0x25b488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x25b488) {
            ctx->pc = 0x25B48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B488u;
            // 0x25b48c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B4F4u;
            goto label_25b4f4;
        }
    }
    ctx->pc = 0x25B490u;
label_25b490:
    // 0x25b490: 0x56d40005  bnel        $s6, $s4, . + 4 + (0x5 << 2)
label_25b494:
    if (ctx->pc == 0x25B494u) {
        ctx->pc = 0x25B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B490u;
        // 0x25b494: 0xafc00018  sw          $zero, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B498u;
        goto label_25b498;
    }
    ctx->pc = 0x25B490u;
    {
        const bool branch_taken_0x25b490 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 20));
        if (branch_taken_0x25b490) {
            ctx->pc = 0x25B494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B490u;
            // 0x25b494: 0xafc00018  sw          $zero, 0x18($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B4A8u;
            goto label_25b4a8;
        }
    }
    ctx->pc = 0x25B498u;
label_25b498:
    // 0x25b498: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x25b498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_25b49c:
    // 0x25b49c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x25b49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_25b4a0:
    // 0x25b4a0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x25b4a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_25b4a4:
    // 0x25b4a4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x25b4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_25b4a8:
    // 0x25b4a8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x25b4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_25b4ac:
    // 0x25b4ac: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_25b4b0:
    if (ctx->pc == 0x25B4B0u) {
        ctx->pc = 0x25B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4ACu;
        // 0x25b4b0: 0x8fce0010  lw          $t6, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B4B4u;
        goto label_25b4b4;
    }
    ctx->pc = 0x25B4ACu;
    {
        const bool branch_taken_0x25b4ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4ACu;
        // 0x25b4b0: 0x8fce0010  lw          $t6, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b4ac) {
            ctx->pc = 0x25B4C0u;
            goto label_25b4c0;
        }
    }
    ctx->pc = 0x25B4B4u;
label_25b4b4:
    // 0x25b4b4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x25b4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_25b4b8:
    // 0x25b4b8: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x25b4b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_25b4bc:
    // 0x25b4bc: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x25b4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_25b4c0:
    // 0x25b4c0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x25b4c0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b4c4:
    // 0x25b4c4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25b4c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25b4c8:
    // 0x25b4c8: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x25b4c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25b4cc:
    // 0x25b4cc: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x25b4ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_25b4d0:
    // 0x25b4d0: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x25b4d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_25b4d4:
    // 0x25b4d4: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x25b4d4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_25b4d8:
    // 0x25b4d8: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x25b4d8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_25b4dc:
    // 0x25b4dc: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x25b4dcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25b4e0:
    // 0x25b4e0: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x25b4e0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25b4e4:
    // 0x25b4e4: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x25b4e4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25b4e8:
    // 0x25b4e8: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x25b4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_25b4ec:
    // 0x25b4ec: 0x3e00008  jr          $ra
label_25b4f0:
    if (ctx->pc == 0x25B4F0u) {
        ctx->pc = 0x25B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4ECu;
        // 0x25b4f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B4F4u;
        goto label_25b4f4;
    }
    ctx->pc = 0x25B4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4ECu;
        // 0x25b4f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B4F4u;
label_25b4f4:
    // 0x25b4f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_25b4f8:
    if (ctx->pc == 0x25B4F8u) {
        ctx->pc = 0x25B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4F4u;
        // 0x25b4f8: 0xae770004  sw          $s7, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B4FCu;
        goto label_25b4fc;
    }
    ctx->pc = 0x25B4F4u;
    {
        const bool branch_taken_0x25b4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b4f4) {
            ctx->pc = 0x25B4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B4F4u;
            // 0x25b4f8: 0xae770004  sw          $s7, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B508u;
            goto label_25b508;
        }
    }
    ctx->pc = 0x25B4FCu;
label_25b4fc:
    // 0x25b4fc: 0xc098072  jal         func_2601C8
label_25b500:
    if (ctx->pc == 0x25B500u) {
        ctx->pc = 0x25B504u;
        goto label_25b504;
    }
    ctx->pc = 0x25B4FCu;
    SET_GPR_U32(ctx, 31, 0x25B504u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25B4FCu, 0x25B504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B504u;
label_25b504:
    // 0x25b504: 0xae770004  sw          $s7, 0x4($s3)
    ctx->pc = 0x25b504u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 23));
label_25b508:
    // 0x25b508: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_25b50c:
    if (ctx->pc == 0x25B50Cu) {
        ctx->pc = 0x25B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B508u;
        // 0x25b50c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B510u;
        goto label_25b510;
    }
    ctx->pc = 0x25B508u;
    {
        const bool branch_taken_0x25b508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B508u;
        // 0x25b50c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b508) {
            ctx->pc = 0x25B3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b3f8;
        }
    }
    ctx->pc = 0x25B510u;
label_25b510:
    // 0x25b510: 0x5600ffd8  bnel        $s0, $zero, . + 4 + (-0x28 << 2)
label_25b514:
    if (ctx->pc == 0x25B514u) {
        ctx->pc = 0x25B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B510u;
        // 0x25b514: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B518u;
        goto label_25b518;
    }
    ctx->pc = 0x25B510u;
    {
        const bool branch_taken_0x25b510 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b510) {
            ctx->pc = 0x25B514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B510u;
            // 0x25b514: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b474;
        }
    }
    ctx->pc = 0x25B518u;
label_25b518:
    // 0x25b518: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_25b51c:
    if (ctx->pc == 0x25B51Cu) {
        ctx->pc = 0x25B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B518u;
        // 0x25b51c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B520u;
        goto label_25b520;
    }
    ctx->pc = 0x25B518u;
    {
        const bool branch_taken_0x25b518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B518u;
        // 0x25b51c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b518) {
            ctx->pc = 0x25B470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b470;
        }
    }
    ctx->pc = 0x25B520u;
label_25b520:
    // 0x25b520: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25b520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25b524:
    // 0x25b524: 0x40f809  jalr        $v0
label_25b528:
    if (ctx->pc == 0x25B528u) {
        ctx->pc = 0x25B52Cu;
        goto label_25b52c;
    }
    ctx->pc = 0x25B524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B52Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B524u, 0x25B52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B52Cu;
label_25b52c:
    // 0x25b52c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_25b530:
    if (ctx->pc == 0x25B530u) {
        ctx->pc = 0x25B534u;
        goto label_25b534;
    }
    ctx->pc = 0x25B52Cu;
    {
        const bool branch_taken_0x25b52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b52c) {
            ctx->pc = 0x25B430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b430;
        }
    }
    ctx->pc = 0x25B534u;
label_25b534:
    // 0x25b534: 0x5620ff82  bnel        $s1, $zero, . + 4 + (-0x7E << 2)
label_25b538:
    if (ctx->pc == 0x25B538u) {
        ctx->pc = 0x25B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B534u;
        // 0x25b538: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B53Cu;
        goto label_25b53c;
    }
    ctx->pc = 0x25B534u;
    {
        const bool branch_taken_0x25b534 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b534) {
            ctx->pc = 0x25B538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B534u;
            // 0x25b538: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b340;
        }
    }
    ctx->pc = 0x25B53Cu;
label_25b53c:
    // 0x25b53c: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_25b540:
    if (ctx->pc == 0x25B540u) {
        ctx->pc = 0x25B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B53Cu;
        // 0x25b540: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B544u;
        goto label_25b544;
    }
    ctx->pc = 0x25B53Cu;
    {
        const bool branch_taken_0x25b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B53Cu;
        // 0x25b540: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b53c) {
            ctx->pc = 0x25B33Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b33c;
        }
    }
    ctx->pc = 0x25B544u;
label_25b544:
    // 0x25b544: 0x0  nop
    ctx->pc = 0x25b544u;
    // NOP
label_25b548:
    // 0x25b548: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25b548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25b54c:
    // 0x25b54c: 0x40f809  jalr        $v0
label_25b550:
    if (ctx->pc == 0x25B550u) {
        ctx->pc = 0x25B554u;
        goto label_25b554;
    }
    ctx->pc = 0x25B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B554u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B54Cu, 0x25B554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B554u;
label_25b554:
    // 0x25b554: 0x1000ff69  b           . + 4 + (-0x97 << 2)
label_25b558:
    if (ctx->pc == 0x25B558u) {
        ctx->pc = 0x25B55Cu;
        goto label_25b55c;
    }
    ctx->pc = 0x25B554u;
    {
        const bool branch_taken_0x25b554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b554) {
            ctx->pc = 0x25B2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b2fc;
        }
    }
    ctx->pc = 0x25B55Cu;
label_25b55c:
    // 0x25b55c: 0x0  nop
    ctx->pc = 0x25b55cu;
    // NOP
    ctx->pc = 0x25b560u;
}
