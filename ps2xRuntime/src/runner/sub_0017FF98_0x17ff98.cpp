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

// Function: sub_0017FF98
// Address: 0x17ff98 - 0x17ffe8
void sub_0017FF98_0x17ff98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FF98_0x17ff98");
#endif

    switch (ctx->pc) {
        case 0x17ffc8u: goto label_17ffc8;
        default: break;
    }

    ctx->pc = 0x17ff98u;

    // 0x17ff98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ff98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ff9c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ff9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ffa0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ffa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ffa4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ffa4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ffa8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ffa8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ffac: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17ffacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17ffb0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17ffb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17ffb4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17ffb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17ffb8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x17ffb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x17ffbc: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x17ffbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17ffc0: 0xc05f9f9  jal         func_17E7E4
    ctx->pc = 0x17FFC0u;
    SET_GPR_U32(ctx, 31, 0x17FFC8u);
    ctx->pc = 0x17E7E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E7E4u, 0x17FFC0u, 0x17FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FFC8u;
label_17ffc8:
    // 0x17ffc8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17ffc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ffcc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ffccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ffd0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ffd0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ffd4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ffd4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ffd8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ffd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ffdc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ffdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ffe0: 0x3e00008  jr          $ra
    ctx->pc = 0x17FFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FFE8u;
}
