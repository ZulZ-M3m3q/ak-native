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

// Function: sub_0016C4C8
// Address: 0x16c4c8 - 0x16c4f0
void sub_0016C4C8_0x16c4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C4C8_0x16c4c8");
#endif

    switch (ctx->pc) {
        case 0x16c4e4u: goto label_16c4e4;
        default: break;
    }

    ctx->pc = 0x16c4c8u;

    // 0x16c4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c4cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16c4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16c4d4: 0x6de7b1a0  ldr         $a3, -0x4E60($t7)
    ctx->pc = 0x16c4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c4d8: 0x69e7b1a7  ldl         $a3, -0x4E59($t7)
    ctx->pc = 0x16c4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c4dc: 0xc05b072  jal         func_16C1C8
    ctx->pc = 0x16C4DCu;
    SET_GPR_U32(ctx, 31, 0x16C4E4u);
    ctx->pc = 0x16C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C4DCu;
    // 0x16c4e0: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C1C8u, 0x16C4DCu, 0x16C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C4E4u;
label_16c4e4:
    // 0x16c4e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x16C4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4E8u;
        // 0x16c4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C4F0u;
}
