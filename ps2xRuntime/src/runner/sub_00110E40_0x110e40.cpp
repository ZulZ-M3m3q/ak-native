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

// Function: sub_00110E40
// Address: 0x110e40 - 0x110e88
void sub_00110E40_0x110e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110E40_0x110e40");
#endif

    switch (ctx->pc) {
        case 0x110e6cu: goto label_110e6c;
        default: break;
    }

    ctx->pc = 0x110e40u;

    // 0x110e40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x110e44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110e48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x110e4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110e50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x110e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e54: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x110e54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110e58: 0x8c8f0108  lw          $t7, 0x108($a0)
    ctx->pc = 0x110e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x110e5c: 0x11f10004  beq         $t7, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110E5Cu;
    {
        const bool branch_taken_0x110e5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x110E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E5Cu;
        // 0x110e60: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110e5c) {
            ctx->pc = 0x110E70u;
            goto label_110e70;
        }
    }
    ctx->pc = 0x110E64u;
    // 0x110e64: 0xc04340e  jal         func_10D038
    ctx->pc = 0x110E64u;
    SET_GPR_U32(ctx, 31, 0x110E6Cu);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x110E64u, 0x110E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E6Cu;
label_110e6c:
    // 0x110e6c: 0xae110108  sw          $s1, 0x108($s0)
    ctx->pc = 0x110e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 17));
label_110e70:
    // 0x110e70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110e70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110e74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x110e74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110e78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x110E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E7Cu;
        // 0x110e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110E84u;
    // 0x110e84: 0x0  nop
    ctx->pc = 0x110e84u;
    // NOP
    ctx->pc = 0x110e88u;
}
