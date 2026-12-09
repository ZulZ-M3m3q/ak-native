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

// Function: sub_00242A78
// Address: 0x242a78 - 0x242b18
void sub_00242A78_0x242a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242A78_0x242a78");
#endif

    switch (ctx->pc) {
        case 0x242aa8u: goto label_242aa8;
        case 0x242ab0u: goto label_242ab0;
        case 0x242ab8u: goto label_242ab8;
        case 0x242ac4u: goto label_242ac4;
        case 0x242af8u: goto label_242af8;
        case 0x242b00u: goto label_242b00;
        case 0x242b10u: goto label_242b10;
        default: break;
    }

    ctx->pc = 0x242a78u;

    // 0x242a78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x242a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x242a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242a80: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x242a80u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x242a84: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x242A84u;
    {
        const bool branch_taken_0x242a84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A84u;
        // 0x242a88: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a84) {
            ctx->pc = 0x242AC4u;
            goto label_242ac4;
        }
    }
    ctx->pc = 0x242A8Cu;
    // 0x242a8c: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x242a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x242a90: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x242a90u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
    // 0x242a94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x242a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242a98: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x242a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x242a9c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x242a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x242aa0: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x242aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x242aa4: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x242aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_242aa8:
    // 0x242aa8: 0xc080d38  jal         func_2034E0
    ctx->pc = 0x242AA8u;
    SET_GPR_U32(ctx, 31, 0x242AB0u);
    ctx->pc = 0x2034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2034E0u, 0x242AA8u, 0x242AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242AB0u;
label_242ab0:
    // 0x242ab0: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x242AB0u;
    SET_GPR_U32(ctx, 31, 0x242AB8u);
    ctx->pc = 0x242AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242AB0u;
    // 0x242ab4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x242AB0u, 0x242AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242AB8u;
label_242ab8:
    // 0x242ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242abc: 0x3e00008  jr          $ra
    ctx->pc = 0x242ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242ABCu;
        // 0x242ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242AC4u;
label_242ac4:
    // 0x242ac4: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x242ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x242ac8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x242ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242acc: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x242ACCu;
    {
        const bool branch_taken_0x242acc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x242AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242ACCu;
        // 0x242ad0: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242acc) {
            ctx->pc = 0x242B00u;
            goto label_242b00;
        }
    }
    ctx->pc = 0x242AD4u;
    // 0x242ad4: 0x8c8c001c  lw          $t4, 0x1C($a0)
    ctx->pc = 0x242ad4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x242ad8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x242ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x242adc: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x242adcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x37BDB4u));
    // 0x242ae0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x242ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x242ae4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x242ae8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x242ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x242aec: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x242aecu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x242af0: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x242af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x242af4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x242af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_242af8:
    // 0x242af8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x242AF8u;
    {
        const bool branch_taken_0x242af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242AF8u;
        // 0x242afc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242af8) {
            ctx->pc = 0x242AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242aa8;
        }
    }
    ctx->pc = 0x242B00u;
label_242b00:
    // 0x242b00: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x242b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x242b04: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x242b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x242b08: 0xc05af28  jal         func_16BCA0
    ctx->pc = 0x242B08u;
    SET_GPR_U32(ctx, 31, 0x242B10u);
    ctx->pc = 0x242B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B08u;
    // 0x242b0c: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x242B08u, 0x242B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B10u;
label_242b10:
    // 0x242b10: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x242B10u;
    {
        const bool branch_taken_0x242b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B10u;
        // 0x242b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b10) {
            ctx->pc = 0x242AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242af8;
        }
    }
    ctx->pc = 0x242B18u;
}
