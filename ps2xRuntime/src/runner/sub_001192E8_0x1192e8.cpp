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

// Function: sub_001192E8
// Address: 0x1192e8 - 0x1193c8
void sub_001192E8_0x1192e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001192E8_0x1192e8");
#endif

    switch (ctx->pc) {
        case 0x119324u: goto label_119324;
        case 0x119338u: goto label_119338;
        case 0x11936cu: goto label_11936c;
        case 0x1193b0u: goto label_1193b0;
        case 0x1193b8u: goto label_1193b8;
        case 0x1193c0u: goto label_1193c0;
        default: break;
    }

    ctx->pc = 0x1192e8u;

    // 0x1192e8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1192e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1192ec: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x1192ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1192f0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1192f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1192f4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x1192f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1192f8: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1192f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1192fc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1192fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x119300: 0x11c0002f  beqz        $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x119300u;
    {
        const bool branch_taken_0x119300 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119300u;
        // 0x119304: 0x8ded00c4  lw          $t5, 0xC4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119300) {
            ctx->pc = 0x1193C0u;
            goto label_1193c0;
        }
    }
    ctx->pc = 0x119308u;
    // 0x119308: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x119308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11930c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11930cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x119310: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x119310u;
    {
        const bool branch_taken_0x119310 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x119310) {
            ctx->pc = 0x119314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119310u;
            // 0x119314: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119324u;
            goto label_119324;
        }
    }
    ctx->pc = 0x119318u;
    // 0x119318: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x119318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11931c: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11931cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x119320: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x119320u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_119324:
    // 0x119324: 0x11c00024  beqz        $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x119324u;
    {
        const bool branch_taken_0x119324 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119324u;
        // 0x119328: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119324) {
            ctx->pc = 0x1193B8u;
            goto label_1193b8;
        }
    }
    ctx->pc = 0x11932Cu;
    // 0x11932c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11932cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119330: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x119330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x119334: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x119334u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119338:
    // 0x119338: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x119338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x11933c: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x11933cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x119340: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x119340u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x119344: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x119344u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x119348: 0x11a00019  beqz        $t5, . + 4 + (0x19 << 2)
    ctx->pc = 0x119348u;
    {
        const bool branch_taken_0x119348 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119348u;
        // 0x11934c: 0x8dec0094  lw          $t4, 0x94($t7) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119348) {
            ctx->pc = 0x1193B0u;
            goto label_1193b0;
        }
    }
    ctx->pc = 0x119350u;
    // 0x119350: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x119350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x119354: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x119354u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x119358: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x119358u;
    {
        const bool branch_taken_0x119358 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119358u;
        // 0x11935c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119358) {
            ctx->pc = 0x11936Cu;
            goto label_11936c;
        }
    }
    ctx->pc = 0x119360u;
    // 0x119360: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x119360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x119364: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x119364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x119368: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x119368u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11936c:
    // 0x11936c: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11936Cu;
    {
        const bool branch_taken_0x11936c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11936c) {
            ctx->pc = 0x119370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11936Cu;
            // 0x119370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119384u;
            goto label_119384;
        }
    }
    ctx->pc = 0x119374u;
    // 0x119374: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x119374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x119378: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x119378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11937c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11937cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x119380: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x119380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_119384:
    // 0x119384: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x119384u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x119388: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x119388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x11938c: 0x16e7018  mult        $t6, $t3, $t6
    ctx->pc = 0x11938cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x119390: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x119390u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x119394: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x119394u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x119398: 0x8dcd0574  lw          $t5, 0x574($t6)
    ctx->pc = 0x119398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1396)));
    // 0x11939c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11939cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1193a0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1193a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1193a4: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1193a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1193a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1193A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1193ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193A8u;
        // 0x1193ac: 0x8de20004  lw          $v0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1193A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1193B0u;
label_1193b0:
    // 0x1193b0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1193B0u;
    {
        const bool branch_taken_0x1193b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1193B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193B0u;
        // 0x1193b4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193b0) {
            ctx->pc = 0x11936Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11936c;
        }
    }
    ctx->pc = 0x1193B8u;
label_1193b8:
    // 0x1193b8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1193B8u;
    {
        const bool branch_taken_0x1193b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1193BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193B8u;
        // 0x1193bc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193b8) {
            ctx->pc = 0x119338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119338;
        }
    }
    ctx->pc = 0x1193C0u;
label_1193c0:
    // 0x1193c0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1193C0u;
    {
        const bool branch_taken_0x1193c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1193C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193C0u;
        // 0x1193c4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193c0) {
            ctx->pc = 0x119324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119324;
        }
    }
    ctx->pc = 0x1193C8u;
}
