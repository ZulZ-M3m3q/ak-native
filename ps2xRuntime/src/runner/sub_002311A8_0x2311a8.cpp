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

// Function: sub_002311A8
// Address: 0x2311a8 - 0x2313a8
void sub_002311A8_0x2311a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002311A8_0x2311a8");
#endif

    switch (ctx->pc) {
        case 0x2311a8u: goto label_2311a8;
        case 0x2311acu: goto label_2311ac;
        case 0x2311b0u: goto label_2311b0;
        case 0x2311b4u: goto label_2311b4;
        case 0x2311b8u: goto label_2311b8;
        case 0x2311bcu: goto label_2311bc;
        case 0x2311c0u: goto label_2311c0;
        case 0x2311c4u: goto label_2311c4;
        case 0x2311c8u: goto label_2311c8;
        case 0x2311ccu: goto label_2311cc;
        case 0x2311d0u: goto label_2311d0;
        case 0x2311d4u: goto label_2311d4;
        case 0x2311d8u: goto label_2311d8;
        case 0x2311dcu: goto label_2311dc;
        case 0x2311e0u: goto label_2311e0;
        case 0x2311e4u: goto label_2311e4;
        case 0x2311e8u: goto label_2311e8;
        case 0x2311ecu: goto label_2311ec;
        case 0x2311f0u: goto label_2311f0;
        case 0x2311f4u: goto label_2311f4;
        case 0x2311f8u: goto label_2311f8;
        case 0x2311fcu: goto label_2311fc;
        case 0x231200u: goto label_231200;
        case 0x231204u: goto label_231204;
        case 0x231208u: goto label_231208;
        case 0x23120cu: goto label_23120c;
        case 0x231210u: goto label_231210;
        case 0x231214u: goto label_231214;
        case 0x231218u: goto label_231218;
        case 0x23121cu: goto label_23121c;
        case 0x231220u: goto label_231220;
        case 0x231224u: goto label_231224;
        case 0x231228u: goto label_231228;
        case 0x23122cu: goto label_23122c;
        case 0x231230u: goto label_231230;
        case 0x231234u: goto label_231234;
        case 0x231238u: goto label_231238;
        case 0x23123cu: goto label_23123c;
        case 0x231240u: goto label_231240;
        case 0x231244u: goto label_231244;
        case 0x231248u: goto label_231248;
        case 0x23124cu: goto label_23124c;
        case 0x231250u: goto label_231250;
        case 0x231254u: goto label_231254;
        case 0x231258u: goto label_231258;
        case 0x23125cu: goto label_23125c;
        case 0x231260u: goto label_231260;
        case 0x231264u: goto label_231264;
        case 0x231268u: goto label_231268;
        case 0x23126cu: goto label_23126c;
        case 0x231270u: goto label_231270;
        case 0x231274u: goto label_231274;
        case 0x231278u: goto label_231278;
        case 0x23127cu: goto label_23127c;
        case 0x231280u: goto label_231280;
        case 0x231284u: goto label_231284;
        case 0x231288u: goto label_231288;
        case 0x23128cu: goto label_23128c;
        case 0x231290u: goto label_231290;
        case 0x231294u: goto label_231294;
        case 0x231298u: goto label_231298;
        case 0x23129cu: goto label_23129c;
        case 0x2312a0u: goto label_2312a0;
        case 0x2312a4u: goto label_2312a4;
        case 0x2312a8u: goto label_2312a8;
        case 0x2312acu: goto label_2312ac;
        case 0x2312b0u: goto label_2312b0;
        case 0x2312b4u: goto label_2312b4;
        case 0x2312b8u: goto label_2312b8;
        case 0x2312bcu: goto label_2312bc;
        case 0x2312c0u: goto label_2312c0;
        case 0x2312c4u: goto label_2312c4;
        case 0x2312c8u: goto label_2312c8;
        case 0x2312ccu: goto label_2312cc;
        case 0x2312d0u: goto label_2312d0;
        case 0x2312d4u: goto label_2312d4;
        case 0x2312d8u: goto label_2312d8;
        case 0x2312dcu: goto label_2312dc;
        case 0x2312e0u: goto label_2312e0;
        case 0x2312e4u: goto label_2312e4;
        case 0x2312e8u: goto label_2312e8;
        case 0x2312ecu: goto label_2312ec;
        case 0x2312f0u: goto label_2312f0;
        case 0x2312f4u: goto label_2312f4;
        case 0x2312f8u: goto label_2312f8;
        case 0x2312fcu: goto label_2312fc;
        case 0x231300u: goto label_231300;
        case 0x231304u: goto label_231304;
        case 0x231308u: goto label_231308;
        case 0x23130cu: goto label_23130c;
        case 0x231310u: goto label_231310;
        case 0x231314u: goto label_231314;
        case 0x231318u: goto label_231318;
        case 0x23131cu: goto label_23131c;
        case 0x231320u: goto label_231320;
        case 0x231324u: goto label_231324;
        case 0x231328u: goto label_231328;
        case 0x23132cu: goto label_23132c;
        case 0x231330u: goto label_231330;
        case 0x231334u: goto label_231334;
        case 0x231338u: goto label_231338;
        case 0x23133cu: goto label_23133c;
        case 0x231340u: goto label_231340;
        case 0x231344u: goto label_231344;
        case 0x231348u: goto label_231348;
        case 0x23134cu: goto label_23134c;
        case 0x231350u: goto label_231350;
        case 0x231354u: goto label_231354;
        case 0x231358u: goto label_231358;
        case 0x23135cu: goto label_23135c;
        case 0x231360u: goto label_231360;
        case 0x231364u: goto label_231364;
        case 0x231368u: goto label_231368;
        case 0x23136cu: goto label_23136c;
        case 0x231370u: goto label_231370;
        case 0x231374u: goto label_231374;
        case 0x231378u: goto label_231378;
        case 0x23137cu: goto label_23137c;
        case 0x231380u: goto label_231380;
        case 0x231384u: goto label_231384;
        case 0x231388u: goto label_231388;
        case 0x23138cu: goto label_23138c;
        case 0x231390u: goto label_231390;
        case 0x231394u: goto label_231394;
        case 0x231398u: goto label_231398;
        case 0x23139cu: goto label_23139c;
        case 0x2313a0u: goto label_2313a0;
        case 0x2313a4u: goto label_2313a4;
        default: break;
    }

    ctx->pc = 0x2311a8u;

label_2311a8:
    // 0x2311a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2311a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2311ac:
    // 0x2311ac: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x2311acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_2311b0:
    // 0x2311b0: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x2311b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_2311b4:
    // 0x2311b4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2311b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2311b8:
    // 0x2311b8: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x2311b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_2311bc:
    // 0x2311bc: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x2311bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_2311c0:
    // 0x2311c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2311c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2311c4:
    // 0x2311c4: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x2311c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_2311c8:
    // 0x2311c8: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x2311c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_2311cc:
    // 0x2311cc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2311ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2311d0:
    // 0x2311d0: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x2311d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_2311d4:
    // 0x2311d4: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x2311d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_2311d8:
    // 0x2311d8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2311dc:
    if (ctx->pc == 0x2311DCu) {
        ctx->pc = 0x2311DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2311D8u;
        // 0x2311dc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2311E0u;
        goto label_2311e0;
    }
    ctx->pc = 0x2311D8u;
    {
        const bool branch_taken_0x2311d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2311DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2311D8u;
        // 0x2311dc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2311d8) {
            ctx->pc = 0x2311F0u;
            goto label_2311f0;
        }
    }
    ctx->pc = 0x2311E0u;
label_2311e0:
    // 0x2311e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2311e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2311e4:
    // 0x2311e4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2311e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2311e8:
    // 0x2311e8: 0x1e0f809  jalr        $t7
label_2311ec:
    if (ctx->pc == 0x2311ECu) {
        ctx->pc = 0x2311F0u;
        goto label_2311f0;
    }
    ctx->pc = 0x2311E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2311F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2311E8u, 0x2311F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2311F0u;
label_2311f0:
    // 0x2311f0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2311f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2311f4:
    // 0x2311f4: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x2311f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2311f8:
    // 0x2311f8: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x2311f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2311fc:
    // 0x2311fc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2311fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231200:
    // 0x231200: 0xc08eed0  jal         func_23BB40
label_231204:
    if (ctx->pc == 0x231204u) {
        ctx->pc = 0x231204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231200u;
        // 0x231204: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231208u;
        goto label_231208;
    }
    ctx->pc = 0x231200u;
    SET_GPR_U32(ctx, 31, 0x231208u);
    ctx->pc = 0x231204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231200u;
    // 0x231204: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231200u, 0x231208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231208u;
label_231208:
    // 0x231208: 0xc089a4c  jal         func_226930
label_23120c:
    if (ctx->pc == 0x23120Cu) {
        ctx->pc = 0x23120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231208u;
        // 0x23120c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231210u;
        goto label_231210;
    }
    ctx->pc = 0x231208u;
    SET_GPR_U32(ctx, 31, 0x231210u);
    ctx->pc = 0x23120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231208u;
    // 0x23120c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x231208u, 0x231210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231210u;
label_231210:
    // 0x231210: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x231210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_231214:
    // 0x231214: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x231214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_231218:
    // 0x231218: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x231218u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_23121c:
    // 0x23121c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23121cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_231220:
    // 0x231220: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x231220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231224:
    // 0x231224: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x231224u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_231228:
    // 0x231228: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x231228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_23122c:
    // 0x23122c: 0x1e0f809  jalr        $t7
label_231230:
    if (ctx->pc == 0x231230u) {
        ctx->pc = 0x231230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23122Cu;
        // 0x231230: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231234u;
        goto label_231234;
    }
    ctx->pc = 0x23122Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231234u);
        ctx->pc = 0x231230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23122Cu;
        // 0x231230: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23122Cu, 0x231234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231234u;
label_231234:
    // 0x231234: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x231234u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_231238:
    // 0x231238: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x231238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
label_23123c:
    // 0x23123c: 0x5e20005  bltzl       $t7, . + 4 + (0x5 << 2)
label_231240:
    if (ctx->pc == 0x231240u) {
        ctx->pc = 0x231240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23123Cu;
        // 0x231240: 0x81ce0000  lb          $t6, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231244u;
        goto label_231244;
    }
    ctx->pc = 0x23123Cu;
    {
        const bool branch_taken_0x23123c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x23123c) {
            ctx->pc = 0x231240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23123Cu;
            // 0x231240: 0x81ce0000  lb          $t6, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231254u;
            goto label_231254;
        }
    }
    ctx->pc = 0x231244u;
label_231244:
    // 0x231244: 0xc08e0fe  jal         func_2383F8
label_231248:
    if (ctx->pc == 0x231248u) {
        ctx->pc = 0x231248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231244u;
        // 0x231248: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23124Cu;
        goto label_23124c;
    }
    ctx->pc = 0x231244u;
    SET_GPR_U32(ctx, 31, 0x23124Cu);
    ctx->pc = 0x231248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231244u;
    // 0x231248: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2383F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2383F8u, 0x231244u, 0x23124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23124Cu;
label_23124c:
    // 0x23124c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x23124cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_231250:
    // 0x231250: 0x81ce0000  lb          $t6, 0x0($t6)
    ctx->pc = 0x231250u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_231254:
    // 0x231254: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x231254u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_231258:
    // 0x231258: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x231258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_23125c:
    // 0x23125c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x23125cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_231260:
    // 0x231260: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x231260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_231264:
    // 0x231264: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x231264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
label_231268:
    // 0x231268: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x231268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_23126c:
    // 0x23126c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_231270:
    if (ctx->pc == 0x231270u) {
        ctx->pc = 0x231270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23126Cu;
        // 0x231270: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231274u;
        goto label_231274;
    }
    ctx->pc = 0x23126Cu;
    {
        const bool branch_taken_0x23126c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x231270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23126Cu;
        // 0x231270: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23126c) {
            ctx->pc = 0x231284u;
            goto label_231284;
        }
    }
    ctx->pc = 0x231274u;
label_231274:
    // 0x231274: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x231274u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_231278:
    // 0x231278: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x231278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23127c:
    // 0x23127c: 0x1e0f809  jalr        $t7
label_231280:
    if (ctx->pc == 0x231280u) {
        ctx->pc = 0x231280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23127Cu;
        // 0x231280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231284u;
        goto label_231284;
    }
    ctx->pc = 0x23127Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231284u);
        ctx->pc = 0x231280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23127Cu;
        // 0x231280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23127Cu, 0x231284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231284u;
label_231284:
    // 0x231284: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x231284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_231288:
    // 0x231288: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x231288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_23128c:
    // 0x23128c: 0x508f0041  beql        $a0, $t7, . + 4 + (0x41 << 2)
label_231290:
    if (ctx->pc == 0x231290u) {
        ctx->pc = 0x231290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23128Cu;
        // 0x231290: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231294u;
        goto label_231294;
    }
    ctx->pc = 0x23128Cu;
    {
        const bool branch_taken_0x23128c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x23128c) {
            ctx->pc = 0x231290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23128Cu;
            // 0x231290: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231394u;
            goto label_231394;
        }
    }
    ctx->pc = 0x231294u;
label_231294:
    // 0x231294: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_231298:
    if (ctx->pc == 0x231298u) {
        ctx->pc = 0x231298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231294u;
        // 0x231298: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23129Cu;
        goto label_23129c;
    }
    ctx->pc = 0x231294u;
    {
        const bool branch_taken_0x231294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231294u;
        // 0x231298: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231294) {
            ctx->pc = 0x2312ACu;
            goto label_2312ac;
        }
    }
    ctx->pc = 0x23129Cu;
label_23129c:
    // 0x23129c: 0xc089e34  jal         func_2278D0
label_2312a0:
    if (ctx->pc == 0x2312A0u) {
        ctx->pc = 0x2312A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23129Cu;
        // 0x2312a0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2312A4u;
        goto label_2312a4;
    }
    ctx->pc = 0x23129Cu;
    SET_GPR_U32(ctx, 31, 0x2312A4u);
    ctx->pc = 0x2312A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23129Cu;
    // 0x2312a0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x23129Cu, 0x2312A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2312A4u;
label_2312a4:
    // 0x2312a4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2312a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2312a8:
    // 0x2312a8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x2312a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2312ac:
    // 0x2312ac: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x2312acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_2312b0:
    // 0x2312b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2312b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2312b4:
    // 0x2312b4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2312b8:
    if (ctx->pc == 0x2312B8u) {
        ctx->pc = 0x2312B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312B4u;
        // 0x2312b8: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2312BCu;
        goto label_2312bc;
    }
    ctx->pc = 0x2312B4u;
    {
        const bool branch_taken_0x2312b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2312b4) {
            ctx->pc = 0x2312B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2312B4u;
            // 0x2312b8: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23130Cu;
            goto label_23130c;
        }
    }
    ctx->pc = 0x2312BCu;
label_2312bc:
    // 0x2312bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2312bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2312c0:
    // 0x2312c0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2312c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2312c4:
    // 0x2312c4: 0x1e0f809  jalr        $t7
label_2312c8:
    if (ctx->pc == 0x2312C8u) {
        ctx->pc = 0x2312CCu;
        goto label_2312cc;
    }
    ctx->pc = 0x2312C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2312CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312C4u, 0x2312CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2312CCu;
label_2312cc:
    // 0x2312cc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2312ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2312d0:
    // 0x2312d0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2312d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2312d4:
    // 0x2312d4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2312d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2312d8:
    // 0x2312d8: 0x40f809  jalr        $v0
label_2312dc:
    if (ctx->pc == 0x2312DCu) {
        ctx->pc = 0x2312E0u;
        goto label_2312e0;
    }
    ctx->pc = 0x2312D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2312E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312D8u, 0x2312E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2312E0u;
label_2312e0:
    // 0x2312e0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2312e4:
    if (ctx->pc == 0x2312E4u) {
        ctx->pc = 0x2312E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312E0u;
        // 0x2312e4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2312E8u;
        goto label_2312e8;
    }
    ctx->pc = 0x2312E0u;
    {
        const bool branch_taken_0x2312e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2312e0) {
            ctx->pc = 0x2312E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2312E0u;
            // 0x2312e4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231308u;
            goto label_231308;
        }
    }
    ctx->pc = 0x2312E8u;
label_2312e8:
    // 0x2312e8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2312e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2312ec:
    // 0x2312ec: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2312f0:
    if (ctx->pc == 0x2312F0u) {
        ctx->pc = 0x2312F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312ECu;
        // 0x2312f0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2312F4u;
        goto label_2312f4;
    }
    ctx->pc = 0x2312ECu;
    {
        const bool branch_taken_0x2312ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2312ec) {
            ctx->pc = 0x2312F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2312ECu;
            // 0x2312f0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231308u;
            goto label_231308;
        }
    }
    ctx->pc = 0x2312F4u;
label_2312f4:
    // 0x2312f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2312f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2312f8:
    // 0x2312f8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2312f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2312fc:
    // 0x2312fc: 0x1e0f809  jalr        $t7
label_231300:
    if (ctx->pc == 0x231300u) {
        ctx->pc = 0x231304u;
        goto label_231304;
    }
    ctx->pc = 0x2312FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231304u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2312FCu, 0x231304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231304u;
label_231304:
    // 0x231304: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x231304u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_231308:
    // 0x231308: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x231308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23130c:
    // 0x23130c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x23130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_231310:
    // 0x231310: 0xc089f48  jal         func_227D20
label_231314:
    if (ctx->pc == 0x231314u) {
        ctx->pc = 0x231314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231310u;
        // 0x231314: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231318u;
        goto label_231318;
    }
    ctx->pc = 0x231310u;
    SET_GPR_U32(ctx, 31, 0x231318u);
    ctx->pc = 0x231314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231310u;
    // 0x231314: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x231310u, 0x231318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231318u;
label_231318:
    // 0x231318: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23131c:
    // 0x23131c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_231320:
    if (ctx->pc == 0x231320u) {
        ctx->pc = 0x231320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23131Cu;
        // 0x231320: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231324u;
        goto label_231324;
    }
    ctx->pc = 0x23131Cu;
    {
        const bool branch_taken_0x23131c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23131c) {
            ctx->pc = 0x231320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23131Cu;
            // 0x231320: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231374u;
            goto label_231374;
        }
    }
    ctx->pc = 0x231324u;
label_231324:
    // 0x231324: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231328:
    // 0x231328: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23132c:
    // 0x23132c: 0x1e0f809  jalr        $t7
label_231330:
    if (ctx->pc == 0x231330u) {
        ctx->pc = 0x231334u;
        goto label_231334;
    }
    ctx->pc = 0x23132Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231334u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23132Cu, 0x231334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231334u;
label_231334:
    // 0x231334: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231338:
    // 0x231338: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23133c:
    // 0x23133c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23133cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231340:
    // 0x231340: 0x40f809  jalr        $v0
label_231344:
    if (ctx->pc == 0x231344u) {
        ctx->pc = 0x231348u;
        goto label_231348;
    }
    ctx->pc = 0x231340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231348u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231340u, 0x231348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231348u;
label_231348:
    // 0x231348: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23134c:
    if (ctx->pc == 0x23134Cu) {
        ctx->pc = 0x23134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231348u;
        // 0x23134c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231350u;
        goto label_231350;
    }
    ctx->pc = 0x231348u;
    {
        const bool branch_taken_0x231348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231348) {
            ctx->pc = 0x23134Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231348u;
            // 0x23134c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231370u;
            goto label_231370;
        }
    }
    ctx->pc = 0x231350u;
label_231350:
    // 0x231350: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231354:
    // 0x231354: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231358:
    if (ctx->pc == 0x231358u) {
        ctx->pc = 0x231358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231354u;
        // 0x231358: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23135Cu;
        goto label_23135c;
    }
    ctx->pc = 0x231354u;
    {
        const bool branch_taken_0x231354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231354) {
            ctx->pc = 0x231358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231354u;
            // 0x231358: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231370u;
            goto label_231370;
        }
    }
    ctx->pc = 0x23135Cu;
label_23135c:
    // 0x23135c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23135cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231360:
    // 0x231360: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231364:
    // 0x231364: 0x1e0f809  jalr        $t7
label_231368:
    if (ctx->pc == 0x231368u) {
        ctx->pc = 0x23136Cu;
        goto label_23136c;
    }
    ctx->pc = 0x231364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23136Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231364u, 0x23136Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23136Cu;
label_23136c:
    // 0x23136c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23136cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_231370:
    // 0x231370: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x231370u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_231374:
    // 0x231374: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x231374u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_231378:
    // 0x231378: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x231378u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_23137c:
    // 0x23137c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x23137cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_231380:
    // 0x231380: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x231380u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_231384:
    // 0x231384: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x231384u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_231388:
    // 0x231388: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x231388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_23138c:
    // 0x23138c: 0x3e00008  jr          $ra
label_231390:
    if (ctx->pc == 0x231390u) {
        ctx->pc = 0x231390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23138Cu;
        // 0x231390: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231394u;
        goto label_231394;
    }
    ctx->pc = 0x23138Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23138Cu;
        // 0x231390: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23138Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231394u;
label_231394:
    // 0x231394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x231394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231398:
    // 0x231398: 0xc08d52c  jal         func_2354B0
label_23139c:
    if (ctx->pc == 0x23139Cu) {
        ctx->pc = 0x23139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231398u;
        // 0x23139c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2313A0u;
        goto label_2313a0;
    }
    ctx->pc = 0x231398u;
    SET_GPR_U32(ctx, 31, 0x2313A0u);
    ctx->pc = 0x23139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231398u;
    // 0x23139c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x231398u, 0x2313A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2313A0u;
label_2313a0:
    // 0x2313a0: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_2313a4:
    if (ctx->pc == 0x2313A4u) {
        ctx->pc = 0x2313A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2313A0u;
        // 0x2313a4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2313A8u;
        goto label_fallthrough_0x2313a0;
    }
    ctx->pc = 0x2313A0u;
    {
        const bool branch_taken_0x2313a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2313A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2313A0u;
        // 0x2313a4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2313a0) {
            ctx->pc = 0x2312B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2312b4;
        }
    }
label_fallthrough_0x2313a0:
    ctx->pc = 0x2313A8u;
}
