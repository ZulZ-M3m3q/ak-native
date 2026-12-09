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

// Function: sub_001B1648
// Address: 0x1b1648 - 0x1b1770
void sub_001B1648_0x1b1648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1648_0x1b1648");
#endif

    switch (ctx->pc) {
        case 0x1b1690u: goto label_1b1690;
        case 0x1b16a8u: goto label_1b16a8;
        case 0x1b1738u: goto label_1b1738;
        default: break;
    }

    ctx->pc = 0x1b1648u;

    // 0x1b1648: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b1648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b164c: 0x25ef5560  addiu       $t7, $t7, 0x5560
    ctx->pc = 0x1b164cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b1650: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x1b1650u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x32557Cu));
    // 0x1b1654: 0x5c1000c  bgez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x1B1654u;
    {
        const bool branch_taken_0x1b1654 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1B1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1654u;
        // 0x1b1658: 0x8deb0018  lw          $t3, 0x18($t7) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1654) {
            ctx->pc = 0x1B1688u;
            goto label_1b1688;
        }
    }
    ctx->pc = 0x1B165Cu;
    // 0x1b165c: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1b165cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1b1660: 0x358c0810  ori         $t4, $t4, 0x810
    ctx->pc = 0x1b1660u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2064);
    // 0x1b1664: 0x8d890000  lw          $t1, 0x0($t4)
    ctx->pc = 0x1b1664u;
    SET_GPR_S32(ctx, 9, (int32_t)runtime->Load32(rdram, ctx, 0x10000810u)); // MMIO: 0x10000810
    // 0x1b1668: 0x55600009  bnel        $t3, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B1668u;
    {
        const bool branch_taken_0x1b1668 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1668) {
            ctx->pc = 0x1B166Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1668u;
            // 0x1b166c: 0xdd6f0020  ld          $t7, 0x20($t3) (Delay Slot)
            SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 11), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1690u;
            goto label_1b1690;
        }
    }
    ctx->pc = 0x1B1670u;
    // 0x1b1670: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b1670u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b1674: 0x240ff7ff  addiu       $t7, $zero, -0x801
    ctx->pc = 0x1b1674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x1b1678: 0x35ce0820  ori         $t6, $t6, 0x820
    ctx->pc = 0x1b1678u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2080);
    // 0x1b167c: 0x12f7824  and         $t7, $t1, $t7
    ctx->pc = 0x1b167cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x1b1680: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1b1680u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1b1684: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1b1684u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
label_1b1688:
    // 0x1b1688: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1690u;
label_1b1690:
    // 0x1b1690: 0xdd6e0010  ld          $t6, 0x10($t3)
    ctx->pc = 0x1b1690u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1b1694: 0xdd6d0018  ld          $t5, 0x18($t3)
    ctx->pc = 0x1b1694u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x1b1698: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x1b1698u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x1b169c: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1b169cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1b16a0: 0x1160000d  beqz        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x1B16A0u;
    {
        const bool branch_taken_0x1b16a0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B16A0u;
        // 0x1b16a4: 0x1ed502f  dsubu       $t2, $t7, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) - GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b16a0) {
            ctx->pc = 0x1B16D8u;
            goto label_1b16d8;
        }
    }
    ctx->pc = 0x1B16A8u;
label_1b16a8:
    // 0x1b16a8: 0xdd6f0020  ld          $t7, 0x20($t3)
    ctx->pc = 0x1b16a8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x1b16ac: 0x654e7333  daddiu      $t6, $t2, 0x7333
    ctx->pc = 0x1b16acu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)29491);
    // 0x1b16b0: 0xdd6d0010  ld          $t5, 0x10($t3)
    ctx->pc = 0x1b16b0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1b16b4: 0xdd6c0018  ld          $t4, 0x18($t3)
    ctx->pc = 0x1b16b4u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x1b16b8: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x1b16b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
    // 0x1b16bc: 0x1ec782f  dsubu       $t7, $t7, $t4
    ctx->pc = 0x1b16bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 12));
    // 0x1b16c0: 0x1ee702b  sltu        $t6, $t7, $t6
    ctx->pc = 0x1b16c0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1b16c4: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B16C4u;
    {
        const bool branch_taken_0x1b16c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b16c4) {
            ctx->pc = 0x1B16C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B16C4u;
            // 0x1b16c8: 0x144782f  dsubu       $t7, $t2, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) - GPR_U64(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B16DCu;
            goto label_1b16dc;
        }
    }
    ctx->pc = 0x1B16CCu;
    // 0x1b16cc: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1b16ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1b16d0: 0x1560fff5  bnez        $t3, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B16D0u;
    {
        const bool branch_taken_0x1b16d0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B16D0u;
        // 0x1b16d4: 0x1e0502d  daddu       $t2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b16d0) {
            ctx->pc = 0x1B16A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b16a8;
        }
    }
    ctx->pc = 0x1B16D8u;
label_1b16d8:
    // 0x1b16d8: 0x144782f  dsubu       $t7, $t2, $a0
    ctx->pc = 0x1b16d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) - GPR_U64(ctx, 4));
label_1b16dc:
    // 0x1b16dc: 0x29ef7333  slti        $t7, $t7, 0x7333
    ctx->pc = 0x1b16dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)29491) ? 1 : 0);
    // 0x1b16e0: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B16E0u;
    {
        const bool branch_taken_0x1b16e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B16E0u;
        // 0x1b16e4: 0x3c0d1000  lui         $t5, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b16e0) {
            ctx->pc = 0x1B1738u;
            goto label_1b1738;
        }
    }
    ctx->pc = 0x1B16E8u;
    // 0x1b16e8: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b16e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b16ec: 0x312d0003  andi        $t5, $t1, 0x3
    ctx->pc = 0x1b16ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)3);
    // 0x1b16f0: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1b16f0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1b16f4: 0x35ce0800  ori         $t6, $t6, 0x800
    ctx->pc = 0x1b16f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2048);
    // 0x1b16f8: 0x240f7333  addiu       $t7, $zero, 0x7333
    ctx->pc = 0x1b16f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29491));
    // 0x1b16fc: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1b16fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1b1700: 0x1af7816  dsrlv       $t7, $t7, $t5
    ctx->pc = 0x1b1700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 13) & 0x3F));
    // 0x1b1704: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b1704u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b1708: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b1708u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b170c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1b170cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1b1710: 0x35ce0820  ori         $t6, $t6, 0x820
    ctx->pc = 0x1b1710u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2080);
    // 0x1b1714: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1b1714u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1b1718: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1b1718u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1b171c: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x1b171cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
    // 0x1b1720: 0x240ff7ff  addiu       $t7, $zero, -0x801
    ctx->pc = 0x1b1720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x1b1724: 0x12f7824  and         $t7, $t1, $t7
    ctx->pc = 0x1b1724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x1b1728: 0x35ad0810  ori         $t5, $t5, 0x810
    ctx->pc = 0x1b1728u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)2064);
    // 0x1b172c: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1b172cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1b1730: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1738u;
label_1b1738:
    // 0x1b1738: 0x240ff7ff  addiu       $t7, $zero, -0x801
    ctx->pc = 0x1b1738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x1b173c: 0x12f7824  and         $t7, $t1, $t7
    ctx->pc = 0x1b173cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x1b1740: 0x312e0003  andi        $t6, $t1, 0x3
    ctx->pc = 0x1b1740u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)3);
    // 0x1b1744: 0x35ad0810  ori         $t5, $t5, 0x810
    ctx->pc = 0x1b1744u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)2064);
    // 0x1b1748: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1b1748u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1b174c: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1b174cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1b1750: 0x1ca7016  dsrlv       $t6, $t2, $t6
    ctx->pc = 0x1b1750u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x1b1754: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1b1754u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1b1758: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b1758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1b175c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1b175cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1b1760: 0x35ef0820  ori         $t7, $t7, 0x820
    ctx->pc = 0x1b1760u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2080);
    // 0x1b1764: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b1764u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1b1768: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1770u;
}
