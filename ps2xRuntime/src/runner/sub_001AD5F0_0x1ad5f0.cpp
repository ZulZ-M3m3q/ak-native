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

// Function: sub_001AD5F0
// Address: 0x1ad5f0 - 0x1ad628
void sub_001AD5F0_0x1ad5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD5F0_0x1ad5f0");
#endif

    switch (ctx->pc) {
        case 0x1ad618u: goto label_1ad618;
        default: break;
    }

    ctx->pc = 0x1ad5f0u;

    // 0x1ad5f0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ad5f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad5f4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1ad5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1ad5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad5fc: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x1ad5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x1ad600: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1ad600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1ad604: 0x248f000c  addiu       $t7, $a0, 0xC
    ctx->pc = 0x1ad604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1ad608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ad60c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad610: 0xc06f900  jal         func_1BE400
    ctx->pc = 0x1AD610u;
    SET_GPR_U32(ctx, 31, 0x1AD618u);
    ctx->pc = 0x1AD614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD610u;
    // 0x1ad614: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1AD610u, 0x1AD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD618u;
label_1ad618:
    // 0x1ad618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad61c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD61Cu;
        // 0x1ad620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD624u;
    // 0x1ad624: 0x0  nop
    ctx->pc = 0x1ad624u;
    // NOP
    ctx->pc = 0x1ad628u;
}
