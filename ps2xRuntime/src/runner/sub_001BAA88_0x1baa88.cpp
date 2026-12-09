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

// Function: sub_001BAA88
// Address: 0x1baa88 - 0x1baaf8
void sub_001BAA88_0x1baa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAA88_0x1baa88");
#endif

    switch (ctx->pc) {
        case 0x1baab8u: goto label_1baab8;
        default: break;
    }

    ctx->pc = 0x1baa88u;

    // 0x1baa88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1baa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1baa8c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1baa8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1baa90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1baa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1baa94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1baa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1baa98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1baa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1baa9c: 0x90ae001c  lbu         $t6, 0x1C($a1)
    ctx->pc = 0x1baa9cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1baaa0: 0x15cf000e  bne         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1BAAA0u;
    {
        const bool branch_taken_0x1baaa0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BAAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAA0u;
        // 0x1baaa4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baaa0) {
            ctx->pc = 0x1BAADCu;
            goto label_1baadc;
        }
    }
    ctx->pc = 0x1BAAA8u;
    // 0x1baaa8: 0x8cb00018  lw          $s0, 0x18($a1)
    ctx->pc = 0x1baaa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1baaac: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x1baaacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1baab0: 0xc06ea78  jal         func_1BA9E0
    ctx->pc = 0x1BAAB0u;
    SET_GPR_U32(ctx, 31, 0x1BAAB8u);
    ctx->pc = 0x1BAAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAAB0u;
    // 0x1baab4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA9E0u, 0x1BAAB0u, 0x1BAAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAAB8u;
label_1baab8:
    // 0x1baab8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1baab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1baabc: 0x922f001e  lbu         $t7, 0x1E($s1)
    ctx->pc = 0x1baabcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x1baac0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1baac0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1baac4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1baac4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1baac8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1baac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1baacc: 0x922f001f  lbu         $t7, 0x1F($s1)
    ctx->pc = 0x1baaccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 31)));
    // 0x1baad0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1baad0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1baad4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1baad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1baad8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1baad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1baadc:
    // 0x1baadc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1baadcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1baae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1baae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baae4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1baae4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1baae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1baae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1baaec: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAECu;
        // 0x1baaf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAAF4u;
    // 0x1baaf4: 0x0  nop
    ctx->pc = 0x1baaf4u;
    // NOP
    ctx->pc = 0x1baaf8u;
}
