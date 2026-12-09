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

// Function: sub_001C20B8
// Address: 0x1c20b8 - 0x1c2128
void sub_001C20B8_0x1c20b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C20B8_0x1c20b8");
#endif

    switch (ctx->pc) {
        case 0x1c20d4u: goto label_1c20d4;
        case 0x1c2114u: goto label_1c2114;
        default: break;
    }

    ctx->pc = 0x1c20b8u;

    // 0x1c20b8: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x1c20b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1c20bc: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c20bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c20c0: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c20c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1c20c4: 0x15ee0013  bne         $t7, $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C20C4u;
    {
        const bool branch_taken_0x1c20c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20C4u;
        // 0x1c20c8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c20c4) {
            ctx->pc = 0x1C2114u;
            goto label_1c2114;
        }
    }
    ctx->pc = 0x1C20CCu;
    // 0x1c20cc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c20ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c20d0: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c20d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c20d4:
    // 0x1c20d4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c20d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c20d8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c20d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c20dc: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c20dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c20e0: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1c20e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c20e4: 0x9ccf0000  lwu         $t7, 0x0($a2)
    ctx->pc = 0x1c20e4u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c20e8: 0x3c0e6804  lui         $t6, 0x6804
    ctx->pc = 0x1c20e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)26628 << 16));
    // 0x1c20ec: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1c20ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1c20f0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c20f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c20f4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c20f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c20f8: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x1c20f8u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x1c20fc: 0x7c4d0000  sq          $t5, 0x0($v0)
    ctx->pc = 0x1c20fcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 13));
    // 0x1c2100: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x1c2100u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c2104: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1c2104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c2108: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1c2108u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1c210c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C210Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C210Cu;
        // 0x1c2110: 0xacce0000  sw          $t6, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C210Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2114u;
label_1c2114:
    // 0x1c2114: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c2114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1c2118: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c2118u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c211c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C211Cu;
    {
        const bool branch_taken_0x1c211c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C211Cu;
        // 0x1c2120: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c211c) {
            ctx->pc = 0x1C20D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c20d4;
        }
    }
    ctx->pc = 0x1C2124u;
    // 0x1c2124: 0x0  nop
    ctx->pc = 0x1c2124u;
    // NOP
    ctx->pc = 0x1c2128u;
}
