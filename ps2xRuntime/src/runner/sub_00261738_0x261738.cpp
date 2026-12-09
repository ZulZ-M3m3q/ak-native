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

// Function: sub_00261738
// Address: 0x261738 - 0x261848
void sub_00261738_0x261738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261738_0x261738");
#endif

    switch (ctx->pc) {
        case 0x261764u: goto label_261764;
        case 0x261784u: goto label_261784;
        case 0x261794u: goto label_261794;
        case 0x2617a4u: goto label_2617a4;
        case 0x2617b4u: goto label_2617b4;
        case 0x2617c8u: goto label_2617c8;
        case 0x2617e8u: goto label_2617e8;
        case 0x2617f0u: goto label_2617f0;
        case 0x2617f8u: goto label_2617f8;
        case 0x261814u: goto label_261814;
        case 0x261840u: goto label_261840;
        default: break;
    }

    ctx->pc = 0x261738u;

    // 0x261738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x261738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26173c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26173cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261740: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261744: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x261744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x261748: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x261748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26174c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26174cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x261750: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261754: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x261754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x261758: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x261758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26175c: 0xc098100  jal         func_260400
    ctx->pc = 0x26175Cu;
    SET_GPR_U32(ctx, 31, 0x261764u);
    ctx->pc = 0x261760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26175Cu;
    // 0x261760: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x26175Cu, 0x261764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261764u;
label_261764:
    // 0x261764: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261764u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261768: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x261768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x26176c: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x26176cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x261770: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x261770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x261774: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x261778: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26177c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x26177Cu;
    SET_GPR_U32(ctx, 31, 0x261784u);
    ctx->pc = 0x261780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26177Cu;
    // 0x261780: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x26177Cu, 0x261784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261784u;
label_261784:
    // 0x261784: 0x26240068  addiu       $a0, $s1, 0x68
    ctx->pc = 0x261784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x261788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26178c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x26178Cu;
    SET_GPR_U32(ctx, 31, 0x261794u);
    ctx->pc = 0x261790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26178Cu;
    // 0x261790: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x26178Cu, 0x261794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261794u;
label_261794:
    // 0x261794: 0xa2200084  sb          $zero, 0x84($s1)
    ctx->pc = 0x261794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x261798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x261798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26179c: 0xc0987a0  jal         func_261E80
    ctx->pc = 0x26179Cu;
    SET_GPR_U32(ctx, 31, 0x2617A4u);
    ctx->pc = 0x2617A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26179Cu;
    // 0x2617a0: 0xa2200085  sb          $zero, 0x85($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E80u, 0x26179Cu, 0x2617A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617A4u;
label_2617a4:
    // 0x2617a4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x2617a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2617a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2617a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617ac: 0xc07c82e  jal         func_1F20B8
    ctx->pc = 0x2617ACu;
    SET_GPR_U32(ctx, 31, 0x2617B4u);
    ctx->pc = 0x2617B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617ACu;
    // 0x2617b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F20B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F20B8u, 0x2617ACu, 0x2617B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617B4u;
label_2617b4:
    // 0x2617b4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x2617b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2617b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2617B8u;
    {
        const bool branch_taken_0x2617b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2617BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2617B8u;
        // 0x2617bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2617b8) {
            ctx->pc = 0x2617C8u;
            goto label_2617c8;
        }
    }
    ctx->pc = 0x2617C0u;
    // 0x2617c0: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x2617C0u;
    SET_GPR_U32(ctx, 31, 0x2617C8u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x2617C0u, 0x2617C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617C8u;
label_2617c8:
    // 0x2617c8: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x2617c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2617cc: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x2617CCu;
    {
        const bool branch_taken_0x2617cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2617D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2617CCu;
        // 0x2617d0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2617cc) {
            ctx->pc = 0x2617FCu;
            goto label_2617fc;
        }
    }
    ctx->pc = 0x2617D4u;
    // 0x2617d4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2617D4u;
    {
        const bool branch_taken_0x2617d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2617D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2617D4u;
        // 0x2617d8: 0xae32002c  sw          $s2, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2617d4) {
            ctx->pc = 0x2617F0u;
            goto label_2617f0;
        }
    }
    ctx->pc = 0x2617DCu;
    // 0x2617dc: 0xae33000c  sw          $s3, 0xC($s1)
    ctx->pc = 0x2617dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
    // 0x2617e0: 0xc098748  jal         func_261D20
    ctx->pc = 0x2617E0u;
    SET_GPR_U32(ctx, 31, 0x2617E8u);
    ctx->pc = 0x2617E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617E0u;
    // 0x2617e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261D20u, 0x2617E0u, 0x2617E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617E8u;
label_2617e8:
    // 0x2617e8: 0xc097f2c  jal         func_25FCB0
    ctx->pc = 0x2617E8u;
    SET_GPR_U32(ctx, 31, 0x2617F0u);
    ctx->pc = 0x2617ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617E8u;
    // 0x2617ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FCB0u, 0x2617E8u, 0x2617F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617F0u;
label_2617f0:
    // 0x2617f0: 0xc098782  jal         func_261E08
    ctx->pc = 0x2617F0u;
    SET_GPR_U32(ctx, 31, 0x2617F8u);
    ctx->pc = 0x2617F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617F0u;
    // 0x2617f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E08u, 0x2617F0u, 0x2617F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617F8u;
label_2617f8:
    // 0x2617f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2617f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2617fc:
    // 0x2617fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2617fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261800: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x261800u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261804: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x261804u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x261808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x261808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26180c: 0x3e00008  jr          $ra
    ctx->pc = 0x26180Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26180Cu;
        // 0x261810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26180Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261814u;
label_261814:
    // 0x261814: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261818: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x261818u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26181c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26181cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x261820: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x261820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x261824: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261828: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26182c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26182cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x261830: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x261830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x261834: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x261834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x261838: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x261838u;
    SET_GPR_U32(ctx, 31, 0x261840u);
    ctx->pc = 0x26183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261838u;
    // 0x26183c: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x261838u, 0x261840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261840u;
label_261840:
    // 0x261840: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261840u;
    SET_GPR_U32(ctx, 31, 0x261848u);
    ctx->pc = 0x261844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261840u;
    // 0x261844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261840u, 0x261848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261848u;
}
