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

// Function: sub_001C8260
// Address: 0x1c8260 - 0x1c8354
void sub_001C8260_0x1c8260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8260_0x1c8260");
#endif

    switch (ctx->pc) {
        case 0x1c829cu: goto label_1c829c;
        case 0x1c82c0u: goto label_1c82c0;
        case 0x1c82dcu: goto label_1c82dc;
        case 0x1c82f4u: goto label_1c82f4;
        case 0x1c8318u: goto label_1c8318;
        case 0x1c8324u: goto label_1c8324;
        case 0x1c8330u: goto label_1c8330;
        default: break;
    }

    ctx->pc = 0x1c8260u;

    // 0x1c8260: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c8260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c8264: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c8264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1c8268: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c8268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1c826c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c826cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8270: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8270u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c8274: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1c8274u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
    // 0x1c8278: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c8278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c827c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c827cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c8280: 0x27cf0008  addiu       $t7, $fp, 0x8
    ctx->pc = 0x1c8280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x1c8284: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c8284u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c8288: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1c8288u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1c828c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c828cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c8290: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c8290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8294: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C8294u;
    SET_GPR_U32(ctx, 31, 0x1C829Cu);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C8294u, 0x1C829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C829Cu;
label_1c829c:
    // 0x1c829c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c829cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82a0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c82a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c82a4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c82a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c82a8: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C82A8u;
    {
        const bool branch_taken_0x1c82a8 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c82a8) {
            ctx->pc = 0x1C82DCu;
            goto label_1c82dc;
        }
    }
    ctx->pc = 0x1C82B0u;
    // 0x1c82b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c82b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c82b4: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c82b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c82b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C82B8u;
    SET_GPR_U32(ctx, 31, 0x1C82C0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C82B8u, 0x1C82C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82C0u;
label_1c82c0:
    // 0x1c82c0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c82c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c82c4: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c82c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c82c8: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c82c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c82cc: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c82ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c82d0: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c82d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c82d4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C82D4u;
    {
        const bool branch_taken_0x1c82d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c82d4) {
            ctx->pc = 0x1C8338u;
            goto label_1c8338;
        }
    }
    ctx->pc = 0x1C82DCu;
label_1c82dc:
    // 0x1c82dc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c82dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c82e0: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c82e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c82e4: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c82e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c82e8: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c82e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c82ec: 0xc0720d5  jal         func_1C8354
    ctx->pc = 0x1C82ECu;
    SET_GPR_U32(ctx, 31, 0x1C82F4u);
    ctx->pc = 0x1C8354u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8354u, 0x1C82ECu, 0x1C82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82F4u;
label_1c82f4:
    // 0x1c82f4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c82f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82f8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c82f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c82fc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c82fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c8300: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8300u;
    {
        const bool branch_taken_0x1c8300 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c8300) {
            ctx->pc = 0x1C8318u;
            goto label_1c8318;
        }
    }
    ctx->pc = 0x1C8308u;
    // 0x1c8308: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c830c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c830cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c8310: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8310u;
    {
        const bool branch_taken_0x1c8310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8310) {
            ctx->pc = 0x1C8338u;
            goto label_1c8338;
        }
    }
    ctx->pc = 0x1C8318u;
label_1c8318:
    // 0x1c8318: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c8318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c831c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C831Cu;
    SET_GPR_U32(ctx, 31, 0x1C8324u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C831Cu, 0x1C8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8324u;
label_1c8324:
    // 0x1c8324: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c8324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c8328: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C8328u;
    SET_GPR_U32(ctx, 31, 0x1C8330u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C8328u, 0x1C8330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8330u;
label_1c8330:
    // 0x1c8330: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c8330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c8334: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c8334u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c8338:
    // 0x1c8338: 0x8fc20030  lw          $v0, 0x30($fp)
    ctx->pc = 0x1c8338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c833c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c833cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8340: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c8340u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8344: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c8344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c8348: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c8348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c834c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C834Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C834Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8354u;
}
