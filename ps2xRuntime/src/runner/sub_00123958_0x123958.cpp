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

// Function: sub_00123958
// Address: 0x123958 - 0x123990
void sub_00123958_0x123958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123958_0x123958");
#endif

    switch (ctx->pc) {
        case 0x12396cu: goto label_12396c;
        default: break;
    }

    ctx->pc = 0x123958u;

    // 0x123958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12395c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12395cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x123960: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x123960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x123964: 0xc041456  jal         func_105158
    ctx->pc = 0x123964u;
    SET_GPR_U32(ctx, 31, 0x12396Cu);
    ctx->pc = 0x123968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123964u;
    // 0x123968: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105158u, 0x123964u, 0x12396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12396Cu;
label_12396c:
    // 0x12396c: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x12396cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x123970: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x123970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123974: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x123974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x123978: 0x2442001d  addiu       $v0, $v0, 0x1D
    ctx->pc = 0x123978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
    // 0x12397c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12397cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x123980: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x123980u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123984: 0x3e00008  jr          $ra
    ctx->pc = 0x123984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123984u;
        // 0x123988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12398Cu;
    // 0x12398c: 0x0  nop
    ctx->pc = 0x12398cu;
    // NOP
    ctx->pc = 0x123990u;
}
