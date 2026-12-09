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

// Function: sub_0010C8E0
// Address: 0x10c8e0 - 0x10c9f8
void sub_0010C8E0_0x10c8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C8E0_0x10c8e0");
#endif

    switch (ctx->pc) {
        case 0x10c924u: goto label_10c924;
        case 0x10c94cu: goto label_10c94c;
        case 0x10c974u: goto label_10c974;
        case 0x10c990u: goto label_10c990;
        case 0x10c998u: goto label_10c998;
        case 0x10c9c4u: goto label_10c9c4;
        case 0x10c9c8u: goto label_10c9c8;
        case 0x10c9d0u: goto label_10c9d0;
        case 0x10c9d8u: goto label_10c9d8;
        case 0x10c9ecu: goto label_10c9ec;
        default: break;
    }

    ctx->pc = 0x10c8e0u;

    // 0x10c8e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c8e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x10c8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x10c8e8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10c8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10c8ec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10c8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10c8f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x10c8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x10c8f4: 0x8ccf0148  lw          $t7, 0x148($a2)
    ctx->pc = 0x10c8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 328)));
    // 0x10c8f8: 0x11e50003  beq         $t7, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10C8F8u;
    {
        const bool branch_taken_0x10c8f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x10C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C8F8u;
        // 0x10c8fc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c8f8) {
            ctx->pc = 0x10C908u;
            goto label_10c908;
        }
    }
    ctx->pc = 0x10C900u;
    // 0x10c900: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10c900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c904: 0xa0cf014f  sb          $t7, 0x14F($a2)
    ctx->pc = 0x10c904u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 335), (uint8_t)GPR_U32(ctx, 15));
label_10c908:
    // 0x10c908: 0x922f0158  lbu         $t7, 0x158($s1)
    ctx->pc = 0x10c908u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 344)));
    // 0x10c90c: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x10C90Cu;
    {
        const bool branch_taken_0x10c90c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C90Cu;
        // 0x10c910: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c90c) {
            ctx->pc = 0x10C9A4u;
            goto label_10c9a4;
        }
    }
    ctx->pc = 0x10C914u;
    // 0x10c914: 0x8e2f013c  lw          $t7, 0x13C($s1)
    ctx->pc = 0x10c914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x10c918: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c91c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x10C91Cu;
    SET_GPR_U32(ctx, 31, 0x10C924u);
    ctx->pc = 0x10C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C91Cu;
    // 0x10c920: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x10C91Cu, 0x10C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C924u;
label_10c924:
    // 0x10c924: 0x8e2f013c  lw          $t7, 0x13C($s1)
    ctx->pc = 0x10c924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x10c928: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x10c928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x10c92c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x10c92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c930: 0x24849ee8  addiu       $a0, $a0, -0x6118
    ctx->pc = 0x10c930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942440));
    // 0x10c934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c938: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x10c938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x10c93c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x10c93cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x10c940: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x10c940u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10c944: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10C944u;
    SET_GPR_U32(ctx, 31, 0x10C94Cu);
    ctx->pc = 0x10C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C944u;
    // 0x10c948: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10C944u, 0x10C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C94Cu;
label_10c94c:
    // 0x10c94c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x10c94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x10c950: 0x8e270148  lw          $a3, 0x148($s1)
    ctx->pc = 0x10c950u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
    // 0x10c954: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10c954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c958: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x10c958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10c95c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x10c95cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c960: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x10c960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x10c964: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x10c964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x10c968: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x10c968u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x10c96c: 0xc051432  jal         func_1450C8
    ctx->pc = 0x10C96Cu;
    SET_GPR_U32(ctx, 31, 0x10C974u);
    ctx->pc = 0x10C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C96Cu;
    // 0x10c970: 0x7383e  dsrl32      $a3, $a3, 0 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1450C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1450C8u, 0x10C96Cu, 0x10C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C974u;
label_10c974:
    // 0x10c974: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x10c974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x10c978: 0x104f001c  beq         $v0, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x10C978u;
    {
        const bool branch_taken_0x10c978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x10C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C978u;
        // 0x10c97c: 0x284ffffd  slti        $t7, $v0, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c978) {
            ctx->pc = 0x10C9ECu;
            goto label_10c9ec;
        }
    }
    ctx->pc = 0x10C980u;
    // 0x10c980: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x10C980u;
    {
        const bool branch_taken_0x10c980 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C980u;
        // 0x10c984: 0x240ffffb  addiu       $t7, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c980) {
            ctx->pc = 0x10C9D8u;
            goto label_10c9d8;
        }
    }
    ctx->pc = 0x10C988u;
    // 0x10c988: 0x104f000e  beq         $v0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x10C988u;
    {
        const bool branch_taken_0x10c988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x10C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C988u;
        // 0x10c98c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c988) {
            ctx->pc = 0x10C9C4u;
            goto label_10c9c4;
        }
    }
    ctx->pc = 0x10C990u;
label_10c990:
    // 0x10c990: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10C990u;
    SET_GPR_U32(ctx, 31, 0x10C998u);
    ctx->pc = 0x10C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C990u;
    // 0x10c994: 0x8e24013c  lw          $a0, 0x13C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10C990u, 0x10C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C998u;
label_10c998:
    // 0x10c998: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x10c998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10c99c: 0xae32013c  sw          $s2, 0x13C($s1)
    ctx->pc = 0x10c99cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 316), GPR_U32(ctx, 18));
    // 0x10c9a0: 0xae2f0148  sw          $t7, 0x148($s1)
    ctx->pc = 0x10c9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 15));
label_10c9a4:
    // 0x10c9a4: 0xa220014d  sb          $zero, 0x14D($s1)
    ctx->pc = 0x10c9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 333), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c9a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10c9a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c9ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10c9acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c9b0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x10c9b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10c9b4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10c9b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c9b8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10c9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10c9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x10C9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C9BCu;
        // 0x10c9c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C9C4u;
label_10c9c4:
    // 0x10c9c4: 0x24844eb0  addiu       $a0, $a0, 0x4EB0
    ctx->pc = 0x10c9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20144));
label_10c9c8:
    // 0x10c9c8: 0xc080032  jal         func_2000C8
    ctx->pc = 0x10C9C8u;
    SET_GPR_U32(ctx, 31, 0x10C9D0u);
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x10C9C8u, 0x10C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C9D0u;
label_10c9d0:
    // 0x10c9d0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x10C9D0u;
    {
        const bool branch_taken_0x10c9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c9d0) {
            ctx->pc = 0x10C990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c990;
        }
    }
    ctx->pc = 0x10C9D8u;
label_10c9d8:
    // 0x10c9d8: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x10c9d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x10c9dc: 0x144fffec  bne         $v0, $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x10C9DCu;
    {
        const bool branch_taken_0x10c9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x10C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C9DCu;
        // 0x10c9e0: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c9dc) {
            ctx->pc = 0x10C990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c990;
        }
    }
    ctx->pc = 0x10C9E4u;
    // 0x10c9e4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x10C9E4u;
    {
        const bool branch_taken_0x10c9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C9E4u;
        // 0x10c9e8: 0x24844ec0  addiu       $a0, $a0, 0x4EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c9e4) {
            ctx->pc = 0x10C9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c9c8;
        }
    }
    ctx->pc = 0x10C9ECu;
label_10c9ec:
    // 0x10c9ec: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10c9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10c9f0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x10C9F0u;
    {
        const bool branch_taken_0x10c9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C9F0u;
        // 0x10c9f4: 0x24844ed0  addiu       $a0, $a0, 0x4ED0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c9f0) {
            ctx->pc = 0x10C9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c9c8;
        }
    }
    ctx->pc = 0x10C9F8u;
}
