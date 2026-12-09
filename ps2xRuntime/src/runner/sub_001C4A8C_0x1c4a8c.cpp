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

// Function: sub_001C4A8C
// Address: 0x1c4a8c - 0x1c4af0
void sub_001C4A8C_0x1c4a8c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4A8C_0x1c4a8c");
#endif

    switch (ctx->pc) {
        case 0x1c4ad0u: goto label_1c4ad0;
        default: break;
    }

    ctx->pc = 0x1c4a8cu;

    // 0x1c4a8c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4a8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4a90: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c4a94: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c4a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c4a98: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4a98u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a9c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c4aa0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c4aa4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4aa8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c4aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c4aac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4ab0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c4ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c4ab4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c4ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4ab8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1c4ab8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4abc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c4abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ac0: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x1c4ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1c4ac4: 0x8da60004  lw          $a2, 0x4($t5)
    ctx->pc = 0x1c4ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1c4ac8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C4AC8u;
    SET_GPR_U32(ctx, 31, 0x1C4AD0u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C4AC8u, 0x1C4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4AD0u;
label_1c4ad0:
    // 0x1c4ad0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4ad4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ad8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4ad8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4adc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c4adcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4ae0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c4ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c4ae4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c4ae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c4ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4AF0u;
}
