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

// Function: sub_00215608
// Address: 0x215608 - 0x215658
void sub_00215608_0x215608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215608_0x215608");
#endif

    switch (ctx->pc) {
        case 0x215628u: goto label_215628;
        default: break;
    }

    ctx->pc = 0x215608u;

    // 0x215608: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x215608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x21560c: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x21560cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x215610: 0x24a2fe80  addiu       $v0, $a1, -0x180
    ctx->pc = 0x215610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966912));
    // 0x215614: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x215614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x215618: 0xac620280  sw          $v0, 0x280($v1)
    ctx->pc = 0x215618u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x460280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x460280u, _value); } while (0);
    // 0x21561c: 0x24430400  addiu       $v1, $v0, 0x400
    ctx->pc = 0x21561cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x215620: 0x244203f0  addiu       $v0, $v0, 0x3F0
    ctx->pc = 0x215620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1008));
    // 0x215624: 0x0  nop
    ctx->pc = 0x215624u;
    // NOP
label_215628:
    // 0x215628: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x215628u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x21562c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x21562cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x215630: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x215630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x215634: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x215634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x215638: 0x0  nop
    ctx->pc = 0x215638u;
    // NOP
    // 0x21563c: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21563Cu;
    {
        const bool branch_taken_0x21563c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21563c) {
            ctx->pc = 0x215628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215628;
        }
    }
    ctx->pc = 0x215644u;
    // 0x215644: 0x24a3fe80  addiu       $v1, $a1, -0x180
    ctx->pc = 0x215644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966912));
    // 0x215648: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21564c: 0x3e00008  jr          $ra
    ctx->pc = 0x21564Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21564Cu;
        // 0x215650: 0xac6003f0  sw          $zero, 0x3F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1008), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21564Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215654u;
    // 0x215654: 0x0  nop
    ctx->pc = 0x215654u;
    // NOP
    ctx->pc = 0x215658u;
}
