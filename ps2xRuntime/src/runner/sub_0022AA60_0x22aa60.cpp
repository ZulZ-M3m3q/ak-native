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

// Function: sub_0022AA60
// Address: 0x22aa60 - 0x22aad0
void sub_0022AA60_0x22aa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AA60_0x22aa60");
#endif

    switch (ctx->pc) {
        case 0x22aaa0u: goto label_22aaa0;
        case 0x22aab0u: goto label_22aab0;
        case 0x22aabcu: goto label_22aabc;
        case 0x22aac4u: goto label_22aac4;
        default: break;
    }

    ctx->pc = 0x22aa60u;

    // 0x22aa60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22aa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22aa64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x22aa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x22aa68: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x22aa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x22aa6c: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22aa6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
    // 0x22aa70: 0x8c8e0140  lw          $t6, 0x140($a0)
    ctx->pc = 0x22aa70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
    // 0x22aa74: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x22aa74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x22aa78: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x22aa78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa7c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22aa7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22aa80: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x22aa80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x22aa84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22aa84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa88: 0x11af000c  beq         $t5, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x22AA88u;
    {
        const bool branch_taken_0x22aa88 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x22AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA88u;
        // 0x22aa8c: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aa88) {
            ctx->pc = 0x22AABCu;
            goto label_22aabc;
        }
    }
    ctx->pc = 0x22AA90u;
    // 0x22aa90: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x22AA90u;
    {
        const bool branch_taken_0x22aa90 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA90u;
        // 0x22aa94: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aa90) {
            ctx->pc = 0x22AAA4u;
            goto label_22aaa4;
        }
    }
    ctx->pc = 0x22AA98u;
    // 0x22aa98: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x22AA98u;
    SET_GPR_U32(ctx, 31, 0x22AAA0u);
    ctx->pc = 0x22AA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AA98u;
    // 0x22aa9c: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22AA98u, 0x22AAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AAA0u;
label_22aaa0:
    // 0x22aaa0: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x22aaa0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22aaa4:
    // 0x22aaa4: 0x25af0004  addiu       $t7, $t5, 0x4
    ctx->pc = 0x22aaa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x22aaa8: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22aaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x22aaac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x22aaacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22aab0:
    // 0x22aab0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x22aab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22aab4: 0x3e00008  jr          $ra
    ctx->pc = 0x22AAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AAB4u;
        // 0x22aab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AABCu;
label_22aabc:
    // 0x22aabc: 0xc08d52c  jal         func_2354B0
    ctx->pc = 0x22AABCu;
    SET_GPR_U32(ctx, 31, 0x22AAC4u);
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22AABCu, 0x22AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AAC4u;
label_22aac4:
    // 0x22aac4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x22AAC4u;
    {
        const bool branch_taken_0x22aac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AAC4u;
        // 0x22aac8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aac4) {
            ctx->pc = 0x22AAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22aab0;
        }
    }
    ctx->pc = 0x22AACCu;
    // 0x22aacc: 0x0  nop
    ctx->pc = 0x22aaccu;
    // NOP
    ctx->pc = 0x22aad0u;
}
