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

// Function: sub_001C97C0
// Address: 0x1c97c0 - 0x1c987c
void sub_001C97C0_0x1c97c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C97C0_0x1c97c0");
#endif

    switch (ctx->pc) {
        case 0x1c97ecu: goto label_1c97ec;
        case 0x1c9804u: goto label_1c9804;
        case 0x1c9820u: goto label_1c9820;
        case 0x1c9840u: goto label_1c9840;
        case 0x1c985cu: goto label_1c985c;
        default: break;
    }

    ctx->pc = 0x1c97c0u;

    // 0x1c97c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c97c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c97c4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c97c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c97c8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c97c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c97cc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c97ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c97d0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c97d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c97d4: 0x25ef1b00  addiu       $t7, $t7, 0x1B00
    ctx->pc = 0x1c97d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6912));
    // 0x1c97d8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c97d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c97dc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c97dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c97e0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c97e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c97e4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c97e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c97e8: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1c97e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1c97ec:
    // 0x1c97ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c97ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c97f0: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c97f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c97f4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C97F4u;
    {
        const bool branch_taken_0x1c97f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c97f4) {
            ctx->pc = 0x1C9804u;
            goto label_1c9804;
        }
    }
    ctx->pc = 0x1C97FCu;
    // 0x1c97fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C97FCu;
    {
        const bool branch_taken_0x1c97fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c97fc) {
            ctx->pc = 0x1C9840u;
            goto label_1c9840;
        }
    }
    ctx->pc = 0x1C9804u;
label_1c9804:
    // 0x1c9804: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9808: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c9808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c980c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c980cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9810: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9810u;
    {
        const bool branch_taken_0x1c9810 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9810) {
            ctx->pc = 0x1C9820u;
            goto label_1c9820;
        }
    }
    ctx->pc = 0x1C9818u;
    // 0x1c9818: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9818u;
    {
        const bool branch_taken_0x1c9818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9818) {
            ctx->pc = 0x1C9840u;
            goto label_1c9840;
        }
    }
    ctx->pc = 0x1C9820u;
label_1c9820:
    // 0x1c9820: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9824: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9828: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c9828u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c982c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c982cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9830: 0x25ef007c  addiu       $t7, $t7, 0x7C
    ctx->pc = 0x1c9830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 124));
    // 0x1c9834: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9834u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c9838: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C9838u;
    {
        const bool branch_taken_0x1c9838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9838) {
            ctx->pc = 0x1C97ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c97ec;
        }
    }
    ctx->pc = 0x1C9840u;
label_1c9840:
    // 0x1c9840: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c9840u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9844: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c9844u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9848: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C9848u;
    {
        const bool branch_taken_0x1c9848 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9848) {
            ctx->pc = 0x1C985Cu;
            goto label_1c985c;
        }
    }
    ctx->pc = 0x1C9850u;
    // 0x1c9850: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c9850u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
    // 0x1c9854: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9854u;
    {
        const bool branch_taken_0x1c9854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9854) {
            ctx->pc = 0x1C9864u;
            goto label_1c9864;
        }
    }
    ctx->pc = 0x1C985Cu;
label_1c985c:
    // 0x1c985c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c985cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9860: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9860u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c9864:
    // 0x1c9864: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1c9864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c9868: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9868u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c986c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c986cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9870: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c9874: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C987Cu;
}
