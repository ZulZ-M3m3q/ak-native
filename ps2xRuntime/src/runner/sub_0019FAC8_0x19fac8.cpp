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

// Function: sub_0019FAC8
// Address: 0x19fac8 - 0x19fb58
void sub_0019FAC8_0x19fac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FAC8_0x19fac8");
#endif

    switch (ctx->pc) {
        case 0x19faecu: goto label_19faec;
        case 0x19fb08u: goto label_19fb08;
        case 0x19fb10u: goto label_19fb10;
        case 0x19fb18u: goto label_19fb18;
        case 0x19fb30u: goto label_19fb30;
        default: break;
    }

    ctx->pc = 0x19fac8u;

    // 0x19fac8: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x19fac8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x19facc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19faccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x19fad0: 0xaf7024  and         $t6, $a1, $t7
    ctx->pc = 0x19fad0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x19fad4: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x19fad4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x19fad8: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x19fad8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x19fadc: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x19FADCu;
    {
        const bool branch_taken_0x19fadc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FADCu;
        // 0x19fae0: 0x63102  srl         $a2, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fadc) {
            ctx->pc = 0x19FB18u;
            goto label_19fb18;
        }
    }
    ctx->pc = 0x19FAE4u;
    // 0x19fae4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x19FAE4u;
    {
        const bool branch_taken_0x19fae4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fae4) {
            ctx->pc = 0x19FB10u;
            goto label_19fb10;
        }
    }
    ctx->pc = 0x19FAECu;
label_19faec:
    // 0x19faec: 0x78af0000  lq          $t7, 0x0($a1)
    ctx->pc = 0x19faecu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19faf0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x19faf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x19faf4: 0x7c8f0000  sq          $t7, 0x0($a0)
    ctx->pc = 0x19faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 15));
    // 0x19faf8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x19faf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x19fafc: 0x0  nop
    ctx->pc = 0x19fafcu;
    // NOP
    // 0x19fb00: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19FB00u;
    {
        const bool branch_taken_0x19fb00 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB00u;
        // 0x19fb04: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb00) {
            ctx->pc = 0x19FAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19faec;
        }
    }
    ctx->pc = 0x19FB08u;
label_19fb08:
    // 0x19fb08: 0x3e00008  jr          $ra
    ctx->pc = 0x19FB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FB10u;
label_19fb10:
    // 0x19fb10: 0x3e00008  jr          $ra
    ctx->pc = 0x19FB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FB18u;
label_19fb18:
    // 0x19fb18: 0x67900  sll         $t7, $a2, 4
    ctx->pc = 0x19fb18u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x19fb1c: 0xaf7021  addu        $t6, $a1, $t7
    ctx->pc = 0x19fb1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x19fb20: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x19fb20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19fb24: 0x25c5fff0  addiu       $a1, $t6, -0x10
    ctx->pc = 0x19fb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967280));
    // 0x19fb28: 0x10c0fff7  beqz        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19FB28u;
    {
        const bool branch_taken_0x19fb28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB28u;
        // 0x19fb2c: 0x25e4fff0  addiu       $a0, $t7, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb28) {
            ctx->pc = 0x19FB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fb08;
        }
    }
    ctx->pc = 0x19FB30u;
label_19fb30:
    // 0x19fb30: 0x78af0000  lq          $t7, 0x0($a1)
    ctx->pc = 0x19fb30u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19fb34: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x19fb34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x19fb38: 0x7c8f0000  sq          $t7, 0x0($a0)
    ctx->pc = 0x19fb38u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 15));
    // 0x19fb3c: 0x24a5fff0  addiu       $a1, $a1, -0x10
    ctx->pc = 0x19fb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
    // 0x19fb40: 0x0  nop
    ctx->pc = 0x19fb40u;
    // NOP
    // 0x19fb44: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19FB44u;
    {
        const bool branch_taken_0x19fb44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB44u;
        // 0x19fb48: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb44) {
            ctx->pc = 0x19FB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fb30;
        }
    }
    ctx->pc = 0x19FB4Cu;
    // 0x19fb4c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19FB4Cu;
    {
        const bool branch_taken_0x19fb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fb4c) {
            ctx->pc = 0x19FB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fb10;
        }
    }
    ctx->pc = 0x19FB54u;
    // 0x19fb54: 0x0  nop
    ctx->pc = 0x19fb54u;
    // NOP
    ctx->pc = 0x19fb58u;
}
