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

// Function: sub_0015E2D4
// Address: 0x15e2d4 - 0x15e384
void sub_0015E2D4_0x15e2d4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E2D4_0x15e2d4");
#endif

    switch (ctx->pc) {
        case 0x15e2e8u: goto label_15e2e8;
        case 0x15e300u: goto label_15e300;
        case 0x15e350u: goto label_15e350;
        case 0x15e35cu: goto label_15e35c;
        case 0x15e36cu: goto label_15e36c;
        default: break;
    }

    ctx->pc = 0x15e2d4u;

    // 0x15e2d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e2d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e2d8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e2dc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e2dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e2e0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15e2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15e2e4: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x15e2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_15e2e8:
    // 0x15e2e8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e2ec: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x15e2ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15e2f0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E2F0u;
    {
        const bool branch_taken_0x15e2f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e2f0) {
            ctx->pc = 0x15E300u;
            goto label_15e300;
        }
    }
    ctx->pc = 0x15E2F8u;
    // 0x15e2f8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x15E2F8u;
    {
        const bool branch_taken_0x15e2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e2f8) {
            ctx->pc = 0x15E36Cu;
            goto label_15e36c;
        }
    }
    ctx->pc = 0x15E300u;
label_15e300:
    // 0x15e300: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e304: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15e304u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15e308: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e308u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e30c: 0x25ef6a40  addiu       $t7, $t7, 0x6A40
    ctx->pc = 0x15e30cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27200));
    // 0x15e310: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e314: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x15e314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15e318: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e31c: 0x15cf000f  bne         $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x15E31Cu;
    {
        const bool branch_taken_0x15e31c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15e31c) {
            ctx->pc = 0x15E35Cu;
            goto label_15e35c;
        }
    }
    ctx->pc = 0x15E324u;
    // 0x15e324: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e328: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15e328u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15e32c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e32cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e330: 0x25ef6a40  addiu       $t7, $t7, 0x6A40
    ctx->pc = 0x15e330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27200));
    // 0x15e334: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e338: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x15e338u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e33c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E33Cu;
    {
        const bool branch_taken_0x15e33c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e33c) {
            ctx->pc = 0x15E350u;
            goto label_15e350;
        }
    }
    ctx->pc = 0x15E344u;
    // 0x15e344: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15e344u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e348: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15E348u;
    {
        const bool branch_taken_0x15e348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E348u;
        // 0x15e34c: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e348) {
            ctx->pc = 0x15E370u;
            goto label_15e370;
        }
    }
    ctx->pc = 0x15E350u;
label_15e350:
    // 0x15e350: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15e350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15e354: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15E354u;
    {
        const bool branch_taken_0x15e354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E354u;
        // 0x15e358: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e354) {
            ctx->pc = 0x15E370u;
            goto label_15e370;
        }
    }
    ctx->pc = 0x15E35Cu;
label_15e35c:
    // 0x15e35c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e35cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e360: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15e360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15e364: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x15E364u;
    {
        const bool branch_taken_0x15e364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E364u;
        // 0x15e368: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e364) {
            ctx->pc = 0x15E2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e2e8;
        }
    }
    ctx->pc = 0x15E36Cu;
label_15e36c:
    // 0x15e36c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x15e36cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_15e370:
    // 0x15e370: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x15e370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15e374: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e374u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e378: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e378u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e37c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E37Cu;
        // 0x15e380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E384u;
}
