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

// Function: sub_001CD5F0
// Address: 0x1cd5f0 - 0x1cd6c4
void sub_001CD5F0_0x1cd5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD5F0_0x1cd5f0");
#endif

    switch (ctx->pc) {
        case 0x1cd614u: goto label_1cd614;
        case 0x1cd63cu: goto label_1cd63c;
        case 0x1cd684u: goto label_1cd684;
        case 0x1cd698u: goto label_1cd698;
        default: break;
    }

    ctx->pc = 0x1cd5f0u;

    // 0x1cd5f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cd5f4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cd5f8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cd5fc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd5fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd600: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd600u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cd604: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cd604u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cd608: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cd608u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cd60c: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CD60Cu;
    SET_GPR_U32(ctx, 31, 0x1CD614u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CD60Cu, 0x1CD614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD614u;
label_1cd614:
    // 0x1cd614: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd614u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd618: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD618u;
    {
        const bool branch_taken_0x1cd618 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd618) {
            ctx->pc = 0x1CD63Cu;
            goto label_1cd63c;
        }
    }
    ctx->pc = 0x1CD620u;
    // 0x1cd620: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cd620u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cd624: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd624u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd628: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cd628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd62c: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cd62cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cd630: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd630u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd634: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1CD634u;
    {
        const bool branch_taken_0x1cd634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd634) {
            ctx->pc = 0x1CD6A8u;
            goto label_1cd6a8;
        }
    }
    ctx->pc = 0x1CD63Cu;
label_1cd63c:
    // 0x1cd63c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd63cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd640: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cd640u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cd644: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cd644u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cd648: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cd648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd64c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1cd64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cd650: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd650u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cd654: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cd654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd658: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cd658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cd65c: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd660: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cd660u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd664: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1cd664u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd668: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd66c: 0x2484ed10  addiu       $a0, $a0, -0x12F0
    ctx->pc = 0x1cd66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962448));
    // 0x1cd670: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd674: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x1cd674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cd678: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x1cd678u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cd67c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD67Cu;
    SET_GPR_U32(ctx, 31, 0x1CD684u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD67Cu, 0x1CD684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD684u;
label_1cd684:
    // 0x1cd684: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cd684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd688: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cd688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd68c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1cd68cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd690: 0xc0745c1  jal         func_1D1704
    ctx->pc = 0x1CD690u;
    SET_GPR_U32(ctx, 31, 0x1CD698u);
    ctx->pc = 0x1D1704u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1704u, 0x1CD690u, 0x1CD698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD698u;
label_1cd698:
    // 0x1cd698: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd698u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd69c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd69cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cd6a0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cd6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd6a4: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cd6a8:
    // 0x1cd6a8: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cd6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd6ac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd6acu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd6b0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd6b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd6b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cd6b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD6C4u;
}
