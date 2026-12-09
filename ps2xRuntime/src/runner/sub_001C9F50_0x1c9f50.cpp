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

// Function: sub_001C9F50
// Address: 0x1c9f50 - 0x1c9ff8
void sub_001C9F50_0x1c9f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9F50_0x1c9f50");
#endif

    switch (ctx->pc) {
        case 0x1c9f64u: goto label_1c9f64;
        case 0x1c9f7cu: goto label_1c9f7c;
        case 0x1c9fc4u: goto label_1c9fc4;
        case 0x1c9fd8u: goto label_1c9fd8;
        default: break;
    }

    ctx->pc = 0x1c9f50u;

    // 0x1c9f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9f54: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c9f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c9f58: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9f58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9f5c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c9f60: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1c9f60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1c9f64:
    // 0x1c9f64: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9f68: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c9f68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9f6c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9F6Cu;
    {
        const bool branch_taken_0x1c9f6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f6c) {
            ctx->pc = 0x1C9F7Cu;
            goto label_1c9f7c;
        }
    }
    ctx->pc = 0x1C9F74u;
    // 0x1c9f74: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C9F74u;
    {
        const bool branch_taken_0x1c9f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f74) {
            ctx->pc = 0x1C9FD8u;
            goto label_1c9fd8;
        }
    }
    ctx->pc = 0x1C9F7Cu;
label_1c9f7c:
    // 0x1c9f7c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9f80: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1c9f80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9f84: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9f84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9f88: 0x25ef2680  addiu       $t7, $t7, 0x2680
    ctx->pc = 0x1c9f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9856));
    // 0x1c9f8c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c9f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9f90: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c9f90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9f94: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9f98: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9F98u;
    {
        const bool branch_taken_0x1c9f98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9f98) {
            ctx->pc = 0x1C9FC4u;
            goto label_1c9fc4;
        }
    }
    ctx->pc = 0x1C9FA0u;
    // 0x1c9fa0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9fa4: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1c9fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1c9fa8: 0x25ce2684  addiu       $t6, $t6, 0x2684
    ctx->pc = 0x1c9fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 9860));
    // 0x1c9fac: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c9facu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9fb0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c9fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c9fb4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9fb8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c9fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c9fbc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9FBCu;
    {
        const bool branch_taken_0x1c9fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9fbc) {
            ctx->pc = 0x1C9FE0u;
            goto label_1c9fe0;
        }
    }
    ctx->pc = 0x1C9FC4u;
label_1c9fc4:
    // 0x1c9fc4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9fc8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9fcc: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c9fccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c9fd0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1C9FD0u;
    {
        const bool branch_taken_0x1c9fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9fd0) {
            ctx->pc = 0x1C9F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9f64;
        }
    }
    ctx->pc = 0x1C9FD8u;
label_1c9fd8:
    // 0x1c9fd8: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1c9fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9fdc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c9fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c9fe0:
    // 0x1c9fe0: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x1c9fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9fe4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9fe4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9fe8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c9fe8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9fec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c9fecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9FF8u;
}
