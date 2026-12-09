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

// Function: sub_0023BF08
// Address: 0x23bf08 - 0x23bf88
void sub_0023BF08_0x23bf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BF08_0x23bf08");
#endif

    switch (ctx->pc) {
        case 0x23bf34u: goto label_23bf34;
        case 0x23bf50u: goto label_23bf50;
        case 0x23bf64u: goto label_23bf64;
        default: break;
    }

    ctx->pc = 0x23bf08u;

    // 0x23bf08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23bf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23bf0c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23bf0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23bf10: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23bf10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23bf14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23bf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23bf18: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x23bf18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x23bf1c: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x23bf1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x23bf20: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23bf20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x23bf24: 0x11af0013  beq         $t5, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x23BF24u;
    {
        const bool branch_taken_0x23bf24 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF24u;
        // 0x23bf28: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf24) {
            ctx->pc = 0x23BF74u;
            goto label_23bf74;
        }
    }
    ctx->pc = 0x23BF2Cu;
    // 0x23bf2c: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x23bf2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x23bf30: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x23bf30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_23bf34:
    // 0x23bf34: 0x8daf0020  lw          $t7, 0x20($t5)
    ctx->pc = 0x23bf34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x23bf38: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23BF38u;
    {
        const bool branch_taken_0x23bf38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF38u;
        // 0x23bf3c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf38) {
            ctx->pc = 0x23BF5Cu;
            goto label_23bf5c;
        }
    }
    ctx->pc = 0x23BF40u;
    // 0x23bf40: 0x262581f0  addiu       $a1, $s1, -0x7E10
    ctx->pc = 0x23bf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935024));
    // 0x23bf44: 0x260681e0  addiu       $a2, $s0, -0x7E20
    ctx->pc = 0x23bf44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935008));
    // 0x23bf48: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x23BF48u;
    SET_GPR_U32(ctx, 31, 0x23BF50u);
    ctx->pc = 0x23BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BF48u;
    // 0x23bf4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x23BF48u, 0x23BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF50u;
label_23bf50:
    // 0x23bf50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23BF50u;
    {
        const bool branch_taken_0x23bf50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF50u;
        // 0x23bf54: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf50) {
            ctx->pc = 0x23BF5Cu;
            goto label_23bf5c;
        }
    }
    ctx->pc = 0x23BF58u;
    // 0x23bf58: 0xade00020  sw          $zero, 0x20($t7)
    ctx->pc = 0x23bf58u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 0));
label_23bf5c:
    // 0x23bf5c: 0xc092118  jal         func_248460
    ctx->pc = 0x23BF5Cu;
    SET_GPR_U32(ctx, 31, 0x23BF64u);
    ctx->pc = 0x23BF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BF5Cu;
    // 0x23bf60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x23BF5Cu, 0x23BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF64u;
label_23bf64:
    // 0x23bf64: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x23bf64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bf68: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23bf68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bf6c: 0x15cffff1  bne         $t6, $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x23BF6Cu;
    {
        const bool branch_taken_0x23bf6c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x23BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF6Cu;
        // 0x23bf70: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf6c) {
            ctx->pc = 0x23BF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bf34;
        }
    }
    ctx->pc = 0x23BF74u;
label_23bf74:
    // 0x23bf74: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23bf74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bf78: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23bf78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23bf7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23bf7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bf80: 0x3e00008  jr          $ra
    ctx->pc = 0x23BF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF80u;
        // 0x23bf84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BF88u;
}
