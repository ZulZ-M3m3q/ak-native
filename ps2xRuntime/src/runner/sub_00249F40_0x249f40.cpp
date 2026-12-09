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

// Function: sub_00249F40
// Address: 0x249f40 - 0x249fe4
void sub_00249F40_0x249f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249F40_0x249f40");
#endif

    switch (ctx->pc) {
        case 0x249f84u: goto label_249f84;
        default: break;
    }

    ctx->pc = 0x249f40u;

    // 0x249f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249f44: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249f48: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249f48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f4c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249f50: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249f50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249f54: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f58: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249f5c: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x249F5Cu;
    {
        const bool branch_taken_0x249f5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x249f5c) {
            ctx->pc = 0x249F84u;
            goto label_249f84;
        }
    }
    ctx->pc = 0x249F64u;
    // 0x249f64: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249f64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f68: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249f6c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249f70: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249f70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249f74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249f74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f78: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249f78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249f7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x249F7Cu;
    {
        const bool branch_taken_0x249f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249f7c) {
            ctx->pc = 0x249FA4u;
            goto label_249fa4;
        }
    }
    ctx->pc = 0x249F84u;
label_249f84:
    // 0x249f84: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f88: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249f88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249f8c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249f90: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249f90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249f94: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249f94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249f98: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249f9c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249fa0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_249fa4:
    // 0x249fa4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249fa8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249fac: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249facu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249fb0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249fb4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249fb8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249fbc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249fc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249fc4: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249fc8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x249fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x249fcc: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x249fccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x249fd0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249fd0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fd4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249fd4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249fd8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x249FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249FE4u;
}
