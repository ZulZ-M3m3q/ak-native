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

// Function: sub_00181D50
// Address: 0x181d50 - 0x181dd0
void sub_00181D50_0x181d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181D50_0x181d50");
#endif

    switch (ctx->pc) {
        case 0x181d70u: goto label_181d70;
        case 0x181db0u: goto label_181db0;
        case 0x181dc4u: goto label_181dc4;
        default: break;
    }

    ctx->pc = 0x181d50u;

    // 0x181d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181d54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181d58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181d5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x181d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181d64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d68: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x181D68u;
    SET_GPR_U32(ctx, 31, 0x181D70u);
    ctx->pc = 0x181D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D68u;
    // 0x181d6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x181D68u, 0x181D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D70u;
label_181d70:
    // 0x181d70: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x181d70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x181d74: 0x8f8f9a8c  lw          $t7, -0x6574($gp)
    ctx->pc = 0x181d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181d78: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x181d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x181d7c: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x181d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x181d80: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x181d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x181d84: 0x8f8f9a8c  lw          $t7, -0x6574($gp)
    ctx->pc = 0x181d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181d88: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x181d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x181d8c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x181d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x181d90: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x181d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x181d94: 0x8f8f9a8c  lw          $t7, -0x6574($gp)
    ctx->pc = 0x181d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181d98: 0x1f06821  addu        $t5, $t7, $s0
    ctx->pc = 0x181d98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x181d9c: 0x81ae0008  lb          $t6, 0x8($t5)
    ctx->pc = 0x181d9cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x181da0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x181da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181da4: 0x55cf0007  bnel        $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x181DA4u;
    {
        const bool branch_taken_0x181da4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x181da4) {
            ctx->pc = 0x181DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x181DA4u;
            // 0x181da8: 0x85af002c  lh          $t7, 0x2C($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x181DC4u;
            goto label_181dc4;
        }
    }
    ctx->pc = 0x181DACu;
    // 0x181dac: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x181dacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
label_181db0:
    // 0x181db0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181db0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181db4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181db4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181db8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x181DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181DBCu;
        // 0x181dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181DC4u;
label_181dc4:
    // 0x181dc4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x181DC4u;
    {
        const bool branch_taken_0x181dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181DC4u;
        // 0x181dc8: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181dc4) {
            ctx->pc = 0x181DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181db0;
        }
    }
    ctx->pc = 0x181DCCu;
    // 0x181dcc: 0x0  nop
    ctx->pc = 0x181dccu;
    // NOP
    ctx->pc = 0x181dd0u;
}
