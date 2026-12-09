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

// Function: sub_0022C618
// Address: 0x22c618 - 0x22c638
void sub_0022C618_0x22c618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C618_0x22c618");
#endif

    ctx->pc = 0x22c618u;

    // 0x22c618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c61c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22c61cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x22c620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c624: 0x6de5b218  ldr         $a1, -0x4DE8($t7)
    ctx->pc = 0x22c624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947352); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x22c628: 0x69e5b21f  ldl         $a1, -0x4DE1($t7)
    ctx->pc = 0x22c628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947359); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x22c62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c630: 0x808d7e4  j           func_235F90
    ctx->pc = 0x22C630u;
    ctx->pc = 0x22C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C630u;
    // 0x22c634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235F90u, 0x22C630u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x22C638u;
}
