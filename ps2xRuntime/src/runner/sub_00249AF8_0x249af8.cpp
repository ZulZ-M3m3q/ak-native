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

// Function: sub_00249AF8
// Address: 0x249af8 - 0x249b68
void sub_00249AF8_0x249af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249AF8_0x249af8");
#endif

    ctx->pc = 0x249af8u;

    // 0x249af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249afc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249b00: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249b00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b04: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249b04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249b08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b0c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249b10: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x249b10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x249b14: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249b14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b18: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b1c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249b20: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249b24: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249b24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249b28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249b28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b2c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249b30: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249b30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b34: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249b34u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249b38: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249b38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b3c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b40: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249b44: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x249b44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x249b48: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x249b48u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x249b4c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249b50: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249b50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b54: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249b54u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b58: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249b58u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249b5c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249b5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249b60: 0x3e00008  jr          $ra
    ctx->pc = 0x249B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249B68u;
}
