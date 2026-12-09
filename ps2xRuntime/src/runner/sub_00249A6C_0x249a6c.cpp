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

// Function: sub_00249A6C
// Address: 0x249a6c - 0x249af8
void sub_00249A6C_0x249a6c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249A6C_0x249a6c");
#endif

    ctx->pc = 0x249a6cu;

    // 0x249a6c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249a6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249a70: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249a74: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249a74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a78: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249a78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249a7c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249a80: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x249a80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x249a84: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249a88: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x249a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x249a8c: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x249a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x249a90: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249a90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249a94: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249a98: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249a98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249a9c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249aa0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x249aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249aa4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249aa8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249aac: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x249aacu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ab0: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x249ab0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ab4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ab8: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x249ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249abc: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x249abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249ac0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x249ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249ac4: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x249ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x249ac8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x249ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x249acc: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x249accu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x249ad0: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x249ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x249ad4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ad8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249adc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ae0: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249ae4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249ae4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ae8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249ae8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249aec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249aecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249af0: 0x3e00008  jr          $ra
    ctx->pc = 0x249AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249AF8u;
}
