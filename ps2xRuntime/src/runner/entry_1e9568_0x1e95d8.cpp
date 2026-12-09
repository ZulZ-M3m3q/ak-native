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

// Function: entry_1e9568
// Address: 0x1e9568 - 0x1e95d8
void entry_1e9568_0x1e95d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1e9568_0x1e95d8");
#endif

    switch (ctx->pc) {
        case 0x1e95acu: goto label_1e95ac;
        case 0x1e95bcu: goto label_1e95bc;
        case 0x1e95c4u: goto label_1e95c4;
        default: break;
    }

    ctx->pc = 0x1e9568u;

    // 0x1e9568: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e9568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e956c: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x1e956cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x1e9570: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1e9570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1e9574: 0x3c070045  lui         $a3, 0x45
    ctx->pc = 0x1e9574u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)69 << 16));
    // 0x1e9578: 0x3c100045  lui         $s0, 0x45
    ctx->pc = 0x1e9578u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)69 << 16));
    // 0x1e957c: 0x3c0b001f  lui         $t3, 0x1F
    ctx->pc = 0x1e957cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)31 << 16));
    // 0x1e9580: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e9580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e9584: 0x248482c0  addiu       $a0, $a0, -0x7D40
    ctx->pc = 0x1e9584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935232));
    // 0x1e9588: 0x24e78340  addiu       $a3, $a3, -0x7CC0
    ctx->pc = 0x1e9588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935360));
    // 0x1e958c: 0x256b8af8  addiu       $t3, $t3, -0x7508
    ctx->pc = 0x1e958cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294937336));
    // 0x1e9590: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e9590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e9594: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x1e9594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e9598: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e9598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e959c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1e959cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e95a0: 0x26099880  addiu       $t1, $s0, -0x6780
    ctx->pc = 0x1e95a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940800));
    // 0x1e95a4: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1E95A4u;
    SET_GPR_U32(ctx, 31, 0x1E95ACu);
    ctx->pc = 0x1E95A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E95A4u;
    // 0x1e95a8: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1E95A4u, 0x1E95ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95ACu;
label_1e95ac:
    // 0x1e95ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E95ACu;
    {
        const bool branch_taken_0x1e95ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E95B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95ACu;
        // 0x1e95b0: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e95ac) {
            ctx->pc = 0x1E95C4u;
            goto label_1e95c4;
        }
    }
    ctx->pc = 0x1E95B4u;
    // 0x1e95b4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1E95B4u;
    SET_GPR_U32(ctx, 31, 0x1E95BCu);
    ctx->pc = 0x1E95B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E95B4u;
    // 0x1e95b8: 0x24843720  addiu       $a0, $a0, 0x3720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1E95B4u, 0x1E95BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95BCu;
label_1e95bc:
    // 0x1e95bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E95BCu;
    {
        const bool branch_taken_0x1e95bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95BCu;
        // 0x1e95c0: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e95bc) {
            ctx->pc = 0x1E95C8u;
            goto label_1e95c8;
        }
    }
    ctx->pc = 0x1E95C4u;
label_1e95c4:
    // 0x1e95c4: 0x8e029880  lw          $v0, -0x6780($s0)
    ctx->pc = 0x1e95c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294940800)));
label_1e95c8:
    // 0x1e95c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e95c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e95cc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e95ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e95d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E95D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95D0u;
        // 0x1e95d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E95D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E95D8u;
}
