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

// Function: sub_0016C390
// Address: 0x16c390 - 0x16c3c8
void sub_0016C390_0x16c390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C390_0x16c390");
#endif

    switch (ctx->pc) {
        case 0x16c3bcu: goto label_16c3bc;
        default: break;
    }

    ctx->pc = 0x16c390u;

    // 0x16c390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16c390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16c394: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16c398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16c39c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x16c39cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16c3a0: 0x6de7b170  ldr         $a3, -0x4E90($t7)
    ctx->pc = 0x16c3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c3a4: 0x69e7b177  ldl         $a3, -0x4E89($t7)
    ctx->pc = 0x16c3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c3a8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x16c3a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c3ac: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x16c3acu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x16c3b0: 0x27a90004  addiu       $t1, $sp, 0x4
    ctx->pc = 0x16c3b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x16c3b4: 0xc05b17a  jal         func_16C5E8
    ctx->pc = 0x16C3B4u;
    SET_GPR_U32(ctx, 31, 0x16C3BCu);
    ctx->pc = 0x16C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C3B4u;
    // 0x16c3b8: 0xe7ad0004  swc1        $f13, 0x4($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C5E8u, 0x16C3B4u, 0x16C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C3BCu;
label_16c3bc:
    // 0x16c3bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16c3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x16C3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3C0u;
        // 0x16c3c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C3C8u;
}
