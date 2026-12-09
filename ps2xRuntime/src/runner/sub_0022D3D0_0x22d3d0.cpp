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

// Function: sub_0022D3D0
// Address: 0x22d3d0 - 0x22d3f0
void sub_0022D3D0_0x22d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D3D0_0x22d3d0");
#endif

    ctx->pc = 0x22d3d0u;

    // 0x22d3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22d3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22d3d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22d3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x22d3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d3dc: 0x6de5b270  ldr         $a1, -0x4D90($t7)
    ctx->pc = 0x22d3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947440); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x22d3e0: 0x69e5b277  ldl         $a1, -0x4D89($t7)
    ctx->pc = 0x22d3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947447); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x22d3e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d3e8: 0x808f358  j           func_23CD60
    ctx->pc = 0x22D3E8u;
    ctx->pc = 0x22D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D3E8u;
    // 0x22d3ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CD60u, 0x22D3E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x22D3F0u;
}
