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

// Function: sub_0012C360
// Address: 0x12c360 - 0x12c438
void sub_0012C360_0x12c360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C360_0x12c360");
#endif

    switch (ctx->pc) {
        case 0x12c378u: goto label_12c378;
        case 0x12c384u: goto label_12c384;
        case 0x12c390u: goto label_12c390;
        case 0x12c39cu: goto label_12c39c;
        case 0x12c3f4u: goto label_12c3f4;
        case 0x12c40cu: goto label_12c40c;
        case 0x12c428u: goto label_12c428;
        default: break;
    }

    ctx->pc = 0x12c360u;

    // 0x12c360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12c364: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12c368: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12c368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12c36c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12c36cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c370: 0xc041c66  jal         func_107198
    ctx->pc = 0x12C370u;
    SET_GPR_U32(ctx, 31, 0x12C378u);
    ctx->pc = 0x12C374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C370u;
    // 0x12c374: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x12C370u, 0x12C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C378u;
label_12c378:
    // 0x12c378: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x12c378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12c37c: 0xc05951e  jal         func_165478
    ctx->pc = 0x12C37Cu;
    SET_GPR_U32(ctx, 31, 0x12C384u);
    ctx->pc = 0x12C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C37Cu;
    // 0x12c380: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12C37Cu, 0x12C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C384u;
label_12c384:
    // 0x12c384: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c388: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12C388u;
    SET_GPR_U32(ctx, 31, 0x12C390u);
    ctx->pc = 0x12C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C388u;
    // 0x12c38c: 0x2484aa18  addiu       $a0, $a0, -0x55E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12C388u, 0x12C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C390u;
label_12c390:
    // 0x12c390: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x12c390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12c394: 0xc0499e8  jal         func_1267A0
    ctx->pc = 0x12C394u;
    SET_GPR_U32(ctx, 31, 0x12C39Cu);
    ctx->pc = 0x12C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C394u;
    // 0x12c398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1267A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1267A0u, 0x12C394u, 0x12C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C39Cu;
label_12c39c:
    // 0x12c39c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x12C39Cu;
    {
        const bool branch_taken_0x12c39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C39Cu;
        // 0x12c3a0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c39c) {
            ctx->pc = 0x12C428u;
            goto label_12c428;
        }
    }
    ctx->pc = 0x12C3A4u;
    // 0x12c3a4: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12c3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x12c3a8: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x12c3a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12c3ac: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x12c3acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x12c3b0: 0x29af0004  slti        $t7, $t5, 0x4
    ctx->pc = 0x12c3b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12c3b4: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x12C3B4u;
    {
        const bool branch_taken_0x12c3b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3B4u;
        // 0x12c3b8: 0x29ae0006  slti        $t6, $t5, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3b4) {
            ctx->pc = 0x12C3F0u;
            goto label_12c3f0;
        }
    }
    ctx->pc = 0x12C3BCu;
    // 0x12c3bc: 0x15c00013  bnez        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x12C3BCu;
    {
        const bool branch_taken_0x12c3bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3BCu;
        // 0x12c3c0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3bc) {
            ctx->pc = 0x12C40Cu;
            goto label_12c40c;
        }
    }
    ctx->pc = 0x12C3C4u;
    // 0x12c3c4: 0x25affff5  addiu       $t7, $t5, -0xB
    ctx->pc = 0x12c3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967285));
    // 0x12c3c8: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x12c3c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x12c3cc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x12C3CCu;
    {
        const bool branch_taken_0x12c3cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3CCu;
        // 0x12c3d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3cc) {
            ctx->pc = 0x12C3F4u;
            goto label_12c3f4;
        }
    }
    ctx->pc = 0x12C3D4u;
    // 0x12c3d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12c3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12c3d8: 0x8defa1cc  lw          $t7, -0x5E34($t7)
    ctx->pc = 0x12c3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1CCu));
    // 0x12c3dc: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x12C3DCu;
    {
        const bool branch_taken_0x12c3dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3DCu;
        // 0x12c3e0: 0xdfbf0008  ld          $ra, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3dc) {
            ctx->pc = 0x12C3F8u;
            goto label_12c3f8;
        }
    }
    ctx->pc = 0x12C3E4u;
    // 0x12c3e4: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12c3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12c3e8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12c3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c3ec: 0xa1cf0002  sb          $t7, 0x2($t6)
    ctx->pc = 0x12c3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 15));
label_12c3f0:
    // 0x12c3f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12c3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c3f4:
    // 0x12c3f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12c3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_12c3f8:
    // 0x12c3f8: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12c3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12c3fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12c3fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c400: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x12c400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x12c404: 0x8059c1c  j           func_167070
    ctx->pc = 0x12C404u;
    ctx->pc = 0x12C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C404u;
    // 0x12c408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x12C40Cu;
label_12c40c:
    // 0x12c40c: 0x8defa1b8  lw          $t7, -0x5E48($t7)
    ctx->pc = 0x12c40cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294943160)));
    // 0x12c410: 0x11e0fff8  beqz        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12C410u;
    {
        const bool branch_taken_0x12c410 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C410u;
        // 0x12c414: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c410) {
            ctx->pc = 0x12C3F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c3f4;
        }
    }
    ctx->pc = 0x12C418u;
    // 0x12c418: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12c418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12c41c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12c41cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c420: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x12C420u;
    {
        const bool branch_taken_0x12c420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C420u;
        // 0x12c424: 0xa1cf000c  sb          $t7, 0xC($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c420) {
            ctx->pc = 0x12C3F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c3f4;
        }
    }
    ctx->pc = 0x12C428u;
label_12c428:
    // 0x12c428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12c428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c42c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12c42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12c430: 0x3e00008  jr          $ra
    ctx->pc = 0x12C430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C430u;
        // 0x12c434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C438u;
}
