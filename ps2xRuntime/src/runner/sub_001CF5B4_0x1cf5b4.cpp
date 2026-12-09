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

// Function: sub_001CF5B4
// Address: 0x1cf5b4 - 0x1cf70c
void sub_001CF5B4_0x1cf5b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF5B4_0x1cf5b4");
#endif

    switch (ctx->pc) {
        case 0x1cf5c8u: goto label_1cf5c8;
        case 0x1cf5dcu: goto label_1cf5dc;
        case 0x1cf5e8u: goto label_1cf5e8;
        case 0x1cf5ecu: goto label_1cf5ec;
        case 0x1cf604u: goto label_1cf604;
        case 0x1cf608u: goto label_1cf608;
        case 0x1cf61cu: goto label_1cf61c;
        case 0x1cf630u: goto label_1cf630;
        case 0x1cf644u: goto label_1cf644;
        case 0x1cf650u: goto label_1cf650;
        case 0x1cf698u: goto label_1cf698;
        case 0x1cf6a4u: goto label_1cf6a4;
        case 0x1cf6b8u: goto label_1cf6b8;
        case 0x1cf6ccu: goto label_1cf6cc;
        case 0x1cf6d4u: goto label_1cf6d4;
        case 0x1cf6e0u: goto label_1cf6e0;
        case 0x1cf6ecu: goto label_1cf6ec;
        case 0x1cf6f4u: goto label_1cf6f4;
        default: break;
    }

    ctx->pc = 0x1cf5b4u;

    // 0x1cf5b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf5b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf5b8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cf5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cf5bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cf5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cf5c0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf5c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf5c4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cf5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cf5c8:
    // 0x1cf5c8: 0x8f8fa16c  lw          $t7, -0x5E94($gp)
    ctx->pc = 0x1cf5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943084)));
    // 0x1cf5cc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF5CCu;
    {
        const bool branch_taken_0x1cf5cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf5cc) {
            ctx->pc = 0x1CF5DCu;
            goto label_1cf5dc;
        }
    }
    ctx->pc = 0x1CF5D4u;
    // 0x1cf5d4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1CF5D4u;
    {
        const bool branch_taken_0x1cf5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf5d4) {
            ctx->pc = 0x1CF6CCu;
            goto label_1cf6cc;
        }
    }
    ctx->pc = 0x1CF5DCu;
label_1cf5dc:
    // 0x1cf5dc: 0x8f84a164  lw          $a0, -0x5E9C($gp)
    ctx->pc = 0x1cf5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x1cf5e0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1CF5E0u;
    SET_GPR_U32(ctx, 31, 0x1CF5E8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CF5E0u, 0x1CF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5E8u;
label_1cf5e8:
    // 0x1cf5e8: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1cf5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1cf5ec:
    // 0x1cf5ec: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf5f0: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x1cf5f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cf5f4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF5F4u;
    {
        const bool branch_taken_0x1cf5f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf5f4) {
            ctx->pc = 0x1CF604u;
            goto label_1cf604;
        }
    }
    ctx->pc = 0x1CF5FCu;
    // 0x1cf5fc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CF5FCu;
    {
        const bool branch_taken_0x1cf5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf5fc) {
            ctx->pc = 0x1CF5E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf5e8;
        }
    }
    ctx->pc = 0x1CF604u;
label_1cf604:
    // 0x1cf604: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1cf604u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1cf608:
    // 0x1cf608: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf60c: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF60Cu;
    {
        const bool branch_taken_0x1cf60c = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1cf60c) {
            ctx->pc = 0x1CF61Cu;
            goto label_1cf61c;
        }
    }
    ctx->pc = 0x1CF614u;
    // 0x1cf614: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1CF614u;
    {
        const bool branch_taken_0x1cf614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf614) {
            ctx->pc = 0x1CF6B8u;
            goto label_1cf6b8;
        }
    }
    ctx->pc = 0x1CF61Cu;
label_1cf61c:
    // 0x1cf61c: 0x8f8fa16c  lw          $t7, -0x5E94($gp)
    ctx->pc = 0x1cf61cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943084)));
    // 0x1cf620: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF620u;
    {
        const bool branch_taken_0x1cf620 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf620) {
            ctx->pc = 0x1CF630u;
            goto label_1cf630;
        }
    }
    ctx->pc = 0x1CF628u;
    // 0x1cf628: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1CF628u;
    {
        const bool branch_taken_0x1cf628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf628) {
            ctx->pc = 0x1CF6CCu;
            goto label_1cf6cc;
        }
    }
    ctx->pc = 0x1CF630u;
label_1cf630:
    // 0x1cf630: 0x8f8fa168  lw          $t7, -0x5E98($gp)
    ctx->pc = 0x1cf630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x1cf634: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF634u;
    {
        const bool branch_taken_0x1cf634 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf634) {
            ctx->pc = 0x1CF644u;
            goto label_1cf644;
        }
    }
    ctx->pc = 0x1CF63Cu;
    // 0x1cf63c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1CF63Cu;
    {
        const bool branch_taken_0x1cf63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf63c) {
            ctx->pc = 0x1CF5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf5c8;
        }
    }
    ctx->pc = 0x1CF644u;
label_1cf644:
    // 0x1cf644: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1cf644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1cf648: 0xc082918  jal         func_20A460
    ctx->pc = 0x1CF648u;
    SET_GPR_U32(ctx, 31, 0x1CF650u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CF648u, 0x1CF650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF650u;
label_1cf650:
    // 0x1cf650: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf654: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf658: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1cf658u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf65c: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1cf65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cf660: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cf660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cf664: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cf664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cf668: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1cf668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1cf66c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cf66cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf670: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cf670u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cf674: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf678: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cf678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf67c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CF67Cu;
    {
        const bool branch_taken_0x1cf67c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf67c) {
            ctx->pc = 0x1CF698u;
            goto label_1cf698;
        }
    }
    ctx->pc = 0x1CF684u;
    // 0x1cf684: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1cf684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf688: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1cf688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf68c: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1cf68cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf690: 0xc073eaf  jal         func_1CFABC
    ctx->pc = 0x1CF690u;
    SET_GPR_U32(ctx, 31, 0x1CF698u);
    ctx->pc = 0x1CFABCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFABCu, 0x1CF690u, 0x1CF698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF698u;
label_1cf698:
    // 0x1cf698: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1cf698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1cf69c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CF69Cu;
    SET_GPR_U32(ctx, 31, 0x1CF6A4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CF69Cu, 0x1CF6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6A4u;
label_1cf6a4:
    // 0x1cf6a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf6a8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cf6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cf6ac: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cf6acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cf6b0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1CF6B0u;
    {
        const bool branch_taken_0x1cf6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf6b0) {
            ctx->pc = 0x1CF608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf608;
        }
    }
    ctx->pc = 0x1CF6B8u;
label_1cf6b8:
    // 0x1cf6b8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf6bc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cf6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cf6c0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cf6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cf6c4: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1CF6C4u;
    {
        const bool branch_taken_0x1cf6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf6c4) {
            ctx->pc = 0x1CF5ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf5ec;
        }
    }
    ctx->pc = 0x1CF6CCu;
label_1cf6cc:
    // 0x1cf6cc: 0xc07a2a8  jal         func_1E8AA0
    ctx->pc = 0x1CF6CCu;
    SET_GPR_U32(ctx, 31, 0x1CF6D4u);
    ctx->pc = 0x1E8AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AA0u, 0x1CF6CCu, 0x1CF6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6D4u;
label_1cf6d4:
    // 0x1cf6d4: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1cf6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1cf6d8: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1CF6D8u;
    SET_GPR_U32(ctx, 31, 0x1CF6E0u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1CF6D8u, 0x1CF6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6E0u;
label_1cf6e0:
    // 0x1cf6e0: 0x8f84a164  lw          $a0, -0x5E9C($gp)
    ctx->pc = 0x1cf6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x1cf6e4: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1CF6E4u;
    SET_GPR_U32(ctx, 31, 0x1CF6ECu);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1CF6E4u, 0x1CF6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6ECu;
label_1cf6ec:
    // 0x1cf6ec: 0xc082898  jal         func_20A260
    ctx->pc = 0x1CF6ECu;
    SET_GPR_U32(ctx, 31, 0x1CF6F4u);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x1CF6ECu, 0x1CF6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6F4u;
label_1cf6f4:
    // 0x1cf6f4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf6f4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf6f8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cf6f8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf6fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cf6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cf700: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf704: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF70Cu;
}
