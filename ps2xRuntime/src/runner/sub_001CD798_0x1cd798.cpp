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

// Function: sub_001CD798
// Address: 0x1cd798 - 0x1cd86c
void sub_001CD798_0x1cd798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD798_0x1cd798");
#endif

    switch (ctx->pc) {
        case 0x1cd7bcu: goto label_1cd7bc;
        case 0x1cd7e4u: goto label_1cd7e4;
        case 0x1cd82cu: goto label_1cd82c;
        case 0x1cd840u: goto label_1cd840;
        default: break;
    }

    ctx->pc = 0x1cd798u;

    // 0x1cd798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cd79c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cd7a0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cd7a4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd7a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd7a8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cd7ac: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cd7acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cd7b0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cd7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cd7b4: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CD7B4u;
    SET_GPR_U32(ctx, 31, 0x1CD7BCu);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CD7B4u, 0x1CD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7BCu;
label_1cd7bc:
    // 0x1cd7bc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd7bcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd7c0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD7C0u;
    {
        const bool branch_taken_0x1cd7c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7c0) {
            ctx->pc = 0x1CD7E4u;
            goto label_1cd7e4;
        }
    }
    ctx->pc = 0x1CD7C8u;
    // 0x1cd7c8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cd7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cd7cc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd7d0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cd7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd7d4: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cd7d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cd7d8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd7dc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1CD7DCu;
    {
        const bool branch_taken_0x1cd7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7dc) {
            ctx->pc = 0x1CD850u;
            goto label_1cd850;
        }
    }
    ctx->pc = 0x1CD7E4u;
label_1cd7e4:
    // 0x1cd7e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd7e8: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cd7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cd7ec: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cd7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cd7f0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cd7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd7f4: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1cd7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cd7f8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cd7fc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cd7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd800: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cd800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cd804: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd808: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cd808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd80c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1cd80cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd810: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd814: 0x2484ed40  addiu       $a0, $a0, -0x12C0
    ctx->pc = 0x1cd814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962496));
    // 0x1cd818: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd81c: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x1cd81cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cd820: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x1cd820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cd824: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD824u;
    SET_GPR_U32(ctx, 31, 0x1CD82Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD824u, 0x1CD82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD82Cu;
label_1cd82c:
    // 0x1cd82c: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cd82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd830: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cd830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd834: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1cd834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd838: 0xc074758  jal         func_1D1D60
    ctx->pc = 0x1CD838u;
    SET_GPR_U32(ctx, 31, 0x1CD840u);
    ctx->pc = 0x1D1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1D60u, 0x1CD838u, 0x1CD840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD840u;
label_1cd840:
    // 0x1cd840: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd840u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd844: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd844u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cd848: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cd848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd84c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd84cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cd850:
    // 0x1cd850: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cd850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd854: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd854u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd858: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd858u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd85c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cd860: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd864: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD86Cu;
}
