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

// Function: sub_001D03C8
// Address: 0x1d03c8 - 0x1d05c0
void sub_001D03C8_0x1d03c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D03C8_0x1d03c8");
#endif

    switch (ctx->pc) {
        case 0x1d03ecu: goto label_1d03ec;
        case 0x1d0444u: goto label_1d0444;
        case 0x1d0468u: goto label_1d0468;
        case 0x1d047cu: goto label_1d047c;
        case 0x1d0480u: goto label_1d0480;
        case 0x1d04a0u: goto label_1d04a0;
        case 0x1d04b4u: goto label_1d04b4;
        case 0x1d04d0u: goto label_1d04d0;
        case 0x1d050cu: goto label_1d050c;
        case 0x1d0524u: goto label_1d0524;
        case 0x1d0538u: goto label_1d0538;
        case 0x1d054cu: goto label_1d054c;
        case 0x1d0560u: goto label_1d0560;
        case 0x1d0574u: goto label_1d0574;
        case 0x1d0588u: goto label_1d0588;
        case 0x1d05a0u: goto label_1d05a0;
        default: break;
    }

    ctx->pc = 0x1d03c8u;

    // 0x1d03c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d03c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d03cc: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x1d03ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x1d03d0: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1d03d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x1d03d4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d03d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d03d8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d03d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d03dc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d03dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d03e0: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d03e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d03e4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D03E4u;
    SET_GPR_U32(ctx, 31, 0x1D03ECu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D03E4u, 0x1D03ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03ECu;
label_1d03ec:
    // 0x1d03ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d03ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d03f0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d03f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d03f4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d03f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d03f8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1d03f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d03fc: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x1d03fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d0400: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d0400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d0404: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d0404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d0408: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d0408u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d040c: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d040cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d0410: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0414: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1d0414u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1d0418: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d0418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d041c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1d041cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1d0420: 0x11e00059  beqz        $t7, . + 4 + (0x59 << 2)
    ctx->pc = 0x1D0420u;
    {
        const bool branch_taken_0x1d0420 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0420) {
            ctx->pc = 0x1D0588u;
            goto label_1d0588;
        }
    }
    ctx->pc = 0x1D0428u;
    // 0x1d0428: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1d0428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d042c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d042cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0430: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d0430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d0434: 0x2786a180  addiu       $a2, $gp, -0x5E80
    ctx->pc = 0x1d0434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943104));
    // 0x1d0438: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1d0438u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d043c: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x1D043Cu;
    SET_GPR_U32(ctx, 31, 0x1D0444u);
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x1D043Cu, 0x1D0444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0444u;
label_1d0444:
    // 0x1d0444: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0448: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d0448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d044c: 0x27cd0020  addiu       $t5, $fp, 0x20
    ctx->pc = 0x1d044cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d0450: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d0450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0454: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x1d0454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d0458: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x1d0458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d045c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d045cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0460: 0xc07a5ee  jal         func_1E97B8
    ctx->pc = 0x1D0460u;
    SET_GPR_U32(ctx, 31, 0x1D0468u);
    ctx->pc = 0x1E97B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E97B8u, 0x1D0460u, 0x1D0468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0468u;
label_1d0468:
    // 0x1d0468: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0468u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d046c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D046Cu;
    {
        const bool branch_taken_0x1d046c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d046c) {
            ctx->pc = 0x1D047Cu;
            goto label_1d047c;
        }
    }
    ctx->pc = 0x1D0474u;
    // 0x1d0474: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D0474u;
    {
        const bool branch_taken_0x1d0474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0474) {
            ctx->pc = 0x1D04B4u;
            goto label_1d04b4;
        }
    }
    ctx->pc = 0x1D047Cu;
label_1d047c:
    // 0x1d047c: 0xafc00060  sw          $zero, 0x60($fp)
    ctx->pc = 0x1d047cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 0));
label_1d0480:
    // 0x1d0480: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1d0480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1d0484: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d0484u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d0488: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d0488u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d048c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d048cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d0490: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0490u;
    {
        const bool branch_taken_0x1d0490 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0490) {
            ctx->pc = 0x1D04A0u;
            goto label_1d04a0;
        }
    }
    ctx->pc = 0x1D0498u;
    // 0x1d0498: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1D0498u;
    {
        const bool branch_taken_0x1d0498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0498) {
            ctx->pc = 0x1D0444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0444;
        }
    }
    ctx->pc = 0x1D04A0u;
label_1d04a0:
    // 0x1d04a0: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1d04a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1d04a4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d04a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d04a8: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1d04a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1d04ac: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D04ACu;
    {
        const bool branch_taken_0x1d04ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d04ac) {
            ctx->pc = 0x1D0480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0480;
        }
    }
    ctx->pc = 0x1D04B4u;
label_1d04b4:
    // 0x1d04b4: 0x27cf000c  addiu       $t7, $fp, 0xC
    ctx->pc = 0x1d04b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1d04b8: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1d04b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d04bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d04bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04c0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d04c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04c4: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d04c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04c8: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D04C8u;
    SET_GPR_U32(ctx, 31, 0x1D04D0u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D04C8u, 0x1D04D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04D0u;
label_1d04d0:
    // 0x1d04d0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d04d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d04d4: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1d04d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1d04d8: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x1d04d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x1d04dc: 0x8fce0064  lw          $t6, 0x64($fp)
    ctx->pc = 0x1d04dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x1d04e0: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x1d04e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d04e4: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D04E4u;
    {
        const bool branch_taken_0x1d04e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d04e4) {
            ctx->pc = 0x1D0574u;
            goto label_1d0574;
        }
    }
    ctx->pc = 0x1D04ECu;
    // 0x1d04ec: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x1d04ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x1d04f0: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d04f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d04f4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d04f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d04f8: 0x25efedf8  addiu       $t7, $t7, -0x1208
    ctx->pc = 0x1d04f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962680));
    // 0x1d04fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d04fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0500: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d0500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0504: 0x1e00008  jr          $t7
    ctx->pc = 0x1D0504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D050Cu: goto label_1d050c;
            case 0x1D0524u: goto label_1d0524;
            case 0x1D0538u: goto label_1d0538;
            case 0x1D054Cu: goto label_1d054c;
            case 0x1D0560u: goto label_1d0560;
            case 0x1D0574u: goto label_1d0574;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0504u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D050Cu;
label_1d050c:
    // 0x1d050c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1d050cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d0510: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0514: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1d0514u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1d0518: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1d0518u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1d051c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1D051Cu;
    {
        const bool branch_taken_0x1d051c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d051c) {
            ctx->pc = 0x1D0594u;
            goto label_1d0594;
        }
    }
    ctx->pc = 0x1D0524u;
label_1d0524:
    // 0x1d0524: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0524u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0528: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d0528u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d052c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d052cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0530: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1D0530u;
    {
        const bool branch_taken_0x1d0530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0530) {
            ctx->pc = 0x1D0594u;
            goto label_1d0594;
        }
    }
    ctx->pc = 0x1D0538u;
label_1d0538:
    // 0x1d0538: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0538u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d053c: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1d053cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1d0540: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0540u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0544: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D0544u;
    {
        const bool branch_taken_0x1d0544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0544) {
            ctx->pc = 0x1D0594u;
            goto label_1d0594;
        }
    }
    ctx->pc = 0x1D054Cu;
label_1d054c:
    // 0x1d054c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d054cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0550: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1d0550u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1d0554: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0554u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0558: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D0558u;
    {
        const bool branch_taken_0x1d0558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0558) {
            ctx->pc = 0x1D0594u;
            goto label_1d0594;
        }
    }
    ctx->pc = 0x1D0560u;
label_1d0560:
    // 0x1d0560: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0560u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0564: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d0564u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d0568: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0568u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d056c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D056Cu;
    {
        const bool branch_taken_0x1d056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d056c) {
            ctx->pc = 0x1D0594u;
            goto label_1d0594;
        }
    }
    ctx->pc = 0x1D0574u;
label_1d0574:
    // 0x1d0574: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0574u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0578: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0578u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d057c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d057cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0580: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0580u;
    {
        const bool branch_taken_0x1d0580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0580) {
            ctx->pc = 0x1D0594u;
            goto label_1d0594;
        }
    }
    ctx->pc = 0x1D0588u;
label_1d0588:
    // 0x1d0588: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0588u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d058c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d058cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0590: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0590u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1d0594:
    // 0x1d0594: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d0594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d0598: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D0598u;
    SET_GPR_U32(ctx, 31, 0x1D05A0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D0598u, 0x1D05A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05A0u;
label_1d05a0:
    // 0x1d05a0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d05a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d05a4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d05a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05a8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d05a8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05ac: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x1d05acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d05b0: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1d05b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d05b4: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1d05b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d05b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D05B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D05B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D05C0u;
}
