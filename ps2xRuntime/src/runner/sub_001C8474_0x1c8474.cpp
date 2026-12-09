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

// Function: sub_001C8474
// Address: 0x1c8474 - 0x1c8570
void sub_001C8474_0x1c8474(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8474_0x1c8474");
#endif

    switch (ctx->pc) {
        case 0x1c84b8u: goto label_1c84b8;
        case 0x1c84dcu: goto label_1c84dc;
        case 0x1c84f8u: goto label_1c84f8;
        case 0x1c8510u: goto label_1c8510;
        case 0x1c8534u: goto label_1c8534;
        case 0x1c8540u: goto label_1c8540;
        case 0x1c854cu: goto label_1c854c;
        default: break;
    }

    ctx->pc = 0x1c8474u;

    // 0x1c8474: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c8474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c8478: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c8478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c847c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c847cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c8480: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8480u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8484: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8484u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c8488: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8488u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c848c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c848cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c8490: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c8490u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c8494: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c8494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8498: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c8498u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c849c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c849cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c84a0: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c84a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c84a4: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c84a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c84a8: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c84a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c84ac: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c84acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84b0: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C84B0u;
    SET_GPR_U32(ctx, 31, 0x1C84B8u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C84B0u, 0x1C84B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84B8u;
label_1c84b8:
    // 0x1c84b8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c84b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84bc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c84bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c84c0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c84c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c84c4: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C84C4u;
    {
        const bool branch_taken_0x1c84c4 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c84c4) {
            ctx->pc = 0x1C84F8u;
            goto label_1c84f8;
        }
    }
    ctx->pc = 0x1C84CCu;
    // 0x1c84cc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c84ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c84d0: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c84d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c84d4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C84D4u;
    SET_GPR_U32(ctx, 31, 0x1C84DCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C84D4u, 0x1C84DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84DCu;
label_1c84dc:
    // 0x1c84dc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c84dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c84e0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c84e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c84e4: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c84e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c84e8: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c84e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c84ec: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c84ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c84f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C84F0u;
    {
        const bool branch_taken_0x1c84f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c84f0) {
            ctx->pc = 0x1C8554u;
            goto label_1c8554;
        }
    }
    ctx->pc = 0x1C84F8u;
label_1c84f8:
    // 0x1c84f8: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c84f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c84fc: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c84fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c8500: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c8500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c8504: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c8504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c8508: 0xc07215c  jal         func_1C8570
    ctx->pc = 0x1C8508u;
    SET_GPR_U32(ctx, 31, 0x1C8510u);
    ctx->pc = 0x1C8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8570u, 0x1C8508u, 0x1C8510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8510u;
label_1c8510:
    // 0x1c8510: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8510u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8514: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8514u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c8518: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c851c: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C851Cu;
    {
        const bool branch_taken_0x1c851c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c851c) {
            ctx->pc = 0x1C8534u;
            goto label_1c8534;
        }
    }
    ctx->pc = 0x1C8524u;
    // 0x1c8524: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c8528: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c8528u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c852c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C852Cu;
    {
        const bool branch_taken_0x1c852c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c852c) {
            ctx->pc = 0x1C8554u;
            goto label_1c8554;
        }
    }
    ctx->pc = 0x1C8534u;
label_1c8534:
    // 0x1c8534: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c8534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c8538: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C8538u;
    SET_GPR_U32(ctx, 31, 0x1C8540u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C8538u, 0x1C8540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8540u;
label_1c8540:
    // 0x1c8540: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c8540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c8544: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C8544u;
    SET_GPR_U32(ctx, 31, 0x1C854Cu);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C8544u, 0x1C854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C854Cu;
label_1c854c:
    // 0x1c854c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c854cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c8550: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c8550u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c8554:
    // 0x1c8554: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c8554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c8558: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8558u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c855c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c855cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c8560: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c8560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c8564: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c8564u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c8568: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8570u;
}
