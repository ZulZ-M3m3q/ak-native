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

// Function: sub_001CD86C
// Address: 0x1cd86c - 0x1cd930
void sub_001CD86C_0x1cd86c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD86C_0x1cd86c");
#endif

    switch (ctx->pc) {
        case 0x1cd888u: goto label_1cd888;
        case 0x1cd8b0u: goto label_1cd8b0;
        case 0x1cd8f8u: goto label_1cd8f8;
        case 0x1cd904u: goto label_1cd904;
        default: break;
    }

    ctx->pc = 0x1cd86cu;

    // 0x1cd86c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cd870: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cd874: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cd878: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd878u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd87c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd87cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cd880: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CD880u;
    SET_GPR_U32(ctx, 31, 0x1CD888u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CD880u, 0x1CD888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD888u;
label_1cd888:
    // 0x1cd888: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd888u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd88c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD88Cu;
    {
        const bool branch_taken_0x1cd88c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd88c) {
            ctx->pc = 0x1CD8B0u;
            goto label_1cd8b0;
        }
    }
    ctx->pc = 0x1CD894u;
    // 0x1cd894: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cd894u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cd898: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd898u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cd89c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cd89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd8a0: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cd8a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cd8a4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cd8a8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CD8A8u;
    {
        const bool branch_taken_0x1cd8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd8a8) {
            ctx->pc = 0x1CD914u;
            goto label_1cd914;
        }
    }
    ctx->pc = 0x1CD8B0u;
label_1cd8b0:
    // 0x1cd8b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd8b4: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cd8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cd8b8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cd8bc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cd8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd8c0: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1cd8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cd8c4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cd8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cd8c8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cd8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd8cc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cd8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cd8d0: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd8d4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cd8d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd8d8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1cd8d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd8dc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd8e0: 0x2484ed58  addiu       $a0, $a0, -0x12A8
    ctx->pc = 0x1cd8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962520));
    // 0x1cd8e4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd8e8: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x1cd8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cd8ec: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x1cd8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cd8f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD8F0u;
    SET_GPR_U32(ctx, 31, 0x1CD8F8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD8F0u, 0x1CD8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD8F8u;
label_1cd8f8:
    // 0x1cd8f8: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1cd8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd8fc: 0xc074774  jal         func_1D1DD0
    ctx->pc = 0x1CD8FCu;
    SET_GPR_U32(ctx, 31, 0x1CD904u);
    ctx->pc = 0x1D1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1DD0u, 0x1CD8FCu, 0x1CD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD904u;
label_1cd904:
    // 0x1cd904: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd904u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd908: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd908u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cd90c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd910: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd910u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cd914:
    // 0x1cd914: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cd914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd918: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd918u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd91c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd91cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd920: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cd924: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd928: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD930u;
}
