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

// Function: sub_0014E990
// Address: 0x14e990 - 0x14e9d8
void sub_0014E990_0x14e990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E990_0x14e990");
#endif

    switch (ctx->pc) {
        case 0x14e9c4u: goto label_14e9c4;
        default: break;
    }

    ctx->pc = 0x14e990u;

    // 0x14e990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14e990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14e994: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x14e994u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e998: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14e998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14e99c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x14e99cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14e9a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x14e9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e9a4: 0x8c840028  lw          $a0, 0x28($a0)
    ctx->pc = 0x14e9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14e9a8: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x14e9a8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14e9ac: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x14e9acu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x14e9b0: 0xe7ae0008  swc1        $f14, 0x8($sp)
    ctx->pc = 0x14e9b0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14e9b4: 0xe7af0010  swc1        $f15, 0x10($sp)
    ctx->pc = 0x14e9b4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x14e9b8: 0xe7b00014  swc1        $f16, 0x14($sp)
    ctx->pc = 0x14e9b8u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x14e9bc: 0xc054990  jal         func_152640
    ctx->pc = 0x14E9BCu;
    SET_GPR_U32(ctx, 31, 0x14E9C4u);
    ctx->pc = 0x14E9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E9BCu;
    // 0x14e9c0: 0xe7b10018  swc1        $f17, 0x18($sp) (Delay Slot)
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x152640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152640u, 0x14E9BCu, 0x14E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E9C4u;
label_14e9c4:
    // 0x14e9c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14e9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14e9c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e9c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x14E9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E9CCu;
        // 0x14e9d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E9D4u;
    // 0x14e9d4: 0x0  nop
    ctx->pc = 0x14e9d4u;
    // NOP
    ctx->pc = 0x14e9d8u;
}
