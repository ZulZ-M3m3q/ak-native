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

// Function: sub_001C66C0
// Address: 0x1c66c0 - 0x1c67c4
void sub_001C66C0_0x1c66c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C66C0_0x1c66c0");
#endif

    switch (ctx->pc) {
        case 0x1c6704u: goto label_1c6704;
        case 0x1c6728u: goto label_1c6728;
        case 0x1c6744u: goto label_1c6744;
        case 0x1c6764u: goto label_1c6764;
        case 0x1c6788u: goto label_1c6788;
        case 0x1c6794u: goto label_1c6794;
        case 0x1c67a0u: goto label_1c67a0;
        default: break;
    }

    ctx->pc = 0x1c66c0u;

    // 0x1c66c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c66c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c66c4: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c66c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c66c8: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c66c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c66cc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c66ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66d0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c66d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c66d4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c66d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c66d8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c66d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c66dc: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c66dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c66e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c66e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c66e4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c66e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c66e8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c66e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c66ec: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c66ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c66f0: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c66f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c66f4: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c66f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c66f8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c66f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66fc: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C66FCu;
    SET_GPR_U32(ctx, 31, 0x1C6704u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C66FCu, 0x1C6704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6704u;
label_1c6704:
    // 0x1c6704: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6704u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6708: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6708u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c670c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c670cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6710: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6710u;
    {
        const bool branch_taken_0x1c6710 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c6710) {
            ctx->pc = 0x1C6744u;
            goto label_1c6744;
        }
    }
    ctx->pc = 0x1C6718u;
    // 0x1c6718: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c671c: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c671cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c6720: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6720u;
    SET_GPR_U32(ctx, 31, 0x1C6728u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6720u, 0x1C6728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6728u;
label_1c6728:
    // 0x1c6728: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6728u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c672c: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c672cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c6730: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c6730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c6734: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c6734u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c6738: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6738u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c673c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C673Cu;
    {
        const bool branch_taken_0x1c673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c673c) {
            ctx->pc = 0x1C67A8u;
            goto label_1c67a8;
        }
    }
    ctx->pc = 0x1C6744u;
label_1c6744:
    // 0x1c6744: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c6744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c6748: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c6748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c674c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c674cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6750: 0x3c07001d  lui         $a3, 0x1D
    ctx->pc = 0x1c6750u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29 << 16));
    // 0x1c6754: 0x24e78704  addiu       $a3, $a3, -0x78FC
    ctx->pc = 0x1c6754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936324));
    // 0x1c6758: 0x8fc80014  lw          $t0, 0x14($fp)
    ctx->pc = 0x1c6758u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c675c: 0xc0719f1  jal         func_1C67C4
    ctx->pc = 0x1C675Cu;
    SET_GPR_U32(ctx, 31, 0x1C6764u);
    ctx->pc = 0x1C67C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C67C4u, 0x1C675Cu, 0x1C6764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6764u;
label_1c6764:
    // 0x1c6764: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6764u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6768: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6768u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c676c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c676cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6770: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6770u;
    {
        const bool branch_taken_0x1c6770 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6770) {
            ctx->pc = 0x1C6788u;
            goto label_1c6788;
        }
    }
    ctx->pc = 0x1C6778u;
    // 0x1c6778: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c677c: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c677cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c6780: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6780u;
    {
        const bool branch_taken_0x1c6780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6780) {
            ctx->pc = 0x1C67A8u;
            goto label_1c67a8;
        }
    }
    ctx->pc = 0x1C6788u;
label_1c6788:
    // 0x1c6788: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c6788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c678c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C678Cu;
    SET_GPR_U32(ctx, 31, 0x1C6794u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C678Cu, 0x1C6794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6794u;
label_1c6794:
    // 0x1c6794: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c6794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6798: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C6798u;
    SET_GPR_U32(ctx, 31, 0x1C67A0u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C6798u, 0x1C67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C67A0u;
label_1c67a0:
    // 0x1c67a0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c67a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c67a4: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c67a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c67a8:
    // 0x1c67a8: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c67a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c67ac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c67acu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c67b0: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c67b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c67b4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c67b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c67b8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c67b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c67bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C67BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C67BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C67C4u;
}
