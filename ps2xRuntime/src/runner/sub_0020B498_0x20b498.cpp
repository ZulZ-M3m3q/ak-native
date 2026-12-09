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

// Function: sub_0020B498
// Address: 0x20b498 - 0x20b560
void sub_0020B498_0x20b498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B498_0x20b498");
#endif

    switch (ctx->pc) {
        case 0x20b4ccu: goto label_20b4cc;
        case 0x20b4e8u: goto label_20b4e8;
        case 0x20b500u: goto label_20b500;
        case 0x20b508u: goto label_20b508;
        case 0x20b51cu: goto label_20b51c;
        case 0x20b530u: goto label_20b530;
        case 0x20b538u: goto label_20b538;
        case 0x20b540u: goto label_20b540;
        case 0x20b548u: goto label_20b548;
        default: break;
    }

    ctx->pc = 0x20b498u;

    // 0x20b498: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20b49c: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x20b49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x20b4a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20b4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20b4a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20b4a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b4a8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x20b4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x20b4ac: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x20b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x20b4b0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x20b4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x20b4b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x20b4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x20b4b8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B4B8u;
    {
        const bool branch_taken_0x20b4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b4b8) {
            ctx->pc = 0x20B4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B4B8u;
            // 0x20b4bc: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B4CCu;
            goto label_20b4cc;
        }
    }
    ctx->pc = 0x20B4C0u;
    // 0x20b4c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x20b4c4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x20B4C4u;
    {
        const bool branch_taken_0x20b4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B4C4u;
        // 0x20b4c8: 0x34428008  ori         $v0, $v0, 0x8008 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32776);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b4c4) {
            ctx->pc = 0x20B54Cu;
            goto label_20b54c;
        }
    }
    ctx->pc = 0x20B4CCu;
label_20b4cc:
    // 0x20b4cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b4d0: 0x24425e60  addiu       $v0, $v0, 0x5E60
    ctx->pc = 0x20b4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24160));
    // 0x20b4d4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x20b4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x20b4d8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20b4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x20b4dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20b4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b4e0: 0xc082908  jal         func_20A420
    ctx->pc = 0x20B4E0u;
    SET_GPR_U32(ctx, 31, 0x20B4E8u);
    ctx->pc = 0x20B4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B4E0u;
    // 0x20b4e4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x20B4E0u, 0x20B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B4E8u;
label_20b4e8:
    // 0x20b4e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b4ec: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B4ECu;
    {
        const bool branch_taken_0x20b4ec = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x20B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B4ECu;
        // 0x20b4f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b4ec) {
            ctx->pc = 0x20B500u;
            goto label_20b500;
        }
    }
    ctx->pc = 0x20B4F4u;
    // 0x20b4f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x20b4f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x20B4F8u;
    {
        const bool branch_taken_0x20b4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B4F8u;
        // 0x20b4fc: 0x34428003  ori         $v0, $v0, 0x8003 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32771);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b4f8) {
            ctx->pc = 0x20B54Cu;
            goto label_20b54c;
        }
    }
    ctx->pc = 0x20B500u;
label_20b500:
    // 0x20b500: 0xc085542  jal         func_215508
    ctx->pc = 0x20B500u;
    SET_GPR_U32(ctx, 31, 0x20B508u);
    ctx->pc = 0x20B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B500u;
    // 0x20b504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215508u, 0x20B500u, 0x20B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B508u;
label_20b508:
    // 0x20b508: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x20b508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x20b50c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20b50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b510: 0x24a5b6d8  addiu       $a1, $a1, -0x4928
    ctx->pc = 0x20b510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948568));
    // 0x20b514: 0xc0855ae  jal         func_2156B8
    ctx->pc = 0x20B514u;
    SET_GPR_U32(ctx, 31, 0x20B51Cu);
    ctx->pc = 0x20B518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B514u;
    // 0x20b518: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2156B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2156B8u, 0x20B514u, 0x20B51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B51Cu;
label_20b51c:
    // 0x20b51c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20b51cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b520: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B520u;
    {
        const bool branch_taken_0x20b520 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x20b520) {
            ctx->pc = 0x20B538u;
            goto label_20b538;
        }
    }
    ctx->pc = 0x20B528u;
    // 0x20b528: 0xc08290c  jal         func_20A430
    ctx->pc = 0x20B528u;
    SET_GPR_U32(ctx, 31, 0x20B530u);
    ctx->pc = 0x20B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B528u;
    // 0x20b52c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x20B528u, 0x20B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B530u;
label_20b530:
    // 0x20b530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20B530u;
    {
        const bool branch_taken_0x20b530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B530u;
        // 0x20b534: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b530) {
            ctx->pc = 0x20B54Cu;
            goto label_20b54c;
        }
    }
    ctx->pc = 0x20B538u;
label_20b538:
    // 0x20b538: 0xc082918  jal         func_20A460
    ctx->pc = 0x20B538u;
    SET_GPR_U32(ctx, 31, 0x20B540u);
    ctx->pc = 0x20B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B538u;
    // 0x20b53c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20B538u, 0x20B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B540u;
label_20b540:
    // 0x20b540: 0xc08290c  jal         func_20A430
    ctx->pc = 0x20B540u;
    SET_GPR_U32(ctx, 31, 0x20B548u);
    ctx->pc = 0x20B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B540u;
    // 0x20b544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x20B540u, 0x20B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B548u;
label_20b548:
    // 0x20b548: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20b548u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20b54c:
    // 0x20b54c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20b54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b550: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x20b550u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b554: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x20b554u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b558: 0x3e00008  jr          $ra
    ctx->pc = 0x20B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B558u;
        // 0x20b55c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B560u;
}
