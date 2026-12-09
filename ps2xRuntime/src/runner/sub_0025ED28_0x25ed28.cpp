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

// Function: sub_0025ED28
// Address: 0x25ed28 - 0x25edb0
void sub_0025ED28_0x25ed28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025ED28_0x25ed28");
#endif

    switch (ctx->pc) {
        case 0x25ed50u: goto label_25ed50;
        case 0x25ed70u: goto label_25ed70;
        case 0x25ed74u: goto label_25ed74;
        case 0x25ed8cu: goto label_25ed8c;
        case 0x25ed94u: goto label_25ed94;
        case 0x25eda8u: goto label_25eda8;
        default: break;
    }

    ctx->pc = 0x25ed28u;

    // 0x25ed28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25ed28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25ed2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25ed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25ed30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25ed30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25ed34: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25ed34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25ed38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25ed38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ed3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25ed40: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25ed40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25ed44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25ed48: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25ED48u;
    SET_GPR_U32(ctx, 31, 0x25ED50u);
    ctx->pc = 0x25ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED48u;
    // 0x25ed4c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25ED48u, 0x25ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED50u;
label_25ed50:
    // 0x25ed50: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x25ed50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x25ed54: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x25ed54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25ed58: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25ED58u;
    {
        const bool branch_taken_0x25ed58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED58u;
        // 0x25ed5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ed58) {
            ctx->pc = 0x25ED8Cu;
            goto label_25ed8c;
        }
    }
    ctx->pc = 0x25ED60u;
    // 0x25ed60: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x25ed60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25ed64: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x25ed64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25ed68: 0xc0979cc  jal         func_25E730
    ctx->pc = 0x25ED68u;
    SET_GPR_U32(ctx, 31, 0x25ED70u);
    ctx->pc = 0x25ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED68u;
    // 0x25ed6c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E730u, 0x25ED68u, 0x25ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED70u;
label_25ed70:
    // 0x25ed70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ed70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25ed74:
    // 0x25ed74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25ed74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ed78: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25ed78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ed7c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25ed7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25ed80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25ed80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ed84: 0x3e00008  jr          $ra
    ctx->pc = 0x25ED84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED84u;
        // 0x25ed88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ED84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ED8Cu;
label_25ed8c:
    // 0x25ed8c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25ED8Cu;
    SET_GPR_U32(ctx, 31, 0x25ED94u);
    ctx->pc = 0x25ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED8Cu;
    // 0x25ed90: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25ED8Cu, 0x25ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED94u;
label_25ed94:
    // 0x25ed94: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x25ed94u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x25ed98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ed98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25ed9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eda0: 0xc097aa2  jal         func_25EA88
    ctx->pc = 0x25EDA0u;
    SET_GPR_U32(ctx, 31, 0x25EDA8u);
    ctx->pc = 0x25EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EDA0u;
    // 0x25eda4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EA88u, 0x25EDA0u, 0x25EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EDA8u;
label_25eda8:
    // 0x25eda8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x25EDA8u;
    {
        const bool branch_taken_0x25eda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDA8u;
        // 0x25edac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eda8) {
            ctx->pc = 0x25ED74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ed74;
        }
    }
    ctx->pc = 0x25EDB0u;
}
