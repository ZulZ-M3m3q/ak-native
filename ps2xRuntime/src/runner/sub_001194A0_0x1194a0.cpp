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

// Function: sub_001194A0
// Address: 0x1194a0 - 0x119578
void sub_001194A0_0x1194a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001194A0_0x1194a0");
#endif

    switch (ctx->pc) {
        case 0x1194dcu: goto label_1194dc;
        case 0x1194f0u: goto label_1194f0;
        case 0x119524u: goto label_119524;
        case 0x11955cu: goto label_11955c;
        case 0x119564u: goto label_119564;
        case 0x11956cu: goto label_11956c;
        default: break;
    }

    ctx->pc = 0x1194a0u;

    // 0x1194a0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1194a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1194a4: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x1194a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1194a8: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1194a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1194ac: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x1194acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1194b0: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1194b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1194b4: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1194b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1194b8: 0x11c0002c  beqz        $t6, . + 4 + (0x2C << 2)
    ctx->pc = 0x1194B8u;
    {
        const bool branch_taken_0x1194b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1194BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194B8u;
        // 0x1194bc: 0x8ded00c4  lw          $t5, 0xC4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194b8) {
            ctx->pc = 0x11956Cu;
            goto label_11956c;
        }
    }
    ctx->pc = 0x1194C0u;
    // 0x1194c0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1194c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1194c4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1194c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1194c8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1194C8u;
    {
        const bool branch_taken_0x1194c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1194c8) {
            ctx->pc = 0x1194CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1194C8u;
            // 0x1194cc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1194DCu;
            goto label_1194dc;
        }
    }
    ctx->pc = 0x1194D0u;
    // 0x1194d0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1194d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1194d4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1194d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x1194d8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1194d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1194dc:
    // 0x1194dc: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x1194DCu;
    {
        const bool branch_taken_0x1194dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1194E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194DCu;
        // 0x1194e0: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194dc) {
            ctx->pc = 0x119564u;
            goto label_119564;
        }
    }
    ctx->pc = 0x1194E4u;
    // 0x1194e4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1194e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1194e8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1194e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1194ec: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x1194ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1194f0:
    // 0x1194f0: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x1194f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1194f4: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x1194f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1194f8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1194f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1194fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1194fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x119500: 0x11a00016  beqz        $t5, . + 4 + (0x16 << 2)
    ctx->pc = 0x119500u;
    {
        const bool branch_taken_0x119500 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x119504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119500u;
        // 0x119504: 0x8dec0094  lw          $t4, 0x94($t7) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119500) {
            ctx->pc = 0x11955Cu;
            goto label_11955c;
        }
    }
    ctx->pc = 0x119508u;
    // 0x119508: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x119508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11950c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11950cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x119510: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x119510u;
    {
        const bool branch_taken_0x119510 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x119514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119510u;
        // 0x119514: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119510) {
            ctx->pc = 0x119524u;
            goto label_119524;
        }
    }
    ctx->pc = 0x119518u;
    // 0x119518: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x119518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x11951c: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x11951cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x119520: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x119520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_119524:
    // 0x119524: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x119524u;
    {
        const bool branch_taken_0x119524 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x119524) {
            ctx->pc = 0x119528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119524u;
            // 0x119528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11953Cu;
            goto label_11953c;
        }
    }
    ctx->pc = 0x11952Cu;
    // 0x11952c: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x11952cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x119530: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x119530u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119534: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x119534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x119538: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x119538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11953c:
    // 0x11953c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11953cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x119540: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x119540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119544: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x119544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x119548: 0x8dee0574  lw          $t6, 0x574($t7)
    ctx->pc = 0x119548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1396)));
    // 0x11954c: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x11954cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x119550: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x119550u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x119554: 0x3e00008  jr          $ra
    ctx->pc = 0x119554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119554u;
        // 0x119558: 0x8dc20024  lw          $v0, 0x24($t6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11955Cu;
label_11955c:
    // 0x11955c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x11955Cu;
    {
        const bool branch_taken_0x11955c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11955Cu;
        // 0x119560: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11955c) {
            ctx->pc = 0x119524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119524;
        }
    }
    ctx->pc = 0x119564u;
label_119564:
    // 0x119564: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x119564u;
    {
        const bool branch_taken_0x119564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119564u;
        // 0x119568: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119564) {
            ctx->pc = 0x1194F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1194f0;
        }
    }
    ctx->pc = 0x11956Cu;
label_11956c:
    // 0x11956c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x11956Cu;
    {
        const bool branch_taken_0x11956c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11956Cu;
        // 0x119570: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11956c) {
            ctx->pc = 0x1194DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1194dc;
        }
    }
    ctx->pc = 0x119574u;
    // 0x119574: 0x0  nop
    ctx->pc = 0x119574u;
    // NOP
    ctx->pc = 0x119578u;
}
