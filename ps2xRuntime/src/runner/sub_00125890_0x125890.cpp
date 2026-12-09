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

// Function: sub_00125890
// Address: 0x125890 - 0x1258e8
void sub_00125890_0x125890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125890_0x125890");
#endif

    switch (ctx->pc) {
        case 0x125894u: goto label_125894;
        default: break;
    }

    ctx->pc = 0x125890u;

    // 0x125890: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x125890u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_125894:
    // 0x125894: 0x1647821  addu        $t7, $t3, $a0
    ctx->pc = 0x125894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x125898: 0x25ee00c0  addiu       $t6, $t7, 0xC0
    ctx->pc = 0x125898u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x12589c: 0xa1e00130  sb          $zero, 0x130($t7)
    ctx->pc = 0x12589cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 304), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258a0: 0x25ed00b0  addiu       $t5, $t7, 0xB0
    ctx->pc = 0x1258a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 176));
    // 0x1258a4: 0xa1c0000e  sb          $zero, 0xE($t6)
    ctx->pc = 0x1258a4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258a8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1258a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1258ac: 0xa1a0000c  sb          $zero, 0xC($t5)
    ctx->pc = 0x1258acu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258b0: 0xa1a0000a  sb          $zero, 0xA($t5)
    ctx->pc = 0x1258b0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258b4: 0x296c0002  slti        $t4, $t3, 0x2
    ctx->pc = 0x1258b4u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1258b8: 0xa1c00001  sb          $zero, 0x1($t6)
    ctx->pc = 0x1258b8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258bc: 0x1580fff5  bnez        $t4, . + 4 + (-0xB << 2)
    ctx->pc = 0x1258BCu;
    {
        const bool branch_taken_0x1258bc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1258C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258BCu;
        // 0x1258c0: 0xa1c00008  sb          $zero, 0x8($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258bc) {
            ctx->pc = 0x125894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125894;
        }
    }
    ctx->pc = 0x1258C4u;
    // 0x1258c4: 0xa08000cc  sb          $zero, 0xCC($a0)
    ctx->pc = 0x1258c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 204), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258c8: 0xa08000b9  sb          $zero, 0xB9($a0)
    ctx->pc = 0x1258c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 185), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258cc: 0xa08000c5  sb          $zero, 0xC5($a0)
    ctx->pc = 0x1258ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258d0: 0xa08000bf  sb          $zero, 0xBF($a0)
    ctx->pc = 0x1258d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 191), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258d4: 0xa08000c0  sb          $zero, 0xC0($a0)
    ctx->pc = 0x1258d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258d8: 0xa08000ca  sb          $zero, 0xCA($a0)
    ctx->pc = 0x1258d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 202), (uint8_t)GPR_U32(ctx, 0));
    // 0x1258dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1258DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1258E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258DCu;
        // 0x1258e0: 0xa08000a8  sb          $zero, 0xA8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 168), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1258DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1258E4u;
    // 0x1258e4: 0x0  nop
    ctx->pc = 0x1258e4u;
    // NOP
    ctx->pc = 0x1258e8u;
}
