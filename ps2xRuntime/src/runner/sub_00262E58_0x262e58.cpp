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

// Function: sub_00262E58
// Address: 0x262e58 - 0x262ea8
void sub_00262E58_0x262e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262E58_0x262e58");
#endif

    switch (ctx->pc) {
        case 0x262e70u: goto label_262e70;
        case 0x262e94u: goto label_262e94;
        case 0x262e9cu: goto label_262e9c;
        default: break;
    }

    ctx->pc = 0x262e58u;

    // 0x262e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x262e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262e60: 0x8c8f00c0  lw          $t7, 0xC0($a0)
    ctx->pc = 0x262e60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x262e64: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x262E64u;
    {
        const bool branch_taken_0x262e64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E64u;
        // 0x262e68: 0x34ae0001  ori         $t6, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e64) {
            ctx->pc = 0x262E9Cu;
            goto label_262e9c;
        }
    }
    ctx->pc = 0x262E6Cu;
    // 0x262e6c: 0xac8500c4  sw          $a1, 0xC4($a0)
    ctx->pc = 0x262e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 5));
label_262e70:
    // 0x262e70: 0x8c8e00bc  lw          $t6, 0xBC($a0)
    ctx->pc = 0x262e70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x262e74: 0x8c8f00c4  lw          $t7, 0xC4($a0)
    ctx->pc = 0x262e74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x262e78: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x262e78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x262e7c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x262E7Cu;
    {
        const bool branch_taken_0x262e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E7Cu;
        // 0x262e80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e7c) {
            ctx->pc = 0x262E94u;
            goto label_262e94;
        }
    }
    ctx->pc = 0x262E84u;
    // 0x262e84: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x262e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x262e88: 0x24843f08  addiu       $a0, $a0, 0x3F08
    ctx->pc = 0x262e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16136));
    // 0x262e8c: 0x807a964  j           func_1EA590
    ctx->pc = 0x262E8Cu;
    ctx->pc = 0x262E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262E8Cu;
    // 0x262e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA590u;
    sub_001EA590_0x1ea590(rdram, ctx, runtime); return;
    ctx->pc = 0x262E94u;
label_262e94:
    // 0x262e94: 0x3e00008  jr          $ra
    ctx->pc = 0x262E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E94u;
        // 0x262e98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262E9Cu;
label_262e9c:
    // 0x262e9c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x262E9Cu;
    {
        const bool branch_taken_0x262e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E9Cu;
        // 0x262ea0: 0xac8e00c4  sw          $t6, 0xC4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e9c) {
            ctx->pc = 0x262E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262e70;
        }
    }
    ctx->pc = 0x262EA4u;
    // 0x262ea4: 0x0  nop
    ctx->pc = 0x262ea4u;
    // NOP
    ctx->pc = 0x262ea8u;
}
