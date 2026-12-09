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

// Function: sub_00227B20
// Address: 0x227b20 - 0x227b88
void sub_00227B20_0x227b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227B20_0x227b20");
#endif

    switch (ctx->pc) {
        case 0x227b40u: goto label_227b40;
        case 0x227b4cu: goto label_227b4c;
        case 0x227b60u: goto label_227b60;
        case 0x227b68u: goto label_227b68;
        default: break;
    }

    ctx->pc = 0x227b20u;

label_227b20:
    // 0x227b20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x227b24: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x227b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x227b28: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x227b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x227b2c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x227b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x227b30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x227b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b34: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x227b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x227b38: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x227B38u;
    {
        const bool branch_taken_0x227b38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x227B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B38u;
        // 0x227b3c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227b38) {
            ctx->pc = 0x227B70u;
            goto label_227b70;
        }
    }
    ctx->pc = 0x227B40u;
label_227b40:
    // 0x227b40: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x227b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x227b44: 0xc089ec8  jal         func_227B20
    ctx->pc = 0x227B44u;
    SET_GPR_U32(ctx, 31, 0x227B4Cu);
    ctx->pc = 0x227B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B44u;
    // 0x227b48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B20u;
    goto label_227b20;
    ctx->pc = 0x227B4Cu;
label_227b4c:
    // 0x227b4c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x227b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x227b50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x227b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b54: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x227b54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x227b58: 0xc089f48  jal         func_227D20
    ctx->pc = 0x227B58u;
    SET_GPR_U32(ctx, 31, 0x227B60u);
    ctx->pc = 0x227B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B58u;
    // 0x227b5c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x227B58u, 0x227B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B60u;
label_227b60:
    // 0x227b60: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x227B60u;
    SET_GPR_U32(ctx, 31, 0x227B68u);
    ctx->pc = 0x227B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B60u;
    // 0x227b64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x227B60u, 0x227B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B68u;
label_227b68:
    // 0x227b68: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x227B68u;
    {
        const bool branch_taken_0x227b68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x227B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B68u;
        // 0x227b6c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227b68) {
            ctx->pc = 0x227B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227b40;
        }
    }
    ctx->pc = 0x227B70u;
label_227b70:
    // 0x227b70: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x227b70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227b74: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x227b74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x227b78: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x227b78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227b7c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x227b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x227b80: 0x3e00008  jr          $ra
    ctx->pc = 0x227B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B80u;
        // 0x227b84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227B88u;
}
