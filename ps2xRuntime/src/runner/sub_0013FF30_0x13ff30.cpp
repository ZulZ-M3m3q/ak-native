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

// Function: sub_0013FF30
// Address: 0x13ff30 - 0x13ff98
void sub_0013FF30_0x13ff30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FF30_0x13ff30");
#endif

    switch (ctx->pc) {
        case 0x13ff4cu: goto label_13ff4c;
        case 0x13ff6cu: goto label_13ff6c;
        default: break;
    }

    ctx->pc = 0x13ff30u;

    // 0x13ff30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ff34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13ff38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13ff38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13ff3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ff3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13ff40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13ff40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ff44: 0xc04ffe6  jal         func_13FF98
    ctx->pc = 0x13FF44u;
    SET_GPR_U32(ctx, 31, 0x13FF4Cu);
    ctx->pc = 0x13FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FF44u;
    // 0x13ff48: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF98u, 0x13FF44u, 0x13FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FF4Cu;
label_13ff4c:
    // 0x13ff4c: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x13ff4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x13ff50: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13ff50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13ff54: 0x20f2818  mult        $a1, $s0, $t7
    ctx->pc = 0x13ff54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x13ff58: 0x2484f8c8  addiu       $a0, $a0, -0x738
    ctx->pc = 0x13ff58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965448));
    // 0x13ff5c: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13FF5Cu;
    {
        const bool branch_taken_0x13ff5c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x13FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF5Cu;
        // 0x13ff60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff5c) {
            ctx->pc = 0x13FF80u;
            goto label_13ff80;
        }
    }
    ctx->pc = 0x13FF64u;
    // 0x13ff64: 0xc059838  jal         func_1660E0
    ctx->pc = 0x13FF64u;
    SET_GPR_U32(ctx, 31, 0x13FF6Cu);
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x13FF64u, 0x13FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FF6Cu;
label_13ff6c:
    // 0x13ff6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13FF6Cu;
    {
        const bool branch_taken_0x13ff6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF6Cu;
        // 0x13ff70: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff6c) {
            ctx->pc = 0x13FF80u;
            goto label_13ff80;
        }
    }
    ctx->pc = 0x13FF74u;
    // 0x13ff74: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13ff74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ff78: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x13ff78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x13ff7c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x13ff7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_13ff80:
    // 0x13ff80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ff80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ff84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13ff84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13ff88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ff88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ff8c: 0x3e00008  jr          $ra
    ctx->pc = 0x13FF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF8Cu;
        // 0x13ff90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FF94u;
    // 0x13ff94: 0x0  nop
    ctx->pc = 0x13ff94u;
    // NOP
    ctx->pc = 0x13ff98u;
}
