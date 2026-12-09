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

// Function: sub_0016C578
// Address: 0x16c578 - 0x16c5b0
void sub_0016C578_0x16c578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C578_0x16c578");
#endif

    switch (ctx->pc) {
        case 0x16c5a4u: goto label_16c5a4;
        default: break;
    }

    ctx->pc = 0x16c578u;

    // 0x16c578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16c578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16c57c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c57cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c580: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x16c580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x16c584: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x16c584u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x16c588: 0x6deeb1c0  ldr         $t6, -0x4E40($t7)
    ctx->pc = 0x16c588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947264); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x16c58c: 0x69eeb1c7  ldl         $t6, -0x4E39($t7)
    ctx->pc = 0x16c58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947271); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x16c590: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x16c590u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16c594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16c598: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x16c598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c59c: 0xc05b2c4  jal         func_16CB10
    ctx->pc = 0x16C59Cu;
    SET_GPR_U32(ctx, 31, 0x16C5A4u);
    ctx->pc = 0x16C5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C59Cu;
    // 0x16c5a0: 0x1c0382d  daddu       $a3, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CB10u, 0x16C59Cu, 0x16C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C5A4u;
label_16c5a4:
    // 0x16c5a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16c5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x16C5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5A8u;
        // 0x16c5ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C5B0u;
}
