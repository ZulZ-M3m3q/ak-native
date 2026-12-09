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

// Function: sub_00118AB8
// Address: 0x118ab8 - 0x118b18
void sub_00118AB8_0x118ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118AB8_0x118ab8");
#endif

    switch (ctx->pc) {
        case 0x118af4u: goto label_118af4;
        case 0x118afcu: goto label_118afc;
        case 0x118b10u: goto label_118b10;
        default: break;
    }

    ctx->pc = 0x118ab8u;

    // 0x118ab8: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x118ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118abc: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x118abcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118ac0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x118ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118ac4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118ac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118ac8: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118acc: 0x8dee04c8  lw          $t6, 0x4C8($t7)
    ctx->pc = 0x118accu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1224)));
    // 0x118ad0: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x118ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x118ad4: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x118AD4u;
    {
        const bool branch_taken_0x118ad4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x118AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AD4u;
        // 0x118ad8: 0x29cd000e  slti        $t5, $t6, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ad4) {
            ctx->pc = 0x118B10u;
            goto label_118b10;
        }
    }
    ctx->pc = 0x118ADCu;
    // 0x118adc: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x118ADCu;
    {
        const bool branch_taken_0x118adc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118ADCu;
        // 0x118ae0: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118adc) {
            ctx->pc = 0x118AFCu;
            goto label_118afc;
        }
    }
    ctx->pc = 0x118AE4u;
    // 0x118ae4: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x118AE4u;
    {
        const bool branch_taken_0x118ae4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x118ae4) {
            ctx->pc = 0x118AF4u;
            goto label_118af4;
        }
    }
    ctx->pc = 0x118AECu;
    // 0x118aec: 0x3e00008  jr          $ra
    ctx->pc = 0x118AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118AF4u;
label_118af4:
    // 0x118af4: 0x3e00008  jr          $ra
    ctx->pc = 0x118AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AF4u;
        // 0x118af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118AFCu;
label_118afc:
    // 0x118afc: 0x29cf0011  slti        $t7, $t6, 0x11
    ctx->pc = 0x118afcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x118b00: 0x15e0fffc  bnez        $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x118B00u;
    {
        const bool branch_taken_0x118b00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x118b00) {
            ctx->pc = 0x118AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118af4;
        }
    }
    ctx->pc = 0x118B08u;
    // 0x118b08: 0x3e00008  jr          $ra
    ctx->pc = 0x118B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118B10u;
label_118b10:
    // 0x118b10: 0x3e00008  jr          $ra
    ctx->pc = 0x118B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B10u;
        // 0x118b14: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118B18u;
}
