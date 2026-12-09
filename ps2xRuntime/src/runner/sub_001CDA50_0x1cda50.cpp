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

// Function: sub_001CDA50
// Address: 0x1cda50 - 0x1cda84
void sub_001CDA50_0x1cda50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDA50_0x1cda50");
#endif

    ctx->pc = 0x1cda50u;

    // 0x1cda50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cda50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cda54: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cda54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cda58: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cda58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda5c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cda5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cda60: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cda60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cda64: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cda64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cda68: 0x35effff9  ori         $t7, $t7, 0xFFF9
    ctx->pc = 0x1cda68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65529);
    // 0x1cda6c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1cda6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda70: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cda70u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda74: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cda74u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cda78: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cda78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cda7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDA84u;
}
