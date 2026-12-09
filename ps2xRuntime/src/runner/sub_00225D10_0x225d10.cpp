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

// Function: sub_00225D10
// Address: 0x225d10 - 0x225d68
void sub_00225D10_0x225d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225D10_0x225d10");
#endif

    switch (ctx->pc) {
        case 0x225d10u: goto label_225d10;
        case 0x225d14u: goto label_225d14;
        case 0x225d18u: goto label_225d18;
        case 0x225d1cu: goto label_225d1c;
        case 0x225d20u: goto label_225d20;
        case 0x225d24u: goto label_225d24;
        case 0x225d28u: goto label_225d28;
        case 0x225d2cu: goto label_225d2c;
        case 0x225d30u: goto label_225d30;
        case 0x225d34u: goto label_225d34;
        case 0x225d38u: goto label_225d38;
        case 0x225d3cu: goto label_225d3c;
        case 0x225d40u: goto label_225d40;
        case 0x225d44u: goto label_225d44;
        case 0x225d48u: goto label_225d48;
        case 0x225d4cu: goto label_225d4c;
        case 0x225d50u: goto label_225d50;
        case 0x225d54u: goto label_225d54;
        case 0x225d58u: goto label_225d58;
        case 0x225d5cu: goto label_225d5c;
        case 0x225d60u: goto label_225d60;
        case 0x225d64u: goto label_225d64;
        default: break;
    }

    ctx->pc = 0x225d10u;

label_225d10:
    // 0x225d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x225d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_225d14:
    // 0x225d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_225d18:
    // 0x225d18: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x225d18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_225d1c:
    // 0x225d1c: 0xd7043  sra         $t6, $t5, 1
    ctx->pc = 0x225d1cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 13), 1));
label_225d20:
    // 0x225d20: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x225d20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
label_225d24:
    // 0x225d24: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x225d24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_225d28:
    // 0x225d28: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_225d2c:
    if (ctx->pc == 0x225D2Cu) {
        ctx->pc = 0x225D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D28u;
        // 0x225d2c: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D30u;
        goto label_225d30;
    }
    ctx->pc = 0x225D28u;
    {
        const bool branch_taken_0x225d28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x225D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D28u;
        // 0x225d2c: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225d28) {
            ctx->pc = 0x225D60u;
            goto label_225d60;
        }
    }
    ctx->pc = 0x225D30u;
label_225d30:
    // 0x225d30: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x225d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_225d34:
    // 0x225d34: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x225d34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_225d38:
    // 0x225d38: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x225d38u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_225d3c:
    // 0x225d3c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x225d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_225d40:
    // 0x225d40: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x225d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_225d44:
    // 0x225d44: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x225d44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_225d48:
    // 0x225d48: 0xd2043  sra         $a0, $t5, 1
    ctx->pc = 0x225d48u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 13), 1));
label_225d4c:
    // 0x225d4c: 0x1c0f809  jalr        $t6
label_225d50:
    if (ctx->pc == 0x225D50u) {
        ctx->pc = 0x225D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D4Cu;
        // 0x225d50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D54u;
        goto label_225d54;
    }
    ctx->pc = 0x225D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x225D54u);
        ctx->pc = 0x225D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D4Cu;
        // 0x225d50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225D4Cu, 0x225D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x225D54u;
label_225d54:
    // 0x225d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_225d58:
    // 0x225d58: 0x3e00008  jr          $ra
label_225d5c:
    if (ctx->pc == 0x225D5Cu) {
        ctx->pc = 0x225D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D58u;
        // 0x225d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D60u;
        goto label_225d60;
    }
    ctx->pc = 0x225D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D58u;
        // 0x225d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225D60u;
label_225d60:
    // 0x225d60: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_225d64:
    if (ctx->pc == 0x225D64u) {
        ctx->pc = 0x225D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D60u;
        // 0x225d64: 0x8c8e000c  lw          $t6, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D68u;
        goto label_fallthrough_0x225d60;
    }
    ctx->pc = 0x225D60u;
    {
        const bool branch_taken_0x225d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D60u;
        // 0x225d64: 0x8c8e000c  lw          $t6, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225d60) {
            ctx->pc = 0x225D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225d48;
        }
    }
label_fallthrough_0x225d60:
    ctx->pc = 0x225D68u;
}
