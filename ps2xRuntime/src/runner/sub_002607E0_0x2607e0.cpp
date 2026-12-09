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

// Function: sub_002607E0
// Address: 0x2607e0 - 0x260878
void sub_002607E0_0x2607e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002607E0_0x2607e0");
#endif

    switch (ctx->pc) {
        case 0x2607e0u: goto label_2607e0;
        case 0x2607e4u: goto label_2607e4;
        case 0x2607e8u: goto label_2607e8;
        case 0x2607ecu: goto label_2607ec;
        case 0x2607f0u: goto label_2607f0;
        case 0x2607f4u: goto label_2607f4;
        case 0x2607f8u: goto label_2607f8;
        case 0x2607fcu: goto label_2607fc;
        case 0x260800u: goto label_260800;
        case 0x260804u: goto label_260804;
        case 0x260808u: goto label_260808;
        case 0x26080cu: goto label_26080c;
        case 0x260810u: goto label_260810;
        case 0x260814u: goto label_260814;
        case 0x260818u: goto label_260818;
        case 0x26081cu: goto label_26081c;
        case 0x260820u: goto label_260820;
        case 0x260824u: goto label_260824;
        case 0x260828u: goto label_260828;
        case 0x26082cu: goto label_26082c;
        case 0x260830u: goto label_260830;
        case 0x260834u: goto label_260834;
        case 0x260838u: goto label_260838;
        case 0x26083cu: goto label_26083c;
        case 0x260840u: goto label_260840;
        case 0x260844u: goto label_260844;
        case 0x260848u: goto label_260848;
        case 0x26084cu: goto label_26084c;
        case 0x260850u: goto label_260850;
        case 0x260854u: goto label_260854;
        case 0x260858u: goto label_260858;
        case 0x26085cu: goto label_26085c;
        case 0x260860u: goto label_260860;
        case 0x260864u: goto label_260864;
        case 0x260868u: goto label_260868;
        case 0x26086cu: goto label_26086c;
        case 0x260870u: goto label_260870;
        case 0x260874u: goto label_260874;
        default: break;
    }

    ctx->pc = 0x2607e0u;

label_2607e0:
    // 0x2607e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2607e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2607e4:
    // 0x2607e4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2607e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2607e8:
    // 0x2607e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2607e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2607ec:
    // 0x2607ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2607ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2607f0:
    // 0x2607f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2607f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2607f4:
    // 0x2607f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2607f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2607f8:
    // 0x2607f8: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x2607f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_2607fc:
    // 0x2607fc: 0x40f809  jalr        $v0
label_260800:
    if (ctx->pc == 0x260800u) {
        ctx->pc = 0x260800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607FCu;
        // 0x260800: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260804u;
        goto label_260804;
    }
    ctx->pc = 0x2607FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260804u);
        ctx->pc = 0x260800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607FCu;
        // 0x260800: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2607FCu, 0x260804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260804u;
label_260804:
    // 0x260804: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x260804u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_260808:
    // 0x260808: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x260808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_26080c:
    // 0x26080c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x26080cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_260810:
    // 0x260810: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_260814:
    if (ctx->pc == 0x260814u) {
        ctx->pc = 0x260814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260810u;
        // 0x260814: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260818u;
        goto label_260818;
    }
    ctx->pc = 0x260810u;
    {
        const bool branch_taken_0x260810 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x260814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260810u;
        // 0x260814: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260810) {
            ctx->pc = 0x260820u;
            goto label_260820;
        }
    }
    ctx->pc = 0x260818u;
label_260818:
    // 0x260818: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x260818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_26081c:
    // 0x26081c: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x26081cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_260820:
    // 0x260820: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_260824:
    if (ctx->pc == 0x260824u) {
        ctx->pc = 0x260824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260820u;
        // 0x260824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260828u;
        goto label_260828;
    }
    ctx->pc = 0x260820u;
    {
        const bool branch_taken_0x260820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x260820) {
            ctx->pc = 0x260824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260820u;
            // 0x260824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260860u;
            goto label_260860;
        }
    }
    ctx->pc = 0x260828u;
label_260828:
    // 0x260828: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_26082c:
    if (ctx->pc == 0x26082Cu) {
        ctx->pc = 0x26082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260828u;
        // 0x26082c: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260830u;
        goto label_260830;
    }
    ctx->pc = 0x260828u;
    {
        const bool branch_taken_0x260828 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260828u;
        // 0x26082c: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260828) {
            ctx->pc = 0x26085Cu;
            goto label_26085c;
        }
    }
    ctx->pc = 0x260830u;
label_260830:
    // 0x260830: 0x91d10000  lbu         $s1, 0x0($t6)
    ctx->pc = 0x260830u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_260834:
    // 0x260834: 0x920e0010  lbu         $t6, 0x10($s0)
    ctx->pc = 0x260834u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_260838:
    // 0x260838: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
label_26083c:
    if (ctx->pc == 0x26083Cu) {
        ctx->pc = 0x26083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260838u;
        // 0x26083c: 0xae0f0018  sw          $t7, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260840u;
        goto label_260840;
    }
    ctx->pc = 0x260838u;
    {
        const bool branch_taken_0x260838 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x26083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260838u;
        // 0x26083c: 0xae0f0018  sw          $t7, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260838) {
            ctx->pc = 0x26085Cu;
            goto label_26085c;
        }
    }
    ctx->pc = 0x260840u;
label_260840:
    // 0x260840: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x260840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_260844:
    // 0x260844: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x260844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_260848:
    // 0x260848: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_26084c:
    if (ctx->pc == 0x26084Cu) {
        ctx->pc = 0x26084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260848u;
        // 0x26084c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260850u;
        goto label_260850;
    }
    ctx->pc = 0x260848u;
    {
        const bool branch_taken_0x260848 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260848u;
        // 0x26084c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260848) {
            ctx->pc = 0x260860u;
            goto label_260860;
        }
    }
    ctx->pc = 0x260850u;
label_260850:
    // 0x260850: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x260850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_260854:
    // 0x260854: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x260854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_260858:
    // 0x260858: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x260858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
label_26085c:
    // 0x26085c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26085cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260860:
    // 0x260860: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x260860u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_260864:
    // 0x260864: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x260864u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_260868:
    // 0x260868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x260868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26086c:
    // 0x26086c: 0x3e00008  jr          $ra
label_260870:
    if (ctx->pc == 0x260870u) {
        ctx->pc = 0x260870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26086Cu;
        // 0x260870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260874u;
        goto label_260874;
    }
    ctx->pc = 0x26086Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26086Cu;
        // 0x260870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26086Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260874u;
label_260874:
    // 0x260874: 0x0  nop
    ctx->pc = 0x260874u;
    // NOP
    ctx->pc = 0x260878u;
}
