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

// Function: sub_00183190
// Address: 0x183190 - 0x1831c8
void sub_00183190_0x183190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183190_0x183190");
#endif

    switch (ctx->pc) {
        case 0x1831a0u: goto label_1831a0;
        case 0x1831a8u: goto label_1831a8;
        default: break;
    }

    ctx->pc = 0x183190u;

    // 0x183190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x183190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x183194: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x183194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x183198: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x183198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18319c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18319cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1831a0:
    // 0x1831a0: 0xc060bfa  jal         func_182FE8
    ctx->pc = 0x1831A0u;
    SET_GPR_U32(ctx, 31, 0x1831A8u);
    ctx->pc = 0x1831A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1831A0u;
    // 0x1831a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182FE8u, 0x1831A0u, 0x1831A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1831A8u;
label_1831a8:
    // 0x1831a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1831a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1831ac: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x1831acu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1831b0: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1831B0u;
    {
        const bool branch_taken_0x1831b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1831B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1831B0u;
        // 0x1831b4: 0xdfbf0008  ld          $ra, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1831b0) {
            ctx->pc = 0x1831A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1831a0;
        }
    }
    ctx->pc = 0x1831B8u;
    // 0x1831b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1831b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1831bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1831BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1831C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1831BCu;
        // 0x1831c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1831BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1831C4u;
    // 0x1831c4: 0x0  nop
    ctx->pc = 0x1831c4u;
    // NOP
    ctx->pc = 0x1831c8u;
}
