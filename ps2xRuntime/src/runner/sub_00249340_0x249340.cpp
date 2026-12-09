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

// Function: sub_00249340
// Address: 0x249340 - 0x249370
void sub_00249340_0x249340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249340_0x249340");
#endif

    ctx->pc = 0x249340u;

    // 0x249340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249344: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249348: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249348u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24934c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24934cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249350: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249350u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249354: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249358: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24935c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24935cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249360: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249360u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249364: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249364u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249368: 0x3e00008  jr          $ra
    ctx->pc = 0x249368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249370u;
}
