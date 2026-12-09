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

// Function: sub_0025A2B8
// Address: 0x25a2b8 - 0x25a468
void sub_0025A2B8_0x25a2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A2B8_0x25a2b8");
#endif

    switch (ctx->pc) {
        case 0x25a2b8u: goto label_25a2b8;
        case 0x25a2bcu: goto label_25a2bc;
        case 0x25a2c0u: goto label_25a2c0;
        case 0x25a2c4u: goto label_25a2c4;
        case 0x25a2c8u: goto label_25a2c8;
        case 0x25a2ccu: goto label_25a2cc;
        case 0x25a2d0u: goto label_25a2d0;
        case 0x25a2d4u: goto label_25a2d4;
        case 0x25a2d8u: goto label_25a2d8;
        case 0x25a2dcu: goto label_25a2dc;
        case 0x25a2e0u: goto label_25a2e0;
        case 0x25a2e4u: goto label_25a2e4;
        case 0x25a2e8u: goto label_25a2e8;
        case 0x25a2ecu: goto label_25a2ec;
        case 0x25a2f0u: goto label_25a2f0;
        case 0x25a2f4u: goto label_25a2f4;
        case 0x25a2f8u: goto label_25a2f8;
        case 0x25a2fcu: goto label_25a2fc;
        case 0x25a300u: goto label_25a300;
        case 0x25a304u: goto label_25a304;
        case 0x25a308u: goto label_25a308;
        case 0x25a30cu: goto label_25a30c;
        case 0x25a310u: goto label_25a310;
        case 0x25a314u: goto label_25a314;
        case 0x25a318u: goto label_25a318;
        case 0x25a31cu: goto label_25a31c;
        case 0x25a320u: goto label_25a320;
        case 0x25a324u: goto label_25a324;
        case 0x25a328u: goto label_25a328;
        case 0x25a32cu: goto label_25a32c;
        case 0x25a330u: goto label_25a330;
        case 0x25a334u: goto label_25a334;
        case 0x25a338u: goto label_25a338;
        case 0x25a33cu: goto label_25a33c;
        case 0x25a340u: goto label_25a340;
        case 0x25a344u: goto label_25a344;
        case 0x25a348u: goto label_25a348;
        case 0x25a34cu: goto label_25a34c;
        case 0x25a350u: goto label_25a350;
        case 0x25a354u: goto label_25a354;
        case 0x25a358u: goto label_25a358;
        case 0x25a35cu: goto label_25a35c;
        case 0x25a360u: goto label_25a360;
        case 0x25a364u: goto label_25a364;
        case 0x25a368u: goto label_25a368;
        case 0x25a36cu: goto label_25a36c;
        case 0x25a370u: goto label_25a370;
        case 0x25a374u: goto label_25a374;
        case 0x25a378u: goto label_25a378;
        case 0x25a37cu: goto label_25a37c;
        case 0x25a380u: goto label_25a380;
        case 0x25a384u: goto label_25a384;
        case 0x25a388u: goto label_25a388;
        case 0x25a38cu: goto label_25a38c;
        case 0x25a390u: goto label_25a390;
        case 0x25a394u: goto label_25a394;
        case 0x25a398u: goto label_25a398;
        case 0x25a39cu: goto label_25a39c;
        case 0x25a3a0u: goto label_25a3a0;
        case 0x25a3a4u: goto label_25a3a4;
        case 0x25a3a8u: goto label_25a3a8;
        case 0x25a3acu: goto label_25a3ac;
        case 0x25a3b0u: goto label_25a3b0;
        case 0x25a3b4u: goto label_25a3b4;
        case 0x25a3b8u: goto label_25a3b8;
        case 0x25a3bcu: goto label_25a3bc;
        case 0x25a3c0u: goto label_25a3c0;
        case 0x25a3c4u: goto label_25a3c4;
        case 0x25a3c8u: goto label_25a3c8;
        case 0x25a3ccu: goto label_25a3cc;
        case 0x25a3d0u: goto label_25a3d0;
        case 0x25a3d4u: goto label_25a3d4;
        case 0x25a3d8u: goto label_25a3d8;
        case 0x25a3dcu: goto label_25a3dc;
        case 0x25a3e0u: goto label_25a3e0;
        case 0x25a3e4u: goto label_25a3e4;
        case 0x25a3e8u: goto label_25a3e8;
        case 0x25a3ecu: goto label_25a3ec;
        case 0x25a3f0u: goto label_25a3f0;
        case 0x25a3f4u: goto label_25a3f4;
        case 0x25a3f8u: goto label_25a3f8;
        case 0x25a3fcu: goto label_25a3fc;
        case 0x25a400u: goto label_25a400;
        case 0x25a404u: goto label_25a404;
        case 0x25a408u: goto label_25a408;
        case 0x25a40cu: goto label_25a40c;
        case 0x25a410u: goto label_25a410;
        case 0x25a414u: goto label_25a414;
        case 0x25a418u: goto label_25a418;
        case 0x25a41cu: goto label_25a41c;
        case 0x25a420u: goto label_25a420;
        case 0x25a424u: goto label_25a424;
        case 0x25a428u: goto label_25a428;
        case 0x25a42cu: goto label_25a42c;
        case 0x25a430u: goto label_25a430;
        case 0x25a434u: goto label_25a434;
        case 0x25a438u: goto label_25a438;
        case 0x25a43cu: goto label_25a43c;
        case 0x25a440u: goto label_25a440;
        case 0x25a444u: goto label_25a444;
        case 0x25a448u: goto label_25a448;
        case 0x25a44cu: goto label_25a44c;
        case 0x25a450u: goto label_25a450;
        case 0x25a454u: goto label_25a454;
        case 0x25a458u: goto label_25a458;
        case 0x25a45cu: goto label_25a45c;
        case 0x25a460u: goto label_25a460;
        case 0x25a464u: goto label_25a464;
        default: break;
    }

    ctx->pc = 0x25a2b8u;

label_25a2b8:
    // 0x25a2b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25a2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_25a2bc:
    // 0x25a2bc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25a2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_25a2c0:
    // 0x25a2c0: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x25a2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_25a2c4:
    // 0x25a2c4: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x25a2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_25a2c8:
    // 0x25a2c8: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x25a2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_25a2cc:
    // 0x25a2cc: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x25a2ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_25a2d0:
    // 0x25a2d0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x25a2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_25a2d4:
    // 0x25a2d4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25a2d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25a2d8:
    // 0x25a2d8: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x25a2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_25a2dc:
    // 0x25a2dc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x25a2dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a2e0:
    // 0x25a2e0: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x25a2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_25a2e4:
    // 0x25a2e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25a2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25a2e8:
    // 0x25a2e8: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x25a2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_25a2ec:
    // 0x25a2ec: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x25a2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25a2f0:
    // 0x25a2f0: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x25a2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_25a2f4:
    // 0x25a2f4: 0x250500a8  addiu       $a1, $t0, 0xA8
    ctx->pc = 0x25a2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_25a2f8:
    // 0x25a2f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x25a2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_25a2fc:
    // 0x25a2fc: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x25a2fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25a300:
    // 0x25a300: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25a300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25a304:
    // 0x25a304: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x25a304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_25a308:
    // 0x25a308: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x25a308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_25a30c:
    // 0x25a30c: 0xc07b692  jal         func_1EDA48
label_25a310:
    if (ctx->pc == 0x25A310u) {
        ctx->pc = 0x25A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A30Cu;
        // 0x25a310: 0x25f03df0  addiu       $s0, $t7, 0x3DF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 15856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A314u;
        goto label_25a314;
    }
    ctx->pc = 0x25A30Cu;
    SET_GPR_U32(ctx, 31, 0x25A314u);
    ctx->pc = 0x25A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A30Cu;
    // 0x25a310: 0x25f03df0  addiu       $s0, $t7, 0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 15856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25A30Cu, 0x25A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A314u;
label_25a314:
    // 0x25a314: 0xc07bb68  jal         func_1EEDA0
label_25a318:
    if (ctx->pc == 0x25A318u) {
        ctx->pc = 0x25A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A314u;
        // 0x25a318: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A31Cu;
        goto label_25a31c;
    }
    ctx->pc = 0x25A314u;
    SET_GPR_U32(ctx, 31, 0x25A31Cu);
    ctx->pc = 0x25A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A314u;
    // 0x25a318: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x25A314u, 0x25A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A31Cu;
label_25a31c:
    // 0x25a31c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25a31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25a320:
    // 0x25a320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25a320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a324:
    // 0x25a324: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x25a324u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_25a328:
    // 0x25a328: 0x26060003  addiu       $a2, $s0, 0x3
    ctx->pc = 0x25a328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
label_25a32c:
    // 0x25a32c: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x25a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_25a330:
    // 0x25a330: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25a330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25a334:
    // 0x25a334: 0x40f809  jalr        $v0
label_25a338:
    if (ctx->pc == 0x25A338u) {
        ctx->pc = 0x25A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A334u;
        // 0x25a338: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A33Cu;
        goto label_25a33c;
    }
    ctx->pc = 0x25A334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25A33Cu);
        ctx->pc = 0x25A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A334u;
        // 0x25a338: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A334u, 0x25A33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A33Cu;
label_25a33c:
    // 0x25a33c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x25a33cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25a340:
    // 0x25a340: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25a340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25a344:
    // 0x25a344: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25a344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25a348:
    // 0x25a348: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x25a348u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25a34c:
    // 0x25a34c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x25a34cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25a350:
    // 0x25a350: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25a350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25a354:
    // 0x25a354: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25a354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25a358:
    // 0x25a358: 0xc096d58  jal         func_25B560
label_25a35c:
    if (ctx->pc == 0x25A35Cu) {
        ctx->pc = 0x25A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A358u;
        // 0x25a35c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A360u;
        goto label_25a360;
    }
    ctx->pc = 0x25A358u;
    SET_GPR_U32(ctx, 31, 0x25A360u);
    ctx->pc = 0x25A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A358u;
    // 0x25a35c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B560u, 0x25A358u, 0x25A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A360u;
label_25a360:
    // 0x25a360: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25a360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a364:
    // 0x25a364: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x25a364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25a368:
    // 0x25a368: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25a36c:
    if (ctx->pc == 0x25A36Cu) {
        ctx->pc = 0x25A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A368u;
        // 0x25a36c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A370u;
        goto label_25a370;
    }
    ctx->pc = 0x25A368u;
    {
        const bool branch_taken_0x25a368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A368u;
        // 0x25a36c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a368) {
            ctx->pc = 0x25A398u;
            goto label_25a398;
        }
    }
    ctx->pc = 0x25A370u;
label_25a370:
    // 0x25a370: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25a370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25a374:
    // 0x25a374: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
label_25a378:
    if (ctx->pc == 0x25A378u) {
        ctx->pc = 0x25A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A374u;
        // 0x25a378: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A37Cu;
        goto label_25a37c;
    }
    ctx->pc = 0x25A374u;
    {
        const bool branch_taken_0x25a374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a374) {
            ctx->pc = 0x25A378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A374u;
            // 0x25a378: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A438u;
            goto label_25a438;
        }
    }
    ctx->pc = 0x25A37Cu;
label_25a37c:
    // 0x25a37c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25a37cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25a380:
    // 0x25a380: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25a380u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25a384:
    // 0x25a384: 0x51e0002c  beql        $t7, $zero, . + 4 + (0x2C << 2)
label_25a388:
    if (ctx->pc == 0x25A388u) {
        ctx->pc = 0x25A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A384u;
        // 0x25a388: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A38Cu;
        goto label_25a38c;
    }
    ctx->pc = 0x25A384u;
    {
        const bool branch_taken_0x25a384 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a384) {
            ctx->pc = 0x25A388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A384u;
            // 0x25a388: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A438u;
            goto label_25a438;
        }
    }
    ctx->pc = 0x25A38Cu;
label_25a38c:
    // 0x25a38c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25a38cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25a390:
    // 0x25a390: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
label_25a394:
    if (ctx->pc == 0x25A394u) {
        ctx->pc = 0x25A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A390u;
        // 0x25a394: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A398u;
        goto label_25a398;
    }
    ctx->pc = 0x25A390u;
    {
        const bool branch_taken_0x25a390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x25a390) {
            ctx->pc = 0x25A394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A390u;
            // 0x25a394: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A3A0u;
            goto label_25a3a0;
        }
    }
    ctx->pc = 0x25A398u;
label_25a398:
    // 0x25a398: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25a398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a39c:
    // 0x25a39c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25a39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25a3a0:
    // 0x25a3a0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25a3a4:
    if (ctx->pc == 0x25A3A4u) {
        ctx->pc = 0x25A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3A0u;
        // 0x25a3a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3A8u;
        goto label_25a3a8;
    }
    ctx->pc = 0x25A3A0u;
    {
        const bool branch_taken_0x25a3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3A0u;
        // 0x25a3a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a3a0) {
            ctx->pc = 0x25A3B8u;
            goto label_25a3b8;
        }
    }
    ctx->pc = 0x25A3A8u;
label_25a3a8:
    // 0x25a3a8: 0xc098042  jal         func_260108
label_25a3ac:
    if (ctx->pc == 0x25A3ACu) {
        ctx->pc = 0x25A3B0u;
        goto label_25a3b0;
    }
    ctx->pc = 0x25A3A8u;
    SET_GPR_U32(ctx, 31, 0x25A3B0u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25A3A8u, 0x25A3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3B0u;
label_25a3b0:
    // 0x25a3b0: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
label_25a3b4:
    if (ctx->pc == 0x25A3B4u) {
        ctx->pc = 0x25A3B8u;
        goto label_25a3b8;
    }
    ctx->pc = 0x25A3B0u;
    {
        const bool branch_taken_0x25a3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x25a3b0) {
            ctx->pc = 0x25A3BCu;
            goto label_25a3bc;
        }
    }
    ctx->pc = 0x25A3B8u;
label_25a3b8:
    // 0x25a3b8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25a3b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a3bc:
    // 0x25a3bc: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
label_25a3c0:
    if (ctx->pc == 0x25A3C0u) {
        ctx->pc = 0x25A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3BCu;
        // 0x25a3c0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3C4u;
        goto label_25a3c4;
    }
    ctx->pc = 0x25A3BCu;
    {
        const bool branch_taken_0x25a3bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3BCu;
        // 0x25a3c0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a3bc) {
            ctx->pc = 0x25A428u;
            goto label_25a428;
        }
    }
    ctx->pc = 0x25A3C4u;
label_25a3c4:
    // 0x25a3c4: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25a3c8:
    if (ctx->pc == 0x25A3C8u) {
        ctx->pc = 0x25A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3C4u;
        // 0x25a3c8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3CCu;
        goto label_25a3cc;
    }
    ctx->pc = 0x25A3C4u;
    {
        const bool branch_taken_0x25a3c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a3c4) {
            ctx->pc = 0x25A3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A3C4u;
            // 0x25a3c8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A3CCu;
            goto label_25a3cc;
        }
    }
    ctx->pc = 0x25A3CCu;
label_25a3cc:
    // 0x25a3cc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_25a3d0:
    if (ctx->pc == 0x25A3D0u) {
        ctx->pc = 0x25A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3CCu;
        // 0x25a3d0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3D4u;
        goto label_25a3d4;
    }
    ctx->pc = 0x25A3CCu;
    {
        const bool branch_taken_0x25a3cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3CCu;
        // 0x25a3d0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a3cc) {
            ctx->pc = 0x25A3E4u;
            goto label_25a3e4;
        }
    }
    ctx->pc = 0x25A3D4u;
label_25a3d4:
    // 0x25a3d4: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x25a3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_25a3d8:
    // 0x25a3d8: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x25a3d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_25a3dc:
    // 0x25a3dc: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x25a3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
label_25a3e0:
    // 0x25a3e0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25a3e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25a3e4:
    // 0x25a3e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25a3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25a3e8:
    // 0x25a3e8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25a3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a3ec:
    // 0x25a3ec: 0xaeee0004  sw          $t6, 0x4($s7)
    ctx->pc = 0x25a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 14));
label_25a3f0:
    // 0x25a3f0: 0xc07b60a  jal         func_1ED828
label_25a3f4:
    if (ctx->pc == 0x25A3F4u) {
        ctx->pc = 0x25A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3F0u;
        // 0x25a3f4: 0xaeef0000  sw          $t7, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3F8u;
        goto label_25a3f8;
    }
    ctx->pc = 0x25A3F0u;
    SET_GPR_U32(ctx, 31, 0x25A3F8u);
    ctx->pc = 0x25A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3F0u;
    // 0x25a3f4: 0xaeef0000  sw          $t7, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25A3F0u, 0x25A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3F8u;
label_25a3f8:
    // 0x25a3f8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x25a3f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_25a3fc:
    // 0x25a3fc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25a3fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25a400:
    // 0x25a400: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x25a400u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25a404:
    // 0x25a404: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x25a404u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_25a408:
    // 0x25a408: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x25a408u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_25a40c:
    // 0x25a40c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x25a40cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_25a410:
    // 0x25a410: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x25a410u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_25a414:
    // 0x25a414: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x25a414u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25a418:
    // 0x25a418: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x25a418u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25a41c:
    // 0x25a41c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x25a41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25a420:
    // 0x25a420: 0x3e00008  jr          $ra
label_25a424:
    if (ctx->pc == 0x25A424u) {
        ctx->pc = 0x25A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A420u;
        // 0x25a424: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A428u;
        goto label_25a428;
    }
    ctx->pc = 0x25A420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A420u;
        // 0x25a424: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A428u;
label_25a428:
    // 0x25a428: 0x1600ffe8  bnez        $s0, . + 4 + (-0x18 << 2)
label_25a42c:
    if (ctx->pc == 0x25A42Cu) {
        ctx->pc = 0x25A430u;
        goto label_25a430;
    }
    ctx->pc = 0x25A428u;
    {
        const bool branch_taken_0x25a428 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a428) {
            ctx->pc = 0x25A3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a3cc;
        }
    }
    ctx->pc = 0x25A430u;
label_25a430:
    // 0x25a430: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_25a434:
    if (ctx->pc == 0x25A434u) {
        ctx->pc = 0x25A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A430u;
        // 0x25a434: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A438u;
        goto label_25a438;
    }
    ctx->pc = 0x25A430u;
    {
        const bool branch_taken_0x25a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A430u;
        // 0x25a434: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a430) {
            ctx->pc = 0x25A3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a3cc;
        }
    }
    ctx->pc = 0x25A438u;
label_25a438:
    // 0x25a438: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25a438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25a43c:
    // 0x25a43c: 0x40f809  jalr        $v0
label_25a440:
    if (ctx->pc == 0x25A440u) {
        ctx->pc = 0x25A444u;
        goto label_25a444;
    }
    ctx->pc = 0x25A43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25A444u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A43Cu, 0x25A444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A444u;
label_25a444:
    // 0x25a444: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_25a448:
    if (ctx->pc == 0x25A448u) {
        ctx->pc = 0x25A44Cu;
        goto label_25a44c;
    }
    ctx->pc = 0x25A444u;
    {
        const bool branch_taken_0x25a444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a444) {
            ctx->pc = 0x25A390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a390;
        }
    }
    ctx->pc = 0x25A44Cu;
label_25a44c:
    // 0x25a44c: 0x0  nop
    ctx->pc = 0x25a44cu;
    // NOP
label_25a450:
    // 0x25a450: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a454:
    // 0x25a454: 0xc07b60a  jal         func_1ED828
label_25a458:
    if (ctx->pc == 0x25A458u) {
        ctx->pc = 0x25A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A454u;
        // 0x25a458: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A45Cu;
        goto label_25a45c;
    }
    ctx->pc = 0x25A454u;
    SET_GPR_U32(ctx, 31, 0x25A45Cu);
    ctx->pc = 0x25A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A454u;
    // 0x25a458: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25A454u, 0x25A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A45Cu;
label_25a45c:
    // 0x25a45c: 0xc07e820  jal         func_1FA080
label_25a460:
    if (ctx->pc == 0x25A460u) {
        ctx->pc = 0x25A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A45Cu;
        // 0x25a460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A464u;
        goto label_25a464;
    }
    ctx->pc = 0x25A45Cu;
    SET_GPR_U32(ctx, 31, 0x25A464u);
    ctx->pc = 0x25A460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A45Cu;
    // 0x25a460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25A45Cu, 0x25A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A464u;
label_25a464:
    // 0x25a464: 0x0  nop
    ctx->pc = 0x25a464u;
    // NOP
    ctx->pc = 0x25a468u;
}
