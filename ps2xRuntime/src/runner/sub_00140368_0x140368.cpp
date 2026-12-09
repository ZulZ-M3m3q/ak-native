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

// Function: sub_00140368
// Address: 0x140368 - 0x14047c
void sub_00140368_0x140368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140368_0x140368");
#endif

    switch (ctx->pc) {
        case 0x140388u: goto label_140388;
        case 0x1403c0u: goto label_1403c0;
        case 0x1403d8u: goto label_1403d8;
        case 0x1403ecu: goto label_1403ec;
        case 0x140410u: goto label_140410;
        case 0x140448u: goto label_140448;
        case 0x140460u: goto label_140460;
        case 0x140474u: goto label_140474;
        default: break;
    }

    ctx->pc = 0x140368u;

    // 0x140368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14036c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14036cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140374: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x140374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x140378: 0x24844c48  addiu       $a0, $a0, 0x4C48
    ctx->pc = 0x140378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19528));
    // 0x14037c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14037cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140380: 0x80894f4  j           func_2253D0
    ctx->pc = 0x140380u;
    ctx->pc = 0x140384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140380u;
    // 0x140384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2253D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2253D0u, 0x140380u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x140388u;
label_140388:
    // 0x140388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14038c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x14038cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x140390: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x140390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x140394: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x140394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x140398: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x140398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14039c: 0x3c12003d  lui         $s2, 0x3D
    ctx->pc = 0x14039cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
    // 0x1403a0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1403a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1403a4: 0x26514c48  addiu       $s1, $s2, 0x4C48
    ctx->pc = 0x1403a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 19528));
    // 0x1403a8: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x1403a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1403ac: 0x8e0e6008  lw          $t6, 0x6008($s0)
    ctx->pc = 0x1403acu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EAC50u));
    // 0x1403b0: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1403B0u;
    {
        const bool branch_taken_0x1403b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1403B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1403B0u;
        // 0x1403b4: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1403b0) {
            ctx->pc = 0x1403C4u;
            goto label_1403c4;
        }
    }
    ctx->pc = 0x1403B8u;
    // 0x1403b8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1403B8u;
    SET_GPR_U32(ctx, 31, 0x1403C0u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1403B8u, 0x1403C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1403C0u;
label_1403c0:
    // 0x1403c0: 0xae006008  sw          $zero, 0x6008($s0)
    ctx->pc = 0x1403c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24584), GPR_U32(ctx, 0));
label_1403c4:
    // 0x1403c4: 0x8e0f600c  lw          $t7, 0x600C($s0)
    ctx->pc = 0x1403c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24588)));
    // 0x1403c8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1403C8u;
    {
        const bool branch_taken_0x1403c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1403CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1403C8u;
        // 0x1403cc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1403c8) {
            ctx->pc = 0x1403DCu;
            goto label_1403dc;
        }
    }
    ctx->pc = 0x1403D0u;
    // 0x1403d0: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1403D0u;
    SET_GPR_U32(ctx, 31, 0x1403D8u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1403D0u, 0x1403D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1403D8u;
label_1403d8:
    // 0x1403d8: 0xae00600c  sw          $zero, 0x600C($s0)
    ctx->pc = 0x1403d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24588), GPR_U32(ctx, 0));
label_1403dc:
    // 0x1403dc: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x1403dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1403e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1403e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1403e4: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1403E4u;
    SET_GPR_U32(ctx, 31, 0x1403ECu);
    ctx->pc = 0x1403E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1403E4u;
    // 0x1403e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1403E4u, 0x1403ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1403ECu;
label_1403ec:
    // 0x1403ec: 0xae006004  sw          $zero, 0x6004($s0)
    ctx->pc = 0x1403ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24580), GPR_U32(ctx, 0));
    // 0x1403f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1403f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1403f4: 0xa2404c48  sb          $zero, 0x4C48($s2)
    ctx->pc = 0x1403f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19528), (uint8_t)GPR_U32(ctx, 0));
    // 0x1403f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1403f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1403fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1403fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x140400: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x140400u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140404: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x140404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x140408: 0x8089450  j           func_225140
    ctx->pc = 0x140408u;
    ctx->pc = 0x14040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140408u;
    // 0x14040c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225140u, 0x140408u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x140410u;
label_140410:
    // 0x140410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x140414: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x140414u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x140418: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x140418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14041c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14041cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x140420: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x140420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x140424: 0x3c12003d  lui         $s2, 0x3D
    ctx->pc = 0x140424u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
    // 0x140428: 0x26514c48  addiu       $s1, $s2, 0x4C48
    ctx->pc = 0x140428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 19528));
    // 0x14042c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x14042cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x140430: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x140430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x140434: 0x8e0e6008  lw          $t6, 0x6008($s0)
    ctx->pc = 0x140434u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EAC50u));
    // 0x140438: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x140438u;
    {
        const bool branch_taken_0x140438 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140438u;
        // 0x14043c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140438) {
            ctx->pc = 0x14044Cu;
            goto label_14044c;
        }
    }
    ctx->pc = 0x140440u;
    // 0x140440: 0xc0598dc  jal         func_166370
    ctx->pc = 0x140440u;
    SET_GPR_U32(ctx, 31, 0x140448u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x140440u, 0x140448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140448u;
label_140448:
    // 0x140448: 0xae006008  sw          $zero, 0x6008($s0)
    ctx->pc = 0x140448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24584), GPR_U32(ctx, 0));
label_14044c:
    // 0x14044c: 0x8e0f600c  lw          $t7, 0x600C($s0)
    ctx->pc = 0x14044cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24588)));
    // 0x140450: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x140450u;
    {
        const bool branch_taken_0x140450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140450u;
        // 0x140454: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140450) {
            ctx->pc = 0x140464u;
            goto label_140464;
        }
    }
    ctx->pc = 0x140458u;
    // 0x140458: 0xc0598dc  jal         func_166370
    ctx->pc = 0x140458u;
    SET_GPR_U32(ctx, 31, 0x140460u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x140458u, 0x140460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140460u;
label_140460:
    // 0x140460: 0xae00600c  sw          $zero, 0x600C($s0)
    ctx->pc = 0x140460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24588), GPR_U32(ctx, 0));
label_140464:
    // 0x140464: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x140464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x140468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14046c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14046Cu;
    SET_GPR_U32(ctx, 31, 0x140474u);
    ctx->pc = 0x140470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14046Cu;
    // 0x140470: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14046Cu, 0x140474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140474u;
label_140474:
    // 0x140474: 0xae006004  sw          $zero, 0x6004($s0)
    ctx->pc = 0x140474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24580), GPR_U32(ctx, 0));
    // 0x140478: 0xa2404c48  sb          $zero, 0x4C48($s2)
    ctx->pc = 0x140478u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19528), (uint8_t)GPR_U32(ctx, 0));
    ctx->pc = 0x14047cu;
}
