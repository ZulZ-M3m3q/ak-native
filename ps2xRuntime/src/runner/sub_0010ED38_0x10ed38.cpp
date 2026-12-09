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

// Function: sub_0010ED38
// Address: 0x10ed38 - 0x10ed90
void sub_0010ED38_0x10ed38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010ED38_0x10ed38");
#endif

    switch (ctx->pc) {
        case 0x10ed78u: goto label_10ed78;
        default: break;
    }

    ctx->pc = 0x10ed38u;

    // 0x10ed38: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10ed38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ed3c: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10ed3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10ed40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ed44: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x10ed44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10ed48: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10ed48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10ed4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ed4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ed50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10ed50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10ed54: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10ed58: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10ed58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10ed5c: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x10ED5Cu;
    {
        const bool branch_taken_0x10ed5c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED5Cu;
        // 0x10ed60: 0x8f8021  addu        $s0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed5c) {
            ctx->pc = 0x10ED78u;
            goto label_10ed78;
        }
    }
    ctx->pc = 0x10ED64u;
    // 0x10ed64: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ed64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ed68: 0x55af0004  bnel        $t5, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10ED68u;
    {
        const bool branch_taken_0x10ed68 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x10ed68) {
            ctx->pc = 0x10ED6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10ED68u;
            // 0x10ed6c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ED7Cu;
            goto label_10ed7c;
        }
    }
    ctx->pc = 0x10ED70u;
    // 0x10ed70: 0xc04f874  jal         func_13E1D0
    ctx->pc = 0x10ED70u;
    SET_GPR_U32(ctx, 31, 0x10ED78u);
    ctx->pc = 0x10ED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED70u;
    // 0x10ed74: 0x2604008c  addiu       $a0, $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1D0u, 0x10ED70u, 0x10ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED78u;
label_10ed78:
    // 0x10ed78: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x10ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_10ed7c:
    // 0x10ed7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10ed7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ed80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ed80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ed84: 0x3e00008  jr          $ra
    ctx->pc = 0x10ED84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED84u;
        // 0x10ed88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10ED84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10ED8Cu;
    // 0x10ed8c: 0x0  nop
    ctx->pc = 0x10ed8cu;
    // NOP
    ctx->pc = 0x10ed90u;
}
