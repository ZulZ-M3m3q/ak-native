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

// Function: sub_0026CDE8
// Address: 0x26cde8 - 0x26ce78
void sub_0026CDE8_0x26cde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CDE8_0x26cde8");
#endif

    switch (ctx->pc) {
        case 0x26ce08u: goto label_26ce08;
        case 0x26ce40u: goto label_26ce40;
        case 0x26ce60u: goto label_26ce60;
        default: break;
    }

    ctx->pc = 0x26cde8u;

    // 0x26cde8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26cde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26cdec: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x26cdecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x26cdf0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26cdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x26cdf4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26cdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cdf8: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x26cdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x26cdfc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26cdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26ce00: 0xc09b39e  jal         func_26CE78
    ctx->pc = 0x26CE00u;
    SET_GPR_U32(ctx, 31, 0x26CE08u);
    ctx->pc = 0x26CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CE00u;
    // 0x26ce04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CE78u, 0x26CE00u, 0x26CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CE08u;
label_26ce08:
    // 0x26ce08: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x26ce08u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ce0c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26ce0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ce10: 0x114f0014  beq         $t2, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x26CE10u;
    {
        const bool branch_taken_0x26ce10 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        ctx->pc = 0x26CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE10u;
        // 0x26ce14: 0x260e000f  addiu       $t6, $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ce10) {
            ctx->pc = 0x26CE64u;
            goto label_26ce64;
        }
    }
    ctx->pc = 0x26CE18u;
    // 0x26ce18: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26ce18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26ce1c: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x26ce1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x26ce20: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x26ce20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x26ce24: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x26ce24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x26ce28: 0x506821  addu        $t5, $v0, $s0
    ctx->pc = 0x26ce28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x26ce2c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x26ce2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x26ce30: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x26ce30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ce34: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x26ce34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x26ce38: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x26ce38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce3c: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26ce3cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
label_26ce40:
    // 0x26ce40: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x26ce40u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce44: 0x254fffff  addiu       $t7, $t2, -0x1
    ctx->pc = 0x26ce44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x26ce48: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x26ce48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce4c: 0x11ec0004  beq         $t7, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x26CE4Cu;
    {
        const bool branch_taken_0x26ce4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x26CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE4Cu;
        // 0x26ce50: 0x1b06821  addu        $t5, $t5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ce4c) {
            ctx->pc = 0x26CE60u;
            goto label_26ce60;
        }
    }
    ctx->pc = 0x26CE54u;
    // 0x26ce54: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26ce54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26ce58: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x26CE58u;
    {
        const bool branch_taken_0x26ce58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE58u;
        // 0x26ce5c: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ce58) {
            ctx->pc = 0x26CE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ce40;
        }
    }
    ctx->pc = 0x26CE60u;
label_26ce60:
    // 0x26ce60: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x26ce60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
label_26ce64:
    // 0x26ce64: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26ce64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ce68: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26ce68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26ce6c: 0x3e00008  jr          $ra
    ctx->pc = 0x26CE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE6Cu;
        // 0x26ce70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CE74u;
    // 0x26ce74: 0x0  nop
    ctx->pc = 0x26ce74u;
    // NOP
    ctx->pc = 0x26ce78u;
}
