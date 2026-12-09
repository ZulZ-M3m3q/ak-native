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

// Function: sub_001BE098
// Address: 0x1be098 - 0x1be100
void sub_001BE098_0x1be098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE098_0x1be098");
#endif

    switch (ctx->pc) {
        case 0x1be0ccu: goto label_1be0cc;
        default: break;
    }

    ctx->pc = 0x1be098u;

    // 0x1be098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1be09c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1be09cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be0a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1be0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1be0a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1be0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1be0a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be0a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0ac: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1be0acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1be0b0: 0x31ef0006  andi        $t7, $t7, 0x6
    ctx->pc = 0x1be0b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)6);
    // 0x1be0b4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1BE0B4u;
    {
        const bool branch_taken_0x1be0b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0B4u;
        // 0x1be0b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0b4) {
            ctx->pc = 0x1BE0ECu;
            goto label_1be0ec;
        }
    }
    ctx->pc = 0x1BE0BCu;
    // 0x1be0bc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1be0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1be0c0: 0x95e6000c  lhu         $a2, 0xC($t7)
    ctx->pc = 0x1be0c0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1be0c4: 0xc06cef0  jal         func_1B3BC0
    ctx->pc = 0x1BE0C4u;
    SET_GPR_U32(ctx, 31, 0x1BE0CCu);
    ctx->pc = 0x1BE0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE0C4u;
    // 0x1be0c8: 0x95e5000a  lhu         $a1, 0xA($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3BC0u, 0x1BE0C4u, 0x1BE0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0CCu;
label_1be0cc:
    // 0x1be0cc: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1be0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1be0d0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1be0d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0d4: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE0D4u;
    {
        const bool branch_taken_0x1be0d4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0D4u;
        // 0x1be0d8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0d4) {
            ctx->pc = 0x1BE0ECu;
            goto label_1be0ec;
        }
    }
    ctx->pc = 0x1BE0DCu;
    // 0x1be0dc: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1be0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1be0e0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1be0e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be0e4: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x1be0e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x1be0e8: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1be0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_1be0ec:
    // 0x1be0ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1be0ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be0f0: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1be0f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1be0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1be0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0F8u;
        // 0x1be0fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE100u;
}
