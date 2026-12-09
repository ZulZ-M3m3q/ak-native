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

// Function: sub_001C783C
// Address: 0x1c783c - 0x1c7938
void sub_001C783C_0x1c783c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C783C_0x1c783c");
#endif

    switch (ctx->pc) {
        case 0x1c7880u: goto label_1c7880;
        case 0x1c78a4u: goto label_1c78a4;
        case 0x1c78c0u: goto label_1c78c0;
        case 0x1c78d8u: goto label_1c78d8;
        case 0x1c78fcu: goto label_1c78fc;
        case 0x1c7908u: goto label_1c7908;
        case 0x1c7914u: goto label_1c7914;
        default: break;
    }

    ctx->pc = 0x1c783cu;

    // 0x1c783c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c783cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c7840: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c7840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c7844: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c7844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c7848: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7848u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c784c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c784cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7850: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7850u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7854: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7854u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7858: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c7858u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c785c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c785cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7860: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7860u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7864: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c7864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c7868: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c7868u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c786c: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c786cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c7870: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c7870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c7874: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c7874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7878: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C7878u;
    SET_GPR_U32(ctx, 31, 0x1C7880u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C7878u, 0x1C7880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7880u;
label_1c7880:
    // 0x1c7880: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7880u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7884: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c7884u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7888: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c788c: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C788Cu;
    {
        const bool branch_taken_0x1c788c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c788c) {
            ctx->pc = 0x1C78C0u;
            goto label_1c78c0;
        }
    }
    ctx->pc = 0x1C7894u;
    // 0x1c7894: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c7894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7898: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c7898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c789c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C789Cu;
    SET_GPR_U32(ctx, 31, 0x1C78A4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C789Cu, 0x1C78A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C78A4u;
label_1c78a4:
    // 0x1c78a4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c78a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c78a8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c78a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c78ac: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c78acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c78b0: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c78b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c78b4: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c78b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c78b8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C78B8u;
    {
        const bool branch_taken_0x1c78b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c78b8) {
            ctx->pc = 0x1C791Cu;
            goto label_1c791c;
        }
    }
    ctx->pc = 0x1C78C0u;
label_1c78c0:
    // 0x1c78c0: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c78c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c78c4: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c78c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c78c8: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c78c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c78cc: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c78ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c78d0: 0xc071e4e  jal         func_1C7938
    ctx->pc = 0x1C78D0u;
    SET_GPR_U32(ctx, 31, 0x1C78D8u);
    ctx->pc = 0x1C7938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7938u, 0x1C78D0u, 0x1C78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C78D8u;
label_1c78d8:
    // 0x1c78d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c78d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c78dc: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c78dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c78e0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c78e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c78e4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C78E4u;
    {
        const bool branch_taken_0x1c78e4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c78e4) {
            ctx->pc = 0x1C78FCu;
            goto label_1c78fc;
        }
    }
    ctx->pc = 0x1C78ECu;
    // 0x1c78ec: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c78ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c78f0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c78f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c78f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C78F4u;
    {
        const bool branch_taken_0x1c78f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c78f4) {
            ctx->pc = 0x1C791Cu;
            goto label_1c791c;
        }
    }
    ctx->pc = 0x1C78FCu;
label_1c78fc:
    // 0x1c78fc: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c78fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7900: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C7900u;
    SET_GPR_U32(ctx, 31, 0x1C7908u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C7900u, 0x1C7908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7908u;
label_1c7908:
    // 0x1c7908: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c7908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c790c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C790Cu;
    SET_GPR_U32(ctx, 31, 0x1C7914u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C790Cu, 0x1C7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7914u;
label_1c7914:
    // 0x1c7914: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7918: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7918u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c791c:
    // 0x1c791c: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c791cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7920: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7920u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7924: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c7924u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7928: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c7928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c792c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c792cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c7930: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7938u;
}
