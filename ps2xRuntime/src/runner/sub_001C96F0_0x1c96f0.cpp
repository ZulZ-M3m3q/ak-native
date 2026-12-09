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

// Function: sub_001C96F0
// Address: 0x1c96f0 - 0x1c97c0
void sub_001C96F0_0x1c96f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C96F0_0x1c96f0");
#endif

    switch (ctx->pc) {
        case 0x1c971cu: goto label_1c971c;
        case 0x1c9734u: goto label_1c9734;
        case 0x1c9750u: goto label_1c9750;
        case 0x1c9770u: goto label_1c9770;
        case 0x1c979cu: goto label_1c979c;
        default: break;
    }

    ctx->pc = 0x1c96f0u;

    // 0x1c96f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c96f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c96f4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c96f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c96f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c96f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c96fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c96fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c9700: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9700u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9704: 0x25ef1b00  addiu       $t7, $t7, 0x1B00
    ctx->pc = 0x1c9704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6912));
    // 0x1c9708: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c9708u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c970c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c970cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9710: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c9710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c9714: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9714u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c9718: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1c9718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1c971c:
    // 0x1c971c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c971cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9720: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c9720u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9724: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9724u;
    {
        const bool branch_taken_0x1c9724 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9724) {
            ctx->pc = 0x1C9734u;
            goto label_1c9734;
        }
    }
    ctx->pc = 0x1C972Cu;
    // 0x1c972c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C972Cu;
    {
        const bool branch_taken_0x1c972c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c972c) {
            ctx->pc = 0x1C9770u;
            goto label_1c9770;
        }
    }
    ctx->pc = 0x1C9734u;
label_1c9734:
    // 0x1c9734: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9738: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c9738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c973c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c973cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9740: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9740u;
    {
        const bool branch_taken_0x1c9740 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9740) {
            ctx->pc = 0x1C9750u;
            goto label_1c9750;
        }
    }
    ctx->pc = 0x1C9748u;
    // 0x1c9748: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9748u;
    {
        const bool branch_taken_0x1c9748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9748) {
            ctx->pc = 0x1C9770u;
            goto label_1c9770;
        }
    }
    ctx->pc = 0x1C9750u;
label_1c9750:
    // 0x1c9750: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9754: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9758: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c9758u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c975c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c975cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9760: 0x25ef007c  addiu       $t7, $t7, 0x7C
    ctx->pc = 0x1c9760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 124));
    // 0x1c9764: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9764u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c9768: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C9768u;
    {
        const bool branch_taken_0x1c9768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9768) {
            ctx->pc = 0x1C971Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c971c;
        }
    }
    ctx->pc = 0x1C9770u;
label_1c9770:
    // 0x1c9770: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c9770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9774: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c9774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9778: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9778u;
    {
        const bool branch_taken_0x1c9778 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9778) {
            ctx->pc = 0x1C979Cu;
            goto label_1c979c;
        }
    }
    ctx->pc = 0x1C9780u;
    // 0x1c9780: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c9780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c9784: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9784u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c9788: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c9788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c978c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c978cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1c9790: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9790u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c9794: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C9794u;
    {
        const bool branch_taken_0x1c9794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9794) {
            ctx->pc = 0x1C97A8u;
            goto label_1c97a8;
        }
    }
    ctx->pc = 0x1C979Cu;
label_1c979c:
    // 0x1c979c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c979cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c97a0: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1c97a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1c97a4: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c97a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1c97a8:
    // 0x1c97a8: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1c97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c97ac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c97acu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c97b0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c97b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c97b4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c97b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c97b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C97B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C97B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C97C0u;
}
