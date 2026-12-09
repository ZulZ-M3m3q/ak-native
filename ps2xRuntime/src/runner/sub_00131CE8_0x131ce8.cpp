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

// Function: sub_00131CE8
// Address: 0x131ce8 - 0x131d50
void sub_00131CE8_0x131ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131CE8_0x131ce8");
#endif

    switch (ctx->pc) {
        case 0x131d20u: goto label_131d20;
        default: break;
    }

    ctx->pc = 0x131ce8u;

    // 0x131ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x131cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x131cf0: 0x908f0016  lbu         $t7, 0x16($a0)
    ctx->pc = 0x131cf0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x131cf4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x131CF4u;
    {
        const bool branch_taken_0x131cf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x131CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131CF4u;
        // 0x131cf8: 0x3c0f001e  lui         $t7, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131cf4) {
            ctx->pc = 0x131D20u;
            goto label_131d20;
        }
    }
    ctx->pc = 0x131CFCu;
    // 0x131cfc: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x131cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x131d00: 0x35ef8480  ori         $t7, $t7, 0x8480
    ctx->pc = 0x131d00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)33920);
    // 0x131d04: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x131d04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x131d08: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x131d08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x131d0c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x131D0Cu;
    {
        const bool branch_taken_0x131d0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x131D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D0Cu;
        // 0x131d10: 0xac8e0018  sw          $t6, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131d0c) {
            ctx->pc = 0x131D20u;
            goto label_131d20;
        }
    }
    ctx->pc = 0x131D14u;
    // 0x131d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131d18: 0x804e370  j           func_138DC0
    ctx->pc = 0x131D18u;
    ctx->pc = 0x131D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D18u;
    // 0x131d1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DC0u;
    sub_00138DC0_0x138dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x131D20u;
label_131d20:
    // 0x131d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131d24: 0x3e00008  jr          $ra
    ctx->pc = 0x131D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D24u;
        // 0x131d28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131D2Cu;
    // 0x131d2c: 0x0  nop
    ctx->pc = 0x131d2cu;
    // NOP
    // 0x131d30: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x131d30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x131d34: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x131d34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x131d38: 0x25ef5d50  addiu       $t7, $t7, 0x5D50
    ctx->pc = 0x131d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23888));
    // 0x131d3c: 0x25ee0044  addiu       $t6, $t7, 0x44
    ctx->pc = 0x131d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
    // 0x131d40: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x131d40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x131d44: 0x3e00008  jr          $ra
    ctx->pc = 0x131D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D44u;
        // 0x131d48: 0xac8e0004  sw          $t6, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131D4Cu;
    // 0x131d4c: 0x0  nop
    ctx->pc = 0x131d4cu;
    // NOP
    ctx->pc = 0x131d50u;
}
