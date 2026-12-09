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

// Function: sub_001C9DF8
// Address: 0x1c9df8 - 0x1c9eb4
void sub_001C9DF8_0x1c9df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9DF8_0x1c9df8");
#endif

    switch (ctx->pc) {
        case 0x1c9e10u: goto label_1c9e10;
        case 0x1c9e28u: goto label_1c9e28;
        case 0x1c9e8cu: goto label_1c9e8c;
        case 0x1c9ea0u: goto label_1c9ea0;
        default: break;
    }

    ctx->pc = 0x1c9df8u;

    // 0x1c9df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9dfc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c9dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c9e00: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9e00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e04: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9e04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c9e08: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c9e08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c9e0c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1c9e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1c9e10:
    // 0x1c9e10: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9e10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9e14: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c9e14u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9e18: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9E18u;
    {
        const bool branch_taken_0x1c9e18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e18) {
            ctx->pc = 0x1C9E28u;
            goto label_1c9e28;
        }
    }
    ctx->pc = 0x1C9E20u;
    // 0x1c9e20: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1C9E20u;
    {
        const bool branch_taken_0x1c9e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e20) {
            ctx->pc = 0x1C9EA0u;
            goto label_1c9ea0;
        }
    }
    ctx->pc = 0x1C9E28u;
label_1c9e28:
    // 0x1c9e28: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9e2c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1c9e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9e30: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9e30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9e34: 0x25ef2680  addiu       $t7, $t7, 0x2680
    ctx->pc = 0x1c9e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9856));
    // 0x1c9e38: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c9e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9e3c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c9e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9e40: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c9e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c9e44: 0x15cf0011  bne         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C9E44u;
    {
        const bool branch_taken_0x1c9e44 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9e44) {
            ctx->pc = 0x1C9E8Cu;
            goto label_1c9e8c;
        }
    }
    ctx->pc = 0x1C9E4Cu;
    // 0x1c9e4c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9e50: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1c9e50u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9e54: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9e58: 0x25ef2680  addiu       $t7, $t7, 0x2680
    ctx->pc = 0x1c9e58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9856));
    // 0x1c9e5c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1c9e5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9e60: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9e60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9e64: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c9e64u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c9e68: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9e6c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1c9e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1c9e70: 0x25ce2684  addiu       $t6, $t6, 0x2684
    ctx->pc = 0x1c9e70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 9860));
    // 0x1c9e74: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c9e74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9e78: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1c9e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c9e7c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9e80: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c9e80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c9e84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9E84u;
    {
        const bool branch_taken_0x1c9e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e84) {
            ctx->pc = 0x1C9EA0u;
            goto label_1c9ea0;
        }
    }
    ctx->pc = 0x1C9E8Cu;
label_1c9e8c:
    // 0x1c9e8c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9e90: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9e94: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c9e94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c9e98: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1C9E98u;
    {
        const bool branch_taken_0x1c9e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e98) {
            ctx->pc = 0x1C9E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9e10;
        }
    }
    ctx->pc = 0x1C9EA0u;
label_1c9ea0:
    // 0x1c9ea0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9ea0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ea4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c9ea4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9ea8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c9ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9eac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9EB4u;
}
