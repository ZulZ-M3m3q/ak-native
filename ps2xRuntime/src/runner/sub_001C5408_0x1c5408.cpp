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

// Function: sub_001C5408
// Address: 0x1c5408 - 0x1c548c
void sub_001C5408_0x1c5408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5408_0x1c5408");
#endif

    switch (ctx->pc) {
        case 0x1c5438u: goto label_1c5438;
        case 0x1c545cu: goto label_1c545c;
        case 0x1c5468u: goto label_1c5468;
        default: break;
    }

    ctx->pc = 0x1c5408u;

    // 0x1c5408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c5408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c540c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c540cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c5410: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c5410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c5414: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5414u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5418: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c5418u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c541c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c541cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c5420: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c5420u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c5424: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c5424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c5428: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c5428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c542c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c542cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c5430: 0xc07146e  jal         func_1C51B8
    ctx->pc = 0x1C5430u;
    SET_GPR_U32(ctx, 31, 0x1C5438u);
    ctx->pc = 0x1C51B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C51B8u, 0x1C5430u, 0x1C5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5438u;
label_1c5438:
    // 0x1c5438: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5438u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c543c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c543cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c5440: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c5440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c5444: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5444u;
    {
        const bool branch_taken_0x1c5444 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c5444) {
            ctx->pc = 0x1C545Cu;
            goto label_1c545c;
        }
    }
    ctx->pc = 0x1C544Cu;
    // 0x1c544c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c544cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c5450: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c5450u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c5454: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C5454u;
    {
        const bool branch_taken_0x1c5454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5454) {
            ctx->pc = 0x1C5470u;
            goto label_1c5470;
        }
    }
    ctx->pc = 0x1C545Cu;
label_1c545c:
    // 0x1c545c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c545cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c5460: 0xc07142d  jal         func_1C50B4
    ctx->pc = 0x1C5460u;
    SET_GPR_U32(ctx, 31, 0x1C5468u);
    ctx->pc = 0x1C50B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50B4u, 0x1C5460u, 0x1C5468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5468u;
label_1c5468:
    // 0x1c5468: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5468u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c546c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c546cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c5470:
    // 0x1c5470: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1c5470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c5474: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5474u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5478: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c5478u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c547c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c547cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5480: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c5480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c5484: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C548Cu;
}
