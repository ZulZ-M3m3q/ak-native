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

// Function: sub_00171D20
// Address: 0x171d20 - 0x171d70
void sub_00171D20_0x171d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171D20_0x171d20");
#endif

    switch (ctx->pc) {
        case 0x171d20u: goto label_171d20;
        case 0x171d24u: goto label_171d24;
        case 0x171d28u: goto label_171d28;
        case 0x171d2cu: goto label_171d2c;
        case 0x171d30u: goto label_171d30;
        case 0x171d34u: goto label_171d34;
        case 0x171d38u: goto label_171d38;
        case 0x171d3cu: goto label_171d3c;
        case 0x171d40u: goto label_171d40;
        case 0x171d44u: goto label_171d44;
        case 0x171d48u: goto label_171d48;
        case 0x171d4cu: goto label_171d4c;
        case 0x171d50u: goto label_171d50;
        case 0x171d54u: goto label_171d54;
        case 0x171d58u: goto label_171d58;
        case 0x171d5cu: goto label_171d5c;
        case 0x171d60u: goto label_171d60;
        case 0x171d64u: goto label_171d64;
        case 0x171d68u: goto label_171d68;
        case 0x171d6cu: goto label_171d6c;
        default: break;
    }

    ctx->pc = 0x171d20u;

label_171d20:
    // 0x171d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171d24:
    // 0x171d24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171d28:
    // 0x171d28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_171d2c:
    // 0x171d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171d30:
    // 0x171d30: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171d34:
    // 0x171d34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x171d34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171d38:
    // 0x171d38: 0x8de20104  lw          $v0, 0x104($t7)
    ctx->pc = 0x171d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 260)));
label_171d3c:
    // 0x171d3c: 0x40f809  jalr        $v0
label_171d40:
    if (ctx->pc == 0x171D40u) {
        ctx->pc = 0x171D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D3Cu;
        // 0x171d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D44u;
        goto label_171d44;
    }
    ctx->pc = 0x171D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171D44u);
        ctx->pc = 0x171D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D3Cu;
        // 0x171d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171D3Cu, 0x171D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171D44u;
label_171d44:
    // 0x171d44: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x171d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_171d48:
    // 0x171d48: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_171d4c:
    if (ctx->pc == 0x171D4Cu) {
        ctx->pc = 0x171D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D48u;
        // 0x171d4c: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D50u;
        goto label_171d50;
    }
    ctx->pc = 0x171D48u;
    {
        const bool branch_taken_0x171d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x171d48) {
            ctx->pc = 0x171D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171D48u;
            // 0x171d4c: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171D64u;
            goto label_171d64;
        }
    }
    ctx->pc = 0x171D50u;
label_171d50:
    // 0x171d50: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x171d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_171d54:
    // 0x171d54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171d54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171d58:
    // 0x171d58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171d5c:
    // 0x171d5c: 0x3e00008  jr          $ra
label_171d60:
    if (ctx->pc == 0x171D60u) {
        ctx->pc = 0x171D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D5Cu;
        // 0x171d60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D64u;
        goto label_171d64;
    }
    ctx->pc = 0x171D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D5Cu;
        // 0x171d60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171D64u;
label_171d64:
    // 0x171d64: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x171d64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_171d68:
    // 0x171d68: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_171d6c:
    if (ctx->pc == 0x171D6Cu) {
        ctx->pc = 0x171D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D68u;
        // 0x171d6c: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D70u;
        goto label_fallthrough_0x171d68;
    }
    ctx->pc = 0x171D68u;
    {
        const bool branch_taken_0x171d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D68u;
        // 0x171d6c: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d68) {
            ctx->pc = 0x171D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171d54;
        }
    }
label_fallthrough_0x171d68:
    ctx->pc = 0x171D70u;
}
