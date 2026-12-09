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

// Function: sub_00249B68
// Address: 0x249b68 - 0x249c0c
void sub_00249B68_0x249b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249B68_0x249b68");
#endif

    switch (ctx->pc) {
        case 0x249bacu: goto label_249bac;
        default: break;
    }

    ctx->pc = 0x249b68u;

    // 0x249b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249b6c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249b70: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249b70u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b74: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249b74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249b78: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249b78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249b7c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b80: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249b84: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x249B84u;
    {
        const bool branch_taken_0x249b84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x249b84) {
            ctx->pc = 0x249BACu;
            goto label_249bac;
        }
    }
    ctx->pc = 0x249B8Cu;
    // 0x249b8c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249b90: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249b94: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249b94u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249b98: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249b98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249b9c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249ba0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249ba4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x249BA4u;
    {
        const bool branch_taken_0x249ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249ba4) {
            ctx->pc = 0x249BCCu;
            goto label_249bcc;
        }
    }
    ctx->pc = 0x249BACu;
label_249bac:
    // 0x249bac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249bb0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249bb4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249bb8: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249bbc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249bbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249bc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249bc4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249bc8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_249bcc:
    // 0x249bcc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x249bccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249bd0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249bd4: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249bd8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249bdc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249be0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249be0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249be4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249be4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249be8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249bec: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249bf0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x249bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x249bf4: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x249bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x249bf8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249bf8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bfc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249bfcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249c00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249c04: 0x3e00008  jr          $ra
    ctx->pc = 0x249C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249C0Cu;
}
