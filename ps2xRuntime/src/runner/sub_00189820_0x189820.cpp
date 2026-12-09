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

// Function: sub_00189820
// Address: 0x189820 - 0x189870
void sub_00189820_0x189820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189820_0x189820");
#endif

    switch (ctx->pc) {
        case 0x189860u: goto label_189860;
        default: break;
    }

    ctx->pc = 0x189820u;

    // 0x189820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x189820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x189824: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x189824u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189828: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x189828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18982c: 0x24ef0018  addiu       $t7, $a3, 0x18
    ctx->pc = 0x18982cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x189830: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x189830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x189834: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x189834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x189838: 0x84ce0014  lh          $t6, 0x14($a2)
    ctx->pc = 0x189838u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x18983c: 0x254b000c  addiu       $t3, $t2, 0xC
    ctx->pc = 0x18983cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
    // 0x189840: 0x84c7001c  lh          $a3, 0x1C($a2)
    ctx->pc = 0x189840u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x189844: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x189844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x189848: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x189848u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18984c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x18984cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x189850: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x189850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x189854: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x189854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x189858: 0xc0639f0  jal         func_18E7C0
    ctx->pc = 0x189858u;
    SET_GPR_U32(ctx, 31, 0x189860u);
    ctx->pc = 0x18985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189858u;
    // 0x18985c: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7C0u, 0x189858u, 0x189860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189860u;
label_189860:
    // 0x189860: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x189860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189864: 0x3e00008  jr          $ra
    ctx->pc = 0x189864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189864u;
        // 0x189868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18986Cu;
    // 0x18986c: 0x0  nop
    ctx->pc = 0x18986cu;
    // NOP
    ctx->pc = 0x189870u;
}
