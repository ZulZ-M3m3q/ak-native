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

// Function: sub_001792F8
// Address: 0x1792f8 - 0x179440
void sub_001792F8_0x1792f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001792F8_0x1792f8");
#endif

    switch (ctx->pc) {
        case 0x179384u: goto label_179384;
        case 0x1793d0u: goto label_1793d0;
        case 0x1793d8u: goto label_1793d8;
        case 0x1793ecu: goto label_1793ec;
        default: break;
    }

    ctx->pc = 0x1792f8u;

    // 0x1792f8: 0x8c8f00e8  lw          $t7, 0xE8($a0)
    ctx->pc = 0x1792f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x1792fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1792fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x179300: 0x8c8e00f4  lw          $t6, 0xF4($a0)
    ctx->pc = 0x179300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
    // 0x179304: 0xaf6021  addu        $t4, $a1, $t7
    ctx->pc = 0x179304u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x179308: 0x8c8b00ec  lw          $t3, 0xEC($a0)
    ctx->pc = 0x179308u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x17930c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17930cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x179310: 0x8c8a00f0  lw          $t2, 0xF0($a0)
    ctx->pc = 0x179310u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x179314: 0xaf6821  addu        $t5, $a1, $t7
    ctx->pc = 0x179314u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x179318: 0x8c8900f8  lw          $t1, 0xF8($a0)
    ctx->pc = 0x179318u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 248)));
    // 0x17931c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x17931cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x179320: 0xac8d00d0  sw          $t5, 0xD0($a0)
    ctx->pc = 0x179320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 13));
    // 0x179324: 0xaf7021  addu        $t6, $a1, $t7
    ctx->pc = 0x179324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x179328: 0xac8500c0  sw          $a1, 0xC0($a0)
    ctx->pc = 0x179328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 5));
    // 0x17932c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x17932cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x179330: 0xac8e00d4  sw          $t6, 0xD4($a0)
    ctx->pc = 0x179330u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 14));
    // 0x179334: 0xaf6821  addu        $t5, $a1, $t7
    ctx->pc = 0x179334u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x179338: 0xac8500c4  sw          $a1, 0xC4($a0)
    ctx->pc = 0x179338u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 5));
    // 0x17933c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x17933cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x179340: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x179340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x179344: 0xaf7021  addu        $t6, $a1, $t7
    ctx->pc = 0x179344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x179348: 0xac8c00d8  sw          $t4, 0xD8($a0)
    ctx->pc = 0x179348u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 12));
    // 0x17934c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x17934cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x179350: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x179350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x179354: 0xaf6821  addu        $t5, $a1, $t7
    ctx->pc = 0x179354u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x179358: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x179358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x17935c: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x17935cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x179360: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x179360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x179364: 0xac8d00e0  sw          $t5, 0xE0($a0)
    ctx->pc = 0x179364u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 13));
    // 0x179368: 0x15c0001b  bnez        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x179368u;
    {
        const bool branch_taken_0x179368 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x17936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179368u;
        // 0x17936c: 0xac8500dc  sw          $a1, 0xDC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179368) {
            ctx->pc = 0x1793D8u;
            goto label_1793d8;
        }
    }
    ctx->pc = 0x179370u;
    // 0x179370: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x179370u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179374: 0x240701a0  addiu       $a3, $zero, 0x1A0
    ctx->pc = 0x179374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x179378: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x179378u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17937c: 0x248a00c8  addiu       $t2, $a0, 0xC8
    ctx->pc = 0x17937cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    // 0x179380: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x179380u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_179384:
    // 0x179384: 0x8d2f0000  lw          $t7, 0x0($t1)
    ctx->pc = 0x179384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x179388: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x179388u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x17938c: 0x290c0002  slti        $t4, $t0, 0x2
    ctx->pc = 0x17938cu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x179390: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x179390u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
    // 0x179394: 0x25ed0010  addiu       $t5, $t7, 0x10
    ctx->pc = 0x179394u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x179398: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x179398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x17939c: 0xad6d0044  sw          $t5, 0x44($t3)
    ctx->pc = 0x17939cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 68), GPR_U32(ctx, 13));
    // 0x1793a0: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1793a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1793a4: 0xad6f0040  sw          $t7, 0x40($t3)
    ctx->pc = 0x1793a4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 64), GPR_U32(ctx, 15));
    // 0x1793a8: 0x8c8e0024  lw          $t6, 0x24($a0)
    ctx->pc = 0x1793a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1793ac: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x1793acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1793b0: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1793b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1793b4: 0x71e77818  mult1       $t7, $t7, $a3
    ctx->pc = 0x1793b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1793b8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1793b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1793bc: 0x25ae0010  addiu       $t6, $t5, 0x10
    ctx->pc = 0x1793bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1793c0: 0xad6d0050  sw          $t5, 0x50($t3)
    ctx->pc = 0x1793c0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 80), GPR_U32(ctx, 13));
    // 0x1793c4: 0xad6e0054  sw          $t6, 0x54($t3)
    ctx->pc = 0x1793c4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 84), GPR_U32(ctx, 14));
    // 0x1793c8: 0x1580ffee  bnez        $t4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1793C8u;
    {
        const bool branch_taken_0x1793c8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1793CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793C8u;
        // 0x1793cc: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793c8) {
            ctx->pc = 0x179384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179384;
        }
    }
    ctx->pc = 0x1793D0u;
label_1793d0:
    // 0x1793d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1793D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1793D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793D0u;
        // 0x1793d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1793D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1793D8u;
label_1793d8:
    // 0x1793d8: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1793d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1793dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1793dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1793e0: 0x240702b0  addiu       $a3, $zero, 0x2B0
    ctx->pc = 0x1793e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
    // 0x1793e4: 0x248a00c8  addiu       $t2, $a0, 0xC8
    ctx->pc = 0x1793e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    // 0x1793e8: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x1793e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1793ec:
    // 0x1793ec: 0x8d2f0000  lw          $t7, 0x0($t1)
    ctx->pc = 0x1793ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1793f0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1793f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1793f4: 0x290c0002  slti        $t4, $t0, 0x2
    ctx->pc = 0x1793f4u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1793f8: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x1793f8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
    // 0x1793fc: 0x25ed0010  addiu       $t5, $t7, 0x10
    ctx->pc = 0x1793fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x179400: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x179400u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x179404: 0xad6d0084  sw          $t5, 0x84($t3)
    ctx->pc = 0x179404u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 132), GPR_U32(ctx, 13));
    // 0x179408: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x179408u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x17940c: 0xad6f0080  sw          $t7, 0x80($t3)
    ctx->pc = 0x17940cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 128), GPR_U32(ctx, 15));
    // 0x179410: 0x8c8e0024  lw          $t6, 0x24($a0)
    ctx->pc = 0x179410u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x179414: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x179414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x179418: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x179418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17941c: 0x71e77818  mult1       $t7, $t7, $a3
    ctx->pc = 0x17941cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x179420: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x179420u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x179424: 0x25ae0010  addiu       $t6, $t5, 0x10
    ctx->pc = 0x179424u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x179428: 0xad6d0090  sw          $t5, 0x90($t3)
    ctx->pc = 0x179428u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 144), GPR_U32(ctx, 13));
    // 0x17942c: 0xad6e0094  sw          $t6, 0x94($t3)
    ctx->pc = 0x17942cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 148), GPR_U32(ctx, 14));
    // 0x179430: 0x1580ffee  bnez        $t4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x179430u;
    {
        const bool branch_taken_0x179430 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x179434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179430u;
        // 0x179434: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179430) {
            ctx->pc = 0x1793ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1793ec;
        }
    }
    ctx->pc = 0x179438u;
    // 0x179438: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x179438u;
    {
        const bool branch_taken_0x179438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179438) {
            ctx->pc = 0x1793D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1793d0;
        }
    }
    ctx->pc = 0x179440u;
}
