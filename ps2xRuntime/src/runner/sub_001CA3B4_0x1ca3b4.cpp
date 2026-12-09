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

// Function: sub_001CA3B4
// Address: 0x1ca3b4 - 0x1ca5c8
void sub_001CA3B4_0x1ca3b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA3B4_0x1ca3b4");
#endif

    switch (ctx->pc) {
        case 0x1ca3d4u: goto label_1ca3d4;
        case 0x1ca3dcu: goto label_1ca3dc;
        case 0x1ca3f0u: goto label_1ca3f0;
        case 0x1ca410u: goto label_1ca410;
        case 0x1ca420u: goto label_1ca420;
        case 0x1ca434u: goto label_1ca434;
        case 0x1ca440u: goto label_1ca440;
        case 0x1ca460u: goto label_1ca460;
        case 0x1ca480u: goto label_1ca480;
        case 0x1ca4a0u: goto label_1ca4a0;
        case 0x1ca4c0u: goto label_1ca4c0;
        case 0x1ca4e0u: goto label_1ca4e0;
        case 0x1ca4f8u: goto label_1ca4f8;
        case 0x1ca528u: goto label_1ca528;
        case 0x1ca548u: goto label_1ca548;
        case 0x1ca56cu: goto label_1ca56c;
        case 0x1ca578u: goto label_1ca578;
        case 0x1ca590u: goto label_1ca590;
        case 0x1ca59cu: goto label_1ca59c;
        case 0x1ca5a8u: goto label_1ca5a8;
        default: break;
    }

    ctx->pc = 0x1ca3b4u;

label_1ca3b4:
    // 0x1ca3b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ca3b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ca3b8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ca3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ca3bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ca3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ca3c0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca3c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca3c4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca3c8: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca3cc: 0xc082918  jal         func_20A460
    ctx->pc = 0x1CA3CCu;
    SET_GPR_U32(ctx, 31, 0x1CA3D4u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CA3CCu, 0x1CA3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3D4u;
label_1ca3d4:
    // 0x1ca3d4: 0x8f8fa3c0  lw          $t7, -0x5C40($gp)
    ctx->pc = 0x1ca3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943680)));
    // 0x1ca3d8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ca3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ca3dc:
    // 0x1ca3dc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca3e0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA3E0u;
    {
        const bool branch_taken_0x1ca3e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca3e0) {
            ctx->pc = 0x1CA3F0u;
            goto label_1ca3f0;
        }
    }
    ctx->pc = 0x1CA3E8u;
    // 0x1ca3e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1CA3E8u;
    {
        const bool branch_taken_0x1ca3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca3e8) {
            ctx->pc = 0x1CA434u;
            goto label_1ca434;
        }
    }
    ctx->pc = 0x1CA3F0u;
label_1ca3f0:
    // 0x1ca3f0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca3f4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1ca3f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ca3f8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca3fc: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA3FCu;
    {
        const bool branch_taken_0x1ca3fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ca3fc) {
            ctx->pc = 0x1CA420u;
            goto label_1ca420;
        }
    }
    ctx->pc = 0x1CA404u;
    // 0x1ca404: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca408: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CA408u;
    SET_GPR_U32(ctx, 31, 0x1CA410u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA408u, 0x1CA410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA410u;
label_1ca410:
    // 0x1ca410: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ca410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca414: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ca414u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1ca418: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CA418u;
    {
        const bool branch_taken_0x1ca418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca418) {
            ctx->pc = 0x1CA444u;
            goto label_1ca444;
        }
    }
    ctx->pc = 0x1CA420u;
label_1ca420:
    // 0x1ca420: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca424: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1ca424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1ca428: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ca428u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1ca42c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CA42Cu;
    {
        const bool branch_taken_0x1ca42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca42c) {
            ctx->pc = 0x1CA3DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca3dc;
        }
    }
    ctx->pc = 0x1CA434u;
label_1ca434:
    // 0x1ca434: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca438: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CA438u;
    SET_GPR_U32(ctx, 31, 0x1CA440u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA438u, 0x1CA440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA440u;
label_1ca440:
    // 0x1ca440: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1ca440u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1ca444:
    // 0x1ca444: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x1ca444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca448: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca448u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca44c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ca44cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca450: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ca450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ca454: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ca454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ca458: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA460u;
label_1ca460:
    // 0x1ca460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ca460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ca464: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ca464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ca468: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ca468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ca46c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca46cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca470: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca470u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca474: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ca474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca478: 0xc0728ed  jal         func_1CA3B4
    ctx->pc = 0x1CA478u;
    SET_GPR_U32(ctx, 31, 0x1CA480u);
    ctx->pc = 0x1CA3B4u;
    goto label_1ca3b4;
    ctx->pc = 0x1CA480u;
label_1ca480:
    // 0x1ca480: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca480u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca484: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ca484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca488: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca488u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca48c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ca48cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca490: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ca490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ca494: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ca494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ca498: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA4A0u;
label_1ca4a0:
    // 0x1ca4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ca4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ca4a4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ca4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ca4a8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ca4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ca4ac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca4acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4b0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca4b4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ca4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca4b8: 0xc0728ed  jal         func_1CA3B4
    ctx->pc = 0x1CA4B8u;
    SET_GPR_U32(ctx, 31, 0x1CA4C0u);
    ctx->pc = 0x1CA3B4u;
    goto label_1ca3b4;
    ctx->pc = 0x1CA4C0u;
label_1ca4c0:
    // 0x1ca4c0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca4c0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4c4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ca4c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4c8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca4c8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4cc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ca4ccu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca4d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ca4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ca4d4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ca4d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ca4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA4E0u;
label_1ca4e0:
    // 0x1ca4e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ca4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ca4e4: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ca4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1ca4e8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ca4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ca4ec: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca4ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4f0: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CA4F0u;
    SET_GPR_U32(ctx, 31, 0x1CA4F8u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CA4F0u, 0x1CA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA4F8u;
label_1ca4f8:
    // 0x1ca4f8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca4f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4fc: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ca4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1ca500: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ca500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca504: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA504u;
    {
        const bool branch_taken_0x1ca504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca504) {
            ctx->pc = 0x1CA528u;
            goto label_1ca528;
        }
    }
    ctx->pc = 0x1CA50Cu;
    // 0x1ca50c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca50cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca510: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ca510u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1ca514: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ca514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1ca518: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1ca518u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1ca51c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ca51cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1ca520: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1CA520u;
    {
        const bool branch_taken_0x1ca520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca520) {
            ctx->pc = 0x1CA5ACu;
            goto label_1ca5ac;
        }
    }
    ctx->pc = 0x1CA528u;
label_1ca528:
    // 0x1ca528: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1ca528u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1ca52c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ca52cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca530: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ca530u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1ca534: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1ca534u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
    // 0x1ca538: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ca538u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
    // 0x1ca53c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1ca53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca540: 0xc082908  jal         func_20A420
    ctx->pc = 0x1CA540u;
    SET_GPR_U32(ctx, 31, 0x1CA548u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1CA540u, 0x1CA548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA548u;
label_1ca548:
    // 0x1ca548: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca548u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca54c: 0xaf8fa3b8  sw          $t7, -0x5C48($gp)
    ctx->pc = 0x1ca54cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943672), GPR_U32(ctx, 15));
    // 0x1ca550: 0x8f8fa3b8  lw          $t7, -0x5C48($gp)
    ctx->pc = 0x1ca550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943672)));
    // 0x1ca554: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA554u;
    {
        const bool branch_taken_0x1ca554 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ca554) {
            ctx->pc = 0x1CA578u;
            goto label_1ca578;
        }
    }
    ctx->pc = 0x1CA55Cu;
    // 0x1ca55c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1ca55cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1ca560: 0x2484eca0  addiu       $a0, $a0, -0x1360
    ctx->pc = 0x1ca560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962336));
    // 0x1ca564: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CA564u;
    SET_GPR_U32(ctx, 31, 0x1CA56Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CA564u, 0x1CA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA56Cu;
label_1ca56c:
    // 0x1ca56c: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1ca56cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
    // 0x1ca570: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CA570u;
    {
        const bool branch_taken_0x1ca570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca570) {
            ctx->pc = 0x1CA5ACu;
            goto label_1ca5ac;
        }
    }
    ctx->pc = 0x1CA578u;
label_1ca578:
    // 0x1ca578: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ca578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca57c: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1ca57cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x1ca580: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x1ca580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca584: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ca584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca588: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CA588u;
    SET_GPR_U32(ctx, 31, 0x1CA590u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CA588u, 0x1CA590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA590u;
label_1ca590:
    // 0x1ca590: 0x8f84a3b8  lw          $a0, -0x5C48($gp)
    ctx->pc = 0x1ca590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943672)));
    // 0x1ca594: 0xc082918  jal         func_20A460
    ctx->pc = 0x1CA594u;
    SET_GPR_U32(ctx, 31, 0x1CA59Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CA594u, 0x1CA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA59Cu;
label_1ca59c:
    // 0x1ca59c: 0x8f84a3b8  lw          $a0, -0x5C48($gp)
    ctx->pc = 0x1ca59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943672)));
    // 0x1ca5a0: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1CA5A0u;
    SET_GPR_U32(ctx, 31, 0x1CA5A8u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1CA5A0u, 0x1CA5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA5A8u;
label_1ca5a8:
    // 0x1ca5a8: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1ca5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_1ca5ac:
    // 0x1ca5ac: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ca5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1ca5b0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca5b0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca5b4: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ca5b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca5b8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ca5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ca5bc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ca5bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ca5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA5C8u;
}
