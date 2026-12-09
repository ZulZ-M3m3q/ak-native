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

// Function: sub_001AC908
// Address: 0x1ac908 - 0x1ac938
void sub_001AC908_0x1ac908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC908_0x1ac908");
#endif

    switch (ctx->pc) {
        case 0x1ac92cu: goto label_1ac92c;
        default: break;
    }

    ctx->pc = 0x1ac908u;

    // 0x1ac908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ac90c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ac90cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ac910: 0x25ef4200  addiu       $t7, $t7, 0x4200
    ctx->pc = 0x1ac910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16896));
    // 0x1ac914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ac918: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC918u;
    {
        const bool branch_taken_0x1ac918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC918u;
        // 0x1ac91c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac918) {
            ctx->pc = 0x1AC92Cu;
            goto label_1ac92c;
        }
    }
    ctx->pc = 0x1AC920u;
    // 0x1ac920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac924: 0x806b2b4  j           func_1ACAD0
    ctx->pc = 0x1AC924u;
    ctx->pc = 0x1AC928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC924u;
    // 0x1ac928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACAD0u, 0x1AC924u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AC92Cu;
label_1ac92c:
    // 0x1ac92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac930: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC930u;
        // 0x1ac934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC938u;
}
