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

// Function: sub_0016C438
// Address: 0x16c438 - 0x16c4a0
void sub_0016C438_0x16c438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C438_0x16c438");
#endif

    switch (ctx->pc) {
        case 0x16c45cu: goto label_16c45c;
        case 0x16c468u: goto label_16c468;
        case 0x16c490u: goto label_16c490;
        default: break;
    }

    ctx->pc = 0x16c438u;

    // 0x16c438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16c438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16c43c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c43cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16c440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16c444: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x16c444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16c448: 0x6de7b188  ldr         $a3, -0x4E78($t7)
    ctx->pc = 0x16c448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c44c: 0x69e7b18f  ldl         $a3, -0x4E71($t7)
    ctx->pc = 0x16c44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c450: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x16c450u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c454: 0xc05b1d0  jal         func_16C740
    ctx->pc = 0x16C454u;
    SET_GPR_U32(ctx, 31, 0x16C45Cu);
    ctx->pc = 0x16C458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C454u;
    // 0x16c458: 0xe7ac0000  swc1        $f12, 0x0($sp) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C740u, 0x16C454u, 0x16C45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C45Cu;
label_16c45c:
    // 0x16c45c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16c45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c460: 0x3e00008  jr          $ra
    ctx->pc = 0x16C460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C460u;
        // 0x16c464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C468u;
label_16c468:
    // 0x16c468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c46c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c46cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c470: 0xe0702d  daddu       $t6, $a3, $zero
    ctx->pc = 0x16c470u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16c474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16c478: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x16c478u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c47c: 0x6de7b190  ldr         $a3, -0x4E70($t7)
    ctx->pc = 0x16c47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c480: 0x69e7b197  ldl         $a3, -0x4E69($t7)
    ctx->pc = 0x16c480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c484: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x16c484u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x16c488: 0xc05b274  jal         func_16C9D0
    ctx->pc = 0x16C488u;
    SET_GPR_U32(ctx, 31, 0x16C490u);
    ctx->pc = 0x16C48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C488u;
    // 0x16c48c: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C9D0u, 0x16C488u, 0x16C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C490u;
label_16c490:
    // 0x16c490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c494: 0x3e00008  jr          $ra
    ctx->pc = 0x16C494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C494u;
        // 0x16c498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C49Cu;
    // 0x16c49c: 0x0  nop
    ctx->pc = 0x16c49cu;
    // NOP
    ctx->pc = 0x16c4a0u;
}
