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

// Function: sub_00138608
// Address: 0x138608 - 0x138688
void sub_00138608_0x138608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138608_0x138608");
#endif

    switch (ctx->pc) {
        case 0x138608u: goto label_138608;
        case 0x13860cu: goto label_13860c;
        case 0x138610u: goto label_138610;
        case 0x138614u: goto label_138614;
        case 0x138618u: goto label_138618;
        case 0x13861cu: goto label_13861c;
        case 0x138620u: goto label_138620;
        case 0x138624u: goto label_138624;
        case 0x138628u: goto label_138628;
        case 0x13862cu: goto label_13862c;
        case 0x138630u: goto label_138630;
        case 0x138634u: goto label_138634;
        case 0x138638u: goto label_138638;
        case 0x13863cu: goto label_13863c;
        case 0x138640u: goto label_138640;
        case 0x138644u: goto label_138644;
        case 0x138648u: goto label_138648;
        case 0x13864cu: goto label_13864c;
        case 0x138650u: goto label_138650;
        case 0x138654u: goto label_138654;
        case 0x138658u: goto label_138658;
        case 0x13865cu: goto label_13865c;
        case 0x138660u: goto label_138660;
        case 0x138664u: goto label_138664;
        case 0x138668u: goto label_138668;
        case 0x13866cu: goto label_13866c;
        case 0x138670u: goto label_138670;
        case 0x138674u: goto label_138674;
        case 0x138678u: goto label_138678;
        case 0x13867cu: goto label_13867c;
        case 0x138680u: goto label_138680;
        case 0x138684u: goto label_138684;
        default: break;
    }

    ctx->pc = 0x138608u;

label_138608:
    // 0x138608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13860c:
    // 0x13860c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13860cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138610:
    // 0x138610: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x138610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_138614:
    // 0x138614: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x138614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_138618:
    // 0x138618: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x138618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_13861c:
    // 0x13861c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x13861cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138620:
    // 0x138620: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x138620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_138624:
    // 0x138624: 0x40f809  jalr        $v0
label_138628:
    if (ctx->pc == 0x138628u) {
        ctx->pc = 0x138628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138624u;
        // 0x138628: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13862Cu;
        goto label_13862c;
    }
    ctx->pc = 0x138624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13862Cu);
        ctx->pc = 0x138628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138624u;
        // 0x138628: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138624u, 0x13862Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13862Cu;
label_13862c:
    // 0x13862c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13862cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138630:
    // 0x138630: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_138634:
    if (ctx->pc == 0x138634u) {
        ctx->pc = 0x138634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138630u;
        // 0x138634: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138638u;
        goto label_138638;
    }
    ctx->pc = 0x138630u;
    {
        const bool branch_taken_0x138630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x138634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138630u;
        // 0x138634: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138630) {
            ctx->pc = 0x138668u;
            goto label_138668;
        }
    }
    ctx->pc = 0x138638u;
label_138638:
    // 0x138638: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x138638u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13863c:
    // 0x13863c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13863cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138640:
    // 0x138640: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x138640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_138644:
    // 0x138644: 0x40f809  jalr        $v0
label_138648:
    if (ctx->pc == 0x138648u) {
        ctx->pc = 0x13864Cu;
        goto label_13864c;
    }
    ctx->pc = 0x138644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13864Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138644u, 0x13864Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13864Cu;
label_13864c:
    // 0x13864c: 0x10520002  beq         $v0, $s2, . + 4 + (0x2 << 2)
label_138650:
    if (ctx->pc == 0x138650u) {
        ctx->pc = 0x138650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13864Cu;
        // 0x138650: 0x222782b  sltu        $t7, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x138654u;
        goto label_138654;
    }
    ctx->pc = 0x13864Cu;
    {
        const bool branch_taken_0x13864c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x138650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13864Cu;
        // 0x138650: 0x222782b  sltu        $t7, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13864c) {
            ctx->pc = 0x138658u;
            goto label_138658;
        }
    }
    ctx->pc = 0x138654u;
label_138654:
    // 0x138654: 0x4f880b  movn        $s1, $v0, $t7
    ctx->pc = 0x138654u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_138658:
    // 0x138658: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x138658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_13865c:
    // 0x13865c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13865cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_138660:
    // 0x138660: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_138664:
    if (ctx->pc == 0x138664u) {
        ctx->pc = 0x138664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138660u;
        // 0x138664: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138668u;
        goto label_138668;
    }
    ctx->pc = 0x138660u;
    {
        const bool branch_taken_0x138660 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x138664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138660u;
        // 0x138664: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138660) {
            ctx->pc = 0x13863Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13863c;
        }
    }
    ctx->pc = 0x138668u;
label_138668:
    // 0x138668: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x138668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_13866c:
    // 0x13866c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13866cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138670:
    // 0x138670: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x138670u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138674:
    // 0x138674: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x138674u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_138678:
    // 0x138678: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x138678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13867c:
    // 0x13867c: 0x3e00008  jr          $ra
label_138680:
    if (ctx->pc == 0x138680u) {
        ctx->pc = 0x138680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13867Cu;
        // 0x138680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138684u;
        goto label_138684;
    }
    ctx->pc = 0x13867Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13867Cu;
        // 0x138680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13867Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138684u;
label_138684:
    // 0x138684: 0x0  nop
    ctx->pc = 0x138684u;
    // NOP
    ctx->pc = 0x138688u;
}
