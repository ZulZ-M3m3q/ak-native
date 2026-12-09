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

// Function: sub_00116328
// Address: 0x116328 - 0x116388
void sub_00116328_0x116328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116328_0x116328");
#endif

    switch (ctx->pc) {
        case 0x116360u: goto label_116360;
        case 0x116370u: goto label_116370;
        default: break;
    }

    ctx->pc = 0x116328u;

    // 0x116328: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11632c: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x11632cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x116330: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x116330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x116334: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x116334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x116338: 0x8c8f0278  lw          $t7, 0x278($a0)
    ctx->pc = 0x116338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 632)));
    // 0x11633c: 0x31ee000f  andi        $t6, $t7, 0xF
    ctx->pc = 0x11633cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x116340: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x116340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x116344: 0x11cf000d  beq         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x116344u;
    {
        const bool branch_taken_0x116344 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x116348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116344u;
        // 0x116348: 0x29cd0003  slti        $t5, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116344) {
            ctx->pc = 0x11637Cu;
            goto label_11637c;
        }
    }
    ctx->pc = 0x11634Cu;
    // 0x11634c: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x11634Cu;
    {
        const bool branch_taken_0x11634c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x116350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11634Cu;
        // 0x116350: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11634c) {
            ctx->pc = 0x116370u;
            goto label_116370;
        }
    }
    ctx->pc = 0x116354u;
    // 0x116354: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x116354u;
    {
        const bool branch_taken_0x116354 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x116358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116354u;
        // 0x116358: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116354) {
            ctx->pc = 0x116368u;
            goto label_116368;
        }
    }
    ctx->pc = 0x11635Cu;
    // 0x11635c: 0x67900  sll         $t7, $a2, 4
    ctx->pc = 0x11635cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_116360:
    // 0x116360: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x116360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x116364: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x116364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_116368:
    // 0x116368: 0x3e00008  jr          $ra
    ctx->pc = 0x116368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116370u;
label_116370:
    // 0x116370: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x116370u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x116374: 0x15cffffa  bne         $t6, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x116374u;
    {
        const bool branch_taken_0x116374 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x116378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116374u;
        // 0x116378: 0x67900  sll         $t7, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116374) {
            ctx->pc = 0x116360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116360;
        }
    }
    ctx->pc = 0x11637Cu;
label_11637c:
    // 0x11637c: 0x3e00008  jr          $ra
    ctx->pc = 0x11637Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11637Cu;
        // 0x116380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11637Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116384u;
    // 0x116384: 0x0  nop
    ctx->pc = 0x116384u;
    // NOP
    ctx->pc = 0x116388u;
}
