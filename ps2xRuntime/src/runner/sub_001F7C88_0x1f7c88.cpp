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

// Function: sub_001F7C88
// Address: 0x1f7c88 - 0x1f7d38
void sub_001F7C88_0x1f7c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7C88_0x1f7c88");
#endif

    switch (ctx->pc) {
        case 0x1f7cacu: goto label_1f7cac;
        case 0x1f7cb4u: goto label_1f7cb4;
        case 0x1f7cc0u: goto label_1f7cc0;
        case 0x1f7ce4u: goto label_1f7ce4;
        case 0x1f7d08u: goto label_1f7d08;
        case 0x1f7d30u: goto label_1f7d30;
        default: break;
    }

    ctx->pc = 0x1f7c88u;

    // 0x1f7c88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f7c8c: 0x477c2  srl         $t6, $a0, 31
    ctx->pc = 0x1f7c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1f7c90: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1f7c90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f7c94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f7c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f7c98: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f7c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1f7c9c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7C9Cu;
    {
        const bool branch_taken_0x1f7c9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C9Cu;
        // 0x1f7ca0: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c9c) {
            ctx->pc = 0x1F7CC0u;
            goto label_1f7cc0;
        }
    }
    ctx->pc = 0x1F7CA4u;
    // 0x1f7ca4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f7ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7ca8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f7ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_1f7cac:
    // 0x1f7cac: 0xc07f482  jal         func_1FD208
    ctx->pc = 0x1F7CACu;
    SET_GPR_U32(ctx, 31, 0x1F7CB4u);
    ctx->pc = 0x1F7CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CACu;
    // 0x1f7cb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD208u, 0x1F7CACu, 0x1F7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CB4u;
label_1f7cb4:
    // 0x1f7cb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7CB8u;
        // 0x1f7cbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7CC0u;
label_1f7cc0:
    // 0x1f7cc0: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x1f7cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1f7cc4: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F7CC4u;
    {
        const bool branch_taken_0x1f7cc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7CC4u;
        // 0x1f7cc8: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7cc4) {
            ctx->pc = 0x1F7D30u;
            goto label_1f7d30;
        }
    }
    ctx->pc = 0x1F7CCCu;
    // 0x1f7ccc: 0x2402fe0f  addiu       $v0, $zero, -0x1F1
    ctx->pc = 0x1f7cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966799));
    // 0x1f7cd0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1f7cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1f7cd4: 0x108ffff7  beq         $a0, $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F7CD4u;
    {
        const bool branch_taken_0x1f7cd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7CD4u;
        // 0x1f7cd8: 0x2157c  dsll32      $v0, $v0, 21 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7cd4) {
            ctx->pc = 0x1F7CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7cb4;
        }
    }
    ctx->pc = 0x1F7CDCu;
    // 0x1f7cdc: 0x47823  negu        $t7, $a0
    ctx->pc = 0x1f7cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1f7ce0: 0x1e0782d  daddu       $t7, $t7, $zero
    ctx->pc = 0x1f7ce0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1f7ce4:
    // 0x1f7ce4: 0xffaf0010  sd          $t7, 0x10($sp)
    ctx->pc = 0x1f7ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 15));
    // 0x1f7ce8: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1f7ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1f7cec: 0xdfac0010  ld          $t4, 0x10($sp)
    ctx->pc = 0x1f7cecu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7cf0: 0xf793a  dsrl        $t7, $t7, 4
    ctx->pc = 0x1f7cf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 4);
    // 0x1f7cf4: 0x1ec782b  sltu        $t7, $t7, $t4
    ctx->pc = 0x1f7cf4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1f7cf8: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F7CF8u;
    {
        const bool branch_taken_0x1f7cf8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7CF8u;
        // 0x1f7cfc: 0x240bfff0  addiu       $t3, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7cf8) {
            ctx->pc = 0x1F7CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7cac;
        }
    }
    ctx->pc = 0x1F7D00u;
    // 0x1f7d00: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x1f7d00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f7d04: 0xb593a  dsrl        $t3, $t3, 4
    ctx->pc = 0x1f7d04u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> 4);
label_1f7d08:
    // 0x1f7d08: 0xc7078  dsll        $t6, $t4, 1
    ctx->pc = 0x1f7d08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << 1);
    // 0x1f7d0c: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1f7d0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f7d10: 0x16e782b  sltu        $t7, $t3, $t6
    ctx->pc = 0x1f7d10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f7d14: 0x0  nop
    ctx->pc = 0x1f7d14u;
    // NOP
    // 0x1f7d18: 0x0  nop
    ctx->pc = 0x1f7d18u;
    // NOP
    // 0x1f7d1c: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F7D1Cu;
    {
        const bool branch_taken_0x1f7d1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D1Cu;
        // 0x1f7d20: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d1c) {
            ctx->pc = 0x1F7D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7D24u;
    // 0x1f7d24: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x1f7d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x1f7d28: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1F7D28u;
    {
        const bool branch_taken_0x1f7d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D28u;
        // 0x1f7d2c: 0xffae0010  sd          $t6, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d28) {
            ctx->pc = 0x1F7CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7cac;
        }
    }
    ctx->pc = 0x1F7D30u;
label_1f7d30:
    // 0x1f7d30: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F7D30u;
    {
        const bool branch_taken_0x1f7d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D30u;
        // 0x1f7d34: 0x80782d  daddu       $t7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d30) {
            ctx->pc = 0x1F7CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ce4;
        }
    }
    ctx->pc = 0x1F7D38u;
}
