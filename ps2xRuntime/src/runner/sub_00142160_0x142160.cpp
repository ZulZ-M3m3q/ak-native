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

// Function: sub_00142160
// Address: 0x142160 - 0x142210
void sub_00142160_0x142160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142160_0x142160");
#endif

    switch (ctx->pc) {
        case 0x1421b4u: goto label_1421b4;
        case 0x1421c0u: goto label_1421c0;
        case 0x142208u: goto label_142208;
        default: break;
    }

    ctx->pc = 0x142160u;

    // 0x142160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x142160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x142164: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x142164u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x142168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x142168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14216c: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x14216Cu;
    {
        const bool branch_taken_0x14216c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x142170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14216Cu;
        // 0x142170: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14216c) {
            ctx->pc = 0x1421B4u;
            goto label_1421b4;
        }
    }
    ctx->pc = 0x142174u;
    // 0x142174: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x142174u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x142178: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x142178u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x14217c: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x14217Cu;
    {
        const bool branch_taken_0x14217c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14217c) {
            ctx->pc = 0x142180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14217Cu;
            // 0x142180: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142194u;
            goto label_142194;
        }
    }
    ctx->pc = 0x142184u;
    // 0x142184: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x142184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x142188: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x142188u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x14218c: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x14218cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x142190: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x142190u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_142194:
    // 0x142194: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x142194u;
    {
        const bool branch_taken_0x142194 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x142198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142194u;
        // 0x142198: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142194) {
            ctx->pc = 0x1421B8u;
            goto label_1421b8;
        }
    }
    ctx->pc = 0x14219Cu;
    // 0x14219c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14219cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1421a0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1421A0u;
    {
        const bool branch_taken_0x1421a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1421A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421A0u;
        // 0x1421a4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421a0) {
            ctx->pc = 0x1421B8u;
            goto label_1421b8;
        }
    }
    ctx->pc = 0x1421A8u;
    // 0x1421a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1421a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1421ac: 0x8053248  j           func_14C920
    ctx->pc = 0x1421ACu;
    ctx->pc = 0x1421B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1421ACu;
    // 0x1421b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C920u;
    sub_0014C920_0x14c920(rdram, ctx, runtime); return;
    ctx->pc = 0x1421B4u;
label_1421b4:
    // 0x1421b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1421b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1421b8:
    // 0x1421b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1421B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1421BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421B8u;
        // 0x1421bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1421B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1421C0u;
label_1421c0:
    // 0x1421c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1421c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1421c4: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x1421c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1421c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1421c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1421cc: 0x51c0000e  beql        $t6, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1421CCu;
    {
        const bool branch_taken_0x1421cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1421cc) {
            ctx->pc = 0x1421D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1421CCu;
            // 0x1421d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142208u;
            goto label_142208;
        }
    }
    ctx->pc = 0x1421D4u;
    // 0x1421d4: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x1421d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x1421d8: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x1421d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1421dc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1421DCu;
    {
        const bool branch_taken_0x1421dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1421E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421DCu;
        // 0x1421e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421dc) {
            ctx->pc = 0x1421F4u;
            goto label_1421f4;
        }
    }
    ctx->pc = 0x1421E4u;
    // 0x1421e4: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x1421e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x1421e8: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x1421e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x1421ec: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1421ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1421f0: 0x1ee2021  addu        $a0, $t7, $t6
    ctx->pc = 0x1421f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1421f4:
    // 0x1421f4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1421F4u;
    {
        const bool branch_taken_0x1421f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1421F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421F4u;
        // 0x1421f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421f4) {
            ctx->pc = 0x142208u;
            goto label_142208;
        }
    }
    ctx->pc = 0x1421FCu;
    // 0x1421fc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1421fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142200: 0x805324a  j           func_14C928
    ctx->pc = 0x142200u;
    ctx->pc = 0x142204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142200u;
    // 0x142204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C928u;
    sub_0014C928_0x14c928(rdram, ctx, runtime); return;
    ctx->pc = 0x142208u;
label_142208:
    // 0x142208: 0x3e00008  jr          $ra
    ctx->pc = 0x142208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142208u;
        // 0x14220c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142210u;
}
