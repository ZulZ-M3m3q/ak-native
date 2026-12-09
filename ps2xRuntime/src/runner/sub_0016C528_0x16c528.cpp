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

// Function: sub_0016C528
// Address: 0x16c528 - 0x16c550
void sub_0016C528_0x16c528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C528_0x16c528");
#endif

    switch (ctx->pc) {
        case 0x16c544u: goto label_16c544;
        default: break;
    }

    ctx->pc = 0x16c528u;

    // 0x16c528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c52c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c52cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16c530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16c534: 0x6de7b1b0  ldr         $a3, -0x4E50($t7)
    ctx->pc = 0x16c534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c538: 0x69e7b1b7  ldl         $a3, -0x4E49($t7)
    ctx->pc = 0x16c538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c53c: 0xc05b072  jal         func_16C1C8
    ctx->pc = 0x16C53Cu;
    SET_GPR_U32(ctx, 31, 0x16C544u);
    ctx->pc = 0x16C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C53Cu;
    // 0x16c540: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C1C8u, 0x16C53Cu, 0x16C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C544u;
label_16c544:
    // 0x16c544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c548: 0x3e00008  jr          $ra
    ctx->pc = 0x16C548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C548u;
        // 0x16c54c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C550u;
}
