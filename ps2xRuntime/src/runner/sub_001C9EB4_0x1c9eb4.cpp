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

// Function: sub_001C9EB4
// Address: 0x1c9eb4 - 0x1c9f50
void sub_001C9EB4_0x1c9eb4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9EB4_0x1c9eb4");
#endif

    switch (ctx->pc) {
        case 0x1c9ec8u: goto label_1c9ec8;
        case 0x1c9ee0u: goto label_1c9ee0;
        case 0x1c9f28u: goto label_1c9f28;
        case 0x1c9f3cu: goto label_1c9f3c;
        default: break;
    }

    ctx->pc = 0x1c9eb4u;

    // 0x1c9eb4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9eb8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c9eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c9ebc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9ebcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ec0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c9ec4: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1c9ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1c9ec8:
    // 0x1c9ec8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9ecc: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c9eccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9ed0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9ED0u;
    {
        const bool branch_taken_0x1c9ed0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ed0) {
            ctx->pc = 0x1C9EE0u;
            goto label_1c9ee0;
        }
    }
    ctx->pc = 0x1C9ED8u;
    // 0x1c9ed8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C9ED8u;
    {
        const bool branch_taken_0x1c9ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ed8) {
            ctx->pc = 0x1C9F3Cu;
            goto label_1c9f3c;
        }
    }
    ctx->pc = 0x1C9EE0u;
label_1c9ee0:
    // 0x1c9ee0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9ee4: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1c9ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9ee8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9eec: 0x25ef2680  addiu       $t7, $t7, 0x2680
    ctx->pc = 0x1c9eecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9856));
    // 0x1c9ef0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c9ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9ef4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c9ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9ef8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9efc: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9EFCu;
    {
        const bool branch_taken_0x1c9efc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9efc) {
            ctx->pc = 0x1C9F28u;
            goto label_1c9f28;
        }
    }
    ctx->pc = 0x1C9F04u;
    // 0x1c9f04: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9f08: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1c9f08u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9f0c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9f10: 0x25ef2680  addiu       $t7, $t7, 0x2680
    ctx->pc = 0x1c9f10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9856));
    // 0x1c9f14: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1c9f14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9f18: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c9f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c9f1c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c9f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c9f20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9F20u;
    {
        const bool branch_taken_0x1c9f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f20) {
            ctx->pc = 0x1C9F3Cu;
            goto label_1c9f3c;
        }
    }
    ctx->pc = 0x1C9F28u;
label_1c9f28:
    // 0x1c9f28: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9f2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9f30: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c9f30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c9f34: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1C9F34u;
    {
        const bool branch_taken_0x1c9f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f34) {
            ctx->pc = 0x1C9EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9ec8;
        }
    }
    ctx->pc = 0x1C9F3Cu;
label_1c9f3c:
    // 0x1c9f3c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9f3cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9f40: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c9f40u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9f44: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c9f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9f48: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9F50u;
}
