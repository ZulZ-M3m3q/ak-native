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

// Function: sub_00185790
// Address: 0x185790 - 0x1857c8
void sub_00185790_0x185790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185790_0x185790");
#endif

    ctx->pc = 0x185790u;

    // 0x185790: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185794: 0x2caf0002  sltiu       $t7, $a1, 0x2
    ctx->pc = 0x185794u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x185798: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x185798u;
    {
        const bool branch_taken_0x185798 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185798u;
        // 0x18579c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185798) {
            ctx->pc = 0x1857BCu;
            goto label_1857bc;
        }
    }
    ctx->pc = 0x1857A0u;
    // 0x1857a0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1857a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1857a4: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1857a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1857a8: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x1857a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1857ac: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x1857acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x1857b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1857b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1857b4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1857b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1857b8: 0xade50008  sw          $a1, 0x8($t7)
    ctx->pc = 0x1857b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 5));
label_1857bc:
    // 0x1857bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1857BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1857BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1857C4u;
    // 0x1857c4: 0x0  nop
    ctx->pc = 0x1857c4u;
    // NOP
    ctx->pc = 0x1857c8u;
}
