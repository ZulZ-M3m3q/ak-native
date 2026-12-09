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

// Function: sub_00249650
// Address: 0x249650 - 0x249694
void sub_00249650_0x249650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249650_0x249650");
#endif

    ctx->pc = 0x249650u;

    // 0x249650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249654: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249658: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249658u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24965c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24965cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249660: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249660u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249664: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249668: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x24966c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x24966cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249670: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x249670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x249674: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x249674u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x249678: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x249678u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24967c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x24967cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249680: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249680u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249684: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249684u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249688: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24968c: 0x3e00008  jr          $ra
    ctx->pc = 0x24968Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24968Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249694u;
}
