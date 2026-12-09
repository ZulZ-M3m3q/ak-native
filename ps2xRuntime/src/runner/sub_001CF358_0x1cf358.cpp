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

// Function: sub_001CF358
// Address: 0x1cf358 - 0x1cf4f0
void sub_001CF358_0x1cf358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF358_0x1cf358");
#endif

    switch (ctx->pc) {
        case 0x1cf36cu: goto label_1cf36c;
        case 0x1cf384u: goto label_1cf384;
        case 0x1cf388u: goto label_1cf388;
        case 0x1cf39cu: goto label_1cf39c;
        case 0x1cf478u: goto label_1cf478;
        case 0x1cf48cu: goto label_1cf48c;
        case 0x1cf49cu: goto label_1cf49c;
        case 0x1cf4b4u: goto label_1cf4b4;
        case 0x1cf4ccu: goto label_1cf4cc;
        case 0x1cf4d8u: goto label_1cf4d8;
        default: break;
    }

    ctx->pc = 0x1cf358u;

    // 0x1cf358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf35c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cf35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cf360: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cf360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cf364: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf364u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf368: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1cf368u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_1cf36c:
    // 0x1cf36c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf36cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf370: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x1cf370u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cf374: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF374u;
    {
        const bool branch_taken_0x1cf374 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf374) {
            ctx->pc = 0x1CF384u;
            goto label_1cf384;
        }
    }
    ctx->pc = 0x1CF37Cu;
    // 0x1cf37c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1CF37Cu;
    {
        const bool branch_taken_0x1cf37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf37c) {
            ctx->pc = 0x1CF48Cu;
            goto label_1cf48c;
        }
    }
    ctx->pc = 0x1CF384u;
label_1cf384:
    // 0x1cf384: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1cf384u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1cf388:
    // 0x1cf388: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf38c: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF38Cu;
    {
        const bool branch_taken_0x1cf38c = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1cf38c) {
            ctx->pc = 0x1CF39Cu;
            goto label_1cf39c;
        }
    }
    ctx->pc = 0x1CF394u;
    // 0x1cf394: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1CF394u;
    {
        const bool branch_taken_0x1cf394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf394) {
            ctx->pc = 0x1CF478u;
            goto label_1cf478;
        }
    }
    ctx->pc = 0x1CF39Cu;
label_1cf39c:
    // 0x1cf39c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf39cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf3a0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf3a4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1cf3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf3a8: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1cf3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cf3ac: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cf3acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cf3b0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cf3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cf3b4: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1cf3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1cf3b8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cf3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf3bc: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1cf3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1cf3c0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf3c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf3c8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1cf3c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf3cc: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x1cf3ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x1cf3d0: 0x25ad37c4  addiu       $t5, $t5, 0x37C4
    ctx->pc = 0x1cf3d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14276));
    // 0x1cf3d4: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1cf3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cf3d8: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x1cf3d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1cf3dc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1cf3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1cf3e0: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1cf3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1cf3e4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf3e8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf3ec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1cf3ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf3f0: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x1cf3f0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x1cf3f4: 0x25ad37c4  addiu       $t5, $t5, 0x37C4
    ctx->pc = 0x1cf3f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14276));
    // 0x1cf3f8: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1cf3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cf3fc: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x1cf3fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1cf400: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1cf400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1cf404: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x1cf404u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1cf408: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf40c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf40cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf410: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1cf410u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf414: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1cf414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cf418: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cf418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cf41c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cf41cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cf420: 0x25ef37d0  addiu       $t7, $t7, 0x37D0
    ctx->pc = 0x1cf420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14288));
    // 0x1cf424: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x1cf424u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf428: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf42c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf42cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf430: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1cf430u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cf434: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x1cf434u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x1cf438: 0x25ad37c8  addiu       $t5, $t5, 0x37C8
    ctx->pc = 0x1cf438u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14280));
    // 0x1cf43c: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1cf43cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cf440: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x1cf440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1cf444: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1cf444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1cf448: 0x25ee0010  addiu       $t6, $t7, 0x10
    ctx->pc = 0x1cf448u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1cf44c: 0x240fff01  addiu       $t7, $zero, -0xFF
    ctx->pc = 0x1cf44cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x1cf450: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1cf450u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1cf454: 0x240fff01  addiu       $t7, $zero, -0xFF
    ctx->pc = 0x1cf454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x1cf458: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1cf458u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1cf45c: 0x240fff01  addiu       $t7, $zero, -0xFF
    ctx->pc = 0x1cf45cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x1cf460: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x1cf460u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
    // 0x1cf464: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf468: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cf468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cf46c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cf46cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cf470: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1CF470u;
    {
        const bool branch_taken_0x1cf470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf470) {
            ctx->pc = 0x1CF388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf388;
        }
    }
    ctx->pc = 0x1CF478u;
label_1cf478:
    // 0x1cf478: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf47c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cf47cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cf480: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1cf480u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1cf484: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1CF484u;
    {
        const bool branch_taken_0x1cf484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf484) {
            ctx->pc = 0x1CF36Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf36c;
        }
    }
    ctx->pc = 0x1CF48Cu;
label_1cf48c:
    // 0x1cf48c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cf48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf490: 0xaf8fa168  sw          $t7, -0x5E98($gp)
    ctx->pc = 0x1cf490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943080), GPR_U32(ctx, 15));
    // 0x1cf494: 0xc073891  jal         func_1CE244
    ctx->pc = 0x1CF494u;
    SET_GPR_U32(ctx, 31, 0x1CF49Cu);
    ctx->pc = 0x1CE244u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE244u, 0x1CF494u, 0x1CF49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF49Cu;
label_1cf49c:
    // 0x1cf49c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf49cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf4a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cf4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf4a4: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF4A4u;
    {
        const bool branch_taken_0x1cf4a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4a4) {
            ctx->pc = 0x1CF4CCu;
            goto label_1cf4cc;
        }
    }
    ctx->pc = 0x1CF4ACu;
    // 0x1cf4ac: 0xc0738b1  jal         func_1CE2C4
    ctx->pc = 0x1CF4ACu;
    SET_GPR_U32(ctx, 31, 0x1CF4B4u);
    ctx->pc = 0x1CE2C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2C4u, 0x1CF4ACu, 0x1CF4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF4B4u;
label_1cf4b4:
    // 0x1cf4b4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf4b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf4b8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cf4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf4bc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF4BCu;
    {
        const bool branch_taken_0x1cf4bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4bc) {
            ctx->pc = 0x1CF4CCu;
            goto label_1cf4cc;
        }
    }
    ctx->pc = 0x1CF4C4u;
    // 0x1cf4c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF4C4u;
    {
        const bool branch_taken_0x1cf4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4c4) {
            ctx->pc = 0x1CF4D8u;
            goto label_1cf4d8;
        }
    }
    ctx->pc = 0x1CF4CCu;
label_1cf4cc:
    // 0x1cf4cc: 0x8f84a164  lw          $a0, -0x5E9C($gp)
    ctx->pc = 0x1cf4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x1cf4d0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CF4D0u;
    SET_GPR_U32(ctx, 31, 0x1CF4D8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CF4D0u, 0x1CF4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF4D8u;
label_1cf4d8:
    // 0x1cf4d8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf4d8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf4dc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cf4dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf4e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cf4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cf4e4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf4e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF4F0u;
}
