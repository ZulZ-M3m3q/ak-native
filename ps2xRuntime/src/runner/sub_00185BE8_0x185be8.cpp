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

// Function: sub_00185BE8
// Address: 0x185be8 - 0x185c18
void sub_00185BE8_0x185be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185BE8_0x185be8");
#endif

    ctx->pc = 0x185be8u;

    // 0x185be8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185be8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185bec: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x185becu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185bf0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x185BF0u;
    {
        const bool branch_taken_0x185bf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185BF0u;
        // 0x185bf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185bf0) {
            ctx->pc = 0x185C10u;
            goto label_185c10;
        }
    }
    ctx->pc = 0x185BF8u;
    // 0x185bf8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x185bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x185bfc: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x185bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185c00: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x185c00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185c04: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x185c04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x185c08: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x185c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x185c0c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x185c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_185c10:
    // 0x185c10: 0x3e00008  jr          $ra
    ctx->pc = 0x185C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185C18u;
}
