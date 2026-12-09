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

// Function: sub_00104B00
// Address: 0x104b00 - 0x104b68
void sub_00104B00_0x104b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104B00_0x104b00");
#endif

    switch (ctx->pc) {
        case 0x104b08u: goto label_104b08;
        case 0x104b38u: goto label_104b38;
        case 0x104b58u: goto label_104b58;
        default: break;
    }

    ctx->pc = 0x104b00u;

    // 0x104b00: 0x3e00008  jr          $ra
    ctx->pc = 0x104B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104B08u;
label_104b08:
    // 0x104b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104b0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104b10: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x104b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x104b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x104b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104b18: 0x8c8f04ec  lw          $t7, 0x4EC($a0)
    ctx->pc = 0x104b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1260)));
    // 0x104b1c: 0x1f07021  addu        $t6, $t7, $s0
    ctx->pc = 0x104b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x104b20: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x104b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x104b24: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x104b24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x104b28: 0x91c50488  lbu         $a1, 0x488($t6)
    ctx->pc = 0x104b28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1160)));
    // 0x104b2c: 0xae0f04ec  sw          $t7, 0x4EC($s0)
    ctx->pc = 0x104b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1260), GPR_U32(ctx, 15));
    // 0x104b30: 0xc040d8a  jal         func_103628
    ctx->pc = 0x104B30u;
    SET_GPR_U32(ctx, 31, 0x104B38u);
    ctx->pc = 0x104B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104B30u;
    // 0x104b34: 0x5282b  sltu        $a1, $zero, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103628u, 0x104B30u, 0x104B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104B38u;
label_104b38:
    // 0x104b38: 0x8e0f04ec  lw          $t7, 0x4EC($s0)
    ctx->pc = 0x104b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x104b3c: 0x2def0064  sltiu       $t7, $t7, 0x64
    ctx->pc = 0x104b3cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x104b40: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x104B40u;
    {
        const bool branch_taken_0x104b40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x104B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B40u;
        // 0x104b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104b40) {
            ctx->pc = 0x104B58u;
            goto label_104b58;
        }
    }
    ctx->pc = 0x104B48u;
    // 0x104b48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104b48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104b4c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x104b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104b50: 0x8040eb0  j           func_103AC0
    ctx->pc = 0x104B50u;
    ctx->pc = 0x104B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104B50u;
    // 0x104b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103AC0u;
    sub_00103AC0_0x103ac0(rdram, ctx, runtime); return;
    ctx->pc = 0x104B58u;
label_104b58:
    // 0x104b58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104b58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104b5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x104b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104b60: 0x3e00008  jr          $ra
    ctx->pc = 0x104B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B60u;
        // 0x104b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104B68u;
}
