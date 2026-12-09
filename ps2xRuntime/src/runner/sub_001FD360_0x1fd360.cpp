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

// Function: sub_001FD360
// Address: 0x1fd360 - 0x1fd460
void sub_001FD360_0x1fd360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD360_0x1fd360");
#endif

    switch (ctx->pc) {
        case 0x1fd388u: goto label_1fd388;
        case 0x1fd3acu: goto label_1fd3ac;
        case 0x1fd3e4u: goto label_1fd3e4;
        case 0x1fd3e8u: goto label_1fd3e8;
        case 0x1fd3f0u: goto label_1fd3f0;
        case 0x1fd3fcu: goto label_1fd3fc;
        case 0x1fd404u: goto label_1fd404;
        default: break;
    }

    ctx->pc = 0x1fd360u;

    // 0x1fd360: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1fd360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fd364: 0x2dcf0002  sltiu       $t7, $t6, 0x2
    ctx->pc = 0x1fd364u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fd368: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD368u;
    {
        const bool branch_taken_0x1fd368 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd368) {
            ctx->pc = 0x1FD380u;
            goto label_1fd380;
        }
    }
    ctx->pc = 0x1FD370u;
    // 0x1fd370: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x1fd370u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fd374: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x1fd374u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fd378: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD378u;
    {
        const bool branch_taken_0x1fd378 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD378u;
        // 0x1fd37c: 0x39cf0004  xori        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd378) {
            ctx->pc = 0x1FD388u;
            goto label_1fd388;
        }
    }
    ctx->pc = 0x1FD380u;
label_1fd380:
    // 0x1fd380: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD380u;
        // 0x1fd384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD388u;
label_1fd388:
    // 0x1fd388: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD388u;
    {
        const bool branch_taken_0x1fd388 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD388u;
        // 0x1fd38c: 0x39cf0004  xori        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd388) {
            ctx->pc = 0x1FD3ACu;
            goto label_1fd3ac;
        }
    }
    ctx->pc = 0x1FD390u;
    // 0x1fd390: 0x39af0004  xori        $t7, $t5, 0x4
    ctx->pc = 0x1fd390u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)4);
    // 0x1fd394: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD394u;
    {
        const bool branch_taken_0x1fd394 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD394u;
        // 0x1fd398: 0x39cf0004  xori        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd394) {
            ctx->pc = 0x1FD3ACu;
            goto label_1fd3ac;
        }
    }
    ctx->pc = 0x1FD39Cu;
    // 0x1fd39c: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1fd39cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1fd3a0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1fd3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1fd3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3A4u;
        // 0x1fd3a8: 0x1cf1023  subu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD3ACu;
label_1fd3ac:
    // 0x1fd3ac: 0x51e00012  beql        $t7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FD3ACu;
    {
        const bool branch_taken_0x1fd3ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd3ac) {
            ctx->pc = 0x1FD3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD3ACu;
            // 0x1fd3b0: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD3F8u;
            goto label_1fd3f8;
        }
    }
    ctx->pc = 0x1FD3B4u;
    // 0x1fd3b4: 0x39af0004  xori        $t7, $t5, 0x4
    ctx->pc = 0x1fd3b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)4);
    // 0x1fd3b8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD3B8u;
    {
        const bool branch_taken_0x1fd3b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3B8u;
        // 0x1fd3bc: 0x39cf0002  xori        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3b8) {
            ctx->pc = 0x1FD3DCu;
            goto label_1fd3dc;
        }
    }
    ctx->pc = 0x1FD3C0u;
    // 0x1fd3c0: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FD3C0u;
    {
        const bool branch_taken_0x1fd3c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3C0u;
        // 0x1fd3c4: 0x39af0002  xori        $t7, $t5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3c0) {
            ctx->pc = 0x1FD3F0u;
            goto label_1fd3f0;
        }
    }
    ctx->pc = 0x1FD3C8u;
    // 0x1fd3c8: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FD3C8u;
    {
        const bool branch_taken_0x1fd3c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3C8u;
        // 0x1fd3cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3c8) {
            ctx->pc = 0x1FD454u;
            goto label_1fd454;
        }
    }
    ctx->pc = 0x1FD3D0u;
    // 0x1fd3d0: 0x39cf0002  xori        $t7, $t6, 0x2
    ctx->pc = 0x1fd3d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
    // 0x1fd3d4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD3D4u;
    {
        const bool branch_taken_0x1fd3d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3D4u;
        // 0x1fd3d8: 0x39af0002  xori        $t7, $t5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3d4) {
            ctx->pc = 0x1FD3F0u;
            goto label_1fd3f0;
        }
    }
    ctx->pc = 0x1FD3DCu;
label_1fd3dc:
    // 0x1fd3dc: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1fd3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1fd3e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fd3e4:
    // 0x1fd3e4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fd3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fd3e8:
    // 0x1fd3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3E8u;
        // 0x1fd3ec: 0x1ee100a  movz        $v0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD3F0u;
label_1fd3f0:
    // 0x1fd3f0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD3F0u;
    {
        const bool branch_taken_0x1fd3f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3F0u;
        // 0x1fd3f4: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3f0) {
            ctx->pc = 0x1FD404u;
            goto label_1fd404;
        }
    }
    ctx->pc = 0x1FD3F8u;
label_1fd3f8:
    // 0x1fd3f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fd3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fd3fc:
    // 0x1fd3fc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FD3FCu;
    {
        const bool branch_taken_0x1fd3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3FCu;
        // 0x1fd400: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3fc) {
            ctx->pc = 0x1FD3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd3e8;
        }
    }
    ctx->pc = 0x1FD404u;
label_1fd404:
    // 0x1fd404: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1fd404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1fd408: 0x15cffffc  bne         $t6, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1FD408u;
    {
        const bool branch_taken_0x1fd408 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1FD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD408u;
        // 0x1fd40c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd408) {
            ctx->pc = 0x1FD3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd3fc;
        }
    }
    ctx->pc = 0x1FD410u;
    // 0x1fd410: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x1fd410u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1fd414: 0x8cad0008  lw          $t5, 0x8($a1)
    ctx->pc = 0x1fd414u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1fd418: 0x1ac782a  slt         $t7, $t5, $t4
    ctx->pc = 0x1fd418u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1fd41c: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x1FD41Cu;
    {
        const bool branch_taken_0x1fd41c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD41Cu;
        // 0x1fd420: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd41c) {
            ctx->pc = 0x1FD3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd3e8;
        }
    }
    ctx->pc = 0x1FD424u;
    // 0x1fd424: 0x18d782a  slt         $t7, $t4, $t5
    ctx->pc = 0x1fd424u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1fd428: 0x55e0ffee  bnel        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1FD428u;
    {
        const bool branch_taken_0x1fd428 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd428) {
            ctx->pc = 0x1FD42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD428u;
            // 0x1fd42c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd3e4;
        }
    }
    ctx->pc = 0x1FD430u;
    // 0x1fd430: 0xdc8d0010  ld          $t5, 0x10($a0)
    ctx->pc = 0x1fd430u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fd434: 0xdca40010  ld          $a0, 0x10($a1)
    ctx->pc = 0x1fd434u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1fd438: 0x8d782b  sltu        $t7, $a0, $t5
    ctx->pc = 0x1fd438u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fd43c: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FD43Cu;
    {
        const bool branch_taken_0x1fd43c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD43Cu;
        // 0x1fd440: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd43c) {
            ctx->pc = 0x1FD3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd3e8;
        }
    }
    ctx->pc = 0x1FD444u;
    // 0x1fd444: 0x1a4782b  sltu        $t7, $t5, $a0
    ctx->pc = 0x1fd444u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1fd448: 0x55e0ffe6  bnel        $t7, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1FD448u;
    {
        const bool branch_taken_0x1fd448 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd448) {
            ctx->pc = 0x1FD44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD448u;
            // 0x1fd44c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd3e4;
        }
    }
    ctx->pc = 0x1FD450u;
    // 0x1fd450: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fd450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd454:
    // 0x1fd454: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD45Cu;
    // 0x1fd45c: 0x0  nop
    ctx->pc = 0x1fd45cu;
    // NOP
    ctx->pc = 0x1fd460u;
}
