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

// Function: sub_001CDA18
// Address: 0x1cda18 - 0x1cda50
void sub_001CDA18_0x1cda18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDA18_0x1cda18");
#endif

    ctx->pc = 0x1cda18u;

    // 0x1cda18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cda18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cda1c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cda1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cda20: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cda20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda24: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cda24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cda28: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cda28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cda2c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cda2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cda30: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cda30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cda34: 0x35effff9  ori         $t7, $t7, 0xFFF9
    ctx->pc = 0x1cda34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65529);
    // 0x1cda38: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1cda38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda3c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cda3cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda40: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cda40u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cda44: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cda44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cda48: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDA50u;
}
