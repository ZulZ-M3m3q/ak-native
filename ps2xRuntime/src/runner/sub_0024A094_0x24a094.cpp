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

// Function: sub_0024A094
// Address: 0x24a094 - 0x24a120
void sub_0024A094_0x24a094(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A094_0x24a094");
#endif

    ctx->pc = 0x24a094u;

    // 0x24a094: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a094u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a098: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24a098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24a09c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24a09cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0a0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24a0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24a0a4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x24a0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x24a0a8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x24a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x24a0ac: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x24a0acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a0b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x24a0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x24a0b4: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x24a0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x24a0b8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x24a0b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a0bc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x24a0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x24a0c0: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x24a0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x24a0c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a0c8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x24a0c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x24a0cc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a0d0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x24a0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x24a0d4: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x24a0d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a0d8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x24a0d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a0dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a0e0: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x24a0e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x24a0e4: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x24a0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24a0e8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x24a0e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x24a0ec: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x24a0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x24a0f0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x24a0f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x24a0f4: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x24a0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24a0f8: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x24a0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x24a0fc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a100: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x24a100u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24a104: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a108: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x24a108u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x24a10c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a10cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a110: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a110u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a114: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a118: 0x3e00008  jr          $ra
    ctx->pc = 0x24A118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A120u;
}
