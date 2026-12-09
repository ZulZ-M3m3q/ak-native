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

// Function: sub_0017D2D4
// Address: 0x17d2d4 - 0x17d5cc
void sub_0017D2D4_0x17d2d4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D2D4_0x17d2d4");
#endif

    switch (ctx->pc) {
        case 0x17d318u: goto label_17d318;
        case 0x17d348u: goto label_17d348;
        case 0x17d358u: goto label_17d358;
        case 0x17d38cu: goto label_17d38c;
        case 0x17d3bcu: goto label_17d3bc;
        case 0x17d3ccu: goto label_17d3cc;
        case 0x17d3f8u: goto label_17d3f8;
        case 0x17d428u: goto label_17d428;
        case 0x17d438u: goto label_17d438;
        case 0x17d488u: goto label_17d488;
        case 0x17d4b8u: goto label_17d4b8;
        case 0x17d4c8u: goto label_17d4c8;
        case 0x17d4ecu: goto label_17d4ec;
        case 0x17d54cu: goto label_17d54c;
        case 0x17d57cu: goto label_17d57c;
        case 0x17d58cu: goto label_17d58c;
        case 0x17d5b0u: goto label_17d5b0;
        default: break;
    }

    ctx->pc = 0x17d2d4u;

    // 0x17d2d4: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x17d2d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x17d2d8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x17d2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x17d2dc: 0xffbe0078  sd          $fp, 0x78($sp)
    ctx->pc = 0x17d2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 30));
    // 0x17d2e0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x17d2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x17d2e4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17d2e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d2e8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17d2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17d2ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d2f0: 0xade041a0  sw          $zero, 0x41A0($t7)
    ctx->pc = 0x17d2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16800), GPR_U32(ctx, 0));
    // 0x17d2f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d2f8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17d2fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d300: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17d300u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x17d304: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17d304u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d308: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x17d308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x17d30c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d310: 0xc082908  jal         func_20A420
    ctx->pc = 0x17D310u;
    SET_GPR_U32(ctx, 31, 0x17D318u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x17D310u, 0x17D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D318u;
label_17d318:
    // 0x17d318: 0xae024190  sw          $v0, 0x4190($s0)
    ctx->pc = 0x17d318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16784), GPR_U32(ctx, 2));
    // 0x17d31c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d320: 0x8def4190  lw          $t7, 0x4190($t7)
    ctx->pc = 0x17d320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17d324: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17D324u;
    {
        const bool branch_taken_0x17d324 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17d324) {
            ctx->pc = 0x17D360u;
            goto label_17d360;
        }
    }
    ctx->pc = 0x17D32Cu;
    // 0x17d32c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d330: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17d330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17d334: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17d334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17d338: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17d338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17d33c: 0x24060148  addiu       $a2, $zero, 0x148
    ctx->pc = 0x17d33cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
    // 0x17d340: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D340u;
    SET_GPR_U32(ctx, 31, 0x17D348u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D340u, 0x17D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D348u;
label_17d348:
    // 0x17d348: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d34c: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17d34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17d350: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D350u;
    SET_GPR_U32(ctx, 31, 0x17D358u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D350u, 0x17D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D358u;
label_17d358:
    // 0x17d358: 0x0  nop
    ctx->pc = 0x17d358u;
    // NOP
    // 0x17d35c: 0xd  break       0
    ctx->pc = 0x17d35cu;
    runtime->handleBreak(rdram, ctx);
label_17d360:
    // 0x17d360: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d364: 0x8def40cc  lw          $t7, 0x40CC($t7)
    ctx->pc = 0x17d364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17d368: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17d368u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17d36c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d36cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d370: 0x8def40cc  lw          $t7, 0x40CC($t7)
    ctx->pc = 0x17d370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17d374: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17d374u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x17d378: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17d378u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d37c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x17d37cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x17d380: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d384: 0xc082908  jal         func_20A420
    ctx->pc = 0x17D384u;
    SET_GPR_U32(ctx, 31, 0x17D38Cu);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x17D384u, 0x17D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D38Cu;
label_17d38c:
    // 0x17d38c: 0xae024194  sw          $v0, 0x4194($s0)
    ctx->pc = 0x17d38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16788), GPR_U32(ctx, 2));
    // 0x17d390: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d394: 0x8def4194  lw          $t7, 0x4194($t7)
    ctx->pc = 0x17d394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17d398: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17D398u;
    {
        const bool branch_taken_0x17d398 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17d398) {
            ctx->pc = 0x17D3D4u;
            goto label_17d3d4;
        }
    }
    ctx->pc = 0x17D3A0u;
    // 0x17d3a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d3a4: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17d3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17d3a8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17d3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17d3ac: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17d3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17d3b0: 0x2406014d  addiu       $a2, $zero, 0x14D
    ctx->pc = 0x17d3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 333));
    // 0x17d3b4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D3B4u;
    SET_GPR_U32(ctx, 31, 0x17D3BCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D3B4u, 0x17D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3BCu;
label_17d3bc:
    // 0x17d3bc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d3c0: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17d3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17d3c4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D3C4u;
    SET_GPR_U32(ctx, 31, 0x17D3CCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D3C4u, 0x17D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3CCu;
label_17d3cc:
    // 0x17d3cc: 0x0  nop
    ctx->pc = 0x17d3ccu;
    // NOP
    // 0x17d3d0: 0xd  break       0
    ctx->pc = 0x17d3d0u;
    runtime->handleBreak(rdram, ctx);
label_17d3d4:
    // 0x17d3d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d3d8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17d3dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d3e0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17d3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x17d3e4: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17d3e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d3e8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x17d3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x17d3ec: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d3f0: 0xc082908  jal         func_20A420
    ctx->pc = 0x17D3F0u;
    SET_GPR_U32(ctx, 31, 0x17D3F8u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x17D3F0u, 0x17D3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3F8u;
label_17d3f8:
    // 0x17d3f8: 0xae0243c8  sw          $v0, 0x43C8($s0)
    ctx->pc = 0x17d3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17352), GPR_U32(ctx, 2));
    // 0x17d3fc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d400: 0x8def43c8  lw          $t7, 0x43C8($t7)
    ctx->pc = 0x17d400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17d404: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17D404u;
    {
        const bool branch_taken_0x17d404 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17d404) {
            ctx->pc = 0x17D440u;
            goto label_17d440;
        }
    }
    ctx->pc = 0x17D40Cu;
    // 0x17d40c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d40cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d410: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17d410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17d414: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17d414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17d418: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17d418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17d41c: 0x24060153  addiu       $a2, $zero, 0x153
    ctx->pc = 0x17d41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 339));
    // 0x17d420: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D420u;
    SET_GPR_U32(ctx, 31, 0x17D428u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D420u, 0x17D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D428u;
label_17d428:
    // 0x17d428: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d428u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d42c: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17d42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17d430: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D430u;
    SET_GPR_U32(ctx, 31, 0x17D438u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D430u, 0x17D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D438u;
label_17d438:
    // 0x17d438: 0x0  nop
    ctx->pc = 0x17d438u;
    // NOP
    // 0x17d43c: 0xd  break       0
    ctx->pc = 0x17d43cu;
    runtime->handleBreak(rdram, ctx);
label_17d440:
    // 0x17d440: 0x3c0f0018  lui         $t7, 0x18
    ctx->pc = 0x17d440u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)24 << 16));
    // 0x17d444: 0x25efff18  addiu       $t7, $t7, -0xE8
    ctx->pc = 0x17d444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967064));
    // 0x17d448: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x17d448u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x17d44c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d44cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d450: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x17d450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x17d454: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x17d454u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x17d458: 0x240f2000  addiu       $t7, $zero, 0x2000
    ctx->pc = 0x17d458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x17d45c: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17d45cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x17d460: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x17d460u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x17d464: 0x25ef1b70  addiu       $t7, $t7, 0x1B70
    ctx->pc = 0x17d464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7024));
    // 0x17d468: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x17d468u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x17d46c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17d46cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17d470: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x17d470u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x17d474: 0xafc00050  sw          $zero, 0x50($fp)
    ctx->pc = 0x17d474u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 0));
    // 0x17d478: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x17d478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x17d47c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d480: 0xc082888  jal         func_20A220
    ctx->pc = 0x17D480u;
    SET_GPR_U32(ctx, 31, 0x17D488u);
    ctx->pc = 0x20A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A220u, 0x17D480u, 0x17D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D488u;
label_17d488:
    // 0x17d488: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d488u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d48c: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x17d48cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x17d490: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x17d490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x17d494: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17D494u;
    {
        const bool branch_taken_0x17d494 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17d494) {
            ctx->pc = 0x17D4D0u;
            goto label_17d4d0;
        }
    }
    ctx->pc = 0x17D49Cu;
    // 0x17d49c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d49cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d4a0: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17d4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17d4a4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17d4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17d4a8: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17d4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17d4ac: 0x2406015f  addiu       $a2, $zero, 0x15F
    ctx->pc = 0x17d4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
    // 0x17d4b0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D4B0u;
    SET_GPR_U32(ctx, 31, 0x17D4B8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D4B0u, 0x17D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4B8u;
label_17d4b8:
    // 0x17d4b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d4bc: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17d4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17d4c0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D4C0u;
    SET_GPR_U32(ctx, 31, 0x17D4C8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D4C0u, 0x17D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4C8u;
label_17d4c8:
    // 0x17d4c8: 0x0  nop
    ctx->pc = 0x17d4c8u;
    // NOP
    // 0x17d4cc: 0xd  break       0
    ctx->pc = 0x17d4ccu;
    runtime->handleBreak(rdram, ctx);
label_17d4d0:
    // 0x17d4d0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d4d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d4d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d4d8: 0xadcf4198  sw          $t7, 0x4198($t6)
    ctx->pc = 0x17d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16792), GPR_U32(ctx, 15));
    // 0x17d4dc: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x17d4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x17d4e0: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17d4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d4e4: 0xc082d58  jal         func_20B560
    ctx->pc = 0x17D4E4u;
    SET_GPR_U32(ctx, 31, 0x17D4ECu);
    ctx->pc = 0x20B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B560u, 0x17D4E4u, 0x17D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4ECu;
label_17d4ec:
    // 0x17d4ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d4f0: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x17d4f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x17d4f4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x17d4f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x17d4f8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x17d4f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x17d4fc: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x17D4FCu;
    {
        const bool branch_taken_0x17d4fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d4fc) {
            ctx->pc = 0x17D5B0u;
            goto label_17d5b0;
        }
    }
    ctx->pc = 0x17D504u;
    // 0x17d504: 0x3c0f0018  lui         $t7, 0x18
    ctx->pc = 0x17d504u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)24 << 16));
    // 0x17d508: 0x25efff58  addiu       $t7, $t7, -0xA8
    ctx->pc = 0x17d508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967128));
    // 0x17d50c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x17d50cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x17d510: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d514: 0x25ef20c0  addiu       $t7, $t7, 0x20C0
    ctx->pc = 0x17d514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8384));
    // 0x17d518: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x17d518u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x17d51c: 0x240f2000  addiu       $t7, $zero, 0x2000
    ctx->pc = 0x17d51cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x17d520: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17d520u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x17d524: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x17d524u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x17d528: 0x25ef1b70  addiu       $t7, $t7, 0x1B70
    ctx->pc = 0x17d528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7024));
    // 0x17d52c: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x17d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x17d530: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x17d530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17d534: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x17d534u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x17d538: 0xafc00050  sw          $zero, 0x50($fp)
    ctx->pc = 0x17d538u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 0));
    // 0x17d53c: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x17d53cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x17d540: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d544: 0xc082888  jal         func_20A220
    ctx->pc = 0x17D544u;
    SET_GPR_U32(ctx, 31, 0x17D54Cu);
    ctx->pc = 0x20A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A220u, 0x17D544u, 0x17D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D54Cu;
label_17d54c:
    // 0x17d54c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d54cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d550: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x17d550u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x17d554: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x17d554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x17d558: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17D558u;
    {
        const bool branch_taken_0x17d558 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17d558) {
            ctx->pc = 0x17D594u;
            goto label_17d594;
        }
    }
    ctx->pc = 0x17D560u;
    // 0x17d560: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d564: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17d564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17d568: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17d568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17d56c: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17d56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17d570: 0x2406016c  addiu       $a2, $zero, 0x16C
    ctx->pc = 0x17d570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    // 0x17d574: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D574u;
    SET_GPR_U32(ctx, 31, 0x17D57Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D574u, 0x17D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D57Cu;
label_17d57c:
    // 0x17d57c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17d57cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17d580: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17d580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17d584: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17D584u;
    SET_GPR_U32(ctx, 31, 0x17D58Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17D584u, 0x17D58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D58Cu;
label_17d58c:
    // 0x17d58c: 0x0  nop
    ctx->pc = 0x17d58cu;
    // NOP
    // 0x17d590: 0xd  break       0
    ctx->pc = 0x17d590u;
    runtime->handleBreak(rdram, ctx);
label_17d594:
    // 0x17d594: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d594u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d598: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d59c: 0xadcf419c  sw          $t7, 0x419C($t6)
    ctx->pc = 0x17d59cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16796), GPR_U32(ctx, 15));
    // 0x17d5a0: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x17d5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x17d5a4: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17d5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d5a8: 0xc082d58  jal         func_20B560
    ctx->pc = 0x17D5A8u;
    SET_GPR_U32(ctx, 31, 0x17D5B0u);
    ctx->pc = 0x20B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B560u, 0x17D5A8u, 0x17D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D5B0u;
label_17d5b0:
    // 0x17d5b0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17d5b0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d5b4: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x17d5b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17d5b8: 0xdfbe0078  ld          $fp, 0x78($sp)
    ctx->pc = 0x17d5b8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x17d5bc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x17d5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17d5c0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x17d5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17d5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x17D5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D5CCu;
}
