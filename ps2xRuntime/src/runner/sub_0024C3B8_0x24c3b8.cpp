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

// Function: sub_0024C3B8
// Address: 0x24c3b8 - 0x24c448
void sub_0024C3B8_0x24c3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C3B8_0x24c3b8");
#endif

    switch (ctx->pc) {
        case 0x24c3e4u: goto label_24c3e4;
        default: break;
    }

    ctx->pc = 0x24c3b8u;

    // 0x24c3b8: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x24c3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x24c3bc: 0x248b0018  addiu       $t3, $a0, 0x18
    ctx->pc = 0x24c3bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x24c3c0: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x24c3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x24c3c4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x24c3c4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c3c8: 0xad600014  sw          $zero, 0x14($t3)
    ctx->pc = 0x24c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 0));
    // 0x24c3cc: 0xad6b0004  sw          $t3, 0x4($t3)
    ctx->pc = 0x24c3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 11));
    // 0x24c3d0: 0xac840000  sw          $a0, 0x0($a0)
    ctx->pc = 0x24c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 4));
    // 0x24c3d4: 0xac8b0018  sw          $t3, 0x18($a0)
    ctx->pc = 0x24c3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 11));
    // 0x24c3d8: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x24C3D8u;
    {
        const bool branch_taken_0x24c3d8 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x24C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3D8u;
        // 0x24c3dc: 0xac860030  sw          $a2, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c3d8) {
            ctx->pc = 0x24C408u;
            goto label_24c408;
        }
    }
    ctx->pc = 0x24C3E0u;
    // 0x24c3e0: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x24c3e0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24c3e4:
    // 0x24c3e4: 0x25afffec  addiu       $t7, $t5, -0x14
    ctx->pc = 0x24c3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967276));
    // 0x24c3e8: 0x25ae0014  addiu       $t6, $t5, 0x14
    ctx->pc = 0x24c3e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
    // 0x24c3ec: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x24c3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x24c3f0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x24c3f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x24c3f4: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x24c3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x24c3f8: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x24c3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x24c3fc: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x24c3fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x24c400: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24C400u;
    {
        const bool branch_taken_0x24c400 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C400u;
        // 0x24c404: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c400) {
            ctx->pc = 0x24C3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c3e4;
        }
    }
    ctx->pc = 0x24C408u;
label_24c408:
    // 0x24c408: 0xad600014  sw          $zero, 0x14($t3)
    ctx->pc = 0x24c408u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 0));
    // 0x24c40c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x24c40cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x24c410: 0xad6b0004  sw          $t3, 0x4($t3)
    ctx->pc = 0x24c410u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 11));
    // 0x24c414: 0xac8b0018  sw          $t3, 0x18($a0)
    ctx->pc = 0x24c414u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 11));
    // 0x24c418: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x24c418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x24c41c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24c41cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24c420: 0xac8f0014  sw          $t7, 0x14($a0)
    ctx->pc = 0x24c420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
    // 0x24c424: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24c424u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x24c428: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x24c428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24c42c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x24c42cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x24c430: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x24c430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x24c434: 0x25efffec  addiu       $t7, $t7, -0x14
    ctx->pc = 0x24c434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967276));
    // 0x24c438: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x24c438u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
    // 0x24c43c: 0x3e00008  jr          $ra
    ctx->pc = 0x24C43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C43Cu;
        // 0x24c440: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C444u;
    // 0x24c444: 0x0  nop
    ctx->pc = 0x24c444u;
    // NOP
    ctx->pc = 0x24c448u;
}
