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

// Function: sub_0023F678
// Address: 0x23f678 - 0x23f708
void sub_0023F678_0x23f678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F678_0x23f678");
#endif

    ctx->pc = 0x23f678u;

    // 0x23f678: 0x838fa430  lb          $t7, -0x5BD0($gp)
    ctx->pc = 0x23f678u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943792)));
    // 0x23f67c: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x23F67Cu;
    {
        const bool branch_taken_0x23f67c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F67Cu;
        // 0x23f680: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f67c) {
            ctx->pc = 0x23F6FCu;
            goto label_23f6fc;
        }
    }
    ctx->pc = 0x23F684u;
    // 0x23f684: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x23f684u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f688: 0x244e31a0  addiu       $t6, $v0, 0x31A0
    ctx->pc = 0x23f688u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 12704));
    // 0x23f68c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x23f68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f690: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x23f690u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
    // 0x23f694: 0x25cb0010  addiu       $t3, $t6, 0x10
    ctx->pc = 0x23f694u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x23f698: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x23f698u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x23f69c: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x23f69cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f6a0: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x23f6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x23f6a4: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x23f6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x23f6a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23f6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23f6ac: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x23f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
    // 0x23f6b0: 0x25efb2a8  addiu       $t7, $t7, -0x4D58
    ctx->pc = 0x23f6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947496));
    // 0x23f6b4: 0xad6d000c  sw          $t5, 0xC($t3)
    ctx->pc = 0x23f6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 13));
    // 0x23f6b8: 0xac4f31a0  sw          $t7, 0x31A0($v0)
    ctx->pc = 0x23f6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12704), GPR_U32(ctx, 15));
    // 0x23f6bc: 0x25cb0020  addiu       $t3, $t6, 0x20
    ctx->pc = 0x23f6bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x23f6c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23f6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23f6c4: 0xad6c000c  sw          $t4, 0xC($t3)
    ctx->pc = 0x23f6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 12));
    // 0x23f6c8: 0xad6c0004  sw          $t4, 0x4($t3)
    ctx->pc = 0x23f6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 12));
    // 0x23f6cc: 0x25efb2b0  addiu       $t7, $t7, -0x4D50
    ctx->pc = 0x23f6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947504));
    // 0x23f6d0: 0xad6d0008  sw          $t5, 0x8($t3)
    ctx->pc = 0x23f6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 13));
    // 0x23f6d4: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x23f6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x23f6d8: 0x25cb0030  addiu       $t3, $t6, 0x30
    ctx->pc = 0x23f6d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x23f6dc: 0xadc00030  sw          $zero, 0x30($t6)
    ctx->pc = 0x23f6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 48), GPR_U32(ctx, 0));
    // 0x23f6e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23f6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23f6e4: 0xad60000c  sw          $zero, 0xC($t3)
    ctx->pc = 0x23f6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 0));
    // 0x23f6e8: 0xad6d0004  sw          $t5, 0x4($t3)
    ctx->pc = 0x23f6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 13));
    // 0x23f6ec: 0x25efb2b8  addiu       $t7, $t7, -0x4D48
    ctx->pc = 0x23f6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947512));
    // 0x23f6f0: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x23f6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
    // 0x23f6f4: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x23f6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x23f6f8: 0xa38da430  sb          $t5, -0x5BD0($gp)
    ctx->pc = 0x23f6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943792), (uint8_t)GPR_U32(ctx, 13));
label_23f6fc:
    // 0x23f6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x23F6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F6FCu;
        // 0x23f700: 0x244231a0  addiu       $v0, $v0, 0x31A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F704u;
    // 0x23f704: 0x0  nop
    ctx->pc = 0x23f704u;
    // NOP
    ctx->pc = 0x23f708u;
}
