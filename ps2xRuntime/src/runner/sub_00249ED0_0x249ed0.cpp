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

// Function: sub_00249ED0
// Address: 0x249ed0 - 0x249f40
void sub_00249ED0_0x249ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249ED0_0x249ed0");
#endif

    ctx->pc = 0x249ed0u;

    // 0x249ed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249ed4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249ed8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249ed8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249edc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249edcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249ee0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ee4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249ee8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x249ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x249eec: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249eecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ef0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ef4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249ef8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249efc: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249efcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249f00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f04: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249f04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249f08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f0c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249f10: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249f10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f14: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f18: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249f1c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x249f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x249f20: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x249f20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x249f24: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249f28: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f2c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249f2cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f30: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249f30u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249f34: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249f38: 0x3e00008  jr          $ra
    ctx->pc = 0x249F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249F40u;
}
