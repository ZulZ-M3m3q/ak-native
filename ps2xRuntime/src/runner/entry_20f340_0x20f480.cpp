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

// Function: entry_20f340
// Address: 0x20f340 - 0x20f480
void entry_20f340_0x20f480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_20f340_0x20f480");
#endif

    switch (ctx->pc) {
        case 0x20f364u: goto label_20f364;
        case 0x20f37cu: goto label_20f37c;
        case 0x20f384u: goto label_20f384;
        case 0x20f394u: goto label_20f394;
        case 0x20f3a0u: goto label_20f3a0;
        case 0x20f3a8u: goto label_20f3a8;
        case 0x20f3b8u: goto label_20f3b8;
        case 0x20f3c0u: goto label_20f3c0;
        case 0x20f3f8u: goto label_20f3f8;
        case 0x20f400u: goto label_20f400;
        case 0x20f440u: goto label_20f440;
        case 0x20f450u: goto label_20f450;
        case 0x20f458u: goto label_20f458;
        case 0x20f464u: goto label_20f464;
        default: break;
    }

    ctx->pc = 0x20f340u;

    // 0x20f340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20f344: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x20f344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x20f348: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x20f348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x20f34c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20f34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f350: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20f350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20f354: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20f354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f358: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x20f358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x20f35c: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x20F35Cu;
    SET_GPR_U32(ctx, 31, 0x20F364u);
    ctx->pc = 0x20F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F35Cu;
    // 0x20f360: 0x240400fe  addiu       $a0, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x20F35Cu, 0x20F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F364u;
label_20f364:
    // 0x20f364: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x20f364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x20f368: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x20f368u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x20f36c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F36Cu;
    {
        const bool branch_taken_0x20f36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f36c) {
            ctx->pc = 0x20F37Cu;
            goto label_20f37c;
        }
    }
    ctx->pc = 0x20F374u;
    // 0x20f374: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x20F374u;
    SET_GPR_U32(ctx, 31, 0x20F37Cu);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x20F374u, 0x20F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F37Cu;
label_20f37c:
    // 0x20f37c: 0xc083c9e  jal         func_20F278
    ctx->pc = 0x20F37Cu;
    SET_GPR_U32(ctx, 31, 0x20F384u);
    ctx->pc = 0x20F278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F278u, 0x20F37Cu, 0x20F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F384u;
label_20f384:
    // 0x20f384: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F384u;
    {
        const bool branch_taken_0x20f384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f384) {
            ctx->pc = 0x20F3A0u;
            goto label_20f3a0;
        }
    }
    ctx->pc = 0x20F38Cu;
    // 0x20f38c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F38Cu;
    SET_GPR_U32(ctx, 31, 0x20F394u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F38Cu, 0x20F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F394u;
label_20f394:
    // 0x20f394: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x20f394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x20f398: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x20F398u;
    {
        const bool branch_taken_0x20f398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F398u;
        // 0x20f39c: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f398) {
            ctx->pc = 0x20F468u;
            goto label_20f468;
        }
    }
    ctx->pc = 0x20F3A0u;
label_20f3a0:
    // 0x20f3a0: 0xc083a34  jal         func_20E8D0
    ctx->pc = 0x20F3A0u;
    SET_GPR_U32(ctx, 31, 0x20F3A8u);
    ctx->pc = 0x20E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E8D0u, 0x20F3A0u, 0x20F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F3A8u;
label_20f3a8:
    // 0x20f3a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F3A8u;
    {
        const bool branch_taken_0x20f3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3A8u;
        // 0x20f3ac: 0x32023fff  andi        $v0, $s0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3a8) {
            ctx->pc = 0x20F3C0u;
            goto label_20f3c0;
        }
    }
    ctx->pc = 0x20F3B0u;
    // 0x20f3b0: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F3B0u;
    SET_GPR_U32(ctx, 31, 0x20F3B8u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F3B0u, 0x20F3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F3B8u;
label_20f3b8:
    // 0x20f3b8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x20F3B8u;
    {
        const bool branch_taken_0x20f3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3B8u;
        // 0x20f3bc: 0x2402fff0  addiu       $v0, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3b8) {
            ctx->pc = 0x20F468u;
            goto label_20f468;
        }
    }
    ctx->pc = 0x20F3C0u;
label_20f3c0:
    // 0x20f3c0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20F3C0u;
    {
        const bool branch_taken_0x20f3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f3c0) {
            ctx->pc = 0x20F3F0u;
            goto label_20f3f0;
        }
    }
    ctx->pc = 0x20F3C8u;
    // 0x20f3c8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20F3C8u;
    {
        const bool branch_taken_0x20f3c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3C8u;
        // 0x20f3cc: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3c8) {
            ctx->pc = 0x20F3F0u;
            goto label_20f3f0;
        }
    }
    ctx->pc = 0x20F3D0u;
    // 0x20f3d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20f3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20f3d4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x20f3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x20f3d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F3D8u;
    {
        const bool branch_taken_0x20f3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f3d8) {
            ctx->pc = 0x20F3F0u;
            goto label_20f3f0;
        }
    }
    ctx->pc = 0x20F3E0u;
    // 0x20f3e0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F3E0u;
    {
        const bool branch_taken_0x20f3e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3E0u;
        // 0x20f3e4: 0x2e220021  sltiu       $v0, $s1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3e0) {
            ctx->pc = 0x20F3F0u;
            goto label_20f3f0;
        }
    }
    ctx->pc = 0x20F3E8u;
    // 0x20f3e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F3E8u;
    {
        const bool branch_taken_0x20f3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3E8u;
        // 0x20f3ec: 0x3c030046  lui         $v1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3e8) {
            ctx->pc = 0x20F400u;
            goto label_20f400;
        }
    }
    ctx->pc = 0x20F3F0u;
label_20f3f0:
    // 0x20f3f0: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F3F0u;
    SET_GPR_U32(ctx, 31, 0x20F3F8u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F3F0u, 0x20F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F3F8u;
label_20f3f8:
    // 0x20f3f8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x20F3F8u;
    {
        const bool branch_taken_0x20f3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3F8u;
        // 0x20f3fc: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3f8) {
            ctx->pc = 0x20F468u;
            goto label_20f468;
        }
    }
    ctx->pc = 0x20F400u;
label_20f400:
    // 0x20f400: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x20f400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x20f404: 0x2467c200  addiu       $a3, $v1, -0x3E00
    ctx->pc = 0x20f404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951424));
    // 0x20f408: 0xac70c200  sw          $s0, -0x3E00($v1)
    ctx->pc = 0x20f408u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294951424), GPR_U32(ctx, 16));
    // 0x20f40c: 0xacf10004  sw          $s1, 0x4($a3)
    ctx->pc = 0x20f40cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 17));
    // 0x20f410: 0x2452ce40  addiu       $s2, $v0, -0x31C0
    ctx->pc = 0x20f410u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954560));
    // 0x20f414: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x20f414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x20f418: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20f418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20f41c: 0x2484d900  addiu       $a0, $a0, -0x2700
    ctx->pc = 0x20f41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x20f420: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x20f420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x20f424: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x20f424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x20f428: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f42c: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x20f42cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20f430: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x20f430u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f434: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x20f434u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20f438: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x20F438u;
    SET_GPR_U32(ctx, 31, 0x20F440u);
    ctx->pc = 0x20F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F438u;
    // 0x20f43c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x20F438u, 0x20F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F440u;
label_20f440:
    // 0x20f440: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F440u;
    {
        const bool branch_taken_0x20f440 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F440u;
        // 0x20f444: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f440) {
            ctx->pc = 0x20F458u;
            goto label_20f458;
        }
    }
    ctx->pc = 0x20F448u;
    // 0x20f448: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F448u;
    SET_GPR_U32(ctx, 31, 0x20F450u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F448u, 0x20F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F450u;
label_20f450:
    // 0x20f450: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20F450u;
    {
        const bool branch_taken_0x20f450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F450u;
        // 0x20f454: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f450) {
            ctx->pc = 0x20F468u;
            goto label_20f468;
        }
    }
    ctx->pc = 0x20F458u;
label_20f458:
    // 0x20f458: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x20f458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x20f45c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20F45Cu;
    SET_GPR_U32(ctx, 31, 0x20F464u);
    ctx->pc = 0x20F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F45Cu;
    // 0x20f460: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x20F45Cu, 0x20F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F464u;
label_20f464:
    // 0x20f464: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20f464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20f468:
    // 0x20f468: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20f468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f46c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x20f46cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f470: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x20f470u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f474: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x20f474u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f478: 0x3e00008  jr          $ra
    ctx->pc = 0x20F478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F478u;
        // 0x20f47c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F480u;
}
