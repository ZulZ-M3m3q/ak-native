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

// Function: sub_001C1E28
// Address: 0x1c1e28 - 0x1c1e98
void sub_001C1E28_0x1c1e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1E28_0x1c1e28");
#endif

    switch (ctx->pc) {
        case 0x1c1e44u: goto label_1c1e44;
        case 0x1c1e84u: goto label_1c1e84;
        default: break;
    }

    ctx->pc = 0x1c1e28u;

    // 0x1c1e28: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x1c1e28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1c1e2c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c1e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c1e30: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c1e30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1c1e34: 0x15ee0013  bne         $t7, $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C1E34u;
    {
        const bool branch_taken_0x1c1e34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E34u;
        // 0x1c1e38: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e34) {
            ctx->pc = 0x1C1E84u;
            goto label_1c1e84;
        }
    }
    ctx->pc = 0x1C1E3Cu;
    // 0x1c1e3c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c1e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c1e40: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c1e40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c1e44:
    // 0x1c1e44: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c1e44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c1e48: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c1e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c1e4c: 0x35ce0002  ori         $t6, $t6, 0x2
    ctx->pc = 0x1c1e4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2);
    // 0x1c1e50: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1c1e50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c1e54: 0x9ccf0000  lwu         $t7, 0x0($a2)
    ctx->pc = 0x1c1e54u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c1e58: 0x3c0e6c02  lui         $t6, 0x6C02
    ctx->pc = 0x1c1e58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)27650 << 16));
    // 0x1c1e5c: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1c1e5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1c1e60: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c1e60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c1e64: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c1e64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c1e68: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x1c1e68u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x1c1e6c: 0x7c4d0000  sq          $t5, 0x0($v0)
    ctx->pc = 0x1c1e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 13));
    // 0x1c1e70: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x1c1e70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c1e74: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1c1e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c1e78: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x1c1e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x1c1e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E7Cu;
        // 0x1c1e80: 0xacce0000  sw          $t6, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1E84u;
label_1c1e84:
    // 0x1c1e84: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c1e84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1c1e88: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c1e88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c1e8c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C1E8Cu;
    {
        const bool branch_taken_0x1c1e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E8Cu;
        // 0x1c1e90: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e8c) {
            ctx->pc = 0x1C1E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1e44;
        }
    }
    ctx->pc = 0x1C1E94u;
    // 0x1c1e94: 0x0  nop
    ctx->pc = 0x1c1e94u;
    // NOP
    ctx->pc = 0x1c1e98u;
}
