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

// Function: sub_001857C8
// Address: 0x1857c8 - 0x185800
void sub_001857C8_0x1857c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001857C8_0x1857c8");
#endif

    ctx->pc = 0x1857c8u;

    // 0x1857c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1857c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1857cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1857ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1857d0: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x1857d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1857d4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1857D4u;
    {
        const bool branch_taken_0x1857d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1857D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1857D4u;
        // 0x1857d8: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1857d4) {
            ctx->pc = 0x1857F4u;
            goto label_1857f4;
        }
    }
    ctx->pc = 0x1857DCu;
    // 0x1857dc: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1857dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1857e0: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1857e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1857e4: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x1857e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1857e8: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x1857e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x1857ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1857ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1857f0: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1857f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1857f4:
    // 0x1857f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1857F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1857F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1857FCu;
    // 0x1857fc: 0x0  nop
    ctx->pc = 0x1857fcu;
    // NOP
    ctx->pc = 0x185800u;
}
