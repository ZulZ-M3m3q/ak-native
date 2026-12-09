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

// Function: sub_001B5910
// Address: 0x1b5910 - 0x1b5d18
void sub_001B5910_0x1b5910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5910_0x1b5910");
#endif

    switch (ctx->pc) {
        case 0x1b5928u: goto label_1b5928;
        case 0x1b5984u: goto label_1b5984;
        case 0x1b59a0u: goto label_1b59a0;
        case 0x1b59acu: goto label_1b59ac;
        case 0x1b59f0u: goto label_1b59f0;
        case 0x1b5a0cu: goto label_1b5a0c;
        case 0x1b5a18u: goto label_1b5a18;
        case 0x1b5a58u: goto label_1b5a58;
        case 0x1b5a74u: goto label_1b5a74;
        case 0x1b5a80u: goto label_1b5a80;
        case 0x1b5ac0u: goto label_1b5ac0;
        case 0x1b5afcu: goto label_1b5afc;
        case 0x1b5b10u: goto label_1b5b10;
        case 0x1b5b38u: goto label_1b5b38;
        case 0x1b5b4cu: goto label_1b5b4c;
        case 0x1b5b7cu: goto label_1b5b7c;
        case 0x1b5b90u: goto label_1b5b90;
        case 0x1b5bbcu: goto label_1b5bbc;
        case 0x1b5bd0u: goto label_1b5bd0;
        case 0x1b5bfcu: goto label_1b5bfc;
        case 0x1b5c10u: goto label_1b5c10;
        case 0x1b5c38u: goto label_1b5c38;
        case 0x1b5c4cu: goto label_1b5c4c;
        case 0x1b5c64u: goto label_1b5c64;
        case 0x1b5ca0u: goto label_1b5ca0;
        case 0x1b5cb4u: goto label_1b5cb4;
        case 0x1b5cf0u: goto label_1b5cf0;
        case 0x1b5cf8u: goto label_1b5cf8;
        case 0x1b5d00u: goto label_1b5d00;
        default: break;
    }

    ctx->pc = 0x1b5910u;

    // 0x1b5910: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x1b5910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b5914: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x1b5914u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b5918: 0x55af0003  bnel        $t5, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5918u;
    {
        const bool branch_taken_0x1b5918 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b5918) {
            ctx->pc = 0x1B591Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5918u;
            // 0x1b591c: 0x95ae000a  lhu         $t6, 0xA($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5928u;
            goto label_1b5928;
        }
    }
    ctx->pc = 0x1B5920u;
    // 0x1b5920: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5920u;
        // 0x1b5924: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5928u;
label_1b5928:
    // 0x1b5928: 0x95af0008  lhu         $t7, 0x8($t5)
    ctx->pc = 0x1b5928u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1b592c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B592Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B592Cu;
        // 0x1b5930: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B592Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5934u;
    // 0x1b5934: 0x0  nop
    ctx->pc = 0x1b5934u;
    // NOP
    // 0x1b5938: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b5938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b593c: 0x248d0004  addiu       $t5, $a0, 0x4
    ctx->pc = 0x1b593cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b5940: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b5940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b5944: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1b5944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1b5948: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1b5948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1b594c: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x1b594cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5950: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1b5950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1b5954: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5958: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1b5958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1b595c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1b595cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1b5960: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b5960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b5964: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1b5964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5968: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1b5968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1b596c: 0x11cd0016  beq         $t6, $t5, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B596Cu;
    {
        const bool branch_taken_0x1b596c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x1B5970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B596Cu;
        // 0x1b5970: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b596c) {
            ctx->pc = 0x1B59C8u;
            goto label_1b59c8;
        }
    }
    ctx->pc = 0x1B5974u;
    // 0x1b5974: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x1b5974u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x1b5978: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x1b5978u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
    // 0x1b597c: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x1b597cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x1b5980: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x1b5980u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
label_1b5984:
    // 0x1b5984: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1b5984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b5988: 0x55e0000c  bnel        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1B5988u;
    {
        const bool branch_taken_0x1b5988 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5988) {
            ctx->pc = 0x1B598Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5988u;
            // 0x1b598c: 0x8dce0000  lw          $t6, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B59BCu;
            goto label_1b59bc;
        }
    }
    ctx->pc = 0x1B5990u;
    // 0x1b5990: 0x26a4cff0  addiu       $a0, $s5, -0x3010
    ctx->pc = 0x1b5990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954992));
    // 0x1b5994: 0x2685d038  addiu       $a1, $s4, -0x2FC8
    ctx->pc = 0x1b5994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294955064));
    // 0x1b5998: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5998u;
    SET_GPR_U32(ctx, 31, 0x1B59A0u);
    ctx->pc = 0x1B599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5998u;
    // 0x1b599c: 0x24060161  addiu       $a2, $zero, 0x161 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5998u, 0x1B59A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59A0u;
label_1b59a0:
    // 0x1b59a0: 0x2664d068  addiu       $a0, $s3, -0x2F98
    ctx->pc = 0x1b59a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294955112));
    // 0x1b59a4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B59A4u;
    SET_GPR_U32(ctx, 31, 0x1B59ACu);
    ctx->pc = 0x1B59A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59A4u;
    // 0x1b59a8: 0x2645d080  addiu       $a1, $s2, -0x2F80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B59A4u, 0x1B59ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59ACu;
label_1b59ac:
    // 0x1b59ac: 0x0  nop
    ctx->pc = 0x1b59acu;
    // NOP
    // 0x1b59b0: 0xd  break       0
    ctx->pc = 0x1b59b0u;
    runtime->handleBreak(rdram, ctx);
    // 0x1b59b4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1b59b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b59b8: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x1b59b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1b59bc:
    // 0x1b59bc: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1b59bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1b59c0: 0x15d0fff0  bne         $t6, $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B59C0u;
    {
        const bool branch_taken_0x1b59c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 16));
        ctx->pc = 0x1B59C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59C0u;
        // 0x1b59c4: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59c0) {
            ctx->pc = 0x1B5984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5984;
        }
    }
    ctx->pc = 0x1B59C8u;
label_1b59c8:
    // 0x1b59c8: 0x8e2e0018  lw          $t6, 0x18($s1)
    ctx->pc = 0x1b59c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1b59cc: 0x262d0018  addiu       $t5, $s1, 0x18
    ctx->pc = 0x1b59ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1b59d0: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x1b59d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b59d4: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1b59d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1b59d8: 0x11cd0016  beq         $t6, $t5, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B59D8u;
    {
        const bool branch_taken_0x1b59d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x1B59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59D8u;
        // 0x1b59dc: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59d8) {
            ctx->pc = 0x1B5A34u;
            goto label_1b5a34;
        }
    }
    ctx->pc = 0x1B59E0u;
    // 0x1b59e0: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x1b59e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x1b59e4: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x1b59e4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
    // 0x1b59e8: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x1b59e8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x1b59ec: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x1b59ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
label_1b59f0:
    // 0x1b59f0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1b59f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b59f4: 0x55e0000c  bnel        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1B59F4u;
    {
        const bool branch_taken_0x1b59f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b59f4) {
            ctx->pc = 0x1B59F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B59F4u;
            // 0x1b59f8: 0x8dce0000  lw          $t6, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5A28u;
            goto label_1b5a28;
        }
    }
    ctx->pc = 0x1B59FCu;
    // 0x1b59fc: 0x26a4cff0  addiu       $a0, $s5, -0x3010
    ctx->pc = 0x1b59fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954992));
    // 0x1b5a00: 0x2685d038  addiu       $a1, $s4, -0x2FC8
    ctx->pc = 0x1b5a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294955064));
    // 0x1b5a04: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5A04u;
    SET_GPR_U32(ctx, 31, 0x1B5A0Cu);
    ctx->pc = 0x1B5A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A04u;
    // 0x1b5a08: 0x24060169  addiu       $a2, $zero, 0x169 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 361));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5A04u, 0x1B5A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A0Cu;
label_1b5a0c:
    // 0x1b5a0c: 0x2664d068  addiu       $a0, $s3, -0x2F98
    ctx->pc = 0x1b5a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294955112));
    // 0x1b5a10: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5A10u;
    SET_GPR_U32(ctx, 31, 0x1B5A18u);
    ctx->pc = 0x1B5A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A10u;
    // 0x1b5a14: 0x2645d080  addiu       $a1, $s2, -0x2F80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5A10u, 0x1B5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A18u;
label_1b5a18:
    // 0x1b5a18: 0x0  nop
    ctx->pc = 0x1b5a18u;
    // NOP
    // 0x1b5a1c: 0xd  break       0
    ctx->pc = 0x1b5a1cu;
    runtime->handleBreak(rdram, ctx);
    // 0x1b5a20: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1b5a20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5a24: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x1b5a24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1b5a28:
    // 0x1b5a28: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1b5a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1b5a2c: 0x15d0fff0  bne         $t6, $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B5A2Cu;
    {
        const bool branch_taken_0x1b5a2c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 16));
        ctx->pc = 0x1B5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A2Cu;
        // 0x1b5a30: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a2c) {
            ctx->pc = 0x1B59F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b59f0;
        }
    }
    ctx->pc = 0x1B5A34u;
label_1b5a34:
    // 0x1b5a34: 0x8e2e002c  lw          $t6, 0x2C($s1)
    ctx->pc = 0x1b5a34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x1b5a38: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x1b5a38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x1b5a3c: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1b5a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1b5a40: 0x11d00016  beq         $t6, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B5A40u;
    {
        const bool branch_taken_0x1b5a40 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 16));
        ctx->pc = 0x1B5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A40u;
        // 0x1b5a44: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a40) {
            ctx->pc = 0x1B5A9Cu;
            goto label_1b5a9c;
        }
    }
    ctx->pc = 0x1B5A48u;
    // 0x1b5a48: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x1b5a48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
    // 0x1b5a4c: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x1b5a4cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x1b5a50: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x1b5a50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
    // 0x1b5a54: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x1b5a54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
label_1b5a58:
    // 0x1b5a58: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1b5a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b5a5c: 0x55e0000c  bnel        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1B5A5Cu;
    {
        const bool branch_taken_0x1b5a5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5a5c) {
            ctx->pc = 0x1B5A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5A5Cu;
            // 0x1b5a60: 0x8dce0000  lw          $t6, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5A90u;
            goto label_1b5a90;
        }
    }
    ctx->pc = 0x1B5A64u;
    // 0x1b5a64: 0x2684cff0  addiu       $a0, $s4, -0x3010
    ctx->pc = 0x1b5a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954992));
    // 0x1b5a68: 0x2665d038  addiu       $a1, $s3, -0x2FC8
    ctx->pc = 0x1b5a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294955064));
    // 0x1b5a6c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5A6Cu;
    SET_GPR_U32(ctx, 31, 0x1B5A74u);
    ctx->pc = 0x1B5A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A6Cu;
    // 0x1b5a70: 0x24060171  addiu       $a2, $zero, 0x171 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 369));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5A6Cu, 0x1B5A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A74u;
label_1b5a74:
    // 0x1b5a74: 0x2644d068  addiu       $a0, $s2, -0x2F98
    ctx->pc = 0x1b5a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955112));
    // 0x1b5a78: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5A78u;
    SET_GPR_U32(ctx, 31, 0x1B5A80u);
    ctx->pc = 0x1B5A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A78u;
    // 0x1b5a7c: 0x2625d080  addiu       $a1, $s1, -0x2F80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5A78u, 0x1B5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A80u;
label_1b5a80:
    // 0x1b5a80: 0x0  nop
    ctx->pc = 0x1b5a80u;
    // NOP
    // 0x1b5a84: 0xd  break       0
    ctx->pc = 0x1b5a84u;
    runtime->handleBreak(rdram, ctx);
    // 0x1b5a88: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1b5a88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5a8c: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x1b5a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1b5a90:
    // 0x1b5a90: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1b5a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1b5a94: 0x15d0fff0  bne         $t6, $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B5A94u;
    {
        const bool branch_taken_0x1b5a94 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 16));
        ctx->pc = 0x1B5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A94u;
        // 0x1b5a98: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a94) {
            ctx->pc = 0x1B5A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5a58;
        }
    }
    ctx->pc = 0x1B5A9Cu;
label_1b5a9c:
    // 0x1b5a9c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b5a9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5aa0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1b5aa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5aa4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1b5aa4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5aa8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1b5aa8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b5aac: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1b5aacu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5ab0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1b5ab0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b5ab4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b5ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AB8u;
        // 0x1b5abc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5AC0u;
label_1b5ac0:
    // 0x1b5ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5ac4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b5ac8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b5ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b5acc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b5accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b5ad0: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x1b5ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b5ad4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b5ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b5ad8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b5ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5adc: 0x11f0000e  beq         $t7, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B5ADCu;
    {
        const bool branch_taken_0x1b5adc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x1B5AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5ADCu;
        // 0x1b5ae0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5adc) {
            ctx->pc = 0x1B5B18u;
            goto label_1b5b18;
        }
    }
    ctx->pc = 0x1B5AE4u;
    // 0x1b5ae4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5ae8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5aec: 0x24060182  addiu       $a2, $zero, 0x182
    ctx->pc = 0x1b5aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 386));
    // 0x1b5af0: 0x2484cff0  addiu       $a0, $a0, -0x3010
    ctx->pc = 0x1b5af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    // 0x1b5af4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5AF4u;
    SET_GPR_U32(ctx, 31, 0x1B5AFCu);
    ctx->pc = 0x1B5AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5AF4u;
    // 0x1b5af8: 0x24a5d038  addiu       $a1, $a1, -0x2FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5AF4u, 0x1B5AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AFCu;
label_1b5afc:
    // 0x1b5afc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b00: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b04: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x1b5b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x1b5b08: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5B08u;
    SET_GPR_U32(ctx, 31, 0x1B5B10u);
    ctx->pc = 0x1B5B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B08u;
    // 0x1b5b0c: 0x24a5d098  addiu       $a1, $a1, -0x2F68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5B08u, 0x1B5B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B10u;
label_1b5b10:
    // 0x1b5b10: 0x0  nop
    ctx->pc = 0x1b5b10u;
    // NOP
    // 0x1b5b14: 0xd  break       0
    ctx->pc = 0x1b5b14u;
    runtime->handleBreak(rdram, ctx);
label_1b5b18:
    // 0x1b5b18: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1b5b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b5b1c: 0x11f0000d  beq         $t7, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5B1Cu;
    {
        const bool branch_taken_0x1b5b1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x1B5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B1Cu;
        // 0x1b5b20: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b1c) {
            ctx->pc = 0x1B5B54u;
            goto label_1b5b54;
        }
    }
    ctx->pc = 0x1B5B24u;
    // 0x1b5b24: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b28: 0x24060183  addiu       $a2, $zero, 0x183
    ctx->pc = 0x1b5b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 387));
    // 0x1b5b2c: 0x2484cff0  addiu       $a0, $a0, -0x3010
    ctx->pc = 0x1b5b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    // 0x1b5b30: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5B30u;
    SET_GPR_U32(ctx, 31, 0x1B5B38u);
    ctx->pc = 0x1B5B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B30u;
    // 0x1b5b34: 0x24a5d038  addiu       $a1, $a1, -0x2FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5B30u, 0x1B5B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B38u;
label_1b5b38:
    // 0x1b5b38: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b3c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b40: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x1b5b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x1b5b44: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5B44u;
    SET_GPR_U32(ctx, 31, 0x1B5B4Cu);
    ctx->pc = 0x1B5B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B44u;
    // 0x1b5b48: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5B44u, 0x1B5B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B4Cu;
label_1b5b4c:
    // 0x1b5b4c: 0x0  nop
    ctx->pc = 0x1b5b4cu;
    // NOP
    // 0x1b5b50: 0xd  break       0
    ctx->pc = 0x1b5b50u;
    runtime->handleBreak(rdram, ctx);
label_1b5b54:
    // 0x1b5b54: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x1b5b54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1b5b58: 0x8e2e0044  lw          $t6, 0x44($s1)
    ctx->pc = 0x1b5b58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1b5b5c: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x1b5b5cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b5b60: 0x11ee000d  beq         $t7, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5B60u;
    {
        const bool branch_taken_0x1b5b60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B5B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B60u;
        // 0x1b5b64: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b60) {
            ctx->pc = 0x1B5B98u;
            goto label_1b5b98;
        }
    }
    ctx->pc = 0x1B5B68u;
    // 0x1b5b68: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b6c: 0x24060186  addiu       $a2, $zero, 0x186
    ctx->pc = 0x1b5b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
    // 0x1b5b70: 0x2484cff0  addiu       $a0, $a0, -0x3010
    ctx->pc = 0x1b5b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    // 0x1b5b74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5B74u;
    SET_GPR_U32(ctx, 31, 0x1B5B7Cu);
    ctx->pc = 0x1B5B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B74u;
    // 0x1b5b78: 0x24a5d038  addiu       $a1, $a1, -0x2FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5B74u, 0x1B5B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B7Cu;
label_1b5b7c:
    // 0x1b5b7c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b80: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5b84: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x1b5b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x1b5b88: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5B88u;
    SET_GPR_U32(ctx, 31, 0x1B5B90u);
    ctx->pc = 0x1B5B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B88u;
    // 0x1b5b8c: 0x24a5d0e8  addiu       $a1, $a1, -0x2F18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5B88u, 0x1B5B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B90u;
label_1b5b90:
    // 0x1b5b90: 0x0  nop
    ctx->pc = 0x1b5b90u;
    // NOP
    // 0x1b5b94: 0xd  break       0
    ctx->pc = 0x1b5b94u;
    runtime->handleBreak(rdram, ctx);
label_1b5b98:
    // 0x1b5b98: 0x960e000a  lhu         $t6, 0xA($s0)
    ctx->pc = 0x1b5b98u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1b5b9c: 0x8e2f0048  lw          $t7, 0x48($s1)
    ctx->pc = 0x1b5b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1b5ba0: 0x11cf000d  beq         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5BA0u;
    {
        const bool branch_taken_0x1b5ba0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BA0u;
        // 0x1b5ba4: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ba0) {
            ctx->pc = 0x1B5BD8u;
            goto label_1b5bd8;
        }
    }
    ctx->pc = 0x1B5BA8u;
    // 0x1b5ba8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5bac: 0x24060187  addiu       $a2, $zero, 0x187
    ctx->pc = 0x1b5bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 391));
    // 0x1b5bb0: 0x2484cff0  addiu       $a0, $a0, -0x3010
    ctx->pc = 0x1b5bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    // 0x1b5bb4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5BB4u;
    SET_GPR_U32(ctx, 31, 0x1B5BBCu);
    ctx->pc = 0x1B5BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5BB4u;
    // 0x1b5bb8: 0x24a5d038  addiu       $a1, $a1, -0x2FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5BB4u, 0x1B5BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BBCu;
label_1b5bbc:
    // 0x1b5bbc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5bc0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5bc4: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x1b5bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x1b5bc8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5BC8u;
    SET_GPR_U32(ctx, 31, 0x1B5BD0u);
    ctx->pc = 0x1B5BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5BC8u;
    // 0x1b5bcc: 0x24a5d110  addiu       $a1, $a1, -0x2EF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5BC8u, 0x1B5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BD0u;
label_1b5bd0:
    // 0x1b5bd0: 0x0  nop
    ctx->pc = 0x1b5bd0u;
    // NOP
    // 0x1b5bd4: 0xd  break       0
    ctx->pc = 0x1b5bd4u;
    runtime->handleBreak(rdram, ctx);
label_1b5bd8:
    // 0x1b5bd8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b5bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b5bdc: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x1b5bdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1b5be0: 0x11f2000d  beq         $t7, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5BE0u;
    {
        const bool branch_taken_0x1b5be0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BE0u;
        // 0x1b5be4: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5be0) {
            ctx->pc = 0x1B5C18u;
            goto label_1b5c18;
        }
    }
    ctx->pc = 0x1B5BE8u;
    // 0x1b5be8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5bec: 0x24060188  addiu       $a2, $zero, 0x188
    ctx->pc = 0x1b5becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
    // 0x1b5bf0: 0x2484cff0  addiu       $a0, $a0, -0x3010
    ctx->pc = 0x1b5bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    // 0x1b5bf4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5BF4u;
    SET_GPR_U32(ctx, 31, 0x1B5BFCu);
    ctx->pc = 0x1B5BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5BF4u;
    // 0x1b5bf8: 0x24a5d038  addiu       $a1, $a1, -0x2FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5BF4u, 0x1B5BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BFCu;
label_1b5bfc:
    // 0x1b5bfc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5c00: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5c04: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x1b5c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x1b5c08: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5C08u;
    SET_GPR_U32(ctx, 31, 0x1B5C10u);
    ctx->pc = 0x1B5C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C08u;
    // 0x1b5c0c: 0x24a5d130  addiu       $a1, $a1, -0x2ED0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5C08u, 0x1B5C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C10u;
label_1b5c10:
    // 0x1b5c10: 0x0  nop
    ctx->pc = 0x1b5c10u;
    // NOP
    // 0x1b5c14: 0xd  break       0
    ctx->pc = 0x1b5c14u;
    runtime->handleBreak(rdram, ctx);
label_1b5c18:
    // 0x1b5c18: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1b5c18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b5c1c: 0x11f2000d  beq         $t7, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5C1Cu;
    {
        const bool branch_taken_0x1b5c1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C1Cu;
        // 0x1b5c20: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c1c) {
            ctx->pc = 0x1B5C54u;
            goto label_1b5c54;
        }
    }
    ctx->pc = 0x1B5C24u;
    // 0x1b5c24: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5c28: 0x24060189  addiu       $a2, $zero, 0x189
    ctx->pc = 0x1b5c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 393));
    // 0x1b5c2c: 0x2484cff0  addiu       $a0, $a0, -0x3010
    ctx->pc = 0x1b5c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    // 0x1b5c30: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5C30u;
    SET_GPR_U32(ctx, 31, 0x1B5C38u);
    ctx->pc = 0x1B5C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C30u;
    // 0x1b5c34: 0x24a5d038  addiu       $a1, $a1, -0x2FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5C30u, 0x1B5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C38u;
label_1b5c38:
    // 0x1b5c38: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5c3c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5c40: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x1b5c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x1b5c44: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5C44u;
    SET_GPR_U32(ctx, 31, 0x1B5C4Cu);
    ctx->pc = 0x1B5C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C44u;
    // 0x1b5c48: 0x24a5d168  addiu       $a1, $a1, -0x2E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5C44u, 0x1B5C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C4Cu;
label_1b5c4c:
    // 0x1b5c4c: 0x0  nop
    ctx->pc = 0x1b5c4cu;
    // NOP
    // 0x1b5c50: 0xd  break       0
    ctx->pc = 0x1b5c50u;
    runtime->handleBreak(rdram, ctx);
label_1b5c54:
    // 0x1b5c54: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x1b5c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x1b5c58: 0x262e002c  addiu       $t6, $s1, 0x2C
    ctx->pc = 0x1b5c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x1b5c5c: 0x11ee0008  beq         $t7, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5C5Cu;
    {
        const bool branch_taken_0x1b5c5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C5Cu;
        // 0x1b5c60: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c5c) {
            ctx->pc = 0x1B5C80u;
            goto label_1b5c80;
        }
    }
    ctx->pc = 0x1B5C64u;
label_1b5c64:
    // 0x1b5c64: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1b5c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b5c68: 0x0  nop
    ctx->pc = 0x1b5c68u;
    // NOP
    // 0x1b5c6c: 0x0  nop
    ctx->pc = 0x1b5c6cu;
    // NOP
    // 0x1b5c70: 0x0  nop
    ctx->pc = 0x1b5c70u;
    // NOP
    // 0x1b5c74: 0x0  nop
    ctx->pc = 0x1b5c74u;
    // NOP
    // 0x1b5c78: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B5C78u;
    {
        const bool branch_taken_0x1b5c78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C78u;
        // 0x1b5c7c: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c78) {
            ctx->pc = 0x1B5C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5c64;
        }
    }
    ctx->pc = 0x1B5C80u;
label_1b5c80:
    // 0x1b5c80: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x1b5c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1b5c84: 0x11af000d  beq         $t5, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5C84u;
    {
        const bool branch_taken_0x1b5c84 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B5C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C84u;
        // 0x1b5c88: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c84) {
            ctx->pc = 0x1B5CBCu;
            goto label_1b5cbc;
        }
    }
    ctx->pc = 0x1B5C8Cu;
    // 0x1b5c8c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5c90: 0x24060191  addiu       $a2, $zero, 0x191
    ctx->pc = 0x1b5c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
    // 0x1b5c94: 0x2484cff0  addiu       $a0, $a0, -0x3010
    ctx->pc = 0x1b5c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    // 0x1b5c98: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5C98u;
    SET_GPR_U32(ctx, 31, 0x1B5CA0u);
    ctx->pc = 0x1B5C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C98u;
    // 0x1b5c9c: 0x24a5d038  addiu       $a1, $a1, -0x2FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5C98u, 0x1B5CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CA0u;
label_1b5ca0:
    // 0x1b5ca0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5ca4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5ca8: 0x2484d068  addiu       $a0, $a0, -0x2F98
    ctx->pc = 0x1b5ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    // 0x1b5cac: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5CACu;
    SET_GPR_U32(ctx, 31, 0x1B5CB4u);
    ctx->pc = 0x1B5CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CACu;
    // 0x1b5cb0: 0x24a5d1a0  addiu       $a1, $a1, -0x2E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5CACu, 0x1B5CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CB4u;
label_1b5cb4:
    // 0x1b5cb4: 0x0  nop
    ctx->pc = 0x1b5cb4u;
    // NOP
    // 0x1b5cb8: 0xd  break       0
    ctx->pc = 0x1b5cb8u;
    runtime->handleBreak(rdram, ctx);
label_1b5cbc:
    // 0x1b5cbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b5cbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5cc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b5cc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5cc4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b5cc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5cc8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b5cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CCCu;
        // 0x1b5cd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5CD4u;
    // 0x1b5cd4: 0x0  nop
    ctx->pc = 0x1b5cd4u;
    // NOP
    // 0x1b5cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5cdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b5ce0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b5ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b5ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b5ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ce8: 0xc06d444  jal         func_1B5110
    ctx->pc = 0x1B5CE8u;
    SET_GPR_U32(ctx, 31, 0x1B5CF0u);
    ctx->pc = 0x1B5CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CE8u;
    // 0x1b5cec: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5110u, 0x1B5CE8u, 0x1B5CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CF0u;
label_1b5cf0:
    // 0x1b5cf0: 0xc06d444  jal         func_1B5110
    ctx->pc = 0x1B5CF0u;
    SET_GPR_U32(ctx, 31, 0x1B5CF8u);
    ctx->pc = 0x1B5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CF0u;
    // 0x1b5cf4: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5110u, 0x1B5CF0u, 0x1B5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CF8u;
label_1b5cf8:
    // 0x1b5cf8: 0xc06d444  jal         func_1B5110
    ctx->pc = 0x1B5CF8u;
    SET_GPR_U32(ctx, 31, 0x1B5D00u);
    ctx->pc = 0x1B5CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CF8u;
    // 0x1b5cfc: 0x2604009c  addiu       $a0, $s0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5110u, 0x1B5CF8u, 0x1B5D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D00u;
label_1b5d00:
    // 0x1b5d00: 0xae0000ec  sw          $zero, 0xEC($s0)
    ctx->pc = 0x1b5d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 0));
    // 0x1b5d04: 0xae0000e8  sw          $zero, 0xE8($s0)
    ctx->pc = 0x1b5d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
    // 0x1b5d08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b5d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5d0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b5d0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5d10: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D10u;
        // 0x1b5d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5D18u;
}
