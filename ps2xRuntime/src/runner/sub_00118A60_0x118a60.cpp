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

// Function: sub_00118A60
// Address: 0x118a60 - 0x118ab8
void sub_00118A60_0x118a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118A60_0x118a60");
#endif

    ctx->pc = 0x118a60u;

    // 0x118a60: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x118a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x118a64: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x118a64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118a68: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118a6c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x118a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x118a70: 0x25ed00c0  addiu       $t5, $t7, 0xC0
    ctx->pc = 0x118a70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x118a74: 0x8dae024c  lw          $t6, 0x24C($t5)
    ctx->pc = 0x118a74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 588)));
    // 0x118a78: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x118a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x118a7c: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x118A7Cu;
    {
        const bool branch_taken_0x118a7c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x118A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A7Cu;
        // 0x118a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a7c) {
            ctx->pc = 0x118AB0u;
            goto label_118ab0;
        }
    }
    ctx->pc = 0x118A84u;
    // 0x118a84: 0x8daf0278  lw          $t7, 0x278($t5)
    ctx->pc = 0x118a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 632)));
    // 0x118a88: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x118a88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x118a8c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x118A8Cu;
    {
        const bool branch_taken_0x118a8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A8Cu;
        // 0x118a90: 0x8da20170  lw          $v0, 0x170($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a8c) {
            ctx->pc = 0x118AB0u;
            goto label_118ab0;
        }
    }
    ctx->pc = 0x118A94u;
    // 0x118a94: 0x8dae0178  lw          $t6, 0x178($t5)
    ctx->pc = 0x118a94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 376)));
    // 0x118a98: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x118a98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x118a9c: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x118A9Cu;
    {
        const bool branch_taken_0x118a9c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x118a9c) {
            ctx->pc = 0x118AB0u;
            goto label_118ab0;
        }
    }
    ctx->pc = 0x118AA4u;
    // 0x118aa4: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x118aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x118aa8: 0x8dee15cc  lw          $t6, 0x15CC($t7)
    ctx->pc = 0x118aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5580)));
    // 0x118aac: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x118aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
label_118ab0:
    // 0x118ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x118AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118AB8u;
}
