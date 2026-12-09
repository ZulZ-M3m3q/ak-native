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

// Function: sub_001015D0
// Address: 0x1015d0 - 0x1016f8
void sub_001015D0_0x1015d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001015D0_0x1015d0");
#endif

    switch (ctx->pc) {
        case 0x101660u: goto label_101660;
        case 0x101670u: goto label_101670;
        case 0x101680u: goto label_101680;
        case 0x101690u: goto label_101690;
        case 0x1016a0u: goto label_1016a0;
        case 0x1016b0u: goto label_1016b0;
        case 0x1016c0u: goto label_1016c0;
        case 0x1016ccu: goto label_1016cc;
        case 0x1016d4u: goto label_1016d4;
        case 0x1016f0u: goto label_1016f0;
        default: break;
    }

    ctx->pc = 0x1015d0u;

    // 0x1015d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1015d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1015d4: 0x248e0028  addiu       $t6, $a0, 0x28
    ctx->pc = 0x1015d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x1015d8: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1015d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1015dc: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1015dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x1015e0: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1015e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1015e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1015e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1015e8: 0xa1c00001  sb          $zero, 0x1($t6)
    ctx->pc = 0x1015e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1015ec: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1015ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1015f0: 0xa1c00002  sb          $zero, 0x2($t6)
    ctx->pc = 0x1015f0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1015f4: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1015f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1015f8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1015f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1015fc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1015fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x101600: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x101600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x101604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x101604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101608: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x101608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x10160c: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x10160cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x101610: 0xa20e005c  sb          $t6, 0x5C($s0)
    ctx->pc = 0x101610u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 14));
    // 0x101614: 0xa2000028  sb          $zero, 0x28($s0)
    ctx->pc = 0x101614u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x101618: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x101618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x10161c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x10161cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x101620: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x101620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x101624: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x101624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x101628: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x101628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x10162c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x10162cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x101630: 0xa2000068  sb          $zero, 0x68($s0)
    ctx->pc = 0x101630u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x101634: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x101634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x101638: 0xae0000ac  sw          $zero, 0xAC($s0)
    ctx->pc = 0x101638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 0));
    // 0x10163c: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x10163cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    // 0x101640: 0xae000324  sw          $zero, 0x324($s0)
    ctx->pc = 0x101640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 0));
    // 0x101644: 0xa2000328  sb          $zero, 0x328($s0)
    ctx->pc = 0x101644u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 808), (uint8_t)GPR_U32(ctx, 0));
    // 0x101648: 0xa2000329  sb          $zero, 0x329($s0)
    ctx->pc = 0x101648u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 809), (uint8_t)GPR_U32(ctx, 0));
    // 0x10164c: 0xa200032a  sb          $zero, 0x32A($s0)
    ctx->pc = 0x10164cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 810), (uint8_t)GPR_U32(ctx, 0));
    // 0x101650: 0xae00032c  sw          $zero, 0x32C($s0)
    ctx->pc = 0x101650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 0));
    // 0x101654: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x101654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x101658: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101658u;
    SET_GPR_U32(ctx, 31, 0x101660u);
    ctx->pc = 0x10165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101658u;
    // 0x10165c: 0xae000064  sw          $zero, 0x64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101658u, 0x101660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101660u;
label_101660:
    // 0x101660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x101660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x101664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101668: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101668u;
    SET_GPR_U32(ctx, 31, 0x101670u);
    ctx->pc = 0x10166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101668u;
    // 0x10166c: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101668u, 0x101670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101670u;
label_101670:
    // 0x101670: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x101670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x101674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x101674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101678: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101678u;
    SET_GPR_U32(ctx, 31, 0x101680u);
    ctx->pc = 0x10167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101678u;
    // 0x10167c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101678u, 0x101680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101680u;
label_101680:
    // 0x101680: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x101680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x101684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x101684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101688: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101688u;
    SET_GPR_U32(ctx, 31, 0x101690u);
    ctx->pc = 0x10168Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101688u;
    // 0x10168c: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101688u, 0x101690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101690u;
label_101690:
    // 0x101690: 0x24060270  addiu       $a2, $zero, 0x270
    ctx->pc = 0x101690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    // 0x101694: 0x260400b4  addiu       $a0, $s0, 0xB4
    ctx->pc = 0x101694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x101698: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101698u;
    SET_GPR_U32(ctx, 31, 0x1016A0u);
    ctx->pc = 0x10169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101698u;
    // 0x10169c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101698u, 0x1016A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1016A0u;
label_1016a0:
    // 0x1016a0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1016a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1016a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1016a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1016a8: 0xc05802a  jal         func_1600A8
    ctx->pc = 0x1016A8u;
    SET_GPR_U32(ctx, 31, 0x1016B0u);
    ctx->pc = 0x1016ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1016A8u;
    // 0x1016ac: 0x24a59bc8  addiu       $a1, $a1, -0x6438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1600A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1600A8u, 0x1016A8u, 0x1016B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1016B0u;
label_1016b0:
    // 0x1016b0: 0xae020330  sw          $v0, 0x330($s0)
    ctx->pc = 0x1016b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 2));
    // 0x1016b4: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1016b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1016b8: 0xc0583ff  jal         func_160FFC
    ctx->pc = 0x1016B8u;
    SET_GPR_U32(ctx, 31, 0x1016C0u);
    ctx->pc = 0x1016BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1016B8u;
    // 0x1016bc: 0x24841448  addiu       $a0, $a0, 0x1448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160FFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160FFCu, 0x1016B8u, 0x1016C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1016C0u;
label_1016c0:
    // 0x1016c0: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1016c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1016c4: 0xc058409  jal         func_161024
    ctx->pc = 0x1016C4u;
    SET_GPR_U32(ctx, 31, 0x1016CCu);
    ctx->pc = 0x1016C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1016C4u;
    // 0x1016c8: 0x24841478  addiu       $a0, $a0, 0x1478 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161024u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161024u, 0x1016C4u, 0x1016CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1016CCu;
label_1016cc:
    // 0x1016cc: 0xc0404a2  jal         func_101288
    ctx->pc = 0x1016CCu;
    SET_GPR_U32(ctx, 31, 0x1016D4u);
    ctx->pc = 0x1016D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1016CCu;
    // 0x1016d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101288u, 0x1016CCu, 0x1016D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1016D4u;
label_1016d4:
    // 0x1016d4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1016d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1016d8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1016d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1016dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1016DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1016E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1016DCu;
        // 0x1016e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1016DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1016E4u;
    // 0x1016e4: 0x0  nop
    ctx->pc = 0x1016e4u;
    // NOP
    // 0x1016e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1016E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1016E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1016F0u;
label_1016f0:
    // 0x1016f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1016F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1016F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1016F8u;
}
