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

// Function: sub_0023F190
// Address: 0x23f190 - 0x23f478
void sub_0023F190_0x23f190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F190_0x23f190");
#endif

    switch (ctx->pc) {
        case 0x23f190u: goto label_23f190;
        case 0x23f194u: goto label_23f194;
        case 0x23f198u: goto label_23f198;
        case 0x23f19cu: goto label_23f19c;
        case 0x23f1a0u: goto label_23f1a0;
        case 0x23f1a4u: goto label_23f1a4;
        case 0x23f1a8u: goto label_23f1a8;
        case 0x23f1acu: goto label_23f1ac;
        case 0x23f1b0u: goto label_23f1b0;
        case 0x23f1b4u: goto label_23f1b4;
        case 0x23f1b8u: goto label_23f1b8;
        case 0x23f1bcu: goto label_23f1bc;
        case 0x23f1c0u: goto label_23f1c0;
        case 0x23f1c4u: goto label_23f1c4;
        case 0x23f1c8u: goto label_23f1c8;
        case 0x23f1ccu: goto label_23f1cc;
        case 0x23f1d0u: goto label_23f1d0;
        case 0x23f1d4u: goto label_23f1d4;
        case 0x23f1d8u: goto label_23f1d8;
        case 0x23f1dcu: goto label_23f1dc;
        case 0x23f1e0u: goto label_23f1e0;
        case 0x23f1e4u: goto label_23f1e4;
        case 0x23f1e8u: goto label_23f1e8;
        case 0x23f1ecu: goto label_23f1ec;
        case 0x23f1f0u: goto label_23f1f0;
        case 0x23f1f4u: goto label_23f1f4;
        case 0x23f1f8u: goto label_23f1f8;
        case 0x23f1fcu: goto label_23f1fc;
        case 0x23f200u: goto label_23f200;
        case 0x23f204u: goto label_23f204;
        case 0x23f208u: goto label_23f208;
        case 0x23f20cu: goto label_23f20c;
        case 0x23f210u: goto label_23f210;
        case 0x23f214u: goto label_23f214;
        case 0x23f218u: goto label_23f218;
        case 0x23f21cu: goto label_23f21c;
        case 0x23f220u: goto label_23f220;
        case 0x23f224u: goto label_23f224;
        case 0x23f228u: goto label_23f228;
        case 0x23f22cu: goto label_23f22c;
        case 0x23f230u: goto label_23f230;
        case 0x23f234u: goto label_23f234;
        case 0x23f238u: goto label_23f238;
        case 0x23f23cu: goto label_23f23c;
        case 0x23f240u: goto label_23f240;
        case 0x23f244u: goto label_23f244;
        case 0x23f248u: goto label_23f248;
        case 0x23f24cu: goto label_23f24c;
        case 0x23f250u: goto label_23f250;
        case 0x23f254u: goto label_23f254;
        case 0x23f258u: goto label_23f258;
        case 0x23f25cu: goto label_23f25c;
        case 0x23f260u: goto label_23f260;
        case 0x23f264u: goto label_23f264;
        case 0x23f268u: goto label_23f268;
        case 0x23f26cu: goto label_23f26c;
        case 0x23f270u: goto label_23f270;
        case 0x23f274u: goto label_23f274;
        case 0x23f278u: goto label_23f278;
        case 0x23f27cu: goto label_23f27c;
        case 0x23f280u: goto label_23f280;
        case 0x23f284u: goto label_23f284;
        case 0x23f288u: goto label_23f288;
        case 0x23f28cu: goto label_23f28c;
        case 0x23f290u: goto label_23f290;
        case 0x23f294u: goto label_23f294;
        case 0x23f298u: goto label_23f298;
        case 0x23f29cu: goto label_23f29c;
        case 0x23f2a0u: goto label_23f2a0;
        case 0x23f2a4u: goto label_23f2a4;
        case 0x23f2a8u: goto label_23f2a8;
        case 0x23f2acu: goto label_23f2ac;
        case 0x23f2b0u: goto label_23f2b0;
        case 0x23f2b4u: goto label_23f2b4;
        case 0x23f2b8u: goto label_23f2b8;
        case 0x23f2bcu: goto label_23f2bc;
        case 0x23f2c0u: goto label_23f2c0;
        case 0x23f2c4u: goto label_23f2c4;
        case 0x23f2c8u: goto label_23f2c8;
        case 0x23f2ccu: goto label_23f2cc;
        case 0x23f2d0u: goto label_23f2d0;
        case 0x23f2d4u: goto label_23f2d4;
        case 0x23f2d8u: goto label_23f2d8;
        case 0x23f2dcu: goto label_23f2dc;
        case 0x23f2e0u: goto label_23f2e0;
        case 0x23f2e4u: goto label_23f2e4;
        case 0x23f2e8u: goto label_23f2e8;
        case 0x23f2ecu: goto label_23f2ec;
        case 0x23f2f0u: goto label_23f2f0;
        case 0x23f2f4u: goto label_23f2f4;
        case 0x23f2f8u: goto label_23f2f8;
        case 0x23f2fcu: goto label_23f2fc;
        case 0x23f300u: goto label_23f300;
        case 0x23f304u: goto label_23f304;
        case 0x23f308u: goto label_23f308;
        case 0x23f30cu: goto label_23f30c;
        case 0x23f310u: goto label_23f310;
        case 0x23f314u: goto label_23f314;
        case 0x23f318u: goto label_23f318;
        case 0x23f31cu: goto label_23f31c;
        case 0x23f320u: goto label_23f320;
        case 0x23f324u: goto label_23f324;
        case 0x23f328u: goto label_23f328;
        case 0x23f32cu: goto label_23f32c;
        case 0x23f330u: goto label_23f330;
        case 0x23f334u: goto label_23f334;
        case 0x23f338u: goto label_23f338;
        case 0x23f33cu: goto label_23f33c;
        case 0x23f340u: goto label_23f340;
        case 0x23f344u: goto label_23f344;
        case 0x23f348u: goto label_23f348;
        case 0x23f34cu: goto label_23f34c;
        case 0x23f350u: goto label_23f350;
        case 0x23f354u: goto label_23f354;
        case 0x23f358u: goto label_23f358;
        case 0x23f35cu: goto label_23f35c;
        case 0x23f360u: goto label_23f360;
        case 0x23f364u: goto label_23f364;
        case 0x23f368u: goto label_23f368;
        case 0x23f36cu: goto label_23f36c;
        case 0x23f370u: goto label_23f370;
        case 0x23f374u: goto label_23f374;
        case 0x23f378u: goto label_23f378;
        case 0x23f37cu: goto label_23f37c;
        case 0x23f380u: goto label_23f380;
        case 0x23f384u: goto label_23f384;
        case 0x23f388u: goto label_23f388;
        case 0x23f38cu: goto label_23f38c;
        case 0x23f390u: goto label_23f390;
        case 0x23f394u: goto label_23f394;
        case 0x23f398u: goto label_23f398;
        case 0x23f39cu: goto label_23f39c;
        case 0x23f3a0u: goto label_23f3a0;
        case 0x23f3a4u: goto label_23f3a4;
        case 0x23f3a8u: goto label_23f3a8;
        case 0x23f3acu: goto label_23f3ac;
        case 0x23f3b0u: goto label_23f3b0;
        case 0x23f3b4u: goto label_23f3b4;
        case 0x23f3b8u: goto label_23f3b8;
        case 0x23f3bcu: goto label_23f3bc;
        case 0x23f3c0u: goto label_23f3c0;
        case 0x23f3c4u: goto label_23f3c4;
        case 0x23f3c8u: goto label_23f3c8;
        case 0x23f3ccu: goto label_23f3cc;
        case 0x23f3d0u: goto label_23f3d0;
        case 0x23f3d4u: goto label_23f3d4;
        case 0x23f3d8u: goto label_23f3d8;
        case 0x23f3dcu: goto label_23f3dc;
        case 0x23f3e0u: goto label_23f3e0;
        case 0x23f3e4u: goto label_23f3e4;
        case 0x23f3e8u: goto label_23f3e8;
        case 0x23f3ecu: goto label_23f3ec;
        case 0x23f3f0u: goto label_23f3f0;
        case 0x23f3f4u: goto label_23f3f4;
        case 0x23f3f8u: goto label_23f3f8;
        case 0x23f3fcu: goto label_23f3fc;
        case 0x23f400u: goto label_23f400;
        case 0x23f404u: goto label_23f404;
        case 0x23f408u: goto label_23f408;
        case 0x23f40cu: goto label_23f40c;
        case 0x23f410u: goto label_23f410;
        case 0x23f414u: goto label_23f414;
        case 0x23f418u: goto label_23f418;
        case 0x23f41cu: goto label_23f41c;
        case 0x23f420u: goto label_23f420;
        case 0x23f424u: goto label_23f424;
        case 0x23f428u: goto label_23f428;
        case 0x23f42cu: goto label_23f42c;
        case 0x23f430u: goto label_23f430;
        case 0x23f434u: goto label_23f434;
        case 0x23f438u: goto label_23f438;
        case 0x23f43cu: goto label_23f43c;
        case 0x23f440u: goto label_23f440;
        case 0x23f444u: goto label_23f444;
        case 0x23f448u: goto label_23f448;
        case 0x23f44cu: goto label_23f44c;
        case 0x23f450u: goto label_23f450;
        case 0x23f454u: goto label_23f454;
        case 0x23f458u: goto label_23f458;
        case 0x23f45cu: goto label_23f45c;
        case 0x23f460u: goto label_23f460;
        case 0x23f464u: goto label_23f464;
        case 0x23f468u: goto label_23f468;
        case 0x23f46cu: goto label_23f46c;
        case 0x23f470u: goto label_23f470;
        case 0x23f474u: goto label_23f474;
        default: break;
    }

    ctx->pc = 0x23f190u;

label_23f190:
    // 0x23f190: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f190u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23f194:
    // 0x23f194: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x23f194u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_23f198:
    // 0x23f198: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x23f198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
label_23f19c:
    // 0x23f19c: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23f19cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_23f1a0:
    // 0x23f1a0: 0xadcf3750  sw          $t7, 0x3750($t6)
    ctx->pc = 0x23f1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 14160), GPR_U32(ctx, 15));
label_23f1a4:
    // 0x23f1a4: 0x25cd3750  addiu       $t5, $t6, 0x3750
    ctx->pc = 0x23f1a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 14160));
label_23f1a8:
    // 0x23f1a8: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x23f1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_23f1ac:
    // 0x23f1ac: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x23f1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_23f1b0:
    // 0x23f1b0: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x23f1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_23f1b4:
    // 0x23f1b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23f1b8:
    // 0x23f1b8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x23f1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_23f1bc:
    // 0x23f1bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23f1bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23f1c0:
    // 0x23f1c0: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x23f1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_23f1c4:
    // 0x23f1c4: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x23f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_23f1c8:
    // 0x23f1c8: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x23f1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_23f1cc:
    // 0x23f1cc: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x23f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_23f1d0:
    // 0x23f1d0: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_23f1d4:
    if (ctx->pc == 0x23F1D4u) {
        ctx->pc = 0x23F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F1D0u;
        // 0x23f1d4: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F1D8u;
        goto label_23f1d8;
    }
    ctx->pc = 0x23F1D0u;
    {
        const bool branch_taken_0x23f1d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F1D0u;
        // 0x23f1d4: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f1d0) {
            ctx->pc = 0x23F1E4u;
            goto label_23f1e4;
        }
    }
    ctx->pc = 0x23F1D8u;
label_23f1d8:
    // 0x23f1d8: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x23f1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23f1dc:
    // 0x23f1dc: 0x1e0f809  jalr        $t7
label_23f1e0:
    if (ctx->pc == 0x23F1E0u) {
        ctx->pc = 0x23F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F1DCu;
        // 0x23f1e0: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F1E4u;
        goto label_23f1e4;
    }
    ctx->pc = 0x23F1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F1E4u);
        ctx->pc = 0x23F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F1DCu;
        // 0x23f1e0: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F1DCu, 0x23F1E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F1E4u;
label_23f1e4:
    // 0x23f1e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23f1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23f1e8:
    // 0x23f1e8: 0xc08f2b2  jal         func_23CAC8
label_23f1ec:
    if (ctx->pc == 0x23F1ECu) {
        ctx->pc = 0x23F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F1E8u;
        // 0x23f1ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F1F0u;
        goto label_23f1f0;
    }
    ctx->pc = 0x23F1E8u;
    SET_GPR_U32(ctx, 31, 0x23F1F0u);
    ctx->pc = 0x23F1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1E8u;
    // 0x23f1ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23F1E8u, 0x23F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1F0u;
label_23f1f0:
    // 0x23f1f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f1f4:
    // 0x23f1f4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23f1f8:
    if (ctx->pc == 0x23F1F8u) {
        ctx->pc = 0x23F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F1F4u;
        // 0x23f1f8: 0x8e0f0018  lw          $t7, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F1FCu;
        goto label_23f1fc;
    }
    ctx->pc = 0x23F1F4u;
    {
        const bool branch_taken_0x23f1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1f4) {
            ctx->pc = 0x23F1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F1F4u;
            // 0x23f1f8: 0x8e0f0018  lw          $t7, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F24Cu;
            goto label_23f24c;
        }
    }
    ctx->pc = 0x23F1FCu;
label_23f1fc:
    // 0x23f1fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23f1fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f200:
    // 0x23f200: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23f200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23f204:
    // 0x23f204: 0x1e0f809  jalr        $t7
label_23f208:
    if (ctx->pc == 0x23F208u) {
        ctx->pc = 0x23F20Cu;
        goto label_23f20c;
    }
    ctx->pc = 0x23F204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F20Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F204u, 0x23F20Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F20Cu;
label_23f20c:
    // 0x23f20c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f210:
    // 0x23f210: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23f210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f214:
    // 0x23f214: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23f214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23f218:
    // 0x23f218: 0x40f809  jalr        $v0
label_23f21c:
    if (ctx->pc == 0x23F21Cu) {
        ctx->pc = 0x23F220u;
        goto label_23f220;
    }
    ctx->pc = 0x23F218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F220u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F218u, 0x23F220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F220u;
label_23f220:
    // 0x23f220: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23f224:
    if (ctx->pc == 0x23F224u) {
        ctx->pc = 0x23F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F220u;
        // 0x23f224: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F228u;
        goto label_23f228;
    }
    ctx->pc = 0x23F220u;
    {
        const bool branch_taken_0x23f220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f220) {
            ctx->pc = 0x23F224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F220u;
            // 0x23f224: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F228u;
label_23f228:
    // 0x23f228: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f22c:
    // 0x23f22c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23f230:
    if (ctx->pc == 0x23F230u) {
        ctx->pc = 0x23F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F22Cu;
        // 0x23f230: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F234u;
        goto label_23f234;
    }
    ctx->pc = 0x23F22Cu;
    {
        const bool branch_taken_0x23f22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f22c) {
            ctx->pc = 0x23F230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F22Cu;
            // 0x23f230: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F234u;
label_23f234:
    // 0x23f234: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23f234u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f238:
    // 0x23f238: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23f238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23f23c:
    // 0x23f23c: 0x1e0f809  jalr        $t7
label_23f240:
    if (ctx->pc == 0x23F240u) {
        ctx->pc = 0x23F244u;
        goto label_23f244;
    }
    ctx->pc = 0x23F23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F244u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F23Cu, 0x23F244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F244u;
label_23f244:
    // 0x23f244: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23f244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23f248:
    // 0x23f248: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x23f248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_23f24c:
    // 0x23f24c: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x23f24cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_23f250:
    // 0x23f250: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23f250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_23f254:
    // 0x23f254: 0x11cf0037  beq         $t6, $t7, . + 4 + (0x37 << 2)
label_23f258:
    if (ctx->pc == 0x23F258u) {
        ctx->pc = 0x23F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F254u;
        // 0x23f258: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F25Cu;
        goto label_23f25c;
    }
    ctx->pc = 0x23F254u;
    {
        const bool branch_taken_0x23f254 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x23F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F254u;
        // 0x23f258: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f254) {
            ctx->pc = 0x23F334u;
            goto label_23f334;
        }
    }
    ctx->pc = 0x23F25Cu;
label_23f25c:
    // 0x23f25c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x23f25cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_23f260:
    // 0x23f260: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x23f260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_23f264:
    // 0x23f264: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x23f264u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23f268:
    // 0x23f268: 0xc08f07c  jal         func_23C1F0
label_23f26c:
    if (ctx->pc == 0x23F26Cu) {
        ctx->pc = 0x23F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F268u;
        // 0x23f26c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F270u;
        goto label_23f270;
    }
    ctx->pc = 0x23F268u;
    SET_GPR_U32(ctx, 31, 0x23F270u);
    ctx->pc = 0x23F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F268u;
    // 0x23f26c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x23F268u, 0x23F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F270u;
label_23f270:
    // 0x23f270: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23f270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f274:
    // 0x23f274: 0x8de60014  lw          $a2, 0x14($t7)
    ctx->pc = 0x23f274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_23f278:
    // 0x23f278: 0x14d40036  bne         $a2, $s4, . + 4 + (0x36 << 2)
label_23f27c:
    if (ctx->pc == 0x23F27Cu) {
        ctx->pc = 0x23F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F278u;
        // 0x23f27c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F280u;
        goto label_23f280;
    }
    ctx->pc = 0x23F278u;
    {
        const bool branch_taken_0x23f278 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 20));
        ctx->pc = 0x23F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F278u;
        // 0x23f27c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f278) {
            ctx->pc = 0x23F354u;
            goto label_23f354;
        }
    }
    ctx->pc = 0x23F280u;
label_23f280:
    // 0x23f280: 0x8de5001c  lw          $a1, 0x1C($t7)
    ctx->pc = 0x23f280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_23f284:
    // 0x23f284: 0xc08d516  jal         func_235458
label_23f288:
    if (ctx->pc == 0x23F288u) {
        ctx->pc = 0x23F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F284u;
        // 0x23f288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F28Cu;
        goto label_23f28c;
    }
    ctx->pc = 0x23F284u;
    SET_GPR_U32(ctx, 31, 0x23F28Cu);
    ctx->pc = 0x23F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F284u;
    // 0x23f288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x23F284u, 0x23F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F28Cu;
label_23f28c:
    // 0x23f28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23f290:
    // 0x23f290: 0xc08f2d2  jal         func_23CB48
label_23f294:
    if (ctx->pc == 0x23F294u) {
        ctx->pc = 0x23F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F290u;
        // 0x23f294: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F298u;
        goto label_23f298;
    }
    ctx->pc = 0x23F290u;
    SET_GPR_U32(ctx, 31, 0x23F298u);
    ctx->pc = 0x23F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F290u;
    // 0x23f294: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x23F290u, 0x23F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F298u;
label_23f298:
    // 0x23f298: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_23f29c:
    if (ctx->pc == 0x23F29Cu) {
        ctx->pc = 0x23F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F298u;
        // 0x23f29c: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F2A0u;
        goto label_23f2a0;
    }
    ctx->pc = 0x23F298u;
    {
        const bool branch_taken_0x23f298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F298u;
        // 0x23f29c: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f298) {
            ctx->pc = 0x23F2B0u;
            goto label_23f2b0;
        }
    }
    ctx->pc = 0x23F2A0u;
label_23f2a0:
    // 0x23f2a0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x23f2a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23f2a4:
    // 0x23f2a4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23f2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23f2a8:
    // 0x23f2a8: 0x1e0f809  jalr        $t7
label_23f2ac:
    if (ctx->pc == 0x23F2ACu) {
        ctx->pc = 0x23F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2A8u;
        // 0x23f2ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F2B0u;
        goto label_23f2b0;
    }
    ctx->pc = 0x23F2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F2B0u);
        ctx->pc = 0x23F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2A8u;
        // 0x23f2ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F2A8u, 0x23F2B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F2B0u;
label_23f2b0:
    // 0x23f2b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23f2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23f2b4:
    // 0x23f2b4: 0xc08f2b2  jal         func_23CAC8
label_23f2b8:
    if (ctx->pc == 0x23F2B8u) {
        ctx->pc = 0x23F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2B4u;
        // 0x23f2b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F2BCu;
        goto label_23f2bc;
    }
    ctx->pc = 0x23F2B4u;
    SET_GPR_U32(ctx, 31, 0x23F2BCu);
    ctx->pc = 0x23F2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2B4u;
    // 0x23f2b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23F2B4u, 0x23F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2BCu;
label_23f2bc:
    // 0x23f2bc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23f2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23f2c0:
    // 0x23f2c0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23f2c4:
    if (ctx->pc == 0x23F2C4u) {
        ctx->pc = 0x23F2C8u;
        goto label_23f2c8;
    }
    ctx->pc = 0x23F2C0u;
    {
        const bool branch_taken_0x23f2c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f2c0) {
            ctx->pc = 0x23F314u;
            goto label_23f314;
        }
    }
    ctx->pc = 0x23F2C8u;
label_23f2c8:
    // 0x23f2c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23f2c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f2cc:
    // 0x23f2cc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23f2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23f2d0:
    // 0x23f2d0: 0x1e0f809  jalr        $t7
label_23f2d4:
    if (ctx->pc == 0x23F2D4u) {
        ctx->pc = 0x23F2D8u;
        goto label_23f2d8;
    }
    ctx->pc = 0x23F2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F2D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F2D0u, 0x23F2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F2D8u;
label_23f2d8:
    // 0x23f2d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23f2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23f2dc:
    // 0x23f2dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23f2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f2e0:
    // 0x23f2e0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23f2e4:
    // 0x23f2e4: 0x40f809  jalr        $v0
label_23f2e8:
    if (ctx->pc == 0x23F2E8u) {
        ctx->pc = 0x23F2ECu;
        goto label_23f2ec;
    }
    ctx->pc = 0x23F2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F2ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F2E4u, 0x23F2ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F2ECu;
label_23f2ec:
    // 0x23f2ec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23f2f0:
    if (ctx->pc == 0x23F2F0u) {
        ctx->pc = 0x23F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2ECu;
        // 0x23f2f0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F2F4u;
        goto label_23f2f4;
    }
    ctx->pc = 0x23F2ECu;
    {
        const bool branch_taken_0x23f2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f2ec) {
            ctx->pc = 0x23F2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F2ECu;
            // 0x23f2f0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F314u;
            goto label_23f314;
        }
    }
    ctx->pc = 0x23F2F4u;
label_23f2f4:
    // 0x23f2f4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23f2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23f2f8:
    // 0x23f2f8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23f2fc:
    if (ctx->pc == 0x23F2FCu) {
        ctx->pc = 0x23F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2F8u;
        // 0x23f2fc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F300u;
        goto label_23f300;
    }
    ctx->pc = 0x23F2F8u;
    {
        const bool branch_taken_0x23f2f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f2f8) {
            ctx->pc = 0x23F2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F2F8u;
            // 0x23f2fc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F314u;
            goto label_23f314;
        }
    }
    ctx->pc = 0x23F300u;
label_23f300:
    // 0x23f300: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23f300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f304:
    // 0x23f304: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23f304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23f308:
    // 0x23f308: 0x1e0f809  jalr        $t7
label_23f30c:
    if (ctx->pc == 0x23F30Cu) {
        ctx->pc = 0x23F310u;
        goto label_23f310;
    }
    ctx->pc = 0x23F308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F310u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F308u, 0x23F310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F310u;
label_23f310:
    // 0x23f310: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x23f310u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_23f314:
    // 0x23f314: 0xc08f056  jal         func_23C158
label_23f318:
    if (ctx->pc == 0x23F318u) {
        ctx->pc = 0x23F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F314u;
        // 0x23f318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F31Cu;
        goto label_23f31c;
    }
    ctx->pc = 0x23F314u;
    SET_GPR_U32(ctx, 31, 0x23F31Cu);
    ctx->pc = 0x23F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F314u;
    // 0x23f318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x23F314u, 0x23F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F31Cu;
label_23f31c:
    // 0x23f31c: 0xc092118  jal         func_248460
label_23f320:
    if (ctx->pc == 0x23F320u) {
        ctx->pc = 0x23F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F31Cu;
        // 0x23f320: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F324u;
        goto label_23f324;
    }
    ctx->pc = 0x23F31Cu;
    SET_GPR_U32(ctx, 31, 0x23F324u);
    ctx->pc = 0x23F320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F31Cu;
    // 0x23f320: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x23F31Cu, 0x23F324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F324u;
label_23f324:
    // 0x23f324: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x23f324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f328:
    // 0x23f328: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23f328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23f32c:
    // 0x23f32c: 0x15cfffce  bne         $t6, $t7, . + 4 + (-0x32 << 2)
label_23f330:
    if (ctx->pc == 0x23F330u) {
        ctx->pc = 0x23F334u;
        goto label_23f334;
    }
    ctx->pc = 0x23F32Cu;
    {
        const bool branch_taken_0x23f32c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23f32c) {
            ctx->pc = 0x23F268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f268;
        }
    }
    ctx->pc = 0x23F334u;
label_23f334:
    // 0x23f334: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x23f334u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_23f338:
    // 0x23f338: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x23f338u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_23f33c:
    // 0x23f33c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x23f33cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_23f340:
    // 0x23f340: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x23f340u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_23f344:
    // 0x23f344: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x23f344u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_23f348:
    // 0x23f348: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x23f348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_23f34c:
    // 0x23f34c: 0x3e00008  jr          $ra
label_23f350:
    if (ctx->pc == 0x23F350u) {
        ctx->pc = 0x23F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F34Cu;
        // 0x23f350: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F354u;
        goto label_23f354;
    }
    ctx->pc = 0x23F34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F34Cu;
        // 0x23f350: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F354u;
label_23f354:
    // 0x23f354: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x23f354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_23f358:
    // 0x23f358: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x23f358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_23f35c:
    // 0x23f35c: 0xc05af28  jal         func_16BCA0
label_23f360:
    if (ctx->pc == 0x23F360u) {
        ctx->pc = 0x23F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F35Cu;
        // 0x23f360: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F364u;
        goto label_23f364;
    }
    ctx->pc = 0x23F35Cu;
    SET_GPR_U32(ctx, 31, 0x23F364u);
    ctx->pc = 0x23F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F35Cu;
    // 0x23f360: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x23F35Cu, 0x23F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F364u;
label_23f364:
    // 0x23f364: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23f364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23f368:
    // 0x23f368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23f368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23f36c:
    // 0x23f36c: 0xc08d2a2  jal         func_234A88
label_23f370:
    if (ctx->pc == 0x23F370u) {
        ctx->pc = 0x23F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F36Cu;
        // 0x23f370: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F374u;
        goto label_23f374;
    }
    ctx->pc = 0x23F36Cu;
    SET_GPR_U32(ctx, 31, 0x23F374u);
    ctx->pc = 0x23F370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F36Cu;
    // 0x23f370: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x23F36Cu, 0x23F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F374u;
label_23f374:
    // 0x23f374: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_23f378:
    if (ctx->pc == 0x23F378u) {
        ctx->pc = 0x23F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F374u;
        // 0x23f378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F37Cu;
        goto label_23f37c;
    }
    ctx->pc = 0x23F374u;
    {
        const bool branch_taken_0x23f374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F374u;
        // 0x23f378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f374) {
            ctx->pc = 0x23F290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f290;
        }
    }
    ctx->pc = 0x23F37Cu;
label_23f37c:
    // 0x23f37c: 0x0  nop
    ctx->pc = 0x23f37cu;
    // NOP
label_23f380:
    // 0x23f380: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f380u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23f384:
    // 0x23f384: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x23f384u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_23f388:
    // 0x23f388: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x23f388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
label_23f38c:
    // 0x23f38c: 0x25ae3750  addiu       $t6, $t5, 0x3750
    ctx->pc = 0x23f38cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 14160));
label_23f390:
    // 0x23f390: 0xadaf3750  sw          $t7, 0x3750($t5)
    ctx->pc = 0x23f390u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 14160), GPR_U32(ctx, 15));
label_23f394:
    // 0x23f394: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23f394u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23f398:
    // 0x23f398: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23f398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_23f39c:
    // 0x23f39c: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_23f3a0:
    // 0x23f3a0: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x23f3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_23f3a4:
    // 0x23f3a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23f3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23f3a8:
    // 0x23f3a8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23f3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_23f3ac:
    // 0x23f3ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23f3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_23f3b0:
    // 0x23f3b0: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x23f3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_23f3b4:
    // 0x23f3b4: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_23f3b8:
    if (ctx->pc == 0x23F3B8u) {
        ctx->pc = 0x23F3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3B4u;
        // 0x23f3b8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3BCu;
        goto label_23f3bc;
    }
    ctx->pc = 0x23F3B4u;
    {
        const bool branch_taken_0x23f3b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3B4u;
        // 0x23f3b8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f3b4) {
            ctx->pc = 0x23F3C8u;
            goto label_23f3c8;
        }
    }
    ctx->pc = 0x23F3BCu;
label_23f3bc:
    // 0x23f3bc: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x23f3bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23f3c0:
    // 0x23f3c0: 0x1e0f809  jalr        $t7
label_23f3c4:
    if (ctx->pc == 0x23F3C4u) {
        ctx->pc = 0x23F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3C0u;
        // 0x23f3c4: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3C8u;
        goto label_23f3c8;
    }
    ctx->pc = 0x23F3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F3C8u);
        ctx->pc = 0x23F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3C0u;
        // 0x23f3c4: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F3C0u, 0x23F3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F3C8u;
label_23f3c8:
    // 0x23f3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23f3cc:
    // 0x23f3cc: 0xc08f2b2  jal         func_23CAC8
label_23f3d0:
    if (ctx->pc == 0x23F3D0u) {
        ctx->pc = 0x23F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3CCu;
        // 0x23f3d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3D4u;
        goto label_23f3d4;
    }
    ctx->pc = 0x23F3CCu;
    SET_GPR_U32(ctx, 31, 0x23F3D4u);
    ctx->pc = 0x23F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3CCu;
    // 0x23f3d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23F3CCu, 0x23F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3D4u;
label_23f3d4:
    // 0x23f3d4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f3d8:
    // 0x23f3d8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23f3dc:
    if (ctx->pc == 0x23F3DCu) {
        ctx->pc = 0x23F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3D8u;
        // 0x23f3dc: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3E0u;
        goto label_23f3e0;
    }
    ctx->pc = 0x23F3D8u;
    {
        const bool branch_taken_0x23f3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f3d8) {
            ctx->pc = 0x23F3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F3D8u;
            // 0x23f3dc: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F430u;
            goto label_23f430;
        }
    }
    ctx->pc = 0x23F3E0u;
label_23f3e0:
    // 0x23f3e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23f3e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f3e4:
    // 0x23f3e4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23f3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23f3e8:
    // 0x23f3e8: 0x1e0f809  jalr        $t7
label_23f3ec:
    if (ctx->pc == 0x23F3ECu) {
        ctx->pc = 0x23F3F0u;
        goto label_23f3f0;
    }
    ctx->pc = 0x23F3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F3F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F3E8u, 0x23F3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F3F0u;
label_23f3f0:
    // 0x23f3f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f3f4:
    // 0x23f3f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23f3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f3f8:
    // 0x23f3f8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23f3fc:
    // 0x23f3fc: 0x40f809  jalr        $v0
label_23f400:
    if (ctx->pc == 0x23F400u) {
        ctx->pc = 0x23F404u;
        goto label_23f404;
    }
    ctx->pc = 0x23F3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F404u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F3FCu, 0x23F404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F404u;
label_23f404:
    // 0x23f404: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23f408:
    if (ctx->pc == 0x23F408u) {
        ctx->pc = 0x23F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F404u;
        // 0x23f408: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F40Cu;
        goto label_23f40c;
    }
    ctx->pc = 0x23F404u;
    {
        const bool branch_taken_0x23f404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f404) {
            ctx->pc = 0x23F408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F404u;
            // 0x23f408: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F42Cu;
            goto label_23f42c;
        }
    }
    ctx->pc = 0x23F40Cu;
label_23f40c:
    // 0x23f40c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f410:
    // 0x23f410: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23f414:
    if (ctx->pc == 0x23F414u) {
        ctx->pc = 0x23F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F410u;
        // 0x23f414: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F418u;
        goto label_23f418;
    }
    ctx->pc = 0x23F410u;
    {
        const bool branch_taken_0x23f410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f410) {
            ctx->pc = 0x23F414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F410u;
            // 0x23f414: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F42Cu;
            goto label_23f42c;
        }
    }
    ctx->pc = 0x23F418u;
label_23f418:
    // 0x23f418: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23f418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f41c:
    // 0x23f41c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23f41cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23f420:
    // 0x23f420: 0x1e0f809  jalr        $t7
label_23f424:
    if (ctx->pc == 0x23F424u) {
        ctx->pc = 0x23F428u;
        goto label_23f428;
    }
    ctx->pc = 0x23F420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F428u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F420u, 0x23F428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F428u;
label_23f428:
    // 0x23f428: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23f428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23f42c:
    // 0x23f42c: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x23f42cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_23f430:
    // 0x23f430: 0x8dec0008  lw          $t4, 0x8($t7)
    ctx->pc = 0x23f430u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_23f434:
    // 0x23f434: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23f434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_23f438:
    // 0x23f438: 0x118f000a  beq         $t4, $t7, . + 4 + (0xA << 2)
label_23f43c:
    if (ctx->pc == 0x23F43Cu) {
        ctx->pc = 0x23F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F438u;
        // 0x23f43c: 0xafac0000  sw          $t4, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F440u;
        goto label_23f440;
    }
    ctx->pc = 0x23F438u;
    {
        const bool branch_taken_0x23f438 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x23F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F438u;
        // 0x23f43c: 0xafac0000  sw          $t4, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f438) {
            ctx->pc = 0x23F464u;
            goto label_23f464;
        }
    }
    ctx->pc = 0x23F440u;
label_23f440:
    // 0x23f440: 0x25850020  addiu       $a1, $t4, 0x20
    ctx->pc = 0x23f440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
label_23f444:
    // 0x23f444: 0xc08f2b2  jal         func_23CAC8
label_23f448:
    if (ctx->pc == 0x23F448u) {
        ctx->pc = 0x23F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F444u;
        // 0x23f448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F44Cu;
        goto label_23f44c;
    }
    ctx->pc = 0x23F444u;
    SET_GPR_U32(ctx, 31, 0x23F44Cu);
    ctx->pc = 0x23F448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F444u;
    // 0x23f448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23F444u, 0x23F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F44Cu;
label_23f44c:
    // 0x23f44c: 0xc092118  jal         func_248460
label_23f450:
    if (ctx->pc == 0x23F450u) {
        ctx->pc = 0x23F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F44Cu;
        // 0x23f450: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F454u;
        goto label_23f454;
    }
    ctx->pc = 0x23F44Cu;
    SET_GPR_U32(ctx, 31, 0x23F454u);
    ctx->pc = 0x23F450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F44Cu;
    // 0x23f450: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x23F44Cu, 0x23F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F454u;
label_23f454:
    // 0x23f454: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x23f454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f458:
    // 0x23f458: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23f458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23f45c:
    // 0x23f45c: 0x15cffff8  bne         $t6, $t7, . + 4 + (-0x8 << 2)
label_23f460:
    if (ctx->pc == 0x23F460u) {
        ctx->pc = 0x23F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F45Cu;
        // 0x23f460: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F464u;
        goto label_23f464;
    }
    ctx->pc = 0x23F45Cu;
    {
        const bool branch_taken_0x23f45c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x23F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F45Cu;
        // 0x23f460: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f45c) {
            ctx->pc = 0x23F440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f440;
        }
    }
    ctx->pc = 0x23F464u;
label_23f464:
    // 0x23f464: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23f464u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23f468:
    // 0x23f468: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23f468u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23f46c:
    // 0x23f46c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23f46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23f470:
    // 0x23f470: 0x3e00008  jr          $ra
label_23f474:
    if (ctx->pc == 0x23F474u) {
        ctx->pc = 0x23F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F470u;
        // 0x23f474: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F478u;
        goto label_fallthrough_0x23f470;
    }
    ctx->pc = 0x23F470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F470u;
        // 0x23f474: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23f470:
    ctx->pc = 0x23F478u;
}
