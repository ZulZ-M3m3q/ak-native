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

// Function: sub_0022C6D8
// Address: 0x22c6d8 - 0x22c6f8
void sub_0022C6D8_0x22c6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C6D8_0x22c6d8");
#endif

    ctx->pc = 0x22c6d8u;

    // 0x22c6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c6dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22c6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x22c6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c6e4: 0x6de5b248  ldr         $a1, -0x4DB8($t7)
    ctx->pc = 0x22c6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947400); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x22c6e8: 0x69e5b24f  ldl         $a1, -0x4DB1($t7)
    ctx->pc = 0x22c6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947407); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x22c6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c6f0: 0x808d7e4  j           func_235F90
    ctx->pc = 0x22C6F0u;
    ctx->pc = 0x22C6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C6F0u;
    // 0x22c6f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235F90u, 0x22C6F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x22C6F8u;
}
