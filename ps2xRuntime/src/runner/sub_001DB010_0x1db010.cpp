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

// Function: sub_001DB010
// Address: 0x1db010 - 0x1db1d8
void sub_001DB010_0x1db010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB010_0x1db010");
#endif

    switch (ctx->pc) {
        case 0x1db054u: goto label_1db054;
        case 0x1db064u: goto label_1db064;
        case 0x1db070u: goto label_1db070;
        case 0x1db0a0u: goto label_1db0a0;
        case 0x1db0a8u: goto label_1db0a8;
        case 0x1db0b0u: goto label_1db0b0;
        case 0x1db0b8u: goto label_1db0b8;
        case 0x1db0c8u: goto label_1db0c8;
        case 0x1db0d0u: goto label_1db0d0;
        case 0x1db0d8u: goto label_1db0d8;
        case 0x1db0e0u: goto label_1db0e0;
        case 0x1db0f0u: goto label_1db0f0;
        case 0x1db100u: goto label_1db100;
        case 0x1db114u: goto label_1db114;
        case 0x1db11cu: goto label_1db11c;
        case 0x1db124u: goto label_1db124;
        case 0x1db130u: goto label_1db130;
        case 0x1db13cu: goto label_1db13c;
        case 0x1db144u: goto label_1db144;
        case 0x1db164u: goto label_1db164;
        case 0x1db16cu: goto label_1db16c;
        case 0x1db178u: goto label_1db178;
        case 0x1db188u: goto label_1db188;
        case 0x1db194u: goto label_1db194;
        case 0x1db1a4u: goto label_1db1a4;
        case 0x1db1b0u: goto label_1db1b0;
        case 0x1db1c0u: goto label_1db1c0;
        case 0x1db1ccu: goto label_1db1cc;
        default: break;
    }

    ctx->pc = 0x1db010u;

    // 0x1db010: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1db010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1db014: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db014u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db018: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x1db018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x1db01c: 0x30840021  andi        $a0, $a0, 0x21
    ctx->pc = 0x1db01cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)33);
    // 0x1db020: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x1db020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1db024: 0x25f26000  addiu       $s2, $t7, 0x6000
    ctx->pc = 0x1db024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 24576));
    // 0x1db028: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x1db028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x1db02c: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x1db02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x1db030: 0x240f0021  addiu       $t7, $zero, 0x21
    ctx->pc = 0x1db030u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1db034: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x1db034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x1db038: 0xffbf0128  sd          $ra, 0x128($sp)
    ctx->pc = 0x1db038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 31));
    // 0x1db03c: 0x508f0042  beql        $a0, $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x1DB03Cu;
    {
        const bool branch_taken_0x1db03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x1db03c) {
            ctx->pc = 0x1DB040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB03Cu;
            // 0x1db040: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB148u;
            goto label_1db148;
        }
    }
    ctx->pc = 0x1DB044u;
    // 0x1db044: 0x50a00040  beql        $a1, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x1DB044u;
    {
        const bool branch_taken_0x1db044 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db044) {
            ctx->pc = 0x1DB048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB044u;
            // 0x1db048: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB148u;
            goto label_1db148;
        }
    }
    ctx->pc = 0x1DB04Cu;
    // 0x1db04c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1DB04Cu;
    SET_GPR_U32(ctx, 31, 0x1DB054u);
    ctx->pc = 0x1DB050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB04Cu;
    // 0x1db050: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1DB04Cu, 0x1DB054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB054u;
label_1db054:
    // 0x1db054: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1db054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1db058: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1db058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db05c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1DB05Cu;
    SET_GPR_U32(ctx, 31, 0x1DB064u);
    ctx->pc = 0x1DB060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB05Cu;
    // 0x1db060: 0x24a517a0  addiu       $a1, $a1, 0x17A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1DB05Cu, 0x1DB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB064u;
label_1db064:
    // 0x1db064: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1db064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db068: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1DB068u;
    SET_GPR_U32(ctx, 31, 0x1DB070u);
    ctx->pc = 0x1DB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB068u;
    // 0x1db06c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1DB068u, 0x1DB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB070u;
label_1db070:
    // 0x1db070: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1db070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db074: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1db074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1db078: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1db078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db07c: 0x4410039  bgez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1DB07Cu;
    {
        const bool branch_taken_0x1db07c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB07Cu;
        // 0x1db080: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db07c) {
            ctx->pc = 0x1DB164u;
            goto label_1db164;
        }
    }
    ctx->pc = 0x1DB084u;
    // 0x1db084: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x1db084u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x1db088: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1db088u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1db08c: 0x26710f78  addiu       $s1, $s3, 0xF78
    ctx->pc = 0x1db08cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 3960));
    // 0x1db090: 0x261017b0  addiu       $s0, $s0, 0x17B0
    ctx->pc = 0x1db090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6064));
    // 0x1db094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db098: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB098u;
    SET_GPR_U32(ctx, 31, 0x1DB0A0u);
    ctx->pc = 0x1DB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB098u;
    // 0x1db09c: 0x26540004  addiu       $s4, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB098u, 0x1DB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0A0u;
label_1db0a0:
    // 0x1db0a0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB0A0u;
    SET_GPR_U32(ctx, 31, 0x1DB0A8u);
    ctx->pc = 0x1DB0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0A0u;
    // 0x1db0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB0A0u, 0x1DB0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0A8u;
label_1db0a8:
    // 0x1db0a8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB0A8u;
    SET_GPR_U32(ctx, 31, 0x1DB0B0u);
    ctx->pc = 0x1DB0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0A8u;
    // 0x1db0ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB0A8u, 0x1DB0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0B0u;
label_1db0b0:
    // 0x1db0b0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB0B0u;
    SET_GPR_U32(ctx, 31, 0x1DB0B8u);
    ctx->pc = 0x1DB0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0B0u;
    // 0x1db0b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB0B0u, 0x1DB0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0B8u;
label_1db0b8:
    // 0x1db0b8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1db0b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1db0bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db0c0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB0C0u;
    SET_GPR_U32(ctx, 31, 0x1DB0C8u);
    ctx->pc = 0x1DB0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0C0u;
    // 0x1db0c4: 0x261017e0  addiu       $s0, $s0, 0x17E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB0C0u, 0x1DB0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0C8u;
label_1db0c8:
    // 0x1db0c8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB0C8u;
    SET_GPR_U32(ctx, 31, 0x1DB0D0u);
    ctx->pc = 0x1DB0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0C8u;
    // 0x1db0cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB0C8u, 0x1DB0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0D0u;
label_1db0d0:
    // 0x1db0d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB0D0u;
    SET_GPR_U32(ctx, 31, 0x1DB0D8u);
    ctx->pc = 0x1DB0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0D0u;
    // 0x1db0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB0D0u, 0x1DB0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0D8u;
label_1db0d8:
    // 0x1db0d8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB0D8u;
    SET_GPR_U32(ctx, 31, 0x1DB0E0u);
    ctx->pc = 0x1DB0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0D8u;
    // 0x1db0dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB0D8u, 0x1DB0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0E0u;
label_1db0e0:
    // 0x1db0e0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1db0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1db0e4: 0xa24f0005  sb          $t7, 0x5($s2)
    ctx->pc = 0x1db0e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1db0e8: 0xa24f0004  sb          $t7, 0x4($s2)
    ctx->pc = 0x1db0e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x1db0ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1db0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1db0f0:
    // 0x1db0f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1db0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1db0f4: 0x24841808  addiu       $a0, $a0, 0x1808
    ctx->pc = 0x1db0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6152));
    // 0x1db0f8: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1DB0F8u;
    SET_GPR_U32(ctx, 31, 0x1DB100u);
    ctx->pc = 0x1DB0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0F8u;
    // 0x1db0fc: 0x26700f78  addiu       $s0, $s3, 0xF78 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1DB0F8u, 0x1DB100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB100u;
label_1db100:
    // 0x1db100: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1db100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db104: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1db104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1db108: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1db108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db10c: 0xc083f8a  jal         func_20FE28
    ctx->pc = 0x1DB10Cu;
    SET_GPR_U32(ctx, 31, 0x1DB114u);
    ctx->pc = 0x1DB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB10Cu;
    // 0x1db110: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FE28u, 0x1DB10Cu, 0x1DB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB114u;
label_1db114:
    // 0x1db114: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1DB114u;
    SET_GPR_U32(ctx, 31, 0x1DB11Cu);
    ctx->pc = 0x1DB118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB114u;
    // 0x1db118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1DB114u, 0x1DB11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB11Cu;
label_1db11c:
    // 0x1db11c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB11Cu;
    SET_GPR_U32(ctx, 31, 0x1DB124u);
    ctx->pc = 0x1DB120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB11Cu;
    // 0x1db120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB11Cu, 0x1DB124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB124u;
label_1db124:
    // 0x1db124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db128: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB128u;
    SET_GPR_U32(ctx, 31, 0x1DB130u);
    ctx->pc = 0x1DB12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB128u;
    // 0x1db12c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB128u, 0x1DB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB130u;
label_1db130:
    // 0x1db130: 0x26101810  addiu       $s0, $s0, 0x1810
    ctx->pc = 0x1db130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6160));
    // 0x1db134: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB134u;
    SET_GPR_U32(ctx, 31, 0x1DB13Cu);
    ctx->pc = 0x1DB138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB134u;
    // 0x1db138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB134u, 0x1DB13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB13Cu;
label_1db13c:
    // 0x1db13c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB13Cu;
    SET_GPR_U32(ctx, 31, 0x1DB144u);
    ctx->pc = 0x1DB140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB13Cu;
    // 0x1db140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB13Cu, 0x1DB144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB144u;
label_1db144:
    // 0x1db144: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x1db144u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_1db148:
    // 0x1db148: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x1db148u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1db14c: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x1db14cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1db150: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x1db150u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1db154: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x1db154u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1db158: 0xdfbf0128  ld          $ra, 0x128($sp)
    ctx->pc = 0x1db158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1db15c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB15Cu;
        // 0x1db160: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB164u;
label_1db164:
    // 0x1db164: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1DB164u;
    SET_GPR_U32(ctx, 31, 0x1DB16Cu);
    ctx->pc = 0x1DB168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB164u;
    // 0x1db168: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1DB164u, 0x1DB16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB16Cu;
label_1db16c:
    // 0x1db16c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db170: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1DB170u;
    SET_GPR_U32(ctx, 31, 0x1DB178u);
    ctx->pc = 0x1DB174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB170u;
    // 0x1db174: 0x26700f78  addiu       $s0, $s3, 0xF78 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1DB170u, 0x1DB178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB178u;
label_1db178:
    // 0x1db178: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x1db178u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1db17c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db180: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB180u;
    SET_GPR_U32(ctx, 31, 0x1DB188u);
    ctx->pc = 0x1DB184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB180u;
    // 0x1db184: 0x26540004  addiu       $s4, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB180u, 0x1DB188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB188u;
label_1db188:
    // 0x1db188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db18c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB18Cu;
    SET_GPR_U32(ctx, 31, 0x1DB194u);
    ctx->pc = 0x1DB190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB18Cu;
    // 0x1db190: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB18Cu, 0x1DB194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB194u;
label_1db194:
    // 0x1db194: 0x26101830  addiu       $s0, $s0, 0x1830
    ctx->pc = 0x1db194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6192));
    // 0x1db198: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1db198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db19c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB19Cu;
    SET_GPR_U32(ctx, 31, 0x1DB1A4u);
    ctx->pc = 0x1DB1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB19Cu;
    // 0x1db1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB19Cu, 0x1DB1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1A4u;
label_1db1a4:
    // 0x1db1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1a8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB1A8u;
    SET_GPR_U32(ctx, 31, 0x1DB1B0u);
    ctx->pc = 0x1DB1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1A8u;
    // 0x1db1ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB1A8u, 0x1DB1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1B0u;
label_1db1b0:
    // 0x1db1b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1db1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1db1b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1db1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1db1b8: 0xc076ee8  jal         func_1DBBA0
    ctx->pc = 0x1DB1B8u;
    SET_GPR_U32(ctx, 31, 0x1DB1C0u);
    ctx->pc = 0x1DB1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1B8u;
    // 0x1db1bc: 0x24841858  addiu       $a0, $a0, 0x1858 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBBA0u, 0x1DB1B8u, 0x1DB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1C0u;
label_1db1c0:
    // 0x1db1c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1db1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1c4: 0xc076ee2  jal         func_1DBB88
    ctx->pc = 0x1DB1C4u;
    SET_GPR_U32(ctx, 31, 0x1DB1CCu);
    ctx->pc = 0x1DB1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1C4u;
    // 0x1db1c8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB88u, 0x1DB1C4u, 0x1DB1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1CCu;
label_1db1cc:
    // 0x1db1cc: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1DB1CCu;
    {
        const bool branch_taken_0x1db1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1CCu;
        // 0x1db1d0: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1cc) {
            ctx->pc = 0x1DB0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db0f0;
        }
    }
    ctx->pc = 0x1DB1D4u;
    // 0x1db1d4: 0x0  nop
    ctx->pc = 0x1db1d4u;
    // NOP
    ctx->pc = 0x1db1d8u;
}
