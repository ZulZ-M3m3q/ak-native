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

// Function: sub_0023BE98
// Address: 0x23be98 - 0x23bef8
void sub_0023BE98_0x23be98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BE98_0x23be98");
#endif

    switch (ctx->pc) {
        case 0x23beb8u: goto label_23beb8;
        case 0x23bec4u: goto label_23bec4;
        case 0x23bed0u: goto label_23bed0;
        case 0x23bed8u: goto label_23bed8;
        default: break;
    }

    ctx->pc = 0x23be98u;

label_23be98:
    // 0x23be98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23be98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23be9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23be9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23bea0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23bea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23bea4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23bea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23bea8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23bea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23beac: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23beacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23beb0: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x23BEB0u;
    {
        const bool branch_taken_0x23beb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BEB0u;
        // 0x23beb4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23beb0) {
            ctx->pc = 0x23BEE0u;
            goto label_23bee0;
        }
    }
    ctx->pc = 0x23BEB8u;
label_23beb8:
    // 0x23beb8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x23beb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23bebc: 0xc08efa6  jal         func_23BE98
    ctx->pc = 0x23BEBCu;
    SET_GPR_U32(ctx, 31, 0x23BEC4u);
    ctx->pc = 0x23BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BEBCu;
    // 0x23bec0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BE98u;
    goto label_23be98;
    ctx->pc = 0x23BEC4u;
label_23bec4:
    // 0x23bec4: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x23bec4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23bec8: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x23BEC8u;
    SET_GPR_U32(ctx, 31, 0x23BED0u);
    ctx->pc = 0x23BECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BEC8u;
    // 0x23becc: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23BEC8u, 0x23BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BED0u;
label_23bed0:
    // 0x23bed0: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23BED0u;
    SET_GPR_U32(ctx, 31, 0x23BED8u);
    ctx->pc = 0x23BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BED0u;
    // 0x23bed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23BED0u, 0x23BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BED8u;
label_23bed8:
    // 0x23bed8: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23BED8u;
    {
        const bool branch_taken_0x23bed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BED8u;
        // 0x23bedc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bed8) {
            ctx->pc = 0x23BEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23beb8;
        }
    }
    ctx->pc = 0x23BEE0u;
label_23bee0:
    // 0x23bee0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23bee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bee4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23bee4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23bee8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23bee8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23beec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23beecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23bef0: 0x3e00008  jr          $ra
    ctx->pc = 0x23BEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BEF0u;
        // 0x23bef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BEF8u;
}
