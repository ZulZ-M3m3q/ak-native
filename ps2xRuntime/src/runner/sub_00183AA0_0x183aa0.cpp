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

// Function: sub_00183AA0
// Address: 0x183aa0 - 0x183b08
void sub_00183AA0_0x183aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183AA0_0x183aa0");
#endif

    switch (ctx->pc) {
        case 0x183ac8u: goto label_183ac8;
        default: break;
    }

    ctx->pc = 0x183aa0u;

    // 0x183aa0: 0x2caf0030  sltiu       $t7, $a1, 0x30
    ctx->pc = 0x183aa0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x183aa4: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x183AA4u;
    {
        const bool branch_taken_0x183aa4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AA4u;
        // 0x183aa8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183aa4) {
            ctx->pc = 0x183B00u;
            goto label_183b00;
        }
    }
    ctx->pc = 0x183AACu;
    // 0x183aac: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x183aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183ab0: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x183ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x183ab4: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x183ab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x183ab8: 0x25ce8ba0  addiu       $t6, $t6, -0x7460
    ctx->pc = 0x183ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937504));
    // 0x183abc: 0x248d0020  addiu       $t5, $a0, 0x20
    ctx->pc = 0x183abcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x183ac0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x183ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x183ac4: 0x25e50048  addiu       $a1, $t7, 0x48
    ctx->pc = 0x183ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
label_183ac8:
    // 0x183ac8: 0x688b0007  ldl         $t3, 0x7($a0)
    ctx->pc = 0x183ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x183acc: 0x6c8b0000  ldr         $t3, 0x0($a0)
    ctx->pc = 0x183accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x183ad0: 0x688c000f  ldl         $t4, 0xF($a0)
    ctx->pc = 0x183ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x183ad4: 0x6c8c0008  ldr         $t4, 0x8($a0)
    ctx->pc = 0x183ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x183ad8: 0xb0ab0007  sdl         $t3, 0x7($a1)
    ctx->pc = 0x183ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x183adc: 0xb4ab0000  sdr         $t3, 0x0($a1)
    ctx->pc = 0x183adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x183ae0: 0xb0ac000f  sdl         $t4, 0xF($a1)
    ctx->pc = 0x183ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x183ae4: 0xb4ac0008  sdr         $t4, 0x8($a1)
    ctx->pc = 0x183ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x183ae8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x183ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x183aec: 0x148dfff6  bne         $a0, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x183AECu;
    {
        const bool branch_taken_0x183aec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 13));
        ctx->pc = 0x183AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AECu;
        // 0x183af0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183aec) {
            ctx->pc = 0x183AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183ac8;
        }
    }
    ctx->pc = 0x183AF4u;
    // 0x183af4: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x183af4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x183af8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183afc: 0xacab0000  sw          $t3, 0x0($a1)
    ctx->pc = 0x183afcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 11));
label_183b00:
    // 0x183b00: 0x3e00008  jr          $ra
    ctx->pc = 0x183B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183B08u;
}
