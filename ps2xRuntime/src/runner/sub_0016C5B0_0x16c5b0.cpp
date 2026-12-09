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

// Function: sub_0016C5B0
// Address: 0x16c5b0 - 0x16c5e8
void sub_0016C5B0_0x16c5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C5B0_0x16c5b0");
#endif

    switch (ctx->pc) {
        case 0x16c5dcu: goto label_16c5dc;
        default: break;
    }

    ctx->pc = 0x16c5b0u;

    // 0x16c5b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16c5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16c5b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c5b8: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x16c5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x16c5bc: 0xe0702d  daddu       $t6, $a3, $zero
    ctx->pc = 0x16c5bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16c5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16c5c4: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x16c5c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x16c5c8: 0x6de7b1c8  ldr         $a3, -0x4E38($t7)
    ctx->pc = 0x16c5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c5cc: 0x69e7b1cf  ldl         $a3, -0x4E31($t7)
    ctx->pc = 0x16c5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947279); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c5d0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x16c5d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5d4: 0xc05b314  jal         func_16CC50
    ctx->pc = 0x16C5D4u;
    SET_GPR_U32(ctx, 31, 0x16C5DCu);
    ctx->pc = 0x16C5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C5D4u;
    // 0x16c5d8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC50u, 0x16C5D4u, 0x16C5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C5DCu;
label_16c5dc:
    // 0x16c5dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16c5dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c5e0: 0x3e00008  jr          $ra
    ctx->pc = 0x16C5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5E0u;
        // 0x16c5e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C5E8u;
}
