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

// Function: sub_0016BCA0
// Address: 0x16bca0 - 0x16bcf8
void sub_0016BCA0_0x16bca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BCA0_0x16bca0");
#endif

    switch (ctx->pc) {
        case 0x16bce8u: goto label_16bce8;
        default: break;
    }

    ctx->pc = 0x16bca0u;

    // 0x16bca0: 0x4c00011  bltz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x16BCA0u;
    {
        const bool branch_taken_0x16bca0 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x16BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BCA0u;
        // 0x16bca4: 0x248e0008  addiu       $t6, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bca0) {
            ctx->pc = 0x16BCE8u;
            goto label_16bce8;
        }
    }
    ctx->pc = 0x16BCA8u;
    // 0x16bca8: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x16bca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16bcac: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x16bcacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16bcb0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x16bcb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16bcb4: 0x8dec0074  lw          $t4, 0x74($t7)
    ctx->pc = 0x16bcb4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x16bcb8: 0x8dee0078  lw          $t6, 0x78($t7)
    ctx->pc = 0x16bcb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
    // 0x16bcbc: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x16bcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x16bcc0: 0xe7083  sra         $t6, $t6, 2
    ctx->pc = 0x16bcc0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 2));
    // 0x16bcc4: 0xce702a  slt         $t6, $a2, $t6
    ctx->pc = 0x16bcc4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x16bcc8: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x16BCC8u;
    {
        const bool branch_taken_0x16bcc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BCC8u;
        // 0x16bccc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bcc8) {
            ctx->pc = 0x16BCECu;
            goto label_16bcec;
        }
    }
    ctx->pc = 0x16BCD0u;
    // 0x16bcd0: 0x67880  sll         $t7, $a2, 2
    ctx->pc = 0x16bcd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x16bcd4: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x16bcd4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x16bcd8: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x16bcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x16bcdc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16bcdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x16bce0: 0x3e00008  jr          $ra
    ctx->pc = 0x16BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BCE0u;
        // 0x16bce4: 0x1ae1021  addu        $v0, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BCE8u;
label_16bce8:
    // 0x16bce8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16bce8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_16bcec:
    // 0x16bcec: 0x3e00008  jr          $ra
    ctx->pc = 0x16BCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BCECu;
        // 0x16bcf0: 0x25e2b150  addiu       $v0, $t7, -0x4EB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BCF4u;
    // 0x16bcf4: 0x0  nop
    ctx->pc = 0x16bcf4u;
    // NOP
    ctx->pc = 0x16bcf8u;
}
