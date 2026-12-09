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

// Function: sub_001C645C
// Address: 0x1c645c - 0x1c6560
void sub_001C645C_0x1c645c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C645C_0x1c645c");
#endif

    switch (ctx->pc) {
        case 0x1c64a0u: goto label_1c64a0;
        case 0x1c64c4u: goto label_1c64c4;
        case 0x1c64e0u: goto label_1c64e0;
        case 0x1c6500u: goto label_1c6500;
        case 0x1c6524u: goto label_1c6524;
        case 0x1c6530u: goto label_1c6530;
        case 0x1c653cu: goto label_1c653c;
        default: break;
    }

    ctx->pc = 0x1c645cu;

    // 0x1c645c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c645cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c6460: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c6460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c6464: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c6464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c6468: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6468u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c646c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c646cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6470: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6470u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c6474: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c6474u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6478: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c6478u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c647c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c647cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6480: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6480u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6484: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c6484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c6488: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c6488u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c648c: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c648cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c6490: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c6490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c6494: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c6494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6498: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C6498u;
    SET_GPR_U32(ctx, 31, 0x1C64A0u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C6498u, 0x1C64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C64A0u;
label_1c64a0:
    // 0x1c64a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c64a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c64a4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c64a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c64a8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c64a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c64ac: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C64ACu;
    {
        const bool branch_taken_0x1c64ac = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c64ac) {
            ctx->pc = 0x1C64E0u;
            goto label_1c64e0;
        }
    }
    ctx->pc = 0x1C64B4u;
    // 0x1c64b4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c64b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c64b8: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c64b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c64bc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C64BCu;
    SET_GPR_U32(ctx, 31, 0x1C64C4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C64BCu, 0x1C64C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C64C4u;
label_1c64c4:
    // 0x1c64c4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c64c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c64c8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c64c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c64cc: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c64ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c64d0: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c64d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c64d4: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c64d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c64d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C64D8u;
    {
        const bool branch_taken_0x1c64d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c64d8) {
            ctx->pc = 0x1C6544u;
            goto label_1c6544;
        }
    }
    ctx->pc = 0x1C64E0u;
label_1c64e0:
    // 0x1c64e0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c64e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c64e4: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c64e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c64e8: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c64e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c64ec: 0x3c07001d  lui         $a3, 0x1D
    ctx->pc = 0x1c64ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29 << 16));
    // 0x1c64f0: 0x24e78704  addiu       $a3, $a3, -0x78FC
    ctx->pc = 0x1c64f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936324));
    // 0x1c64f4: 0x8fc80014  lw          $t0, 0x14($fp)
    ctx->pc = 0x1c64f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c64f8: 0xc071958  jal         func_1C6560
    ctx->pc = 0x1C64F8u;
    SET_GPR_U32(ctx, 31, 0x1C6500u);
    ctx->pc = 0x1C6560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6560u, 0x1C64F8u, 0x1C6500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6500u;
label_1c6500:
    // 0x1c6500: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6500u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6504: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6504u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6508: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c650c: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C650Cu;
    {
        const bool branch_taken_0x1c650c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c650c) {
            ctx->pc = 0x1C6524u;
            goto label_1c6524;
        }
    }
    ctx->pc = 0x1C6514u;
    // 0x1c6514: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6518: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6518u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c651c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C651Cu;
    {
        const bool branch_taken_0x1c651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c651c) {
            ctx->pc = 0x1C6544u;
            goto label_1c6544;
        }
    }
    ctx->pc = 0x1C6524u;
label_1c6524:
    // 0x1c6524: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c6524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6528: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6528u;
    SET_GPR_U32(ctx, 31, 0x1C6530u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6528u, 0x1C6530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6530u;
label_1c6530:
    // 0x1c6530: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c6530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6534: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C6534u;
    SET_GPR_U32(ctx, 31, 0x1C653Cu);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C6534u, 0x1C653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C653Cu;
label_1c653c:
    // 0x1c653c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c653cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6540: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6540u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c6544:
    // 0x1c6544: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c6544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c6548: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6548u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c654c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c654cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6550: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c6550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c6554: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c6554u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c6558: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6560u;
}
