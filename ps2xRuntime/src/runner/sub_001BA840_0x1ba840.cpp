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

// Function: sub_001BA840
// Address: 0x1ba840 - 0x1ba870
void sub_001BA840_0x1ba840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA840_0x1ba840");
#endif

    ctx->pc = 0x1ba840u;

    // 0x1ba840: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x1ba840u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ba844: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ba844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1ba848: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ba848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1ba84c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA84Cu;
    {
        const bool branch_taken_0x1ba84c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA84Cu;
        // 0x1ba850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba84c) {
            ctx->pc = 0x1BA868u;
            goto label_1ba868;
        }
    }
    ctx->pc = 0x1BA854u;
    // 0x1ba854: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1ba854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ba858: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1ba858u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ba85c: 0xa08f0009  sb          $t7, 0x9($a0)
    ctx->pc = 0x1ba85cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ba860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ba860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba864: 0xa08e0008  sb          $t6, 0x8($a0)
    ctx->pc = 0x1ba864u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 14));
label_1ba868:
    // 0x1ba868: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA870u;
}
