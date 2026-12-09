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

// Function: sub_001ED9C8
// Address: 0x1ed9c8 - 0x1eda48
void sub_001ED9C8_0x1ed9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED9C8_0x1ed9c8");
#endif

    switch (ctx->pc) {
        case 0x1ed9ecu: goto label_1ed9ec;
        case 0x1eda14u: goto label_1eda14;
        case 0x1eda28u: goto label_1eda28;
        case 0x1eda30u: goto label_1eda30;
        default: break;
    }

    ctx->pc = 0x1ed9c8u;

    // 0x1ed9c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed9cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ed9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ed9d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed9d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed9d8: 0x8dee1380  lw          $t6, 0x1380($t7)
    ctx->pc = 0x1ed9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x341380u));
    // 0x1ed9dc: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED9DCu;
    {
        const bool branch_taken_0x1ed9dc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED9DCu;
        // 0x1ed9e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed9dc) {
            ctx->pc = 0x1ED9ECu;
            goto label_1ed9ec;
        }
    }
    ctx->pc = 0x1ED9E4u;
    // 0x1ed9e4: 0xc07b8fc  jal         func_1EE3F0
    ctx->pc = 0x1ED9E4u;
    SET_GPR_U32(ctx, 31, 0x1ED9ECu);
    ctx->pc = 0x1EE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3F0u, 0x1ED9E4u, 0x1ED9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9ECu;
label_1ed9ec:
    // 0x1ed9ec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ed9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ed9f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed9f4: 0x8ded1384  lw          $t5, 0x1384($t7)
    ctx->pc = 0x1ed9f4u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x341384u));
    // 0x1ed9f8: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1ed9f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ed9fc: 0xae0d0000  sw          $t5, 0x0($s0)
    ctx->pc = 0x1ed9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
    // 0x1eda00: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1eda00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1eda04: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1eda04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1eda08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eda08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eda0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA0Cu;
        // 0x1eda10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDA14u;
label_1eda14:
    // 0x1eda14: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1eda14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eda18: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDA18u;
    {
        const bool branch_taken_0x1eda18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1eda18) {
            ctx->pc = 0x1EDA28u;
            goto label_1eda28;
        }
    }
    ctx->pc = 0x1EDA20u;
    // 0x1eda20: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EDA20u;
    SET_GPR_U32(ctx, 31, 0x1EDA28u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EDA20u, 0x1EDA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA28u;
label_1eda28:
    // 0x1eda28: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EDA28u;
    SET_GPR_U32(ctx, 31, 0x1EDA30u);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EDA28u, 0x1EDA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA30u;
label_1eda30:
    // 0x1eda30: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1eda30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eda34: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1eda34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1eda38: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1eda38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x1eda3c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1eda3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1eda40: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA40u;
        // 0x1eda44: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDA48u;
}
