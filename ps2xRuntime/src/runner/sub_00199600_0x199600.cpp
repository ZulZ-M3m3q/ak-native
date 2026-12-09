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

// Function: sub_00199600
// Address: 0x199600 - 0x199658
void sub_00199600_0x199600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199600_0x199600");
#endif

    ctx->pc = 0x199600u;

    // 0x199600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x199604: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x199604u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19960c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19960cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199610: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x199610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199614: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x199618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19961c: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x19961cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    // 0x199620: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x199620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199624: 0x806676a  j           func_199DA8
    ctx->pc = 0x199624u;
    ctx->pc = 0x199628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199624u;
    // 0x199628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA8u, 0x199624u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19962Cu;
    // 0x19962c: 0x0  nop
    ctx->pc = 0x19962cu;
    // NOP
    // 0x199630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x199634: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x199634u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19963c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x19963cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199640: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x199644: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x199644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19964c: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x19964cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    // 0x199650: 0x80667be  j           func_199EF8
    ctx->pc = 0x199650u;
    ctx->pc = 0x199654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199650u;
    // 0x199654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199EF8u, 0x199650u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199658u;
}
