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

// Function: sub_0022A320
// Address: 0x22a320 - 0x22a390
void sub_0022A320_0x22a320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A320_0x22a320");
#endif

    switch (ctx->pc) {
        case 0x22a364u: goto label_22a364;
        case 0x22a374u: goto label_22a374;
        case 0x22a380u: goto label_22a380;
        case 0x22a388u: goto label_22a388;
        default: break;
    }

    ctx->pc = 0x22a320u;

    // 0x22a320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22a320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22a324: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x22a324u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22a328: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x22a328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x22a32c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x22a32cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a330: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x22a330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x22a334: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22a334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
    // 0x22a338: 0x8c8f0188  lw          $t7, 0x188($a0)
    ctx->pc = 0x22a338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 392)));
    // 0x22a33c: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x22a33cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x22a340: 0x1e52821  addu        $a1, $t7, $a1
    ctx->pc = 0x22a340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x22a344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22a344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a348: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22a348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22a34c: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x22A34Cu;
    {
        const bool branch_taken_0x22a34c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x22A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A34Cu;
        // 0x22a350: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a34c) {
            ctx->pc = 0x22A380u;
            goto label_22a380;
        }
    }
    ctx->pc = 0x22A354u;
    // 0x22a354: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x22A354u;
    {
        const bool branch_taken_0x22a354 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A354u;
        // 0x22a358: 0x25cf0004  addiu       $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a354) {
            ctx->pc = 0x22A36Cu;
            goto label_22a36c;
        }
    }
    ctx->pc = 0x22A35Cu;
    // 0x22a35c: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x22A35Cu;
    SET_GPR_U32(ctx, 31, 0x22A364u);
    ctx->pc = 0x22A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A35Cu;
    // 0x22a360: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A35Cu, 0x22A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A364u;
label_22a364:
    // 0x22a364: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x22a364u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x22a368: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x22a368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_22a36c:
    // 0x22a36c: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x22a370: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x22a370u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22a374:
    // 0x22a374: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x22a374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22a378: 0x3e00008  jr          $ra
    ctx->pc = 0x22A378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A378u;
        // 0x22a37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A380u;
label_22a380:
    // 0x22a380: 0xc08d52c  jal         func_2354B0
    ctx->pc = 0x22A380u;
    SET_GPR_U32(ctx, 31, 0x22A388u);
    ctx->pc = 0x22A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A380u;
    // 0x22a384: 0x8da50140  lw          $a1, 0x140($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22A380u, 0x22A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A388u;
label_22a388:
    // 0x22a388: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x22A388u;
    {
        const bool branch_taken_0x22a388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A388u;
        // 0x22a38c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a388) {
            ctx->pc = 0x22A374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a374;
        }
    }
    ctx->pc = 0x22A390u;
}
