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

// Function: sub_0010CF68
// Address: 0x10cf68 - 0x10cfa8
void sub_0010CF68_0x10cf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CF68_0x10cf68");
#endif

    ctx->pc = 0x10cf68u;

    // 0x10cf68: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10cf68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10cf6c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x10cf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10cf70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10cf70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cf74: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10CF74u;
    {
        const bool branch_taken_0x10cf74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF74u;
        // 0x10cf78: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf74) {
            ctx->pc = 0x10CF9Cu;
            goto label_10cf9c;
        }
    }
    ctx->pc = 0x10CF7Cu;
    // 0x10cf7c: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x10cf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x10cf80: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CF80u;
    {
        const bool branch_taken_0x10cf80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cf80) {
            ctx->pc = 0x10CF9Cu;
            goto label_10cf9c;
        }
    }
    ctx->pc = 0x10CF88u;
    // 0x10cf88: 0x908f014c  lbu         $t7, 0x14C($a0)
    ctx->pc = 0x10cf88u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 332)));
    // 0x10cf8c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10CF8Cu;
    {
        const bool branch_taken_0x10cf8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cf8c) {
            ctx->pc = 0x10CF9Cu;
            goto label_10cf9c;
        }
    }
    ctx->pc = 0x10CF94u;
    // 0x10cf94: 0x8c8f013c  lw          $t7, 0x13C($a0)
    ctx->pc = 0x10cf94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 316)));
    // 0x10cf98: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x10cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_10cf9c:
    // 0x10cf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x10CF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CFA4u;
    // 0x10cfa4: 0x0  nop
    ctx->pc = 0x10cfa4u;
    // NOP
    ctx->pc = 0x10cfa8u;
}
