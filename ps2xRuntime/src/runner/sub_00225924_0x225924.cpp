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

// Function: sub_00225924
// Address: 0x225924 - 0x225960
void sub_00225924_0x225924(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225924_0x225924");
#endif

    ctx->pc = 0x225924u;

    // 0x225924: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x225924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x225928: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x225928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x22592c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x22592cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225930: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x225930u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x225934: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x225934u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x225938: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x225938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x22593c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x22593cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x225940: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x225940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x225944: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x225944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x225948: 0x91ef000d  lbu         $t7, 0xD($t7)
    ctx->pc = 0x225948u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 13)));
    // 0x22594c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x22594cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225950: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x225950u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225954: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x225954u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225958: 0x3e00008  jr          $ra
    ctx->pc = 0x225958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225958u;
        // 0x22595c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225960u;
}
