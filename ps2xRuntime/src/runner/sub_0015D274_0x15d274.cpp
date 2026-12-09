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

// Function: sub_0015D274
// Address: 0x15d274 - 0x15d560
void sub_0015D274_0x15d274(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D274_0x15d274");
#endif

    switch (ctx->pc) {
        case 0x15d274u: goto label_15d274;
        case 0x15d278u: goto label_15d278;
        case 0x15d27cu: goto label_15d27c;
        case 0x15d280u: goto label_15d280;
        case 0x15d284u: goto label_15d284;
        case 0x15d288u: goto label_15d288;
        case 0x15d28cu: goto label_15d28c;
        case 0x15d290u: goto label_15d290;
        case 0x15d294u: goto label_15d294;
        case 0x15d298u: goto label_15d298;
        case 0x15d29cu: goto label_15d29c;
        case 0x15d2a0u: goto label_15d2a0;
        case 0x15d2a4u: goto label_15d2a4;
        case 0x15d2a8u: goto label_15d2a8;
        case 0x15d2acu: goto label_15d2ac;
        case 0x15d2b0u: goto label_15d2b0;
        case 0x15d2b4u: goto label_15d2b4;
        case 0x15d2b8u: goto label_15d2b8;
        case 0x15d2bcu: goto label_15d2bc;
        case 0x15d2c0u: goto label_15d2c0;
        case 0x15d2c4u: goto label_15d2c4;
        case 0x15d2c8u: goto label_15d2c8;
        case 0x15d2ccu: goto label_15d2cc;
        case 0x15d2d0u: goto label_15d2d0;
        case 0x15d2d4u: goto label_15d2d4;
        case 0x15d2d8u: goto label_15d2d8;
        case 0x15d2dcu: goto label_15d2dc;
        case 0x15d2e0u: goto label_15d2e0;
        case 0x15d2e4u: goto label_15d2e4;
        case 0x15d2e8u: goto label_15d2e8;
        case 0x15d2ecu: goto label_15d2ec;
        case 0x15d2f0u: goto label_15d2f0;
        case 0x15d2f4u: goto label_15d2f4;
        case 0x15d2f8u: goto label_15d2f8;
        case 0x15d2fcu: goto label_15d2fc;
        case 0x15d300u: goto label_15d300;
        case 0x15d304u: goto label_15d304;
        case 0x15d308u: goto label_15d308;
        case 0x15d30cu: goto label_15d30c;
        case 0x15d310u: goto label_15d310;
        case 0x15d314u: goto label_15d314;
        case 0x15d318u: goto label_15d318;
        case 0x15d31cu: goto label_15d31c;
        case 0x15d320u: goto label_15d320;
        case 0x15d324u: goto label_15d324;
        case 0x15d328u: goto label_15d328;
        case 0x15d32cu: goto label_15d32c;
        case 0x15d330u: goto label_15d330;
        case 0x15d334u: goto label_15d334;
        case 0x15d338u: goto label_15d338;
        case 0x15d33cu: goto label_15d33c;
        case 0x15d340u: goto label_15d340;
        case 0x15d344u: goto label_15d344;
        case 0x15d348u: goto label_15d348;
        case 0x15d34cu: goto label_15d34c;
        case 0x15d350u: goto label_15d350;
        case 0x15d354u: goto label_15d354;
        case 0x15d358u: goto label_15d358;
        case 0x15d35cu: goto label_15d35c;
        case 0x15d360u: goto label_15d360;
        case 0x15d364u: goto label_15d364;
        case 0x15d368u: goto label_15d368;
        case 0x15d36cu: goto label_15d36c;
        case 0x15d370u: goto label_15d370;
        case 0x15d374u: goto label_15d374;
        case 0x15d378u: goto label_15d378;
        case 0x15d37cu: goto label_15d37c;
        case 0x15d380u: goto label_15d380;
        case 0x15d384u: goto label_15d384;
        case 0x15d388u: goto label_15d388;
        case 0x15d38cu: goto label_15d38c;
        case 0x15d390u: goto label_15d390;
        case 0x15d394u: goto label_15d394;
        case 0x15d398u: goto label_15d398;
        case 0x15d39cu: goto label_15d39c;
        case 0x15d3a0u: goto label_15d3a0;
        case 0x15d3a4u: goto label_15d3a4;
        case 0x15d3a8u: goto label_15d3a8;
        case 0x15d3acu: goto label_15d3ac;
        case 0x15d3b0u: goto label_15d3b0;
        case 0x15d3b4u: goto label_15d3b4;
        case 0x15d3b8u: goto label_15d3b8;
        case 0x15d3bcu: goto label_15d3bc;
        case 0x15d3c0u: goto label_15d3c0;
        case 0x15d3c4u: goto label_15d3c4;
        case 0x15d3c8u: goto label_15d3c8;
        case 0x15d3ccu: goto label_15d3cc;
        case 0x15d3d0u: goto label_15d3d0;
        case 0x15d3d4u: goto label_15d3d4;
        case 0x15d3d8u: goto label_15d3d8;
        case 0x15d3dcu: goto label_15d3dc;
        case 0x15d3e0u: goto label_15d3e0;
        case 0x15d3e4u: goto label_15d3e4;
        case 0x15d3e8u: goto label_15d3e8;
        case 0x15d3ecu: goto label_15d3ec;
        case 0x15d3f0u: goto label_15d3f0;
        case 0x15d3f4u: goto label_15d3f4;
        case 0x15d3f8u: goto label_15d3f8;
        case 0x15d3fcu: goto label_15d3fc;
        case 0x15d400u: goto label_15d400;
        case 0x15d404u: goto label_15d404;
        case 0x15d408u: goto label_15d408;
        case 0x15d40cu: goto label_15d40c;
        case 0x15d410u: goto label_15d410;
        case 0x15d414u: goto label_15d414;
        case 0x15d418u: goto label_15d418;
        case 0x15d41cu: goto label_15d41c;
        case 0x15d420u: goto label_15d420;
        case 0x15d424u: goto label_15d424;
        case 0x15d428u: goto label_15d428;
        case 0x15d42cu: goto label_15d42c;
        case 0x15d430u: goto label_15d430;
        case 0x15d434u: goto label_15d434;
        case 0x15d438u: goto label_15d438;
        case 0x15d43cu: goto label_15d43c;
        case 0x15d440u: goto label_15d440;
        case 0x15d444u: goto label_15d444;
        case 0x15d448u: goto label_15d448;
        case 0x15d44cu: goto label_15d44c;
        case 0x15d450u: goto label_15d450;
        case 0x15d454u: goto label_15d454;
        case 0x15d458u: goto label_15d458;
        case 0x15d45cu: goto label_15d45c;
        case 0x15d460u: goto label_15d460;
        case 0x15d464u: goto label_15d464;
        case 0x15d468u: goto label_15d468;
        case 0x15d46cu: goto label_15d46c;
        case 0x15d470u: goto label_15d470;
        case 0x15d474u: goto label_15d474;
        case 0x15d478u: goto label_15d478;
        case 0x15d47cu: goto label_15d47c;
        case 0x15d480u: goto label_15d480;
        case 0x15d484u: goto label_15d484;
        case 0x15d488u: goto label_15d488;
        case 0x15d48cu: goto label_15d48c;
        case 0x15d490u: goto label_15d490;
        case 0x15d494u: goto label_15d494;
        case 0x15d498u: goto label_15d498;
        case 0x15d49cu: goto label_15d49c;
        case 0x15d4a0u: goto label_15d4a0;
        case 0x15d4a4u: goto label_15d4a4;
        case 0x15d4a8u: goto label_15d4a8;
        case 0x15d4acu: goto label_15d4ac;
        case 0x15d4b0u: goto label_15d4b0;
        case 0x15d4b4u: goto label_15d4b4;
        case 0x15d4b8u: goto label_15d4b8;
        case 0x15d4bcu: goto label_15d4bc;
        case 0x15d4c0u: goto label_15d4c0;
        case 0x15d4c4u: goto label_15d4c4;
        case 0x15d4c8u: goto label_15d4c8;
        case 0x15d4ccu: goto label_15d4cc;
        case 0x15d4d0u: goto label_15d4d0;
        case 0x15d4d4u: goto label_15d4d4;
        case 0x15d4d8u: goto label_15d4d8;
        case 0x15d4dcu: goto label_15d4dc;
        case 0x15d4e0u: goto label_15d4e0;
        case 0x15d4e4u: goto label_15d4e4;
        case 0x15d4e8u: goto label_15d4e8;
        case 0x15d4ecu: goto label_15d4ec;
        case 0x15d4f0u: goto label_15d4f0;
        case 0x15d4f4u: goto label_15d4f4;
        case 0x15d4f8u: goto label_15d4f8;
        case 0x15d4fcu: goto label_15d4fc;
        case 0x15d500u: goto label_15d500;
        case 0x15d504u: goto label_15d504;
        case 0x15d508u: goto label_15d508;
        case 0x15d50cu: goto label_15d50c;
        case 0x15d510u: goto label_15d510;
        case 0x15d514u: goto label_15d514;
        case 0x15d518u: goto label_15d518;
        case 0x15d51cu: goto label_15d51c;
        case 0x15d520u: goto label_15d520;
        case 0x15d524u: goto label_15d524;
        case 0x15d528u: goto label_15d528;
        case 0x15d52cu: goto label_15d52c;
        case 0x15d530u: goto label_15d530;
        case 0x15d534u: goto label_15d534;
        case 0x15d538u: goto label_15d538;
        case 0x15d53cu: goto label_15d53c;
        case 0x15d540u: goto label_15d540;
        case 0x15d544u: goto label_15d544;
        case 0x15d548u: goto label_15d548;
        case 0x15d54cu: goto label_15d54c;
        case 0x15d550u: goto label_15d550;
        case 0x15d554u: goto label_15d554;
        case 0x15d558u: goto label_15d558;
        case 0x15d55cu: goto label_15d55c;
        default: break;
    }

    ctx->pc = 0x15d274u;

label_15d274:
    // 0x15d274: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15d274u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_15d278:
    // 0x15d278: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15d278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_15d27c:
    // 0x15d27c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15d27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_15d280:
    // 0x15d280: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15d280u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d284:
    // 0x15d284: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15d284u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_15d288:
    // 0x15d288: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15d288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d28c:
    // 0x15d28c: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15d28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_15d290:
    // 0x15d290: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15d290u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_15d294:
    // 0x15d294: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d294u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_15d298:
    // 0x15d298: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15d298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_15d29c:
    // 0x15d29c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15d29cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_15d2a0:
    // 0x15d2a0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15d2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15d2a4:
    // 0x15d2a4: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15d2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d2a8:
    // 0x15d2a8: 0xc08953e  jal         func_2254F8
label_15d2ac:
    if (ctx->pc == 0x15D2ACu) {
        ctx->pc = 0x15D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2A8u;
        // 0x15d2ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2B0u;
        goto label_15d2b0;
    }
    ctx->pc = 0x15D2A8u;
    SET_GPR_U32(ctx, 31, 0x15D2B0u);
    ctx->pc = 0x15D2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D2A8u;
    // 0x15d2ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254F8u, 0x15D2A8u, 0x15D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D2B0u;
label_15d2b0:
    // 0x15d2b0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15d2b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d2b4:
    // 0x15d2b4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x15d2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_15d2b8:
    // 0x15d2b8: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x15d2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d2bc:
    // 0x15d2bc: 0xc089592  jal         func_225648
label_15d2c0:
    if (ctx->pc == 0x15D2C0u) {
        ctx->pc = 0x15D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2BCu;
        // 0x15d2c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2C4u;
        goto label_15d2c4;
    }
    ctx->pc = 0x15D2BCu;
    SET_GPR_U32(ctx, 31, 0x15D2C4u);
    ctx->pc = 0x15D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D2BCu;
    // 0x15d2c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225648u, 0x15D2BCu, 0x15D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D2C4u;
label_15d2c4:
    // 0x15d2c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15d2c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d2c8:
    // 0x15d2c8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15d2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_15d2cc:
    // 0x15d2cc: 0x8f8f92e8  lw          $t7, -0x6D18($gp)
    ctx->pc = 0x15d2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939368)));
label_15d2d0:
    // 0x15d2d0: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_15d2d4:
    if (ctx->pc == 0x15D2D4u) {
        ctx->pc = 0x15D2D8u;
        goto label_15d2d8;
    }
    ctx->pc = 0x15D2D0u;
    {
        const bool branch_taken_0x15d2d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d2d0) {
            ctx->pc = 0x15D2F4u;
            goto label_15d2f4;
        }
    }
    ctx->pc = 0x15D2D8u;
label_15d2d8:
    // 0x15d2d8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15d2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d2dc:
    // 0x15d2dc: 0x25ef0018  addiu       $t7, $t7, 0x18
    ctx->pc = 0x15d2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
label_15d2e0:
    // 0x15d2e0: 0x8f8e92e8  lw          $t6, -0x6D18($gp)
    ctx->pc = 0x15d2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939368)));
label_15d2e4:
    // 0x15d2e4: 0x1c0f809  jalr        $t6
label_15d2e8:
    if (ctx->pc == 0x15D2E8u) {
        ctx->pc = 0x15D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2E4u;
        // 0x15d2e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2ECu;
        goto label_15d2ec;
    }
    ctx->pc = 0x15D2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x15D2ECu);
        ctx->pc = 0x15D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2E4u;
        // 0x15d2e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D2E4u, 0x15D2ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D2ECu;
label_15d2ec:
    // 0x15d2ec: 0x10000003  b           . + 4 + (0x3 << 2)
label_15d2f0:
    if (ctx->pc == 0x15D2F0u) {
        ctx->pc = 0x15D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2ECu;
        // 0x15d2f0: 0xafc20018  sw          $v0, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2F4u;
        goto label_15d2f4;
    }
    ctx->pc = 0x15D2ECu;
    {
        const bool branch_taken_0x15d2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2ECu;
        // 0x15d2f0: 0xafc20018  sw          $v0, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d2ec) {
            ctx->pc = 0x15D2FCu;
            goto label_15d2fc;
        }
    }
    ctx->pc = 0x15D2F4u;
label_15d2f4:
    // 0x15d2f4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15d2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15d2f8:
    // 0x15d2f8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x15d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_15d2fc:
    // 0x15d2fc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15d2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_15d300:
    // 0x15d300: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15d300u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_15d304:
    // 0x15d304: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_15d308:
    // 0x15d308: 0x24848318  addiu       $a0, $a0, -0x7CE8
    ctx->pc = 0x15d308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935320));
label_15d30c:
    // 0x15d30c: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x15d30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d310:
    // 0x15d310: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x15d310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15d314:
    // 0x15d314: 0xc057407  jal         func_15D01C
label_15d318:
    if (ctx->pc == 0x15D318u) {
        ctx->pc = 0x15D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D314u;
        // 0x15d318: 0x8fc70010  lw          $a3, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D31Cu;
        goto label_15d31c;
    }
    ctx->pc = 0x15D314u;
    SET_GPR_U32(ctx, 31, 0x15D31Cu);
    ctx->pc = 0x15D318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D314u;
    // 0x15d318: 0x8fc70010  lw          $a3, 0x10($fp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D314u, 0x15D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D31Cu;
label_15d31c:
    // 0x15d31c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d320:
    // 0x15d320: 0x5e00008  bltz        $t7, . + 4 + (0x8 << 2)
label_15d324:
    if (ctx->pc == 0x15D324u) {
        ctx->pc = 0x15D328u;
        goto label_15d328;
    }
    ctx->pc = 0x15D320u;
    {
        const bool branch_taken_0x15d320 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x15d320) {
            ctx->pc = 0x15D344u;
            goto label_15d344;
        }
    }
    ctx->pc = 0x15D328u;
label_15d328:
    // 0x15d328: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15d328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d32c:
    // 0x15d32c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15d32cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d330:
    // 0x15d330: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x15d330u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_15d334:
    // 0x15d334: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_15d338:
    if (ctx->pc == 0x15D338u) {
        ctx->pc = 0x15D33Cu;
        goto label_15d33c;
    }
    ctx->pc = 0x15D334u;
    {
        const bool branch_taken_0x15d334 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d334) {
            ctx->pc = 0x15D344u;
            goto label_15d344;
        }
    }
    ctx->pc = 0x15D33Cu;
label_15d33c:
    // 0x15d33c: 0x1000000c  b           . + 4 + (0xC << 2)
label_15d340:
    if (ctx->pc == 0x15D340u) {
        ctx->pc = 0x15D344u;
        goto label_15d344;
    }
    ctx->pc = 0x15D33Cu;
    {
        const bool branch_taken_0x15d33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d33c) {
            ctx->pc = 0x15D370u;
            goto label_15d370;
        }
    }
    ctx->pc = 0x15D344u;
label_15d344:
    // 0x15d344: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15d344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d348:
    // 0x15d348: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15d348u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_15d34c:
    // 0x15d34c: 0x8f8f92ec  lw          $t7, -0x6D14($gp)
    ctx->pc = 0x15d34cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939372)));
label_15d350:
    // 0x15d350: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_15d354:
    if (ctx->pc == 0x15D354u) {
        ctx->pc = 0x15D358u;
        goto label_15d358;
    }
    ctx->pc = 0x15D350u;
    {
        const bool branch_taken_0x15d350 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d350) {
            ctx->pc = 0x15D370u;
            goto label_15d370;
        }
    }
    ctx->pc = 0x15D358u;
label_15d358:
    // 0x15d358: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15d358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d35c:
    // 0x15d35c: 0x25ef0018  addiu       $t7, $t7, 0x18
    ctx->pc = 0x15d35cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
label_15d360:
    // 0x15d360: 0x8f8e92ec  lw          $t6, -0x6D14($gp)
    ctx->pc = 0x15d360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939372)));
label_15d364:
    // 0x15d364: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15d364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_15d368:
    // 0x15d368: 0x1c0f809  jalr        $t6
label_15d36c:
    if (ctx->pc == 0x15D36Cu) {
        ctx->pc = 0x15D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D368u;
        // 0x15d36c: 0x8fc50010  lw          $a1, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D370u;
        goto label_15d370;
    }
    ctx->pc = 0x15D368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x15D370u);
        ctx->pc = 0x15D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D368u;
        // 0x15d36c: 0x8fc50010  lw          $a1, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D368u, 0x15D370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D370u;
label_15d370:
    // 0x15d370: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15d370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d374:
    // 0x15d374: 0x29efffff  slti        $t7, $t7, -0x1
    ctx->pc = 0x15d374u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4294967295) ? 1 : 0);
label_15d378:
    // 0x15d378: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_15d37c:
    if (ctx->pc == 0x15D37Cu) {
        ctx->pc = 0x15D380u;
        goto label_15d380;
    }
    ctx->pc = 0x15D378u;
    {
        const bool branch_taken_0x15d378 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d378) {
            ctx->pc = 0x15D390u;
            goto label_15d390;
        }
    }
    ctx->pc = 0x15D380u;
label_15d380:
    // 0x15d380: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d380u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d384:
    // 0x15d384: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d388:
    // 0x15d388: 0x10000060  b           . + 4 + (0x60 << 2)
label_15d38c:
    if (ctx->pc == 0x15D38Cu) {
        ctx->pc = 0x15D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D388u;
        // 0x15d38c: 0xa1cf0001  sb          $t7, 0x1($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D390u;
        goto label_15d390;
    }
    ctx->pc = 0x15D388u;
    {
        const bool branch_taken_0x15d388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D388u;
        // 0x15d38c: 0xa1cf0001  sb          $t7, 0x1($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d388) {
            ctx->pc = 0x15D50Cu;
            goto label_15d50c;
        }
    }
    ctx->pc = 0x15D390u;
label_15d390:
    // 0x15d390: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15d390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d394:
    // 0x15d394: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15d394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15d398:
    // 0x15d398: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
label_15d39c:
    if (ctx->pc == 0x15D39Cu) {
        ctx->pc = 0x15D3A0u;
        goto label_15d3a0;
    }
    ctx->pc = 0x15D398u;
    {
        const bool branch_taken_0x15d398 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15d398) {
            ctx->pc = 0x15D3CCu;
            goto label_15d3cc;
        }
    }
    ctx->pc = 0x15D3A0u;
label_15d3a0:
    // 0x15d3a0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d3a4:
    // 0x15d3a4: 0xc057aac  jal         func_15EAB0
label_15d3a8:
    if (ctx->pc == 0x15D3A8u) {
        ctx->pc = 0x15D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3A4u;
        // 0x15d3a8: 0x24050258  addiu       $a1, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3ACu;
        goto label_15d3ac;
    }
    ctx->pc = 0x15D3A4u;
    SET_GPR_U32(ctx, 31, 0x15D3ACu);
    ctx->pc = 0x15D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D3A4u;
    // 0x15d3a8: 0x24050258  addiu       $a1, $zero, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAB0u, 0x15D3A4u, 0x15D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D3ACu;
label_15d3ac:
    // 0x15d3ac: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15d3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d3b0:
    // 0x15d3b0: 0xc057b9e  jal         func_15EE78
label_15d3b4:
    if (ctx->pc == 0x15D3B4u) {
        ctx->pc = 0x15D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3B0u;
        // 0x15d3b4: 0x24050258  addiu       $a1, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3B8u;
        goto label_15d3b8;
    }
    ctx->pc = 0x15D3B0u;
    SET_GPR_U32(ctx, 31, 0x15D3B8u);
    ctx->pc = 0x15D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D3B0u;
    // 0x15d3b4: 0x24050258  addiu       $a1, $zero, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE78u, 0x15D3B0u, 0x15D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D3B8u;
label_15d3b8:
    // 0x15d3b8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15d3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d3bc:
    // 0x15d3bc: 0xc057b1f  jal         func_15EC7C
label_15d3c0:
    if (ctx->pc == 0x15D3C0u) {
        ctx->pc = 0x15D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3BCu;
        // 0x15d3c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3C4u;
        goto label_15d3c4;
    }
    ctx->pc = 0x15D3BCu;
    SET_GPR_U32(ctx, 31, 0x15D3C4u);
    ctx->pc = 0x15D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D3BCu;
    // 0x15d3c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x15D3BCu, 0x15D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D3C4u;
label_15d3c4:
    // 0x15d3c4: 0x10000051  b           . + 4 + (0x51 << 2)
label_15d3c8:
    if (ctx->pc == 0x15D3C8u) {
        ctx->pc = 0x15D3CCu;
        goto label_15d3cc;
    }
    ctx->pc = 0x15D3C4u;
    {
        const bool branch_taken_0x15d3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d3c4) {
            ctx->pc = 0x15D50Cu;
            goto label_15d50c;
        }
    }
    ctx->pc = 0x15D3CCu;
label_15d3cc:
    // 0x15d3cc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15d3ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d3d0:
    // 0x15d3d0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d3d4:
    // 0x15d3d4: 0x15cf001e  bne         $t6, $t7, . + 4 + (0x1E << 2)
label_15d3d8:
    if (ctx->pc == 0x15D3D8u) {
        ctx->pc = 0x15D3DCu;
        goto label_15d3dc;
    }
    ctx->pc = 0x15D3D4u;
    {
        const bool branch_taken_0x15d3d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15d3d4) {
            ctx->pc = 0x15D450u;
            goto label_15d450;
        }
    }
    ctx->pc = 0x15D3DCu;
label_15d3dc:
    // 0x15d3dc: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15d3e0:
    // 0x15d3e0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d3e4:
    // 0x15d3e4: 0x15cf001a  bne         $t6, $t7, . + 4 + (0x1A << 2)
label_15d3e8:
    if (ctx->pc == 0x15D3E8u) {
        ctx->pc = 0x15D3ECu;
        goto label_15d3ec;
    }
    ctx->pc = 0x15D3E4u;
    {
        const bool branch_taken_0x15d3e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15d3e4) {
            ctx->pc = 0x15D450u;
            goto label_15d450;
        }
    }
    ctx->pc = 0x15D3ECu;
label_15d3ec:
    // 0x15d3ec: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d3ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d3f0:
    // 0x15d3f0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_15d3f4:
    if (ctx->pc == 0x15D3F4u) {
        ctx->pc = 0x15D3F8u;
        goto label_15d3f8;
    }
    ctx->pc = 0x15D3F0u;
    {
        const bool branch_taken_0x15d3f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d3f0) {
            ctx->pc = 0x15D414u;
            goto label_15d414;
        }
    }
    ctx->pc = 0x15D3F8u;
label_15d3f8:
    // 0x15d3f8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d3f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d3fc:
    // 0x15d3fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d400:
    // 0x15d400: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15d400u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
label_15d404:
    // 0x15d404: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d404u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d408:
    // 0x15d408: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d408u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d40c:
    // 0x15d40c: 0x1000003f  b           . + 4 + (0x3F << 2)
label_15d410:
    if (ctx->pc == 0x15D410u) {
        ctx->pc = 0x15D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D40Cu;
        // 0x15d410: 0xa1cf0002  sb          $t7, 0x2($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D414u;
        goto label_15d414;
    }
    ctx->pc = 0x15D40Cu;
    {
        const bool branch_taken_0x15d40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D40Cu;
        // 0x15d410: 0xa1cf0002  sb          $t7, 0x2($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d40c) {
            ctx->pc = 0x15D50Cu;
            goto label_15d50c;
        }
    }
    ctx->pc = 0x15D414u;
label_15d414:
    // 0x15d414: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d418:
    // 0x15d418: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
label_15d41c:
    if (ctx->pc == 0x15D41Cu) {
        ctx->pc = 0x15D420u;
        goto label_15d420;
    }
    ctx->pc = 0x15D418u;
    {
        const bool branch_taken_0x15d418 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x15d418) {
            ctx->pc = 0x15D440u;
            goto label_15d440;
        }
    }
    ctx->pc = 0x15D420u;
label_15d420:
    // 0x15d420: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d424:
    // 0x15d424: 0x29ef0259  slti        $t7, $t7, 0x259
    ctx->pc = 0x15d424u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)601) ? 1 : 0);
label_15d428:
    // 0x15d428: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_15d42c:
    if (ctx->pc == 0x15D42Cu) {
        ctx->pc = 0x15D430u;
        goto label_15d430;
    }
    ctx->pc = 0x15D428u;
    {
        const bool branch_taken_0x15d428 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d428) {
            ctx->pc = 0x15D440u;
            goto label_15d440;
        }
    }
    ctx->pc = 0x15D430u;
label_15d430:
    // 0x15d430: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d430u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d434:
    // 0x15d434: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d438:
    // 0x15d438: 0x10000034  b           . + 4 + (0x34 << 2)
label_15d43c:
    if (ctx->pc == 0x15D43Cu) {
        ctx->pc = 0x15D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D438u;
        // 0x15d43c: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D440u;
        goto label_15d440;
    }
    ctx->pc = 0x15D438u;
    {
        const bool branch_taken_0x15d438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D438u;
        // 0x15d43c: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d438) {
            ctx->pc = 0x15D50Cu;
            goto label_15d50c;
        }
    }
    ctx->pc = 0x15D440u;
label_15d440:
    // 0x15d440: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d444:
    // 0x15d444: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d448:
    // 0x15d448: 0x10000030  b           . + 4 + (0x30 << 2)
label_15d44c:
    if (ctx->pc == 0x15D44Cu) {
        ctx->pc = 0x15D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D448u;
        // 0x15d44c: 0xa1cf0001  sb          $t7, 0x1($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D450u;
        goto label_15d450;
    }
    ctx->pc = 0x15D448u;
    {
        const bool branch_taken_0x15d448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D448u;
        // 0x15d44c: 0xa1cf0001  sb          $t7, 0x1($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d448) {
            ctx->pc = 0x15D50Cu;
            goto label_15d50c;
        }
    }
    ctx->pc = 0x15D450u;
label_15d450:
    // 0x15d450: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d454:
    // 0x15d454: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
label_15d458:
    if (ctx->pc == 0x15D458u) {
        ctx->pc = 0x15D45Cu;
        goto label_15d45c;
    }
    ctx->pc = 0x15D454u;
    {
        const bool branch_taken_0x15d454 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x15d454) {
            ctx->pc = 0x15D47Cu;
            goto label_15d47c;
        }
    }
    ctx->pc = 0x15D45Cu;
label_15d45c:
    // 0x15d45c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d45cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d460:
    // 0x15d460: 0x29ef0259  slti        $t7, $t7, 0x259
    ctx->pc = 0x15d460u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)601) ? 1 : 0);
label_15d464:
    // 0x15d464: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_15d468:
    if (ctx->pc == 0x15D468u) {
        ctx->pc = 0x15D46Cu;
        goto label_15d46c;
    }
    ctx->pc = 0x15D464u;
    {
        const bool branch_taken_0x15d464 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d464) {
            ctx->pc = 0x15D47Cu;
            goto label_15d47c;
        }
    }
    ctx->pc = 0x15D46Cu;
label_15d46c:
    // 0x15d46c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d46cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d470:
    // 0x15d470: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d474:
    // 0x15d474: 0x10000004  b           . + 4 + (0x4 << 2)
label_15d478:
    if (ctx->pc == 0x15D478u) {
        ctx->pc = 0x15D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D474u;
        // 0x15d478: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D47Cu;
        goto label_15d47c;
    }
    ctx->pc = 0x15D474u;
    {
        const bool branch_taken_0x15d474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D474u;
        // 0x15d478: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d474) {
            ctx->pc = 0x15D488u;
            goto label_15d488;
        }
    }
    ctx->pc = 0x15D47Cu;
label_15d47c:
    // 0x15d47c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d47cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d480:
    // 0x15d480: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d484:
    // 0x15d484: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x15d484u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
label_15d488:
    // 0x15d488: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15d488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d48c:
    // 0x15d48c: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x15d48cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_15d490:
    // 0x15d490: 0x15e0001e  bnez        $t7, . + 4 + (0x1E << 2)
label_15d494:
    if (ctx->pc == 0x15D494u) {
        ctx->pc = 0x15D498u;
        goto label_15d498;
    }
    ctx->pc = 0x15D490u;
    {
        const bool branch_taken_0x15d490 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d490) {
            ctx->pc = 0x15D50Cu;
            goto label_15d50c;
        }
    }
    ctx->pc = 0x15D498u;
label_15d498:
    // 0x15d498: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d49c:
    // 0x15d49c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15d49cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d4a0:
    // 0x15d4a0: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x15d4a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_15d4a4:
    // 0x15d4a4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_15d4a8:
    if (ctx->pc == 0x15D4A8u) {
        ctx->pc = 0x15D4ACu;
        goto label_15d4ac;
    }
    ctx->pc = 0x15D4A4u;
    {
        const bool branch_taken_0x15d4a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d4a4) {
            ctx->pc = 0x15D4B8u;
            goto label_15d4b8;
        }
    }
    ctx->pc = 0x15D4ACu;
label_15d4ac:
    // 0x15d4ac: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15d4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d4b0:
    // 0x15d4b0: 0xc057aac  jal         func_15EAB0
label_15d4b4:
    if (ctx->pc == 0x15D4B4u) {
        ctx->pc = 0x15D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4B0u;
        // 0x15d4b4: 0x8fc50010  lw          $a1, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4B8u;
        goto label_15d4b8;
    }
    ctx->pc = 0x15D4B0u;
    SET_GPR_U32(ctx, 31, 0x15D4B8u);
    ctx->pc = 0x15D4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D4B0u;
    // 0x15d4b4: 0x8fc50010  lw          $a1, 0x10($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAB0u, 0x15D4B0u, 0x15D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4B8u;
label_15d4b8:
    // 0x15d4b8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d4bc:
    // 0x15d4bc: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15d4bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15d4c0:
    // 0x15d4c0: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x15d4c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_15d4c4:
    // 0x15d4c4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_15d4c8:
    if (ctx->pc == 0x15D4C8u) {
        ctx->pc = 0x15D4CCu;
        goto label_15d4cc;
    }
    ctx->pc = 0x15D4C4u;
    {
        const bool branch_taken_0x15d4c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d4c4) {
            ctx->pc = 0x15D4D8u;
            goto label_15d4d8;
        }
    }
    ctx->pc = 0x15D4CCu;
label_15d4cc:
    // 0x15d4cc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15d4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d4d0:
    // 0x15d4d0: 0xc057b9e  jal         func_15EE78
label_15d4d4:
    if (ctx->pc == 0x15D4D4u) {
        ctx->pc = 0x15D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4D0u;
        // 0x15d4d4: 0x8fc50010  lw          $a1, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4D8u;
        goto label_15d4d8;
    }
    ctx->pc = 0x15D4D0u;
    SET_GPR_U32(ctx, 31, 0x15D4D8u);
    ctx->pc = 0x15D4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D4D0u;
    // 0x15d4d4: 0x8fc50010  lw          $a1, 0x10($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE78u, 0x15D4D0u, 0x15D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4D8u;
label_15d4d8:
    // 0x15d4d8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15d4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15d4dc:
    // 0x15d4dc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15d4dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15d4e0:
    // 0x15d4e0: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x15d4e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_15d4e4:
    // 0x15d4e4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_15d4e8:
    if (ctx->pc == 0x15D4E8u) {
        ctx->pc = 0x15D4ECu;
        goto label_15d4ec;
    }
    ctx->pc = 0x15D4E4u;
    {
        const bool branch_taken_0x15d4e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d4e4) {
            ctx->pc = 0x15D500u;
            goto label_15d500;
        }
    }
    ctx->pc = 0x15D4ECu;
label_15d4ec:
    // 0x15d4ec: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15d4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d4f0:
    // 0x15d4f0: 0xc057b1f  jal         func_15EC7C
label_15d4f4:
    if (ctx->pc == 0x15D4F4u) {
        ctx->pc = 0x15D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4F0u;
        // 0x15d4f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4F8u;
        goto label_15d4f8;
    }
    ctx->pc = 0x15D4F0u;
    SET_GPR_U32(ctx, 31, 0x15D4F8u);
    ctx->pc = 0x15D4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D4F0u;
    // 0x15d4f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x15D4F0u, 0x15D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4F8u;
label_15d4f8:
    // 0x15d4f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_15d4fc:
    if (ctx->pc == 0x15D4FCu) {
        ctx->pc = 0x15D500u;
        goto label_15d500;
    }
    ctx->pc = 0x15D4F8u;
    {
        const bool branch_taken_0x15d4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d4f8) {
            ctx->pc = 0x15D50Cu;
            goto label_15d50c;
        }
    }
    ctx->pc = 0x15D500u;
label_15d500:
    // 0x15d500: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15d500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15d504:
    // 0x15d504: 0xc057b1f  jal         func_15EC7C
label_15d508:
    if (ctx->pc == 0x15D508u) {
        ctx->pc = 0x15D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D504u;
        // 0x15d508: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D50Cu;
        goto label_15d50c;
    }
    ctx->pc = 0x15D504u;
    SET_GPR_U32(ctx, 31, 0x15D50Cu);
    ctx->pc = 0x15D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D504u;
    // 0x15d508: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x15D504u, 0x15D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D50Cu;
label_15d50c:
    // 0x15d50c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15d50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15d510:
    // 0x15d510: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x15d510u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_15d514:
    // 0x15d514: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_15d518:
    if (ctx->pc == 0x15D518u) {
        ctx->pc = 0x15D51Cu;
        goto label_15d51c;
    }
    ctx->pc = 0x15D514u;
    {
        const bool branch_taken_0x15d514 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d514) {
            ctx->pc = 0x15D540u;
            goto label_15d540;
        }
    }
    ctx->pc = 0x15D51Cu;
label_15d51c:
    // 0x15d51c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15d51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_15d520:
    // 0x15d520: 0xc057407  jal         func_15D01C
label_15d524:
    if (ctx->pc == 0x15D524u) {
        ctx->pc = 0x15D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D520u;
        // 0x15d524: 0x24848340  addiu       $a0, $a0, -0x7CC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D528u;
        goto label_15d528;
    }
    ctx->pc = 0x15D520u;
    SET_GPR_U32(ctx, 31, 0x15D528u);
    ctx->pc = 0x15D524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D520u;
    // 0x15d524: 0x24848340  addiu       $a0, $a0, -0x7CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15D520u, 0x15D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D528u;
label_15d528:
    // 0x15d528: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15d528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
label_15d52c:
    // 0x15d52c: 0x3c0e0008  lui         $t6, 0x8
    ctx->pc = 0x15d52cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8 << 16));
label_15d530:
    // 0x15d530: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x15d530u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_15d534:
    // 0x15d534: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15d534u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
label_15d538:
    // 0x15d538: 0x10000003  b           . + 4 + (0x3 << 2)
label_15d53c:
    if (ctx->pc == 0x15D53Cu) {
        ctx->pc = 0x15D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D538u;
        // 0x15d53c: 0xafc00014  sw          $zero, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D540u;
        goto label_15d540;
    }
    ctx->pc = 0x15D538u;
    {
        const bool branch_taken_0x15d538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D538u;
        // 0x15d53c: 0xafc00014  sw          $zero, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d538) {
            ctx->pc = 0x15D548u;
            goto label_15d548;
        }
    }
    ctx->pc = 0x15D540u;
label_15d540:
    // 0x15d540: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d544:
    // 0x15d544: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15d544u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_15d548:
    // 0x15d548: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x15d548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_15d54c:
    // 0x15d54c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15d54cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_15d550:
    // 0x15d550: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15d550u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15d554:
    // 0x15d554: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15d554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15d558:
    // 0x15d558: 0x3e00008  jr          $ra
label_15d55c:
    if (ctx->pc == 0x15D55Cu) {
        ctx->pc = 0x15D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D558u;
        // 0x15d55c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D560u;
        goto label_fallthrough_0x15d558;
    }
    ctx->pc = 0x15D558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D558u;
        // 0x15d55c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15d558:
    ctx->pc = 0x15D560u;
}
