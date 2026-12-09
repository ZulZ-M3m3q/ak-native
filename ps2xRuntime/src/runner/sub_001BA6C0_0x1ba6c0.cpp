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

// Function: sub_001BA6C0
// Address: 0x1ba6c0 - 0x1ba700
void sub_001BA6C0_0x1ba6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA6C0_0x1ba6c0");
#endif

    switch (ctx->pc) {
        case 0x1ba6e4u: goto label_1ba6e4;
        case 0x1ba6f4u: goto label_1ba6f4;
        default: break;
    }

    ctx->pc = 0x1ba6c0u;

    // 0x1ba6c0: 0x8cae0014  lw          $t6, 0x14($a1)
    ctx->pc = 0x1ba6c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1ba6c4: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x1ba6c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ba6c8: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x1ba6c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x1ba6cc: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x1ba6ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1ba6d0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ba6d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1ba6d4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BA6D4u;
    {
        const bool branch_taken_0x1ba6d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6D4u;
        // 0x1ba6d8: 0xa4ae0014  sh          $t6, 0x14($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba6d4) {
            ctx->pc = 0x1BA6F4u;
            goto label_1ba6f4;
        }
    }
    ctx->pc = 0x1BA6DCu;
    // 0x1ba6dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ba6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba6e0: 0xa4af0016  sh          $t7, 0x16($a1)
    ctx->pc = 0x1ba6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 15));
label_1ba6e4:
    // 0x1ba6e4: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1ba6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1ba6e8: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x1ba6e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1ba6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6ECu;
        // 0x1ba6f0: 0xacaf0004  sw          $t7, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA6F4u;
label_1ba6f4:
    // 0x1ba6f4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1BA6F4u;
    {
        const bool branch_taken_0x1ba6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6F4u;
        // 0x1ba6f8: 0xa4a00016  sh          $zero, 0x16($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba6f4) {
            ctx->pc = 0x1BA6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba6e4;
        }
    }
    ctx->pc = 0x1BA6FCu;
    // 0x1ba6fc: 0x0  nop
    ctx->pc = 0x1ba6fcu;
    // NOP
    ctx->pc = 0x1ba700u;
}
