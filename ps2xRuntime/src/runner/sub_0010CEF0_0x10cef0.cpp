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

// Function: sub_0010CEF0
// Address: 0x10cef0 - 0x10cf68
void sub_0010CEF0_0x10cef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CEF0_0x10cef0");
#endif

    switch (ctx->pc) {
        case 0x10cf18u: goto label_10cf18;
        case 0x10cf2cu: goto label_10cf2c;
        case 0x10cf3cu: goto label_10cf3c;
        case 0x10cf54u: goto label_10cf54;
        default: break;
    }

    ctx->pc = 0x10cef0u;

    // 0x10cef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10cef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10cef4: 0x8f86834c  lw          $a2, -0x7CB4($gp)
    ctx->pc = 0x10cef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10cef8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10cef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10cefc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10cefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10cf00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10cf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10cf04: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x10cf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x10cf08: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x10CF08u;
    {
        const bool branch_taken_0x10cf08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF08u;
        // 0x10cf0c: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf08) {
            ctx->pc = 0x10CF38u;
            goto label_10cf38;
        }
    }
    ctx->pc = 0x10CF10u;
    // 0x10cf10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10cf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cf14: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10cf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_10cf18:
    // 0x10cf18: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x10cf18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x10cf1c: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x10CF1Cu;
    {
        const bool branch_taken_0x10cf1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cf1c) {
            ctx->pc = 0x10CF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CF1Cu;
            // 0x10cf20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CF54u;
            goto label_10cf54;
        }
    }
    ctx->pc = 0x10CF24u;
    // 0x10cf24: 0xc0431c6  jal         func_10C718
    ctx->pc = 0x10CF24u;
    SET_GPR_U32(ctx, 31, 0x10CF2Cu);
    ctx->pc = 0x10CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CF24u;
    // 0x10cf28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C718u, 0x10CF24u, 0x10CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF2Cu;
label_10cf2c:
    // 0x10cf2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x10CF2Cu;
    {
        const bool branch_taken_0x10cf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF2Cu;
        // 0x10cf30: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf2c) {
            ctx->pc = 0x10CF38u;
            goto label_10cf38;
        }
    }
    ctx->pc = 0x10CF34u;
    // 0x10cf34: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x10cf34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10cf38:
    // 0x10cf38: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x10cf38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_10cf3c:
    // 0x10cf3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10cf3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10cf40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10cf40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10cf44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10cf44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10cf48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x10cf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10cf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x10CF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF4Cu;
        // 0x10cf50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CF54u;
label_10cf54:
    // 0x10cf54: 0x2a2f00c0  slti        $t7, $s1, 0xC0
    ctx->pc = 0x10cf54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)192) ? 1 : 0);
    // 0x10cf58: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x10CF58u;
    {
        const bool branch_taken_0x10cf58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF58u;
        // 0x10cf5c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf58) {
            ctx->pc = 0x10CF18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cf18;
        }
    }
    ctx->pc = 0x10CF60u;
    // 0x10cf60: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x10CF60u;
    {
        const bool branch_taken_0x10cf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF60u;
        // 0x10cf64: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf60) {
            ctx->pc = 0x10CF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cf3c;
        }
    }
    ctx->pc = 0x10CF68u;
}
