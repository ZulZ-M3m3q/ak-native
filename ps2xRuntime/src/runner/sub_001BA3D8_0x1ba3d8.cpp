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

// Function: sub_001BA3D8
// Address: 0x1ba3d8 - 0x1ba548
void sub_001BA3D8_0x1ba3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA3D8_0x1ba3d8");
#endif

    switch (ctx->pc) {
        case 0x1ba3f8u: goto label_1ba3f8;
        case 0x1ba42cu: goto label_1ba42c;
        case 0x1ba44cu: goto label_1ba44c;
        case 0x1ba46cu: goto label_1ba46c;
        case 0x1ba484u: goto label_1ba484;
        case 0x1ba4a0u: goto label_1ba4a0;
        case 0x1ba4d4u: goto label_1ba4d4;
        case 0x1ba4f4u: goto label_1ba4f4;
        case 0x1ba514u: goto label_1ba514;
        case 0x1ba52cu: goto label_1ba52c;
        default: break;
    }

    ctx->pc = 0x1ba3d8u;

    // 0x1ba3d8: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1ba3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ba3dc: 0x35ee0080  ori         $t6, $t7, 0x80
    ctx->pc = 0x1ba3dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)128);
    // 0x1ba3e0: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x1ba3e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x1ba3e4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BA3E4u;
    {
        const bool branch_taken_0x1ba3e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba3e4) {
            ctx->pc = 0x1BA3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA3E4u;
            // 0x1ba3e8: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA3ECu;
            goto label_1ba3ec;
        }
    }
    ctx->pc = 0x1BA3ECu;
label_1ba3ec:
    // 0x1ba3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA3F4u;
    // 0x1ba3f4: 0x0  nop
    ctx->pc = 0x1ba3f4u;
    // NOP
label_1ba3f8:
    // 0x1ba3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba3fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ba400: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ba400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ba404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ba404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ba408: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ba408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba40c: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x1ba40cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ba410: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1ba410u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1ba414: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA414u;
    {
        const bool branch_taken_0x1ba414 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA414u;
        // 0x1ba418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba414) {
            ctx->pc = 0x1BA430u;
            goto label_1ba430;
        }
    }
    ctx->pc = 0x1BA41Cu;
    // 0x1ba41c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1ba41cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1ba420: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ba420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba424: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA424u;
    SET_GPR_U32(ctx, 31, 0x1BA42Cu);
    ctx->pc = 0x1BA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA424u;
    // 0x1ba428: 0x2484dfb8  addiu       $a0, $a0, -0x2048 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA424u, 0x1BA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA42Cu;
label_1ba42c:
    // 0x1ba42c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ba42cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba430:
    // 0x1ba430: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x1ba430u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
    // 0x1ba434: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BA434u;
    {
        const bool branch_taken_0x1ba434 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA434u;
        // 0x1ba438: 0x31cf0010  andi        $t7, $t6, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba434) {
            ctx->pc = 0x1BA454u;
            goto label_1ba454;
        }
    }
    ctx->pc = 0x1BA43Cu;
    // 0x1ba43c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1ba43cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1ba440: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ba440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba444: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA444u;
    SET_GPR_U32(ctx, 31, 0x1BA44Cu);
    ctx->pc = 0x1BA448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA444u;
    // 0x1ba448: 0x2484bc80  addiu       $a0, $a0, -0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA444u, 0x1BA44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA44Cu;
label_1ba44c:
    // 0x1ba44c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ba44cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ba450: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x1ba450u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
label_1ba454:
    // 0x1ba454: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA454u;
    {
        const bool branch_taken_0x1ba454 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba454) {
            ctx->pc = 0x1BA46Cu;
            goto label_1ba46c;
        }
    }
    ctx->pc = 0x1BA45Cu;
    // 0x1ba45c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1ba45cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1ba460: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ba460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba464: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA464u;
    SET_GPR_U32(ctx, 31, 0x1BA46Cu);
    ctx->pc = 0x1BA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA464u;
    // 0x1ba468: 0x2484bc88  addiu       $a0, $a0, -0x4378 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA464u, 0x1BA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA46Cu;
label_1ba46c:
    // 0x1ba46c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA46Cu;
    {
        const bool branch_taken_0x1ba46c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA46Cu;
        // 0x1ba470: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba46c) {
            ctx->pc = 0x1BA488u;
            goto label_1ba488;
        }
    }
    ctx->pc = 0x1BA474u;
    // 0x1ba474: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1ba474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1ba478: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1ba478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ba47c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA47Cu;
    SET_GPR_U32(ctx, 31, 0x1BA484u);
    ctx->pc = 0x1BA480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA47Cu;
    // 0x1ba480: 0x2484bc90  addiu       $a0, $a0, -0x4370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA47Cu, 0x1BA484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA484u;
label_1ba484:
    // 0x1ba484: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ba484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ba488:
    // 0x1ba488: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba488u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba48c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba48cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba494: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA494u;
        // 0x1ba498: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA49Cu;
    // 0x1ba49c: 0x0  nop
    ctx->pc = 0x1ba49cu;
    // NOP
label_1ba4a0:
    // 0x1ba4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba4a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ba4a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ba4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ba4ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ba4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ba4b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ba4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba4b4: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x1ba4b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ba4b8: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x1ba4b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x1ba4bc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA4BCu;
    {
        const bool branch_taken_0x1ba4bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4BCu;
        // 0x1ba4c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4bc) {
            ctx->pc = 0x1BA4D8u;
            goto label_1ba4d8;
        }
    }
    ctx->pc = 0x1BA4C4u;
    // 0x1ba4c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1ba4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1ba4c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ba4c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba4cc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA4CCu;
    SET_GPR_U32(ctx, 31, 0x1BA4D4u);
    ctx->pc = 0x1BA4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA4CCu;
    // 0x1ba4d0: 0x2484dfb8  addiu       $a0, $a0, -0x2048 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA4CCu, 0x1BA4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA4D4u;
label_1ba4d4:
    // 0x1ba4d4: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ba4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba4d8:
    // 0x1ba4d8: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x1ba4d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x1ba4dc: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BA4DCu;
    {
        const bool branch_taken_0x1ba4dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4DCu;
        // 0x1ba4e0: 0x31cf0020  andi        $t7, $t6, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4dc) {
            ctx->pc = 0x1BA4FCu;
            goto label_1ba4fc;
        }
    }
    ctx->pc = 0x1BA4E4u;
    // 0x1ba4e4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1ba4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1ba4e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ba4e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba4ec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA4ECu;
    SET_GPR_U32(ctx, 31, 0x1BA4F4u);
    ctx->pc = 0x1BA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA4ECu;
    // 0x1ba4f0: 0x2484bc80  addiu       $a0, $a0, -0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA4ECu, 0x1BA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA4F4u;
label_1ba4f4:
    // 0x1ba4f4: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ba4f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ba4f8: 0x31cf0020  andi        $t7, $t6, 0x20
    ctx->pc = 0x1ba4f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
label_1ba4fc:
    // 0x1ba4fc: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA4FCu;
    {
        const bool branch_taken_0x1ba4fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4fc) {
            ctx->pc = 0x1BA514u;
            goto label_1ba514;
        }
    }
    ctx->pc = 0x1BA504u;
    // 0x1ba504: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1ba504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1ba508: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ba508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba50c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA50Cu;
    SET_GPR_U32(ctx, 31, 0x1BA514u);
    ctx->pc = 0x1BA510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA50Cu;
    // 0x1ba510: 0x2484bc88  addiu       $a0, $a0, -0x4378 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA50Cu, 0x1BA514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA514u;
label_1ba514:
    // 0x1ba514: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA514u;
    {
        const bool branch_taken_0x1ba514 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA514u;
        // 0x1ba518: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba514) {
            ctx->pc = 0x1BA530u;
            goto label_1ba530;
        }
    }
    ctx->pc = 0x1BA51Cu;
    // 0x1ba51c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1ba51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1ba520: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1ba520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ba524: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA524u;
    SET_GPR_U32(ctx, 31, 0x1BA52Cu);
    ctx->pc = 0x1BA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA524u;
    // 0x1ba528: 0x2484bc90  addiu       $a0, $a0, -0x4370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA524u, 0x1BA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA52Cu;
label_1ba52c:
    // 0x1ba52c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ba52cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ba530:
    // 0x1ba530: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba530u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba534: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba534u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba53c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA53Cu;
        // 0x1ba540: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA544u;
    // 0x1ba544: 0x0  nop
    ctx->pc = 0x1ba544u;
    // NOP
    ctx->pc = 0x1ba548u;
}
