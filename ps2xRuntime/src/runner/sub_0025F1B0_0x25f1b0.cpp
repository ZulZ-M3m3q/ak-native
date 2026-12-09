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

// Function: sub_0025F1B0
// Address: 0x25f1b0 - 0x25f450
void sub_0025F1B0_0x25f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F1B0_0x25f1b0");
#endif

    switch (ctx->pc) {
        case 0x25f1b0u: goto label_25f1b0;
        case 0x25f1b4u: goto label_25f1b4;
        case 0x25f1b8u: goto label_25f1b8;
        case 0x25f1bcu: goto label_25f1bc;
        case 0x25f1c0u: goto label_25f1c0;
        case 0x25f1c4u: goto label_25f1c4;
        case 0x25f1c8u: goto label_25f1c8;
        case 0x25f1ccu: goto label_25f1cc;
        case 0x25f1d0u: goto label_25f1d0;
        case 0x25f1d4u: goto label_25f1d4;
        case 0x25f1d8u: goto label_25f1d8;
        case 0x25f1dcu: goto label_25f1dc;
        case 0x25f1e0u: goto label_25f1e0;
        case 0x25f1e4u: goto label_25f1e4;
        case 0x25f1e8u: goto label_25f1e8;
        case 0x25f1ecu: goto label_25f1ec;
        case 0x25f1f0u: goto label_25f1f0;
        case 0x25f1f4u: goto label_25f1f4;
        case 0x25f1f8u: goto label_25f1f8;
        case 0x25f1fcu: goto label_25f1fc;
        case 0x25f200u: goto label_25f200;
        case 0x25f204u: goto label_25f204;
        case 0x25f208u: goto label_25f208;
        case 0x25f20cu: goto label_25f20c;
        case 0x25f210u: goto label_25f210;
        case 0x25f214u: goto label_25f214;
        case 0x25f218u: goto label_25f218;
        case 0x25f21cu: goto label_25f21c;
        case 0x25f220u: goto label_25f220;
        case 0x25f224u: goto label_25f224;
        case 0x25f228u: goto label_25f228;
        case 0x25f22cu: goto label_25f22c;
        case 0x25f230u: goto label_25f230;
        case 0x25f234u: goto label_25f234;
        case 0x25f238u: goto label_25f238;
        case 0x25f23cu: goto label_25f23c;
        case 0x25f240u: goto label_25f240;
        case 0x25f244u: goto label_25f244;
        case 0x25f248u: goto label_25f248;
        case 0x25f24cu: goto label_25f24c;
        case 0x25f250u: goto label_25f250;
        case 0x25f254u: goto label_25f254;
        case 0x25f258u: goto label_25f258;
        case 0x25f25cu: goto label_25f25c;
        case 0x25f260u: goto label_25f260;
        case 0x25f264u: goto label_25f264;
        case 0x25f268u: goto label_25f268;
        case 0x25f26cu: goto label_25f26c;
        case 0x25f270u: goto label_25f270;
        case 0x25f274u: goto label_25f274;
        case 0x25f278u: goto label_25f278;
        case 0x25f27cu: goto label_25f27c;
        case 0x25f280u: goto label_25f280;
        case 0x25f284u: goto label_25f284;
        case 0x25f288u: goto label_25f288;
        case 0x25f28cu: goto label_25f28c;
        case 0x25f290u: goto label_25f290;
        case 0x25f294u: goto label_25f294;
        case 0x25f298u: goto label_25f298;
        case 0x25f29cu: goto label_25f29c;
        case 0x25f2a0u: goto label_25f2a0;
        case 0x25f2a4u: goto label_25f2a4;
        case 0x25f2a8u: goto label_25f2a8;
        case 0x25f2acu: goto label_25f2ac;
        case 0x25f2b0u: goto label_25f2b0;
        case 0x25f2b4u: goto label_25f2b4;
        case 0x25f2b8u: goto label_25f2b8;
        case 0x25f2bcu: goto label_25f2bc;
        case 0x25f2c0u: goto label_25f2c0;
        case 0x25f2c4u: goto label_25f2c4;
        case 0x25f2c8u: goto label_25f2c8;
        case 0x25f2ccu: goto label_25f2cc;
        case 0x25f2d0u: goto label_25f2d0;
        case 0x25f2d4u: goto label_25f2d4;
        case 0x25f2d8u: goto label_25f2d8;
        case 0x25f2dcu: goto label_25f2dc;
        case 0x25f2e0u: goto label_25f2e0;
        case 0x25f2e4u: goto label_25f2e4;
        case 0x25f2e8u: goto label_25f2e8;
        case 0x25f2ecu: goto label_25f2ec;
        case 0x25f2f0u: goto label_25f2f0;
        case 0x25f2f4u: goto label_25f2f4;
        case 0x25f2f8u: goto label_25f2f8;
        case 0x25f2fcu: goto label_25f2fc;
        case 0x25f300u: goto label_25f300;
        case 0x25f304u: goto label_25f304;
        case 0x25f308u: goto label_25f308;
        case 0x25f30cu: goto label_25f30c;
        case 0x25f310u: goto label_25f310;
        case 0x25f314u: goto label_25f314;
        case 0x25f318u: goto label_25f318;
        case 0x25f31cu: goto label_25f31c;
        case 0x25f320u: goto label_25f320;
        case 0x25f324u: goto label_25f324;
        case 0x25f328u: goto label_25f328;
        case 0x25f32cu: goto label_25f32c;
        case 0x25f330u: goto label_25f330;
        case 0x25f334u: goto label_25f334;
        case 0x25f338u: goto label_25f338;
        case 0x25f33cu: goto label_25f33c;
        case 0x25f340u: goto label_25f340;
        case 0x25f344u: goto label_25f344;
        case 0x25f348u: goto label_25f348;
        case 0x25f34cu: goto label_25f34c;
        case 0x25f350u: goto label_25f350;
        case 0x25f354u: goto label_25f354;
        case 0x25f358u: goto label_25f358;
        case 0x25f35cu: goto label_25f35c;
        case 0x25f360u: goto label_25f360;
        case 0x25f364u: goto label_25f364;
        case 0x25f368u: goto label_25f368;
        case 0x25f36cu: goto label_25f36c;
        case 0x25f370u: goto label_25f370;
        case 0x25f374u: goto label_25f374;
        case 0x25f378u: goto label_25f378;
        case 0x25f37cu: goto label_25f37c;
        case 0x25f380u: goto label_25f380;
        case 0x25f384u: goto label_25f384;
        case 0x25f388u: goto label_25f388;
        case 0x25f38cu: goto label_25f38c;
        case 0x25f390u: goto label_25f390;
        case 0x25f394u: goto label_25f394;
        case 0x25f398u: goto label_25f398;
        case 0x25f39cu: goto label_25f39c;
        case 0x25f3a0u: goto label_25f3a0;
        case 0x25f3a4u: goto label_25f3a4;
        case 0x25f3a8u: goto label_25f3a8;
        case 0x25f3acu: goto label_25f3ac;
        case 0x25f3b0u: goto label_25f3b0;
        case 0x25f3b4u: goto label_25f3b4;
        case 0x25f3b8u: goto label_25f3b8;
        case 0x25f3bcu: goto label_25f3bc;
        case 0x25f3c0u: goto label_25f3c0;
        case 0x25f3c4u: goto label_25f3c4;
        case 0x25f3c8u: goto label_25f3c8;
        case 0x25f3ccu: goto label_25f3cc;
        case 0x25f3d0u: goto label_25f3d0;
        case 0x25f3d4u: goto label_25f3d4;
        case 0x25f3d8u: goto label_25f3d8;
        case 0x25f3dcu: goto label_25f3dc;
        case 0x25f3e0u: goto label_25f3e0;
        case 0x25f3e4u: goto label_25f3e4;
        case 0x25f3e8u: goto label_25f3e8;
        case 0x25f3ecu: goto label_25f3ec;
        case 0x25f3f0u: goto label_25f3f0;
        case 0x25f3f4u: goto label_25f3f4;
        case 0x25f3f8u: goto label_25f3f8;
        case 0x25f3fcu: goto label_25f3fc;
        case 0x25f400u: goto label_25f400;
        case 0x25f404u: goto label_25f404;
        case 0x25f408u: goto label_25f408;
        case 0x25f40cu: goto label_25f40c;
        case 0x25f410u: goto label_25f410;
        case 0x25f414u: goto label_25f414;
        case 0x25f418u: goto label_25f418;
        case 0x25f41cu: goto label_25f41c;
        case 0x25f420u: goto label_25f420;
        case 0x25f424u: goto label_25f424;
        case 0x25f428u: goto label_25f428;
        case 0x25f42cu: goto label_25f42c;
        case 0x25f430u: goto label_25f430;
        case 0x25f434u: goto label_25f434;
        case 0x25f438u: goto label_25f438;
        case 0x25f43cu: goto label_25f43c;
        case 0x25f440u: goto label_25f440;
        case 0x25f444u: goto label_25f444;
        case 0x25f448u: goto label_25f448;
        case 0x25f44cu: goto label_25f44c;
        default: break;
    }

    ctx->pc = 0x25f1b0u;

label_25f1b0:
    // 0x25f1b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25f1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_25f1b4:
    // 0x25f1b4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x25f1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_25f1b8:
    // 0x25f1b8: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x25f1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_25f1bc:
    // 0x25f1bc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x25f1bcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_25f1c0:
    // 0x25f1c0: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x25f1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_25f1c4:
    // 0x25f1c4: 0x109a023  subu        $s4, $t0, $t1
    ctx->pc = 0x25f1c4u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_25f1c8:
    // 0x25f1c8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x25f1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_25f1cc:
    // 0x25f1cc: 0x268f000f  addiu       $t7, $s4, 0xF
    ctx->pc = 0x25f1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 15));
label_25f1d0:
    // 0x25f1d0: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x25f1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_25f1d4:
    // 0x25f1d4: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x25f1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_25f1d8:
    // 0x25f1d8: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x25f1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_25f1dc:
    // 0x25f1dc: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x25f1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_25f1e0:
    // 0x25f1e0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x25f1e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25f1e4:
    // 0x25f1e4: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x25f1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_25f1e8:
    // 0x25f1e8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x25f1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_25f1ec:
    // 0x25f1ec: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x25f1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_25f1f0:
    // 0x25f1f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25f1f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25f1f4:
    // 0x25f1f4: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x25f1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_25f1f8:
    // 0x25f1f8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25f1f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_25f1fc:
    // 0x25f1fc: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x25f1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_25f200:
    // 0x25f200: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x25f200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25f204:
    // 0x25f204: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x25f204u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25f208:
    // 0x25f208: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x25f208u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_25f20c:
    // 0x25f20c: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x25f20cu;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_25f210:
    // 0x25f210: 0x315200ff  andi        $s2, $t2, 0xFF
    ctx->pc = 0x25f210u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_25f214:
    // 0x25f214: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25f214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25f218:
    // 0x25f218: 0xc07ffb0  jal         func_1FFEC0
label_25f21c:
    if (ctx->pc == 0x25F21Cu) {
        ctx->pc = 0x25F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F218u;
        // 0x25f21c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F220u;
        goto label_25f220;
    }
    ctx->pc = 0x25F218u;
    SET_GPR_U32(ctx, 31, 0x25F220u);
    ctx->pc = 0x25F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F218u;
    // 0x25f21c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x25F218u, 0x25F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F220u;
label_25f220:
    // 0x25f220: 0x3a0b02d  daddu       $s6, $sp, $zero
    ctx->pc = 0x25f220u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25f224:
    // 0x25f224: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x25f224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_25f228:
    // 0x25f228: 0x240e0020  addiu       $t6, $zero, 0x20
    ctx->pc = 0x25f228u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_25f22c:
    // 0x25f22c: 0x31ed00b0  andi        $t5, $t7, 0xB0
    ctx->pc = 0x25f22cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)176);
label_25f230:
    // 0x25f230: 0x15ae001a  bne         $t5, $t6, . + 4 + (0x1A << 2)
label_25f234:
    if (ctx->pc == 0x25F234u) {
        ctx->pc = 0x25F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F230u;
        // 0x25f234: 0xafc00010  sw          $zero, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F238u;
        goto label_25f238;
    }
    ctx->pc = 0x25F230u;
    {
        const bool branch_taken_0x25f230 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x25F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F230u;
        // 0x25f234: 0xafc00010  sw          $zero, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f230) {
            ctx->pc = 0x25F29Cu;
            goto label_25f29c;
        }
    }
    ctx->pc = 0x25F238u;
label_25f238:
    // 0x25f238: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x25f238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25f23c:
    // 0x25f23c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x25f23cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25f240:
    // 0x25f240: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25f240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25f244:
    // 0x25f244: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25f244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25f248:
    // 0x25f248: 0xc07ff43  jal         func_1FFD0C
label_25f24c:
    if (ctx->pc == 0x25F24Cu) {
        ctx->pc = 0x25F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F248u;
        // 0x25f24c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F250u;
        goto label_25f250;
    }
    ctx->pc = 0x25F248u;
    SET_GPR_U32(ctx, 31, 0x25F250u);
    ctx->pc = 0x25F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F248u;
    // 0x25f24c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x25F248u, 0x25F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F250u;
label_25f250:
    // 0x25f250: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x25f250u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_25f254:
    // 0x25f254: 0x2f03023  subu        $a2, $s7, $s0
    ctx->pc = 0x25f254u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
label_25f258:
    // 0x25f258: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x25f258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_25f25c:
    // 0x25f25c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25f25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25f260:
    // 0x25f260: 0xc07ff43  jal         func_1FFD0C
label_25f264:
    if (ctx->pc == 0x25F264u) {
        ctx->pc = 0x25F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F260u;
        // 0x25f264: 0xce3023  subu        $a2, $a2, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F268u;
        goto label_25f268;
    }
    ctx->pc = 0x25F260u;
    SET_GPR_U32(ctx, 31, 0x25F268u);
    ctx->pc = 0x25F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F260u;
    // 0x25f264: 0xce3023  subu        $a2, $a2, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x25F260u, 0x25F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F268u;
label_25f268:
    // 0x25f268: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x25f268u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25f26c:
    // 0x25f26c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25f26cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25f270:
    // 0x25f270: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x25f270u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25f274:
    // 0x25f274: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x25f274u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_25f278:
    // 0x25f278: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x25f278u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_25f27c:
    // 0x25f27c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x25f27cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_25f280:
    // 0x25f280: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x25f280u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_25f284:
    // 0x25f284: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x25f284u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25f288:
    // 0x25f288: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x25f288u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25f28c:
    // 0x25f28c: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x25f28cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25f290:
    // 0x25f290: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x25f290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_25f294:
    // 0x25f294: 0x3e00008  jr          $ra
label_25f298:
    if (ctx->pc == 0x25F298u) {
        ctx->pc = 0x25F298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F294u;
        // 0x25f298: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F29Cu;
        goto label_25f29c;
    }
    ctx->pc = 0x25F294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F294u;
        // 0x25f298: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F29Cu;
label_25f29c:
    // 0x25f29c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x25f29cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_25f2a0:
    // 0x25f2a0: 0x55af0062  bnel        $t5, $t7, . + 4 + (0x62 << 2)
label_25f2a4:
    if (ctx->pc == 0x25F2A4u) {
        ctx->pc = 0x25F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2A0u;
        // 0x25f2a4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2A8u;
        goto label_25f2a8;
    }
    ctx->pc = 0x25F2A0u;
    {
        const bool branch_taken_0x25f2a0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x25f2a0) {
            ctx->pc = 0x25F2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F2A0u;
            // 0x25f2a4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F42Cu;
            goto label_25f42c;
        }
    }
    ctx->pc = 0x25F2A8u;
label_25f2a8:
    // 0x25f2a8: 0x1240005f  beqz        $s2, . + 4 + (0x5F << 2)
label_25f2ac:
    if (ctx->pc == 0x25F2ACu) {
        ctx->pc = 0x25F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2A8u;
        // 0x25f2ac: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2B0u;
        goto label_25f2b0;
    }
    ctx->pc = 0x25F2A8u;
    {
        const bool branch_taken_0x25f2a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2A8u;
        // 0x25f2ac: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f2a8) {
            ctx->pc = 0x25F428u;
            goto label_25f428;
        }
    }
    ctx->pc = 0x25F2B0u;
label_25f2b0:
    // 0x25f2b0: 0xc07b692  jal         func_1EDA48
label_25f2b4:
    if (ctx->pc == 0x25F2B4u) {
        ctx->pc = 0x25F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2B0u;
        // 0x25f2b4: 0x262500a8  addiu       $a1, $s1, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2B8u;
        goto label_25f2b8;
    }
    ctx->pc = 0x25F2B0u;
    SET_GPR_U32(ctx, 31, 0x25F2B8u);
    ctx->pc = 0x25F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F2B0u;
    // 0x25f2b4: 0x262500a8  addiu       $a1, $s1, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25F2B0u, 0x25F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F2B8u;
label_25f2b8:
    // 0x25f2b8: 0xc07bb68  jal         func_1EEDA0
label_25f2bc:
    if (ctx->pc == 0x25F2BCu) {
        ctx->pc = 0x25F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2B8u;
        // 0x25f2bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2C0u;
        goto label_25f2c0;
    }
    ctx->pc = 0x25F2B8u;
    SET_GPR_U32(ctx, 31, 0x25F2C0u);
    ctx->pc = 0x25F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F2B8u;
    // 0x25f2bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x25F2B8u, 0x25F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F2C0u;
label_25f2c0:
    // 0x25f2c0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25f2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f2c4:
    // 0x25f2c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f2c8:
    // 0x25f2c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f2cc:
    // 0x25f2cc: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x25f2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25f2d0:
    // 0x25f2d0: 0x40f809  jalr        $v0
label_25f2d4:
    if (ctx->pc == 0x25F2D4u) {
        ctx->pc = 0x25F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2D0u;
        // 0x25f2d4: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2D8u;
        goto label_25f2d8;
    }
    ctx->pc = 0x25F2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25F2D8u);
        ctx->pc = 0x25F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2D0u;
        // 0x25f2d4: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F2D0u, 0x25F2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F2D8u;
label_25f2d8:
    // 0x25f2d8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25f2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25f2dc:
    // 0x25f2dc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x25f2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25f2e0:
    // 0x25f2e0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25f2e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25f2e4:
    // 0x25f2e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25f2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f2e8:
    // 0x25f2e8: 0xafc20014  sw          $v0, 0x14($fp)
    ctx->pc = 0x25f2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 2));
label_25f2ec:
    // 0x25f2ec: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x25f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25f2f0:
    // 0x25f2f0: 0x40f809  jalr        $v0
label_25f2f4:
    if (ctx->pc == 0x25F2F4u) {
        ctx->pc = 0x25F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2F0u;
        // 0x25f2f4: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2F8u;
        goto label_25f2f8;
    }
    ctx->pc = 0x25F2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25F2F8u);
        ctx->pc = 0x25F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2F0u;
        // 0x25f2f4: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F2F0u, 0x25F2F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F2F8u;
label_25f2f8:
    // 0x25f2f8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25f2fc:
    // 0x25f2fc: 0x82af0000  lb          $t7, 0x0($s5)
    ctx->pc = 0x25f2fcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_25f300:
    // 0x25f300: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25f300u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25f304:
    // 0x25f304: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x25f304u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_25f308:
    // 0x25f308: 0xafc20018  sw          $v0, 0x18($fp)
    ctx->pc = 0x25f308u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 2));
label_25f30c:
    // 0x25f30c: 0x8fcd0014  lw          $t5, 0x14($fp)
    ctx->pc = 0x25f30cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_25f310:
    // 0x25f310: 0x11ed0004  beq         $t7, $t5, . + 4 + (0x4 << 2)
label_25f314:
    if (ctx->pc == 0x25F314u) {
        ctx->pc = 0x25F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F310u;
        // 0x25f314: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F318u;
        goto label_25f318;
    }
    ctx->pc = 0x25F310u;
    {
        const bool branch_taken_0x25f310 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x25F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F310u;
        // 0x25f314: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f310) {
            ctx->pc = 0x25F324u;
            goto label_25f324;
        }
    }
    ctx->pc = 0x25F318u;
label_25f318:
    // 0x25f318: 0x55e20004  bnel        $t7, $v0, . + 4 + (0x4 << 2)
label_25f31c:
    if (ctx->pc == 0x25F31Cu) {
        ctx->pc = 0x25F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F318u;
        // 0x25f31c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F320u;
        goto label_25f320;
    }
    ctx->pc = 0x25F318u;
    {
        const bool branch_taken_0x25f318 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        if (branch_taken_0x25f318) {
            ctx->pc = 0x25F31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F318u;
            // 0x25f31c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F32Cu;
            goto label_25f32c;
        }
    }
    ctx->pc = 0x25F320u;
label_25f320:
    // 0x25f320: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x25f320u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25f324:
    // 0x25f324: 0xafce001c  sw          $t6, 0x1C($fp)
    ctx->pc = 0x25f324u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 14));
label_25f328:
    // 0x25f328: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x25f328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25f32c:
    // 0x25f32c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25f32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25f330:
    // 0x25f330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25f330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f334:
    // 0x25f334: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x25f334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25f338:
    // 0x25f338: 0x40f809  jalr        $v0
label_25f33c:
    if (ctx->pc == 0x25F33Cu) {
        ctx->pc = 0x25F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F338u;
        // 0x25f33c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F340u;
        goto label_25f340;
    }
    ctx->pc = 0x25F338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25F340u);
        ctx->pc = 0x25F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F338u;
        // 0x25f33c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F338u, 0x25F340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F340u;
label_25f340:
    // 0x25f340: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25f340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25f344:
    // 0x25f344: 0x82af0000  lb          $t7, 0x0($s5)
    ctx->pc = 0x25f344u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_25f348:
    // 0x25f348: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25f348u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25f34c:
    // 0x25f34c: 0x144f0014  bne         $v0, $t7, . + 4 + (0x14 << 2)
label_25f350:
    if (ctx->pc == 0x25F350u) {
        ctx->pc = 0x25F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F34Cu;
        // 0x25f350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F354u;
        goto label_25f354;
    }
    ctx->pc = 0x25F34Cu;
    {
        const bool branch_taken_0x25f34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x25F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F34Cu;
        // 0x25f350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f34c) {
            ctx->pc = 0x25F3A0u;
            goto label_25f3a0;
        }
    }
    ctx->pc = 0x25F354u;
label_25f354:
    // 0x25f354: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x25f354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25f358:
    // 0x25f358: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x25f358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25f35c:
    // 0x25f35c: 0x40f809  jalr        $v0
label_25f360:
    if (ctx->pc == 0x25F360u) {
        ctx->pc = 0x25F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F35Cu;
        // 0x25f360: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F364u;
        goto label_25f364;
    }
    ctx->pc = 0x25F35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25F364u);
        ctx->pc = 0x25F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F35Cu;
        // 0x25f360: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F35Cu, 0x25F364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F364u;
label_25f364:
    // 0x25f364: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25f364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25f368:
    // 0x25f368: 0x82af0001  lb          $t7, 0x1($s5)
    ctx->pc = 0x25f368u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_25f36c:
    // 0x25f36c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25f36cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25f370:
    // 0x25f370: 0x104f000a  beq         $v0, $t7, . + 4 + (0xA << 2)
label_25f374:
    if (ctx->pc == 0x25F374u) {
        ctx->pc = 0x25F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F370u;
        // 0x25f374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F378u;
        goto label_25f378;
    }
    ctx->pc = 0x25F370u;
    {
        const bool branch_taken_0x25f370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x25F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F370u;
        // 0x25f374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f370) {
            ctx->pc = 0x25F39Cu;
            goto label_25f39c;
        }
    }
    ctx->pc = 0x25F378u;
label_25f378:
    // 0x25f378: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x25f378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25f37c:
    // 0x25f37c: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x25f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25f380:
    // 0x25f380: 0x40f809  jalr        $v0
label_25f384:
    if (ctx->pc == 0x25F384u) {
        ctx->pc = 0x25F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F380u;
        // 0x25f384: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F388u;
        goto label_25f388;
    }
    ctx->pc = 0x25F380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25F388u);
        ctx->pc = 0x25F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F380u;
        // 0x25f384: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F380u, 0x25F388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F388u;
label_25f388:
    // 0x25f388: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25f388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25f38c:
    // 0x25f38c: 0x82af0001  lb          $t7, 0x1($s5)
    ctx->pc = 0x25f38cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_25f390:
    // 0x25f390: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25f390u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25f394:
    // 0x25f394: 0x144f0002  bne         $v0, $t7, . + 4 + (0x2 << 2)
label_25f398:
    if (ctx->pc == 0x25F398u) {
        ctx->pc = 0x25F39Cu;
        goto label_25f39c;
    }
    ctx->pc = 0x25F394u;
    {
        const bool branch_taken_0x25f394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x25f394) {
            ctx->pc = 0x25F3A0u;
            goto label_25f3a0;
        }
    }
    ctx->pc = 0x25F39Cu;
label_25f39c:
    // 0x25f39c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25f39cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25f3a0:
    // 0x25f3a0: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_25f3a4:
    if (ctx->pc == 0x25F3A4u) {
        ctx->pc = 0x25F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3A0u;
        // 0x25f3a4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3A8u;
        goto label_25f3a8;
    }
    ctx->pc = 0x25F3A0u;
    {
        const bool branch_taken_0x25f3a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3A0u;
        // 0x25f3a4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3a0) {
            ctx->pc = 0x25F3DCu;
            goto label_25f3dc;
        }
    }
    ctx->pc = 0x25F3A8u;
label_25f3a8:
    // 0x25f3a8: 0x92af0000  lbu         $t7, 0x0($s5)
    ctx->pc = 0x25f3a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_25f3ac:
    // 0x25f3ac: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x25f3acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f3b0:
    // 0x25f3b0: 0x26b10002  addiu       $s1, $s5, 0x2
    ctx->pc = 0x25f3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
label_25f3b4:
    // 0x25f3b4: 0xa26f0000  sb          $t7, 0x0($s3)
    ctx->pc = 0x25f3b4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
label_25f3b8:
    // 0x25f3b8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x25f3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25f3bc:
    // 0x25f3bc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x25f3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_25f3c0:
    // 0x25f3c0: 0x92af0001  lbu         $t7, 0x1($s5)
    ctx->pc = 0x25f3c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_25f3c4:
    // 0x25f3c4: 0xa26f0001  sb          $t7, 0x1($s3)
    ctx->pc = 0x25f3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 15));
label_25f3c8:
    // 0x25f3c8: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x25f3c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
label_25f3cc:
    // 0x25f3cc: 0xc07b60a  jal         func_1ED828
label_25f3d0:
    if (ctx->pc == 0x25F3D0u) {
        ctx->pc = 0x25F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3CCu;
        // 0x25f3d0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3D4u;
        goto label_25f3d4;
    }
    ctx->pc = 0x25F3CCu;
    SET_GPR_U32(ctx, 31, 0x25F3D4u);
    ctx->pc = 0x25F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F3CCu;
    // 0x25f3d0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25F3CCu, 0x25F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F3D4u;
label_25f3d4:
    // 0x25f3d4: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
label_25f3d8:
    if (ctx->pc == 0x25F3D8u) {
        ctx->pc = 0x25F3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3D4u;
        // 0x25f3d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3DCu;
        goto label_25f3dc;
    }
    ctx->pc = 0x25F3D4u;
    {
        const bool branch_taken_0x25f3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3D4u;
        // 0x25f3d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3d4) {
            ctx->pc = 0x25F244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f244;
        }
    }
    ctx->pc = 0x25F3DCu;
label_25f3dc:
    // 0x25f3dc: 0x8fcd001c  lw          $t5, 0x1C($fp)
    ctx->pc = 0x25f3dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_25f3e0:
    // 0x25f3e0: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x25f3e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f3e4:
    // 0x25f3e4: 0x11a0fff9  beqz        $t5, . + 4 + (-0x7 << 2)
label_25f3e8:
    if (ctx->pc == 0x25F3E8u) {
        ctx->pc = 0x25F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3E4u;
        // 0x25f3e8: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3ECu;
        goto label_25f3ec;
    }
    ctx->pc = 0x25F3E4u;
    {
        const bool branch_taken_0x25f3e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3E4u;
        // 0x25f3e8: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3e4) {
            ctx->pc = 0x25F3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f3cc;
        }
    }
    ctx->pc = 0x25F3ECu;
label_25f3ec:
    // 0x25f3ec: 0x8fcd0018  lw          $t5, 0x18($fp)
    ctx->pc = 0x25f3ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_25f3f0:
    // 0x25f3f0: 0x82af0000  lb          $t7, 0x0($s5)
    ctx->pc = 0x25f3f0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_25f3f4:
    // 0x25f3f4: 0x11ed0003  beq         $t7, $t5, . + 4 + (0x3 << 2)
label_25f3f8:
    if (ctx->pc == 0x25F3F8u) {
        ctx->pc = 0x25F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3F4u;
        // 0x25f3f8: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3FCu;
        goto label_25f3fc;
    }
    ctx->pc = 0x25F3F4u;
    {
        const bool branch_taken_0x25f3f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x25F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3F4u;
        // 0x25f3f8: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3f4) {
            ctx->pc = 0x25F404u;
            goto label_25f404;
        }
    }
    ctx->pc = 0x25F3FCu;
label_25f3fc:
    // 0x25f3fc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x25f3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_25f400:
    // 0x25f400: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x25f400u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_25f404:
    // 0x25f404: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x25f404u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
label_25f408:
    // 0x25f408: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x25f408u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25f40c:
    // 0x25f40c: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x25f40cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25f410:
    // 0x25f410: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x25f410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f414:
    // 0x25f414: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x25f414u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
label_25f418:
    // 0x25f418: 0x26b10001  addiu       $s1, $s5, 0x1
    ctx->pc = 0x25f418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_25f41c:
    // 0x25f41c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_25f420:
    if (ctx->pc == 0x25F420u) {
        ctx->pc = 0x25F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F41Cu;
        // 0x25f420: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F424u;
        goto label_25f424;
    }
    ctx->pc = 0x25F41Cu;
    {
        const bool branch_taken_0x25f41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F41Cu;
        // 0x25f420: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f41c) {
            ctx->pc = 0x25F3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f3cc;
        }
    }
    ctx->pc = 0x25F424u;
label_25f424:
    // 0x25f424: 0x0  nop
    ctx->pc = 0x25f424u;
    // NOP
label_25f428:
    // 0x25f428: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x25f428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25f42c:
    // 0x25f42c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x25f42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f430:
    // 0x25f430: 0x1000ff83  b           . + 4 + (-0x7D << 2)
label_25f434:
    if (ctx->pc == 0x25F434u) {
        ctx->pc = 0x25F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F430u;
        // 0x25f434: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F438u;
        goto label_25f438;
    }
    ctx->pc = 0x25F430u;
    {
        const bool branch_taken_0x25f430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F430u;
        // 0x25f434: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f430) {
            ctx->pc = 0x25F240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f240;
        }
    }
    ctx->pc = 0x25F438u;
label_25f438:
    // 0x25f438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25f438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25f43c:
    // 0x25f43c: 0xc07b60a  jal         func_1ED828
label_25f440:
    if (ctx->pc == 0x25F440u) {
        ctx->pc = 0x25F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F43Cu;
        // 0x25f440: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F444u;
        goto label_25f444;
    }
    ctx->pc = 0x25F43Cu;
    SET_GPR_U32(ctx, 31, 0x25F444u);
    ctx->pc = 0x25F440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F43Cu;
    // 0x25f440: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25F43Cu, 0x25F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F444u;
label_25f444:
    // 0x25f444: 0xc07e820  jal         func_1FA080
label_25f448:
    if (ctx->pc == 0x25F448u) {
        ctx->pc = 0x25F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F444u;
        // 0x25f448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F44Cu;
        goto label_25f44c;
    }
    ctx->pc = 0x25F444u;
    SET_GPR_U32(ctx, 31, 0x25F44Cu);
    ctx->pc = 0x25F448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F444u;
    // 0x25f448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25F444u, 0x25F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F44Cu;
label_25f44c:
    // 0x25f44c: 0x0  nop
    ctx->pc = 0x25f44cu;
    // NOP
    ctx->pc = 0x25f450u;
}
