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

// Function: sub_0018F6D8
// Address: 0x18f6d8 - 0x18f748
void sub_0018F6D8_0x18f6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F6D8_0x18f6d8");
#endif

    ctx->pc = 0x18f6d8u;

    // 0x18f6d8: 0x3c0a0041  lui         $t2, 0x41
    ctx->pc = 0x18f6d8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65 << 16));
    // 0x18f6dc: 0x254be418  addiu       $t3, $t2, -0x1BE8
    ctx->pc = 0x18f6dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4294960152));
    // 0x18f6e0: 0x8d6c0014  lw          $t4, 0x14($t3)
    ctx->pc = 0x18f6e0u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x40E42Cu));
    // 0x18f6e4: 0x258f000c  addiu       $t7, $t4, 0xC
    ctx->pc = 0x18f6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x18f6e8: 0x2def1001  sltiu       $t7, $t7, 0x1001
    ctx->pc = 0x18f6e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x18f6ec: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x18F6ECu;
    {
        const bool branch_taken_0x18f6ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6ECu;
        // 0x18f6f0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6ec) {
            ctx->pc = 0x18F73Cu;
            goto label_18f73c;
        }
    }
    ctx->pc = 0x18F6F4u;
    // 0x18f6f4: 0x8d6f0018  lw          $t7, 0x18($t3)
    ctx->pc = 0x18f6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x18f6f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6fc: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x18f6fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f700: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f700u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f704: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x18f704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x18f708: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x18f708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18f70c: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x18f70cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x18f710: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x18f710u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x18f714: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x18f714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18f718: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x18f718u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x18f71c: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x18f71cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18f720: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x18f720u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x18f724: 0x8d4fe418  lw          $t7, -0x1BE8($t2)
    ctx->pc = 0x18f724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294960152)));
    // 0x18f728: 0x8d6e0014  lw          $t6, 0x14($t3)
    ctx->pc = 0x18f728u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x18f72c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18f72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18f730: 0x25ce000c  addiu       $t6, $t6, 0xC
    ctx->pc = 0x18f730u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x18f734: 0xad4fe418  sw          $t7, -0x1BE8($t2)
    ctx->pc = 0x18f734u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294960152), GPR_U32(ctx, 15));
    // 0x18f738: 0xad6e0014  sw          $t6, 0x14($t3)
    ctx->pc = 0x18f738u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 14));
label_18f73c:
    // 0x18f73c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F744u;
    // 0x18f744: 0x0  nop
    ctx->pc = 0x18f744u;
    // NOP
    ctx->pc = 0x18f748u;
}
