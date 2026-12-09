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

// Function: sub_001193C8
// Address: 0x1193c8 - 0x1194a0
void sub_001193C8_0x1193c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001193C8_0x1193c8");
#endif

    switch (ctx->pc) {
        case 0x119404u: goto label_119404;
        case 0x119418u: goto label_119418;
        case 0x11944cu: goto label_11944c;
        case 0x119484u: goto label_119484;
        case 0x11948cu: goto label_11948c;
        case 0x119494u: goto label_119494;
        default: break;
    }

    ctx->pc = 0x1193c8u;

    // 0x1193c8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1193c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1193cc: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x1193ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1193d0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1193d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1193d4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x1193d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1193d8: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1193d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1193dc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1193dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1193e0: 0x11c0002c  beqz        $t6, . + 4 + (0x2C << 2)
    ctx->pc = 0x1193E0u;
    {
        const bool branch_taken_0x1193e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1193E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193E0u;
        // 0x1193e4: 0x8ded00c4  lw          $t5, 0xC4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193e0) {
            ctx->pc = 0x119494u;
            goto label_119494;
        }
    }
    ctx->pc = 0x1193E8u;
    // 0x1193e8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1193e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1193ec: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1193ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1193f0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1193F0u;
    {
        const bool branch_taken_0x1193f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1193f0) {
            ctx->pc = 0x1193F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1193F0u;
            // 0x1193f4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119404u;
            goto label_119404;
        }
    }
    ctx->pc = 0x1193F8u;
    // 0x1193f8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1193f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1193fc: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1193fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x119400: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x119400u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_119404:
    // 0x119404: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x119404u;
    {
        const bool branch_taken_0x119404 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119404u;
        // 0x119408: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119404) {
            ctx->pc = 0x11948Cu;
            goto label_11948c;
        }
    }
    ctx->pc = 0x11940Cu;
    // 0x11940c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11940cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119410: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x119410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x119414: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x119414u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119418:
    // 0x119418: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x119418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x11941c: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x11941cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x119420: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x119420u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x119424: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x119424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x119428: 0x11a00016  beqz        $t5, . + 4 + (0x16 << 2)
    ctx->pc = 0x119428u;
    {
        const bool branch_taken_0x119428 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119428u;
        // 0x11942c: 0x8dec0094  lw          $t4, 0x94($t7) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119428) {
            ctx->pc = 0x119484u;
            goto label_119484;
        }
    }
    ctx->pc = 0x119430u;
    // 0x119430: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x119430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x119434: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x119434u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x119438: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x119438u;
    {
        const bool branch_taken_0x119438 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119438u;
        // 0x11943c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119438) {
            ctx->pc = 0x11944Cu;
            goto label_11944c;
        }
    }
    ctx->pc = 0x119440u;
    // 0x119440: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x119440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x119444: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x119444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x119448: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x119448u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11944c:
    // 0x11944c: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11944Cu;
    {
        const bool branch_taken_0x11944c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11944c) {
            ctx->pc = 0x119450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11944Cu;
            // 0x119450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119464u;
            goto label_119464;
        }
    }
    ctx->pc = 0x119454u;
    // 0x119454: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x119454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x119458: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x119458u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11945c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11945cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x119460: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x119460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_119464:
    // 0x119464: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x119464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x119468: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x119468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11946c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x11946cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x119470: 0x8dee0574  lw          $t6, 0x574($t7)
    ctx->pc = 0x119470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1396)));
    // 0x119474: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x119474u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x119478: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x119478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x11947c: 0x3e00008  jr          $ra
    ctx->pc = 0x11947Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11947Cu;
        // 0x119480: 0x8dc20020  lw          $v0, 0x20($t6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11947Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119484u;
label_119484:
    // 0x119484: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x119484u;
    {
        const bool branch_taken_0x119484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119484u;
        // 0x119488: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119484) {
            ctx->pc = 0x11944Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11944c;
        }
    }
    ctx->pc = 0x11948Cu;
label_11948c:
    // 0x11948c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x11948Cu;
    {
        const bool branch_taken_0x11948c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11948Cu;
        // 0x119490: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11948c) {
            ctx->pc = 0x119418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119418;
        }
    }
    ctx->pc = 0x119494u;
label_119494:
    // 0x119494: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x119494u;
    {
        const bool branch_taken_0x119494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119494u;
        // 0x119498: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119494) {
            ctx->pc = 0x119404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119404;
        }
    }
    ctx->pc = 0x11949Cu;
    // 0x11949c: 0x0  nop
    ctx->pc = 0x11949cu;
    // NOP
    ctx->pc = 0x1194a0u;
}
