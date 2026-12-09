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

// Function: sub_0016EA80
// Address: 0x16ea80 - 0x16eae8
void sub_0016EA80_0x16ea80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EA80_0x16ea80");
#endif

    switch (ctx->pc) {
        case 0x16ea80u: goto label_16ea80;
        case 0x16ea84u: goto label_16ea84;
        case 0x16ea88u: goto label_16ea88;
        case 0x16ea8cu: goto label_16ea8c;
        case 0x16ea90u: goto label_16ea90;
        case 0x16ea94u: goto label_16ea94;
        case 0x16ea98u: goto label_16ea98;
        case 0x16ea9cu: goto label_16ea9c;
        case 0x16eaa0u: goto label_16eaa0;
        case 0x16eaa4u: goto label_16eaa4;
        case 0x16eaa8u: goto label_16eaa8;
        case 0x16eaacu: goto label_16eaac;
        case 0x16eab0u: goto label_16eab0;
        case 0x16eab4u: goto label_16eab4;
        case 0x16eab8u: goto label_16eab8;
        case 0x16eabcu: goto label_16eabc;
        case 0x16eac0u: goto label_16eac0;
        case 0x16eac4u: goto label_16eac4;
        case 0x16eac8u: goto label_16eac8;
        case 0x16eaccu: goto label_16eacc;
        case 0x16ead0u: goto label_16ead0;
        case 0x16ead4u: goto label_16ead4;
        case 0x16ead8u: goto label_16ead8;
        case 0x16eadcu: goto label_16eadc;
        case 0x16eae0u: goto label_16eae0;
        case 0x16eae4u: goto label_16eae4;
        default: break;
    }

    ctx->pc = 0x16ea80u;

label_16ea80:
    // 0x16ea80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ea80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16ea84:
    // 0x16ea84: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x16ea84u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_16ea88:
    // 0x16ea88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16ea88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16ea8c:
    // 0x16ea8c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16ea8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ea90:
    // 0x16ea90: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x16ea90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16ea94:
    // 0x16ea94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x16ea94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16ea98:
    // 0x16ea98: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x16ea98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16ea9c:
    // 0x16ea9c: 0x8c8b0010  lw          $t3, 0x10($a0)
    ctx->pc = 0x16ea9cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16eaa0:
    // 0x16eaa0: 0x8dae0068  lw          $t6, 0x68($t5)
    ctx->pc = 0x16eaa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 104)));
label_16eaa4:
    // 0x16eaa4: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x16eaa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_16eaa8:
    // 0x16eaa8: 0x8dac0038  lw          $t4, 0x38($t5)
    ctx->pc = 0x16eaa8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 56)));
label_16eaac:
    // 0x16eaac: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x16eaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_16eab0:
    // 0x16eab0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16eab0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16eab4:
    // 0x16eab4: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x16eab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16eab8:
    // 0x16eab8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16eab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16eabc:
    // 0x16eabc: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16eabcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16eac0:
    // 0x16eac0: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x16eac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_16eac4:
    // 0x16eac4: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x16eac4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_16eac8:
    // 0x16eac8: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x16eac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_16eacc:
    // 0x16eacc: 0x8dc20018  lw          $v0, 0x18($t6)
    ctx->pc = 0x16eaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_16ead0:
    // 0x16ead0: 0x40f809  jalr        $v0
label_16ead4:
    if (ctx->pc == 0x16EAD4u) {
        ctx->pc = 0x16EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EAD0u;
        // 0x16ead4: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EAD8u;
        goto label_16ead8;
    }
    ctx->pc = 0x16EAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16EAD8u);
        ctx->pc = 0x16EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EAD0u;
        // 0x16ead4: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EAD0u, 0x16EAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EAD8u;
label_16ead8:
    // 0x16ead8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16ead8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16eadc:
    // 0x16eadc: 0x3e00008  jr          $ra
label_16eae0:
    if (ctx->pc == 0x16EAE0u) {
        ctx->pc = 0x16EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EADCu;
        // 0x16eae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EAE4u;
        goto label_16eae4;
    }
    ctx->pc = 0x16EADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EADCu;
        // 0x16eae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EAE4u;
label_16eae4:
    // 0x16eae4: 0x0  nop
    ctx->pc = 0x16eae4u;
    // NOP
    ctx->pc = 0x16eae8u;
}
