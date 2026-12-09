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

// Function: sub_0016C3C8
// Address: 0x16c3c8 - 0x16c438
void sub_0016C3C8_0x16c3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C3C8_0x16c3c8");
#endif

    switch (ctx->pc) {
        case 0x16c3f4u: goto label_16c3f4;
        case 0x16c400u: goto label_16c400;
        case 0x16c428u: goto label_16c428;
        default: break;
    }

    ctx->pc = 0x16c3c8u;

    // 0x16c3c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16c3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16c3cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c3d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16c3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16c3d4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x16c3d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16c3d8: 0x6de7b178  ldr         $a3, -0x4E88($t7)
    ctx->pc = 0x16c3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c3dc: 0x69e7b17f  ldl         $a3, -0x4E81($t7)
    ctx->pc = 0x16c3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c3e0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x16c3e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c3e4: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x16c3e4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x16c3e8: 0x27a90004  addiu       $t1, $sp, 0x4
    ctx->pc = 0x16c3e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x16c3ec: 0xc05b17a  jal         func_16C5E8
    ctx->pc = 0x16C3ECu;
    SET_GPR_U32(ctx, 31, 0x16C3F4u);
    ctx->pc = 0x16C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C3ECu;
    // 0x16c3f0: 0xe7ad0004  swc1        $f13, 0x4($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C5E8u, 0x16C3ECu, 0x16C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C3F4u;
label_16c3f4:
    // 0x16c3f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16c3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x16C3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3F8u;
        // 0x16c3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C400u;
label_16c400:
    // 0x16c400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c404: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16c404u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16c408: 0xe0702d  daddu       $t6, $a3, $zero
    ctx->pc = 0x16c408u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16c40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16c410: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x16c410u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c414: 0x6de7b180  ldr         $a3, -0x4E80($t7)
    ctx->pc = 0x16c414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x16c418: 0x69e7b187  ldl         $a3, -0x4E79($t7)
    ctx->pc = 0x16c418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294947207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x16c41c: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x16c41cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x16c420: 0xc05b220  jal         func_16C880
    ctx->pc = 0x16C420u;
    SET_GPR_U32(ctx, 31, 0x16C428u);
    ctx->pc = 0x16C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C420u;
    // 0x16c424: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C880u, 0x16C420u, 0x16C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C428u;
label_16c428:
    // 0x16c428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c42c: 0x3e00008  jr          $ra
    ctx->pc = 0x16C42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C42Cu;
        // 0x16c430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C434u;
    // 0x16c434: 0x0  nop
    ctx->pc = 0x16c434u;
    // NOP
    ctx->pc = 0x16c438u;
}
