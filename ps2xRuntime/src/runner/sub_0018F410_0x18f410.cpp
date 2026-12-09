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

// Function: sub_0018F410
// Address: 0x18f410 - 0x18f480
void sub_0018F410_0x18f410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F410_0x18f410");
#endif

    ctx->pc = 0x18f410u;

    // 0x18f410: 0x3c0a0041  lui         $t2, 0x41
    ctx->pc = 0x18f410u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65 << 16));
    // 0x18f414: 0x254be418  addiu       $t3, $t2, -0x1BE8
    ctx->pc = 0x18f414u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4294960152));
    // 0x18f418: 0x8d6c0014  lw          $t4, 0x14($t3)
    ctx->pc = 0x18f418u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x40E42Cu));
    // 0x18f41c: 0x258f000c  addiu       $t7, $t4, 0xC
    ctx->pc = 0x18f41cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x18f420: 0x2def1001  sltiu       $t7, $t7, 0x1001
    ctx->pc = 0x18f420u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x18f424: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x18F424u;
    {
        const bool branch_taken_0x18f424 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F424u;
        // 0x18f428: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f424) {
            ctx->pc = 0x18F474u;
            goto label_18f474;
        }
    }
    ctx->pc = 0x18F42Cu;
    // 0x18f42c: 0x8d6f0018  lw          $t7, 0x18($t3)
    ctx->pc = 0x18f42cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x18f430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18f430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f434: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x18f434u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f438: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f438u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f43c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x18f43cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x18f440: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x18f440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18f444: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x18f444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x18f448: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x18f448u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x18f44c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x18f44cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18f450: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x18f450u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x18f454: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x18f454u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18f458: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x18f458u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x18f45c: 0x8d4fe418  lw          $t7, -0x1BE8($t2)
    ctx->pc = 0x18f45cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294960152)));
    // 0x18f460: 0x8d6e0014  lw          $t6, 0x14($t3)
    ctx->pc = 0x18f460u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x18f464: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18f464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18f468: 0x25ce000c  addiu       $t6, $t6, 0xC
    ctx->pc = 0x18f468u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x18f46c: 0xad4fe418  sw          $t7, -0x1BE8($t2)
    ctx->pc = 0x18f46cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294960152), GPR_U32(ctx, 15));
    // 0x18f470: 0xad6e0014  sw          $t6, 0x14($t3)
    ctx->pc = 0x18f470u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 14));
label_18f474:
    // 0x18f474: 0x3e00008  jr          $ra
    ctx->pc = 0x18F474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F47Cu;
    // 0x18f47c: 0x0  nop
    ctx->pc = 0x18f47cu;
    // NOP
    ctx->pc = 0x18f480u;
}
