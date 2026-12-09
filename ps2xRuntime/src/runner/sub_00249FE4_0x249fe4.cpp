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

// Function: sub_00249FE4
// Address: 0x249fe4 - 0x24a054
void sub_00249FE4_0x249fe4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249FE4_0x249fe4");
#endif

    ctx->pc = 0x249fe4u;

    // 0x249fe4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249fe4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249fe8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249fec: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249fecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ff0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249ff4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ff8: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x249ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249ffc: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x249ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x24a000: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x24a000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a004: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a008: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x24a008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x24a00c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x24a00cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x24a010: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x24a010u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x24a014: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a018: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x24a018u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x24a01c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a01cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a020: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x24a020u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x24a024: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x24a024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a028: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a02c: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x24a02cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x24a030: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24a030u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24a034: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x24a034u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x24a038: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x24a038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x24a03c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x24a03cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a040: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a040u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a044: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a044u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a048: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a04c: 0x3e00008  jr          $ra
    ctx->pc = 0x24A04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A054u;
}
