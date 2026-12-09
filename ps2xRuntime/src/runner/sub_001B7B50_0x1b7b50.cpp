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

// Function: sub_001B7B50
// Address: 0x1b7b50 - 0x1b7bf8
void sub_001B7B50_0x1b7b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7B50_0x1b7b50");
#endif

    switch (ctx->pc) {
        case 0x1b7b74u: goto label_1b7b74;
        case 0x1b7b80u: goto label_1b7b80;
        case 0x1b7b88u: goto label_1b7b88;
        case 0x1b7b94u: goto label_1b7b94;
        case 0x1b7ba4u: goto label_1b7ba4;
        case 0x1b7bacu: goto label_1b7bac;
        case 0x1b7bb8u: goto label_1b7bb8;
        case 0x1b7bccu: goto label_1b7bcc;
        default: break;
    }

    ctx->pc = 0x1b7b50u;

    // 0x1b7b50: 0x2c8f003b  sltiu       $t7, $a0, 0x3B
    ctx->pc = 0x1b7b50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1b7b54: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B7B54u;
    {
        const bool branch_taken_0x1b7b54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B54u;
        // 0x1b7b58: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b54) {
            ctx->pc = 0x1B7BA4u;
            goto label_1b7ba4;
        }
    }
    ctx->pc = 0x1B7B5Cu;
    // 0x1b7b5c: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1b7b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b7b60: 0x25ceddb4  addiu       $t6, $t6, -0x224C
    ctx->pc = 0x1b7b60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958516));
    // 0x1b7b64: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b7b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b7b68: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b7b68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b7b6c: 0x1a00008  jr          $t5
    ctx->pc = 0x1B7B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B7B74u: goto label_1b7b74;
            case 0x1B7B80u: goto label_1b7b80;
            case 0x1B7B88u: goto label_1b7b88;
            case 0x1B7B94u: goto label_1b7b94;
            case 0x1B7BA4u: goto label_1b7ba4;
            case 0x1B7BACu: goto label_1b7bac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B7B74u;
label_1b7b74:
    // 0x1b7b74: 0xa67818  mult        $t7, $a1, $a2
    ctx->pc = 0x1b7b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b7b78: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B78u;
        // 0x1b7b7c: 0xf1080  sll         $v0, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7B80u;
label_1b7b80:
    // 0x1b7b80: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B80u;
        // 0x1b7b84: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7B88u;
label_1b7b88:
    // 0x1b7b88: 0xa67818  mult        $t7, $a1, $a2
    ctx->pc = 0x1b7b88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b7b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B8Cu;
        // 0x1b7b90: 0xf1042  srl         $v0, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7B94u;
label_1b7b94:
    // 0x1b7b94: 0xa67018  mult        $t6, $a1, $a2
    ctx->pc = 0x1b7b94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1b7b98: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x1b7b98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1b7b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B9Cu;
        // 0x1b7ba0: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7BA4u;
label_1b7ba4:
    // 0x1b7ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BA4u;
        // 0x1b7ba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7BACu;
label_1b7bac:
    // 0x1b7bac: 0xa67818  mult        $t7, $a1, $a2
    ctx->pc = 0x1b7bacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b7bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BB0u;
        // 0x1b7bb4: 0xf1040  sll         $v0, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7BB8u;
label_1b7bb8:
    // 0x1b7bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7bbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7bc0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b7bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b7bc4: 0xc064e3e  jal         func_1938F8
    ctx->pc = 0x1B7BC4u;
    SET_GPR_U32(ctx, 31, 0x1B7BCCu);
    ctx->pc = 0x1B7BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7BC4u;
    // 0x1b7bc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1938F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1938F8u, 0x1B7BC4u, 0x1B7BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7BCCu;
label_1b7bcc:
    // 0x1b7bcc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7bccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7bd0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b7bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7bd4: 0x25ef9280  addiu       $t7, $t7, -0x6D80
    ctx->pc = 0x1b7bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939264));
    // 0x1b7bd8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b7bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b7bdc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7be0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b7be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7be4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b7be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7be8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7be8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7bec: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B7BECu;
    ctx->pc = 0x1B7BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7BECu;
    // 0x1b7bf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B7BF4u;
    // 0x1b7bf4: 0x0  nop
    ctx->pc = 0x1b7bf4u;
    // NOP
    ctx->pc = 0x1b7bf8u;
}
