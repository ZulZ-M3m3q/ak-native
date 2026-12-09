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

// Function: sub_001DD290
// Address: 0x1dd290 - 0x1dd2f8
void sub_001DD290_0x1dd290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD290_0x1dd290");
#endif

    switch (ctx->pc) {
        case 0x1dd2d0u: goto label_1dd2d0;
        default: break;
    }

    ctx->pc = 0x1dd290u;

    // 0x1dd290: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dd290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dd294: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x1dd294u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dd298: 0x24a22800  addiu       $v0, $a1, 0x2800
    ctx->pc = 0x1dd298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 10240));
    // 0x1dd29c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd2a0: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dd2a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dd2a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DD2A4u;
    {
        const bool branch_taken_0x1dd2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2A4u;
        // 0x1dd2a8: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2a4) {
            ctx->pc = 0x1DD2D0u;
            goto label_1dd2d0;
        }
    }
    ctx->pc = 0x1DD2ACu;
    // 0x1dd2ac: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x1dd2acu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dd2b0: 0x24c22400  addiu       $v0, $a2, 0x2400
    ctx->pc = 0x1dd2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 9216));
    // 0x1dd2b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd2b8: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dd2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dd2bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD2BCu;
    {
        const bool branch_taken_0x1dd2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2BCu;
        // 0x1dd2c0: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2bc) {
            ctx->pc = 0x1DD2E4u;
            goto label_1dd2e4;
        }
    }
    ctx->pc = 0x1DD2C4u;
    // 0x1dd2c4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x1dd2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1dd2c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD2C8u;
    {
        const bool branch_taken_0x1dd2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2C8u;
        // 0x1dd2cc: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2c8) {
            ctx->pc = 0x1DD2ECu;
            goto label_1dd2ec;
        }
    }
    ctx->pc = 0x1DD2D0u;
label_1dd2d0:
    // 0x1dd2d0: 0x24a22400  addiu       $v0, $a1, 0x2400
    ctx->pc = 0x1dd2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 9216));
    // 0x1dd2d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd2d8: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dd2d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dd2dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD2DCu;
    {
        const bool branch_taken_0x1dd2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd2dc) {
            ctx->pc = 0x1DD2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD2DCu;
            // 0x1dd2e0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD2ECu;
            goto label_1dd2ec;
        }
    }
    ctx->pc = 0x1DD2E4u;
label_1dd2e4:
    // 0x1dd2e4: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd2e8: 0x8c421098  lw          $v0, 0x1098($v0)
    ctx->pc = 0x1dd2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x341098u));
label_1dd2ec:
    // 0x1dd2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2ECu;
        // 0x1dd2f0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD2F4u;
    // 0x1dd2f4: 0x0  nop
    ctx->pc = 0x1dd2f4u;
    // NOP
    ctx->pc = 0x1dd2f8u;
}
