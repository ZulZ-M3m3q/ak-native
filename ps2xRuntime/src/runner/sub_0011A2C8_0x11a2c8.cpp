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

// Function: sub_0011A2C8
// Address: 0x11a2c8 - 0x11a5d8
void sub_0011A2C8_0x11a2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A2C8_0x11a2c8");
#endif

    switch (ctx->pc) {
        case 0x11a318u: goto label_11a318;
        case 0x11a31cu: goto label_11a31c;
        case 0x11a324u: goto label_11a324;
        case 0x11a334u: goto label_11a334;
        case 0x11a344u: goto label_11a344;
        case 0x11a354u: goto label_11a354;
        case 0x11a364u: goto label_11a364;
        case 0x11a374u: goto label_11a374;
        case 0x11a384u: goto label_11a384;
        case 0x11a398u: goto label_11a398;
        case 0x11a3a0u: goto label_11a3a0;
        case 0x11a3acu: goto label_11a3ac;
        case 0x11a3b8u: goto label_11a3b8;
        case 0x11a3c4u: goto label_11a3c4;
        case 0x11a410u: goto label_11a410;
        case 0x11a45cu: goto label_11a45c;
        case 0x11a4a8u: goto label_11a4a8;
        case 0x11a4b0u: goto label_11a4b0;
        case 0x11a4c4u: goto label_11a4c4;
        case 0x11a4d4u: goto label_11a4d4;
        case 0x11a4dcu: goto label_11a4dc;
        case 0x11a4e8u: goto label_11a4e8;
        case 0x11a4f4u: goto label_11a4f4;
        case 0x11a528u: goto label_11a528;
        case 0x11a560u: goto label_11a560;
        case 0x11a570u: goto label_11a570;
        case 0x11a584u: goto label_11a584;
        case 0x11a590u: goto label_11a590;
        case 0x11a59cu: goto label_11a59c;
        case 0x11a5ccu: goto label_11a5cc;
        default: break;
    }

    ctx->pc = 0x11a2c8u;

    // 0x11a2c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a2cc: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x11a2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x11a2d0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x11a2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x11a2d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11a2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11a2d8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x11a2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x11a2dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11a2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11a2e0: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x11a2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x11a2e4: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x11a2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x11a2e8: 0xac801088  sw          $zero, 0x1088($a0)
    ctx->pc = 0x11a2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4232), GPR_U32(ctx, 0));
    // 0x11a2ec: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11a2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11a2f0: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11a2f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11a2f4: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x11a2f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x11a2f8: 0x29cf0005  slti        $t7, $t6, 0x5
    ctx->pc = 0x11a2f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x11a2fc: 0x11e0009c  beqz        $t7, . + 4 + (0x9C << 2)
    ctx->pc = 0x11A2FCu;
    {
        const bool branch_taken_0x11a2fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A2FCu;
        // 0x11a300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a2fc) {
            ctx->pc = 0x11A570u;
            goto label_11a570;
        }
    }
    ctx->pc = 0x11A304u;
    // 0x11a304: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x11a304u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11a308: 0x11e00072  beqz        $t7, . + 4 + (0x72 << 2)
    ctx->pc = 0x11A308u;
    {
        const bool branch_taken_0x11a308 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A308u;
        // 0x11a30c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a308) {
            ctx->pc = 0x11A4D4u;
            goto label_11a4d4;
        }
    }
    ctx->pc = 0x11A310u;
    // 0x11a310: 0x11cf0021  beq         $t6, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x11A310u;
    {
        const bool branch_taken_0x11a310 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x11a310) {
            ctx->pc = 0x11A398u;
            goto label_11a398;
        }
    }
    ctx->pc = 0x11A318u;
label_11a318:
    // 0x11a318: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11a31c:
    // 0x11a31c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A31Cu;
    SET_GPR_U32(ctx, 31, 0x11A324u);
    ctx->pc = 0x11A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A31Cu;
    // 0x11a320: 0x24846570  addiu       $a0, $a0, 0x6570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A31Cu, 0x11A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A324u;
label_11a324:
    // 0x11a324: 0x8e0500c4  lw          $a1, 0xC4($s0)
    ctx->pc = 0x11a324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x11a328: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a32c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A32Cu;
    SET_GPR_U32(ctx, 31, 0x11A334u);
    ctx->pc = 0x11A330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A32Cu;
    // 0x11a330: 0x24846458  addiu       $a0, $a0, 0x6458 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A32Cu, 0x11A334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A334u;
label_11a334:
    // 0x11a334: 0x8e0500c8  lw          $a1, 0xC8($s0)
    ctx->pc = 0x11a334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x11a338: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a33c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A33Cu;
    SET_GPR_U32(ctx, 31, 0x11A344u);
    ctx->pc = 0x11A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A33Cu;
    // 0x11a340: 0x24846478  addiu       $a0, $a0, 0x6478 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A33Cu, 0x11A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A344u;
label_11a344:
    // 0x11a344: 0x8e0500cc  lw          $a1, 0xCC($s0)
    ctx->pc = 0x11a344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    // 0x11a348: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a34c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A34Cu;
    SET_GPR_U32(ctx, 31, 0x11A354u);
    ctx->pc = 0x11A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A34Cu;
    // 0x11a350: 0x24846498  addiu       $a0, $a0, 0x6498 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A34Cu, 0x11A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A354u;
label_11a354:
    // 0x11a354: 0x8e050600  lw          $a1, 0x600($s0)
    ctx->pc = 0x11a354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1536)));
    // 0x11a358: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a35c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A35Cu;
    SET_GPR_U32(ctx, 31, 0x11A364u);
    ctx->pc = 0x11A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A35Cu;
    // 0x11a360: 0x248464b8  addiu       $a0, $a0, 0x64B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A35Cu, 0x11A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A364u;
label_11a364:
    // 0x11a364: 0x8e050604  lw          $a1, 0x604($s0)
    ctx->pc = 0x11a364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1540)));
    // 0x11a368: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a36c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A36Cu;
    SET_GPR_U32(ctx, 31, 0x11A374u);
    ctx->pc = 0x11A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A36Cu;
    // 0x11a370: 0x248464d8  addiu       $a0, $a0, 0x64D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A36Cu, 0x11A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A374u;
label_11a374:
    // 0x11a374: 0x8e050608  lw          $a1, 0x608($s0)
    ctx->pc = 0x11a374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1544)));
    // 0x11a378: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a37c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A37Cu;
    SET_GPR_U32(ctx, 31, 0x11A384u);
    ctx->pc = 0x11A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A37Cu;
    // 0x11a380: 0x248464f8  addiu       $a0, $a0, 0x64F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A37Cu, 0x11A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A384u;
label_11a384:
    // 0x11a384: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x11a384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a388: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x11a388u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11a38c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11a38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a390: 0x3e00008  jr          $ra
    ctx->pc = 0x11A390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A390u;
        // 0x11a394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A398u;
label_11a398:
    // 0x11a398: 0xc047366  jal         func_11CD98
    ctx->pc = 0x11A398u;
    SET_GPR_U32(ctx, 31, 0x11A3A0u);
    ctx->pc = 0x11CD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CD98u, 0x11A398u, 0x11A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A3A0u;
label_11a3a0:
    // 0x11a3a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a3a4: 0xc044a5e  jal         func_112978
    ctx->pc = 0x11A3A4u;
    SET_GPR_U32(ctx, 31, 0x11A3ACu);
    ctx->pc = 0x11A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A3A4u;
    // 0x11a3a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112978u, 0x11A3A4u, 0x11A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A3ACu;
label_11a3ac:
    // 0x11a3ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a3b0: 0xc044a5e  jal         func_112978
    ctx->pc = 0x11A3B0u;
    SET_GPR_U32(ctx, 31, 0x11A3B8u);
    ctx->pc = 0x11A3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A3B0u;
    // 0x11a3b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112978u, 0x11A3B0u, 0x11A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A3B8u;
label_11a3b8:
    // 0x11a3b8: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x11a3b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a3bc: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x11a3bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a3c0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11a3c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11a3c4:
    // 0x11a3c4: 0xa5c003a4  sh          $zero, 0x3A4($t6)
    ctx->pc = 0x11a3c4u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 932), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a3c8: 0xa5c003ac  sh          $zero, 0x3AC($t6)
    ctx->pc = 0x11a3c8u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 940), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a3cc: 0xa5c003b4  sh          $zero, 0x3B4($t6)
    ctx->pc = 0x11a3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 948), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a3d0: 0xa1c003b6  sb          $zero, 0x3B6($t6)
    ctx->pc = 0x11a3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 950), (uint8_t)GPR_U32(ctx, 0));
    // 0x11a3d4: 0xadcc03c4  sw          $t4, 0x3C4($t6)
    ctx->pc = 0x11a3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 964), GPR_U32(ctx, 12));
    // 0x11a3d8: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x11a3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x11a3dc: 0x59e00004  blezl       $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11A3DCu;
    {
        const bool branch_taken_0x11a3dc = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x11a3dc) {
            ctx->pc = 0x11A3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A3DCu;
            // 0x11a3e0: 0xa5c003b2  sh          $zero, 0x3B2($t6) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 14), 946), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A3F0u;
            goto label_11a3f0;
        }
    }
    ctx->pc = 0x11A3E4u;
    // 0x11a3e4: 0x85cf03b2  lh          $t7, 0x3B2($t6)
    ctx->pc = 0x11a3e4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 946)));
    // 0x11a3e8: 0x5de00001  bgtzl       $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A3E8u;
    {
        const bool branch_taken_0x11a3e8 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x11a3e8) {
            ctx->pc = 0x11A3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A3E8u;
            // 0x11a3ec: 0xa5cc03b2  sh          $t4, 0x3B2($t6) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 14), 946), (uint16_t)GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A3F0u;
            goto label_11a3f0;
        }
    }
    ctx->pc = 0x11A3F0u;
label_11a3f0:
    // 0x11a3f0: 0xa5c003ae  sh          $zero, 0x3AE($t6)
    ctx->pc = 0x11a3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 942), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a3f4: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x11a3f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x11a3f8: 0x5a1fff2  bgez        $t5, . + 4 + (-0xE << 2)
    ctx->pc = 0x11A3F8u;
    {
        const bool branch_taken_0x11a3f8 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x11A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A3F8u;
        // 0x11a3fc: 0x25ce053c  addiu       $t6, $t6, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a3f8) {
            ctx->pc = 0x11A3C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a3c4;
        }
    }
    ctx->pc = 0x11A400u;
    // 0x11a400: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11a400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a404: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x11a404u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a408: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11a408u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a40c: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x11a40cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11a410:
    // 0x11a410: 0x55cc0005  bnel        $t6, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A410u;
    {
        const bool branch_taken_0x11a410 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        if (branch_taken_0x11a410) {
            ctx->pc = 0x11A414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A410u;
            // 0x11a414: 0x8e0f0038  lw          $t7, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A428u;
            goto label_11a428;
        }
    }
    ctx->pc = 0x11A418u;
    // 0x11a418: 0x8e0f06b4  lw          $t7, 0x6B4($s0)
    ctx->pc = 0x11a418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1716)));
    // 0x11a41c: 0x55ee0008  bnel        $t7, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x11A41Cu;
    {
        const bool branch_taken_0x11a41c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x11a41c) {
            ctx->pc = 0x11A420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A41Cu;
            // 0x11a420: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A440u;
            goto label_11a440;
        }
    }
    ctx->pc = 0x11A424u;
    // 0x11a424: 0x8e0f0038  lw          $t7, 0x38($s0)
    ctx->pc = 0x11a424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_11a428:
    // 0x11a428: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A428u;
    {
        const bool branch_taken_0x11a428 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x11a428) {
            ctx->pc = 0x11A42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A428u;
            // 0x11a42c: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A440u;
            goto label_11a440;
        }
    }
    ctx->pc = 0x11A430u;
    // 0x11a430: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x11a430u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x11a434: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11a434u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11a438: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x11a438u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x11a43c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x11a43cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_11a440:
    // 0x11a440: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x11a440u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11a444: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x11A444u;
    {
        const bool branch_taken_0x11a444 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a444) {
            ctx->pc = 0x11A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a410;
        }
    }
    ctx->pc = 0x11A44Cu;
    // 0x11a44c: 0x52200018  beql        $s1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x11A44Cu;
    {
        const bool branch_taken_0x11a44c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a44c) {
            ctx->pc = 0x11A450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A44Cu;
            // 0x11a450: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A4B0u;
            goto label_11a4b0;
        }
    }
    ctx->pc = 0x11A454u;
    // 0x11a454: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11A454u;
    SET_GPR_U32(ctx, 31, 0x11A45Cu);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11A454u, 0x11A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A45Cu;
label_11a45c:
    // 0x11a45c: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11a45cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11a460: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x11a460u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11a464: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11a464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11a468: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11a468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11a46c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x11a46cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11a470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11a470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a474: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11a474u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11a478: 0x25efa140  addiu       $t7, $t7, -0x5EC0
    ctx->pc = 0x11a478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943040));
    // 0x11a47c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11a47cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11a480: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11a480u;
    { uint32_t bits = FAST_READ32(0x37A140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11a484: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11a484u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11a488: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11a488u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11a48c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11a48cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11a490: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11a490u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11a494: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11a494u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11a498: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x11a498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x11a49c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x11a49cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11a4a0: 0xae0e003c  sw          $t6, 0x3C($s0)
    ctx->pc = 0x11a4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 14));
    // 0x11a4a4: 0x0  nop
    ctx->pc = 0x11a4a4u;
    // NOP
label_11a4a8:
    // 0x11a4a8: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x11A4A8u;
    {
        const bool branch_taken_0x11a4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A4A8u;
        // 0x11a4ac: 0xae0e0038  sw          $t6, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a4a8) {
            ctx->pc = 0x11A318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a318;
        }
    }
    ctx->pc = 0x11A4B0u;
label_11a4b0:
    // 0x11a4b0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11a4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11a4b4: 0x24846590  addiu       $a0, $a0, 0x6590
    ctx->pc = 0x11a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26000));
    // 0x11a4b8: 0x24a55e78  addiu       $a1, $a1, 0x5E78
    ctx->pc = 0x11a4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24184));
    // 0x11a4bc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A4BCu;
    SET_GPR_U32(ctx, 31, 0x11A4C4u);
    ctx->pc = 0x11A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4BCu;
    // 0x11a4c0: 0x240610e8  addiu       $a2, $zero, 0x10E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A4BCu, 0x11A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4C4u;
label_11a4c4:
    // 0x11a4c4: 0x8e0f06b4  lw          $t7, 0x6B4($s0)
    ctx->pc = 0x11a4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1716)));
    // 0x11a4c8: 0xae0f003c  sw          $t7, 0x3C($s0)
    ctx->pc = 0x11a4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 15));
    // 0x11a4cc: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x11A4CCu;
    {
        const bool branch_taken_0x11a4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A4CCu;
        // 0x11a4d0: 0xae0f0038  sw          $t7, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a4cc) {
            ctx->pc = 0x11A318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a318;
        }
    }
    ctx->pc = 0x11A4D4u;
label_11a4d4:
    // 0x11a4d4: 0xc04655e  jal         func_119578
    ctx->pc = 0x11A4D4u;
    SET_GPR_U32(ctx, 31, 0x11A4DCu);
    ctx->pc = 0x11A4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4D4u;
    // 0x11a4d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119578u, 0x11A4D4u, 0x11A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4DCu;
label_11a4dc:
    // 0x11a4dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a4e0: 0xc044a5e  jal         func_112978
    ctx->pc = 0x11A4E0u;
    SET_GPR_U32(ctx, 31, 0x11A4E8u);
    ctx->pc = 0x11A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4E0u;
    // 0x11a4e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112978u, 0x11A4E0u, 0x11A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4E8u;
label_11a4e8:
    // 0x11a4e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a4ec: 0xc044a5e  jal         func_112978
    ctx->pc = 0x11A4ECu;
    SET_GPR_U32(ctx, 31, 0x11A4F4u);
    ctx->pc = 0x11A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4ECu;
    // 0x11a4f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112978u, 0x11A4ECu, 0x11A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4F4u;
label_11a4f4:
    // 0x11a4f4: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x11a4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x11a4f8: 0x59e00019  blezl       $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x11A4F8u;
    {
        const bool branch_taken_0x11a4f8 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x11a4f8) {
            ctx->pc = 0x11A4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A4F8u;
            // 0x11a4fc: 0xa60003a4  sh          $zero, 0x3A4($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 932), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A560u;
            goto label_11a560;
        }
    }
    ctx->pc = 0x11A500u;
    // 0x11a500: 0x860f03a4  lh          $t7, 0x3A4($s0)
    ctx->pc = 0x11a500u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 932)));
    // 0x11a504: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x11a504u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11a508: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A508u;
    {
        const bool branch_taken_0x11a508 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a508) {
            ctx->pc = 0x11A50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A508u;
            // 0x11a50c: 0xa60003a4  sh          $zero, 0x3A4($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 932), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A510u;
            goto label_11a510;
        }
    }
    ctx->pc = 0x11A510u;
label_11a510:
    // 0x11a510: 0x860f03b2  lh          $t7, 0x3B2($s0)
    ctx->pc = 0x11a510u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 946)));
    // 0x11a514: 0x19e00002  blez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11A514u;
    {
        const bool branch_taken_0x11a514 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x11A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A514u;
        // 0x11a518: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a514) {
            ctx->pc = 0x11A520u;
            goto label_11a520;
        }
    }
    ctx->pc = 0x11A51Cu;
    // 0x11a51c: 0xa60f03b2  sh          $t7, 0x3B2($s0)
    ctx->pc = 0x11a51cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 946), (uint16_t)GPR_U32(ctx, 15));
label_11a520:
    // 0x11a520: 0x960f03ac  lhu         $t7, 0x3AC($s0)
    ctx->pc = 0x11a520u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 940)));
    // 0x11a524: 0xa60f03ae  sh          $t7, 0x3AE($s0)
    ctx->pc = 0x11a524u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 942), (uint16_t)GPR_U32(ctx, 15));
label_11a528:
    // 0x11a528: 0x8e0e06b4  lw          $t6, 0x6B4($s0)
    ctx->pc = 0x11a528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1716)));
    // 0x11a52c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11a52cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a530: 0xae0f0900  sw          $t7, 0x900($s0)
    ctx->pc = 0x11a530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2304), GPR_U32(ctx, 15));
    // 0x11a534: 0xae0e003c  sw          $t6, 0x3C($s0)
    ctx->pc = 0x11a534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 14));
    // 0x11a538: 0xa60003b4  sh          $zero, 0x3B4($s0)
    ctx->pc = 0x11a538u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 948), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a53c: 0xa60008f0  sh          $zero, 0x8F0($s0)
    ctx->pc = 0x11a53cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2288), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a540: 0xa20003b6  sb          $zero, 0x3B6($s0)
    ctx->pc = 0x11a540u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 950), (uint8_t)GPR_U32(ctx, 0));
    // 0x11a544: 0xa20008f2  sb          $zero, 0x8F2($s0)
    ctx->pc = 0x11a544u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2290), (uint8_t)GPR_U32(ctx, 0));
    // 0x11a548: 0xa60008e0  sh          $zero, 0x8E0($s0)
    ctx->pc = 0x11a548u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2272), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a54c: 0xa60008e8  sh          $zero, 0x8E8($s0)
    ctx->pc = 0x11a54cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2280), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a550: 0xa60008ee  sh          $zero, 0x8EE($s0)
    ctx->pc = 0x11a550u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2286), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a554: 0xae0f03c4  sw          $t7, 0x3C4($s0)
    ctx->pc = 0x11a554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 964), GPR_U32(ctx, 15));
    // 0x11a558: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x11A558u;
    {
        const bool branch_taken_0x11a558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A558u;
        // 0x11a55c: 0xa60008ea  sh          $zero, 0x8EA($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2282), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a558) {
            ctx->pc = 0x11A4A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a4a8;
        }
    }
    ctx->pc = 0x11A560u;
label_11a560:
    // 0x11a560: 0xa60003ac  sh          $zero, 0x3AC($s0)
    ctx->pc = 0x11a560u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 940), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a564: 0xa60003b2  sh          $zero, 0x3B2($s0)
    ctx->pc = 0x11a564u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 946), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a568: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x11A568u;
    {
        const bool branch_taken_0x11a568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A568u;
        // 0x11a56c: 0xa60003ae  sh          $zero, 0x3AE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 942), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a568) {
            ctx->pc = 0x11A528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a528;
        }
    }
    ctx->pc = 0x11A570u;
label_11a570:
    // 0x11a570: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11a570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11a574: 0x55cfff69  bnel        $t6, $t7, . + 4 + (-0x97 << 2)
    ctx->pc = 0x11A574u;
    {
        const bool branch_taken_0x11a574 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11a574) {
            ctx->pc = 0x11A578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A574u;
            // 0x11a578: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A31Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a31c;
        }
    }
    ctx->pc = 0x11A57Cu;
    // 0x11a57c: 0xc044a5e  jal         func_112978
    ctx->pc = 0x11A57Cu;
    SET_GPR_U32(ctx, 31, 0x11A584u);
    ctx->pc = 0x11A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A57Cu;
    // 0x11a580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112978u, 0x11A57Cu, 0x11A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A584u;
label_11a584:
    // 0x11a584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a588: 0xc044a5e  jal         func_112978
    ctx->pc = 0x11A588u;
    SET_GPR_U32(ctx, 31, 0x11A590u);
    ctx->pc = 0x11A58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A588u;
    // 0x11a58c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112978u, 0x11A588u, 0x11A590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A590u;
label_11a590:
    // 0x11a590: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x11a590u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a594: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x11a594u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a598: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11a598u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11a59c:
    // 0x11a59c: 0xa5e003a4  sh          $zero, 0x3A4($t7)
    ctx->pc = 0x11a59cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 932), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a5a0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x11a5a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x11a5a4: 0xa5e003ac  sh          $zero, 0x3AC($t7)
    ctx->pc = 0x11a5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 940), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a5a8: 0xa5e003b2  sh          $zero, 0x3B2($t7)
    ctx->pc = 0x11a5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 946), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a5ac: 0xa5e003b4  sh          $zero, 0x3B4($t7)
    ctx->pc = 0x11a5acu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 948), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a5b0: 0xa1e003b6  sb          $zero, 0x3B6($t7)
    ctx->pc = 0x11a5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 950), (uint8_t)GPR_U32(ctx, 0));
    // 0x11a5b4: 0xaded03c4  sw          $t5, 0x3C4($t7)
    ctx->pc = 0x11a5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 964), GPR_U32(ctx, 13));
    // 0x11a5b8: 0xa5e003ae  sh          $zero, 0x3AE($t7)
    ctx->pc = 0x11a5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 942), (uint16_t)GPR_U32(ctx, 0));
    // 0x11a5bc: 0x5c1fff7  bgez        $t6, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11A5BCu;
    {
        const bool branch_taken_0x11a5bc = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x11A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A5BCu;
        // 0x11a5c0: 0x25ef053c  addiu       $t7, $t7, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a5bc) {
            ctx->pc = 0x11A59Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a59c;
        }
    }
    ctx->pc = 0x11A5C4u;
    // 0x11a5c4: 0xc04743c  jal         func_11D0F0
    ctx->pc = 0x11A5C4u;
    SET_GPR_U32(ctx, 31, 0x11A5CCu);
    ctx->pc = 0x11A5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A5C4u;
    // 0x11a5c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D0F0u, 0x11A5C4u, 0x11A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A5CCu;
label_11a5cc:
    // 0x11a5cc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11a5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11a5d0: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x11A5D0u;
    {
        const bool branch_taken_0x11a5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A5D0u;
        // 0x11a5d4: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a5d0) {
            ctx->pc = 0x11A318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a318;
        }
    }
    ctx->pc = 0x11A5D8u;
}
