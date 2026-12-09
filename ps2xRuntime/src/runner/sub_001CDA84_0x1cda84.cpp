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

// Function: sub_001CDA84
// Address: 0x1cda84 - 0x1cdabc
void sub_001CDA84_0x1cda84(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDA84_0x1cda84");
#endif

    ctx->pc = 0x1cda84u;

    // 0x1cda84: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cda84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cda88: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cda88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cda8c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cda8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda90: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cda90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cda94: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cda94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cda98: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cda98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cda9c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cda9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cdaa0: 0x35effff9  ori         $t7, $t7, 0xFFF9
    ctx->pc = 0x1cdaa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65529);
    // 0x1cdaa4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1cdaa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdaa8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cdaa8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdaac: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cdaacu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cdab0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cdab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cdab4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDABCu;
}
