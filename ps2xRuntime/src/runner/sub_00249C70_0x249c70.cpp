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

// Function: sub_00249C70
// Address: 0x249c70 - 0x249d2c
void sub_00249C70_0x249c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249C70_0x249c70");
#endif

    switch (ctx->pc) {
        case 0x249ca0u: goto label_249ca0;
        case 0x249d14u: goto label_249d14;
        default: break;
    }

    ctx->pc = 0x249c70u;

    // 0x249c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249c74: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249c78: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x249c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249c7c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249c7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c80: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249c80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249c84: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249c84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249c88: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249c8c: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249c90: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x249C90u;
    {
        const bool branch_taken_0x249c90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x249c90) {
            ctx->pc = 0x249CA0u;
            goto label_249ca0;
        }
    }
    ctx->pc = 0x249C98u;
    // 0x249c98: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x249C98u;
    {
        const bool branch_taken_0x249c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249c98) {
            ctx->pc = 0x249D14u;
            goto label_249d14;
        }
    }
    ctx->pc = 0x249CA0u;
label_249ca0:
    // 0x249ca0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ca4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249ca8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249cac: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x249cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249cb0: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249cb4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249cb8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249cbc: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x249cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249cc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249cc4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249cc8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249ccc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249cccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249cd0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249cd4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249cd8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249cdc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ce0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249ce0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249ce4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ce8: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249cec: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x249cecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249cf0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249cf4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249cf8: 0x8ded000c  lw          $t5, 0xC($t7)
    ctx->pc = 0x249cf8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249cfc: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x249cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x249d00: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x249d00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x249d04: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x249d04u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
    // 0x249d08: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x249d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249d0c: 0xc09268b  jal         func_249A2C
    ctx->pc = 0x249D0Cu;
    SET_GPR_U32(ctx, 31, 0x249D14u);
    ctx->pc = 0x249A2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249A2Cu, 0x249D0Cu, 0x249D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D14u;
label_249d14:
    // 0x249d14: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249d14u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d18: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249d18u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249d1c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x249d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249d20: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249d24: 0x3e00008  jr          $ra
    ctx->pc = 0x249D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249D2Cu;
}
