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

// Function: sub_001C72EC
// Address: 0x1c72ec - 0x1c73e8
void sub_001C72EC_0x1c72ec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C72EC_0x1c72ec");
#endif

    switch (ctx->pc) {
        case 0x1c7330u: goto label_1c7330;
        case 0x1c7354u: goto label_1c7354;
        case 0x1c7370u: goto label_1c7370;
        case 0x1c7388u: goto label_1c7388;
        case 0x1c73acu: goto label_1c73ac;
        case 0x1c73b8u: goto label_1c73b8;
        case 0x1c73c4u: goto label_1c73c4;
        default: break;
    }

    ctx->pc = 0x1c72ecu;

    // 0x1c72ec: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c72ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c72f0: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c72f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c72f4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c72f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c72f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c72f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c72fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7300: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7300u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7304: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7304u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7308: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c7308u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c730c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c730cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7310: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7310u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7314: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c7314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c7318: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c7318u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c731c: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c731cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c7320: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c7320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c7324: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c7324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7328: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C7328u;
    SET_GPR_U32(ctx, 31, 0x1C7330u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C7328u, 0x1C7330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7330u;
label_1c7330:
    // 0x1c7330: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7330u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7334: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c7334u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7338: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c733c: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C733Cu;
    {
        const bool branch_taken_0x1c733c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c733c) {
            ctx->pc = 0x1C7370u;
            goto label_1c7370;
        }
    }
    ctx->pc = 0x1C7344u;
    // 0x1c7344: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c7344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7348: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c7348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c734c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C734Cu;
    SET_GPR_U32(ctx, 31, 0x1C7354u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C734Cu, 0x1C7354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7354u;
label_1c7354:
    // 0x1c7354: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7354u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7358: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7358u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c735c: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c735cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7360: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c7360u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c7364: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7364u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7368: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C7368u;
    {
        const bool branch_taken_0x1c7368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7368) {
            ctx->pc = 0x1C73CCu;
            goto label_1c73cc;
        }
    }
    ctx->pc = 0x1C7370u;
label_1c7370:
    // 0x1c7370: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c7370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7374: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c7374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c7378: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c7378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c737c: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c737cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7380: 0xc071cfa  jal         func_1C73E8
    ctx->pc = 0x1C7380u;
    SET_GPR_U32(ctx, 31, 0x1C7388u);
    ctx->pc = 0x1C73E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C73E8u, 0x1C7380u, 0x1C7388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7388u;
label_1c7388:
    // 0x1c7388: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7388u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c738c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c738cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7390: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7394: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C7394u;
    {
        const bool branch_taken_0x1c7394 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7394) {
            ctx->pc = 0x1C73ACu;
            goto label_1c73ac;
        }
    }
    ctx->pc = 0x1C739Cu;
    // 0x1c739c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c739cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c73a0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c73a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c73a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C73A4u;
    {
        const bool branch_taken_0x1c73a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c73a4) {
            ctx->pc = 0x1C73CCu;
            goto label_1c73cc;
        }
    }
    ctx->pc = 0x1C73ACu;
label_1c73ac:
    // 0x1c73ac: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c73acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c73b0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C73B0u;
    SET_GPR_U32(ctx, 31, 0x1C73B8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C73B0u, 0x1C73B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C73B8u;
label_1c73b8:
    // 0x1c73b8: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c73b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c73bc: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C73BCu;
    SET_GPR_U32(ctx, 31, 0x1C73C4u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C73BCu, 0x1C73C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C73C4u;
label_1c73c4:
    // 0x1c73c4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c73c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c73c8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c73c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c73cc:
    // 0x1c73cc: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c73ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c73d0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c73d0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73d4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c73d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c73d8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c73d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c73dc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c73dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c73e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C73E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C73E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C73E8u;
}
