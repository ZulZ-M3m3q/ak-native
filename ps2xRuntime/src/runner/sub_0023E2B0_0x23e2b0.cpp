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

// Function: sub_0023E2B0
// Address: 0x23e2b0 - 0x23e408
void sub_0023E2B0_0x23e2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E2B0_0x23e2b0");
#endif

    switch (ctx->pc) {
        case 0x23e2b0u: goto label_23e2b0;
        case 0x23e2b4u: goto label_23e2b4;
        case 0x23e2b8u: goto label_23e2b8;
        case 0x23e2bcu: goto label_23e2bc;
        case 0x23e2c0u: goto label_23e2c0;
        case 0x23e2c4u: goto label_23e2c4;
        case 0x23e2c8u: goto label_23e2c8;
        case 0x23e2ccu: goto label_23e2cc;
        case 0x23e2d0u: goto label_23e2d0;
        case 0x23e2d4u: goto label_23e2d4;
        case 0x23e2d8u: goto label_23e2d8;
        case 0x23e2dcu: goto label_23e2dc;
        case 0x23e2e0u: goto label_23e2e0;
        case 0x23e2e4u: goto label_23e2e4;
        case 0x23e2e8u: goto label_23e2e8;
        case 0x23e2ecu: goto label_23e2ec;
        case 0x23e2f0u: goto label_23e2f0;
        case 0x23e2f4u: goto label_23e2f4;
        case 0x23e2f8u: goto label_23e2f8;
        case 0x23e2fcu: goto label_23e2fc;
        case 0x23e300u: goto label_23e300;
        case 0x23e304u: goto label_23e304;
        case 0x23e308u: goto label_23e308;
        case 0x23e30cu: goto label_23e30c;
        case 0x23e310u: goto label_23e310;
        case 0x23e314u: goto label_23e314;
        case 0x23e318u: goto label_23e318;
        case 0x23e31cu: goto label_23e31c;
        case 0x23e320u: goto label_23e320;
        case 0x23e324u: goto label_23e324;
        case 0x23e328u: goto label_23e328;
        case 0x23e32cu: goto label_23e32c;
        case 0x23e330u: goto label_23e330;
        case 0x23e334u: goto label_23e334;
        case 0x23e338u: goto label_23e338;
        case 0x23e33cu: goto label_23e33c;
        case 0x23e340u: goto label_23e340;
        case 0x23e344u: goto label_23e344;
        case 0x23e348u: goto label_23e348;
        case 0x23e34cu: goto label_23e34c;
        case 0x23e350u: goto label_23e350;
        case 0x23e354u: goto label_23e354;
        case 0x23e358u: goto label_23e358;
        case 0x23e35cu: goto label_23e35c;
        case 0x23e360u: goto label_23e360;
        case 0x23e364u: goto label_23e364;
        case 0x23e368u: goto label_23e368;
        case 0x23e36cu: goto label_23e36c;
        case 0x23e370u: goto label_23e370;
        case 0x23e374u: goto label_23e374;
        case 0x23e378u: goto label_23e378;
        case 0x23e37cu: goto label_23e37c;
        case 0x23e380u: goto label_23e380;
        case 0x23e384u: goto label_23e384;
        case 0x23e388u: goto label_23e388;
        case 0x23e38cu: goto label_23e38c;
        case 0x23e390u: goto label_23e390;
        case 0x23e394u: goto label_23e394;
        case 0x23e398u: goto label_23e398;
        case 0x23e39cu: goto label_23e39c;
        case 0x23e3a0u: goto label_23e3a0;
        case 0x23e3a4u: goto label_23e3a4;
        case 0x23e3a8u: goto label_23e3a8;
        case 0x23e3acu: goto label_23e3ac;
        case 0x23e3b0u: goto label_23e3b0;
        case 0x23e3b4u: goto label_23e3b4;
        case 0x23e3b8u: goto label_23e3b8;
        case 0x23e3bcu: goto label_23e3bc;
        case 0x23e3c0u: goto label_23e3c0;
        case 0x23e3c4u: goto label_23e3c4;
        case 0x23e3c8u: goto label_23e3c8;
        case 0x23e3ccu: goto label_23e3cc;
        case 0x23e3d0u: goto label_23e3d0;
        case 0x23e3d4u: goto label_23e3d4;
        case 0x23e3d8u: goto label_23e3d8;
        case 0x23e3dcu: goto label_23e3dc;
        case 0x23e3e0u: goto label_23e3e0;
        case 0x23e3e4u: goto label_23e3e4;
        case 0x23e3e8u: goto label_23e3e8;
        case 0x23e3ecu: goto label_23e3ec;
        case 0x23e3f0u: goto label_23e3f0;
        case 0x23e3f4u: goto label_23e3f4;
        case 0x23e3f8u: goto label_23e3f8;
        case 0x23e3fcu: goto label_23e3fc;
        case 0x23e400u: goto label_23e400;
        case 0x23e404u: goto label_23e404;
        default: break;
    }

    ctx->pc = 0x23e2b0u;

label_23e2b0:
    // 0x23e2b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23e2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_23e2b4:
    // 0x23e2b4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23e2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_23e2b8:
    // 0x23e2b8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x23e2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_23e2bc:
    // 0x23e2bc: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x23e2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_23e2c0:
    // 0x23e2c0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x23e2c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_23e2c4:
    // 0x23e2c4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x23e2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_23e2c8:
    // 0x23e2c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23e2c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23e2cc:
    // 0x23e2cc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23e2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_23e2d0:
    // 0x23e2d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23e2d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23e2d4:
    // 0x23e2d4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x23e2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_23e2d8:
    // 0x23e2d8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x23e2d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23e2dc:
    // 0x23e2dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23e2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23e2e0:
    // 0x23e2e0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23e2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23e2e4:
    // 0x23e2e4: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x23e2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_23e2e8:
    // 0x23e2e8: 0x1e0f809  jalr        $t7
label_23e2ec:
    if (ctx->pc == 0x23E2ECu) {
        ctx->pc = 0x23E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E2E8u;
        // 0x23e2ec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E2F0u;
        goto label_23e2f0;
    }
    ctx->pc = 0x23E2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E2F0u);
        ctx->pc = 0x23E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E2E8u;
        // 0x23e2ec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E2E8u, 0x23E2F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E2F0u;
label_23e2f0:
    // 0x23e2f0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23e2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e2f4:
    // 0x23e2f4: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_23e2f8:
    if (ctx->pc == 0x23E2F8u) {
        ctx->pc = 0x23E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E2F4u;
        // 0x23e2f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E2FCu;
        goto label_23e2fc;
    }
    ctx->pc = 0x23E2F4u;
    {
        const bool branch_taken_0x23e2f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E2F4u;
        // 0x23e2f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e2f4) {
            ctx->pc = 0x23E38Cu;
            goto label_23e38c;
        }
    }
    ctx->pc = 0x23E2FCu;
label_23e2fc:
    // 0x23e2fc: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x23e2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_23e300:
    // 0x23e300: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23e300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23e304:
    // 0x23e304: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23e304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23e308:
    // 0x23e308: 0x1c0f809  jalr        $t6
label_23e30c:
    if (ctx->pc == 0x23E30Cu) {
        ctx->pc = 0x23E310u;
        goto label_23e310;
    }
    ctx->pc = 0x23E308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23E310u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E308u, 0x23E310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E310u;
label_23e310:
    // 0x23e310: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e314:
    // 0x23e314: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23e318:
    if (ctx->pc == 0x23E318u) {
        ctx->pc = 0x23E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E314u;
        // 0x23e318: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E31Cu;
        goto label_23e31c;
    }
    ctx->pc = 0x23E314u;
    {
        const bool branch_taken_0x23e314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E314u;
        // 0x23e318: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e314) {
            ctx->pc = 0x23E36Cu;
            goto label_23e36c;
        }
    }
    ctx->pc = 0x23E31Cu;
label_23e31c:
    // 0x23e31c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23e31cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e320:
    // 0x23e320: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23e320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23e324:
    // 0x23e324: 0x1e0f809  jalr        $t7
label_23e328:
    if (ctx->pc == 0x23E328u) {
        ctx->pc = 0x23E32Cu;
        goto label_23e32c;
    }
    ctx->pc = 0x23E324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E32Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E324u, 0x23E32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E32Cu;
label_23e32c:
    // 0x23e32c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e330:
    // 0x23e330: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23e330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e334:
    // 0x23e334: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23e334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23e338:
    // 0x23e338: 0x40f809  jalr        $v0
label_23e33c:
    if (ctx->pc == 0x23E33Cu) {
        ctx->pc = 0x23E340u;
        goto label_23e340;
    }
    ctx->pc = 0x23E338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23E340u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E338u, 0x23E340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E340u;
label_23e340:
    // 0x23e340: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23e344:
    if (ctx->pc == 0x23E344u) {
        ctx->pc = 0x23E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E340u;
        // 0x23e344: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E348u;
        goto label_23e348;
    }
    ctx->pc = 0x23E340u;
    {
        const bool branch_taken_0x23e340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e340) {
            ctx->pc = 0x23E344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E340u;
            // 0x23e344: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E368u;
            goto label_23e368;
        }
    }
    ctx->pc = 0x23E348u;
label_23e348:
    // 0x23e348: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e34c:
    // 0x23e34c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23e350:
    if (ctx->pc == 0x23E350u) {
        ctx->pc = 0x23E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E34Cu;
        // 0x23e350: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E354u;
        goto label_23e354;
    }
    ctx->pc = 0x23E34Cu;
    {
        const bool branch_taken_0x23e34c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e34c) {
            ctx->pc = 0x23E350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E34Cu;
            // 0x23e350: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E368u;
            goto label_23e368;
        }
    }
    ctx->pc = 0x23E354u;
label_23e354:
    // 0x23e354: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23e354u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e358:
    // 0x23e358: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23e358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23e35c:
    // 0x23e35c: 0x1e0f809  jalr        $t7
label_23e360:
    if (ctx->pc == 0x23E360u) {
        ctx->pc = 0x23E364u;
        goto label_23e364;
    }
    ctx->pc = 0x23E35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E364u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E35Cu, 0x23E364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E364u;
label_23e364:
    // 0x23e364: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23e364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23e368:
    // 0x23e368: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23e368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23e36c:
    // 0x23e36c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x23e36cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23e370:
    // 0x23e370: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x23e370u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23e374:
    // 0x23e374: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x23e374u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23e378:
    // 0x23e378: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x23e378u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_23e37c:
    // 0x23e37c: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x23e37cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_23e380:
    // 0x23e380: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x23e380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_23e384:
    // 0x23e384: 0x3e00008  jr          $ra
label_23e388:
    if (ctx->pc == 0x23E388u) {
        ctx->pc = 0x23E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E384u;
        // 0x23e388: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E38Cu;
        goto label_23e38c;
    }
    ctx->pc = 0x23E384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E384u;
        // 0x23e388: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E38Cu;
label_23e38c:
    // 0x23e38c: 0x26500024  addiu       $s0, $s2, 0x24
    ctx->pc = 0x23e38cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_23e390:
    // 0x23e390: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23e390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23e394:
    // 0x23e394: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23e394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23e398:
    // 0x23e398: 0xc08fa04  jal         func_23E810
label_23e39c:
    if (ctx->pc == 0x23E39Cu) {
        ctx->pc = 0x23E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E398u;
        // 0x23e39c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E3A0u;
        goto label_23e3a0;
    }
    ctx->pc = 0x23E398u;
    SET_GPR_U32(ctx, 31, 0x23E3A0u);
    ctx->pc = 0x23E39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E398u;
    // 0x23e39c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E810u, 0x23E398u, 0x23E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E3A0u;
label_23e3a0:
    // 0x23e3a0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23e3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23e3a4:
    // 0x23e3a4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x23e3a4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e3a8:
    // 0x23e3a8: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x23e3a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23e3ac:
    // 0x23e3ac: 0x11af0006  beq         $t5, $t7, . + 4 + (0x6 << 2)
label_23e3b0:
    if (ctx->pc == 0x23E3B0u) {
        ctx->pc = 0x23E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3ACu;
        // 0x23e3b0: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E3B4u;
        goto label_23e3b4;
    }
    ctx->pc = 0x23E3ACu;
    {
        const bool branch_taken_0x23e3ac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3ACu;
        // 0x23e3b0: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e3ac) {
            ctx->pc = 0x23E3C8u;
            goto label_23e3c8;
        }
    }
    ctx->pc = 0x23E3B4u;
label_23e3b4:
    // 0x23e3b4: 0x8dae0020  lw          $t6, 0x20($t5)
    ctx->pc = 0x23e3b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_23e3b8:
    // 0x23e3b8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23e3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23e3bc:
    // 0x23e3bc: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x23e3bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
label_23e3c0:
    // 0x23e3c0: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
label_23e3c4:
    if (ctx->pc == 0x23E3C4u) {
        ctx->pc = 0x23E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3C0u;
        // 0x23e3c4: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E3C8u;
        goto label_23e3c8;
    }
    ctx->pc = 0x23E3C0u;
    {
        const bool branch_taken_0x23e3c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e3c0) {
            ctx->pc = 0x23E3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E3C0u;
            // 0x23e3c4: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E3C8u;
            goto label_23e3c8;
        }
    }
    ctx->pc = 0x23E3C8u;
label_23e3c8:
    // 0x23e3c8: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x23e3c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_23e3cc:
    // 0x23e3cc: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_23e3d0:
    if (ctx->pc == 0x23E3D0u) {
        ctx->pc = 0x23E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3CCu;
        // 0x23e3d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E3D4u;
        goto label_23e3d4;
    }
    ctx->pc = 0x23E3CCu;
    {
        const bool branch_taken_0x23e3cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3CCu;
        // 0x23e3d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e3cc) {
            ctx->pc = 0x23E3FCu;
            goto label_23e3fc;
        }
    }
    ctx->pc = 0x23E3D4u;
label_23e3d4:
    // 0x23e3d4: 0xae540034  sw          $s4, 0x34($s2)
    ctx->pc = 0x23e3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 20));
label_23e3d8:
    // 0x23e3d8: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x23e3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
label_23e3dc:
    // 0x23e3dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23e3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23e3e0:
    // 0x23e3e0: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x23e3e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23e3e4:
    // 0x23e3e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23e3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e3e8:
    // 0x23e3e8: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x23e3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
label_23e3ec:
    // 0x23e3ec: 0x1e0f809  jalr        $t7
label_23e3f0:
    if (ctx->pc == 0x23E3F0u) {
        ctx->pc = 0x23E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3ECu;
        // 0x23e3f0: 0x8da70020  lw          $a3, 0x20($t5) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E3F4u;
        goto label_23e3f4;
    }
    ctx->pc = 0x23E3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E3F4u);
        ctx->pc = 0x23E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3ECu;
        // 0x23e3f0: 0x8da70020  lw          $a3, 0x20($t5) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E3ECu, 0x23E3F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E3F4u;
label_23e3f4:
    // 0x23e3f4: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
label_23e3f8:
    if (ctx->pc == 0x23E3F8u) {
        ctx->pc = 0x23E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3F4u;
        // 0x23e3f8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E3FCu;
        goto label_23e3fc;
    }
    ctx->pc = 0x23E3F4u;
    {
        const bool branch_taken_0x23e3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3F4u;
        // 0x23e3f8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e3f4) {
            ctx->pc = 0x23E314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e314;
        }
    }
    ctx->pc = 0x23E3FCu;
label_23e3fc:
    // 0x23e3fc: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_23e400:
    if (ctx->pc == 0x23E400u) {
        ctx->pc = 0x23E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3FCu;
        // 0x23e400: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E404u;
        goto label_23e404;
    }
    ctx->pc = 0x23E3FCu;
    {
        const bool branch_taken_0x23e3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3FCu;
        // 0x23e400: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e3fc) {
            ctx->pc = 0x23E310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e310;
        }
    }
    ctx->pc = 0x23E404u;
label_23e404:
    // 0x23e404: 0x0  nop
    ctx->pc = 0x23e404u;
    // NOP
    ctx->pc = 0x23e408u;
}
