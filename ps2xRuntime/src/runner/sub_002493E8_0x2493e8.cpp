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

// Function: sub_002493E8
// Address: 0x2493e8 - 0x2494ec
void sub_002493E8_0x2493e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002493E8_0x2493e8");
#endif

    switch (ctx->pc) {
        case 0x249414u: goto label_249414;
        case 0x249434u: goto label_249434;
        case 0x2494a8u: goto label_2494a8;
        case 0x2494bcu: goto label_2494bc;
        case 0x2494d4u: goto label_2494d4;
        default: break;
    }

    ctx->pc = 0x2493e8u;

    // 0x2493e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2493e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2493ec: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x2493ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x2493f0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2493f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2493f4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2493f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493f8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x2493f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x2493fc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x2493fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249400: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x249400u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x249404: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249404u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249408: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x249408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x24940c: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x24940cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x249410: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x249410u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_249414:
    // 0x249414: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249418: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x24941c: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x24941cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x249420: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x249420u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x249424: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x249424u;
    {
        const bool branch_taken_0x249424 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x249424) {
            ctx->pc = 0x249434u;
            goto label_249434;
        }
    }
    ctx->pc = 0x24942Cu;
    // 0x24942c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x24942Cu;
    {
        const bool branch_taken_0x24942c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24942c) {
            ctx->pc = 0x2494A8u;
            goto label_2494a8;
        }
    }
    ctx->pc = 0x249434u;
label_249434:
    // 0x249434: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249438: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x249438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24943c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x24943cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249440: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249444: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x249444u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x249448: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x24944c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x24944cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249450: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x249450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249454: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249458: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x249458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x24945c: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x24945cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x249460: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x249460u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x249464: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249464u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249468: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x249468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24946c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x24946cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249470: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249474: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x249474u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x249478: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x24947c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x24947cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249480: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x249480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249484: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249488: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x249488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x24948c: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x24948cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x249490: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x249490u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x249494: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x249494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249498: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x249498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24949c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x24949cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x2494a0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2494A0u;
    {
        const bool branch_taken_0x2494a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2494a0) {
            ctx->pc = 0x249414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249414;
        }
    }
    ctx->pc = 0x2494A8u;
label_2494a8:
    // 0x2494a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2494a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2494ac: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x2494acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x2494b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2494b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494b4: 0xc09268b  jal         func_249A2C
    ctx->pc = 0x2494B4u;
    SET_GPR_U32(ctx, 31, 0x2494BCu);
    ctx->pc = 0x249A2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249A2Cu, 0x2494B4u, 0x2494BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494BCu;
label_2494bc:
    // 0x2494bc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2494bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2494c0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x2494c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2494c4: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x2494c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x2494c8: 0x8de60020  lw          $a2, 0x20($t7)
    ctx->pc = 0x2494c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x2494cc: 0xc09269b  jal         func_249A6C
    ctx->pc = 0x2494CCu;
    SET_GPR_U32(ctx, 31, 0x2494D4u);
    ctx->pc = 0x249A6Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249A6Cu, 0x2494CCu, 0x2494D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494D4u;
label_2494d4:
    // 0x2494d4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2494d4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494d8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x2494d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2494dc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2494dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2494e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2494e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2494e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2494E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2494E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2494ECu;
}
