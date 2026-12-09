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

// Function: sub_001BC588
// Address: 0x1bc588 - 0x1bc5c8
void sub_001BC588_0x1bc588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC588_0x1bc588");
#endif

    ctx->pc = 0x1bc588u;

    // 0x1bc588: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bc588u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bc58c: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bc58cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bc590: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1bc590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1bc594: 0x25ced388  addiu       $t6, $t6, -0x2C78
    ctx->pc = 0x1bc594u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955912));
    // 0x1bc598: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1bc598u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bc59c: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1bc59cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1bc5a0: 0x3c0f1400  lui         $t7, 0x1400
    ctx->pc = 0x1bc5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)5120 << 16));
    // 0x1bc5a4: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1bc5a4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1bc5a8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bc5a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1bc5ac: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bc5acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bc5b0: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1bc5b0u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1bc5b4: 0x7cad0000  sq          $t5, 0x0($a1)
    ctx->pc = 0x1bc5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 13));
    // 0x1bc5b8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1bc5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1bc5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5BCu;
        // 0x1bc5c0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC5C4u;
    // 0x1bc5c4: 0x0  nop
    ctx->pc = 0x1bc5c4u;
    // NOP
    ctx->pc = 0x1bc5c8u;
}
