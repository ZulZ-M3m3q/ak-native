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

// Function: sub_001B7638
// Address: 0x1b7638 - 0x1b7690
void sub_001B7638_0x1b7638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7638_0x1b7638");
#endif

    switch (ctx->pc) {
        case 0x1b7638u: goto label_1b7638;
        case 0x1b763cu: goto label_1b763c;
        case 0x1b7640u: goto label_1b7640;
        case 0x1b7644u: goto label_1b7644;
        case 0x1b7648u: goto label_1b7648;
        case 0x1b764cu: goto label_1b764c;
        case 0x1b7650u: goto label_1b7650;
        case 0x1b7654u: goto label_1b7654;
        case 0x1b7658u: goto label_1b7658;
        case 0x1b765cu: goto label_1b765c;
        case 0x1b7660u: goto label_1b7660;
        case 0x1b7664u: goto label_1b7664;
        case 0x1b7668u: goto label_1b7668;
        case 0x1b766cu: goto label_1b766c;
        case 0x1b7670u: goto label_1b7670;
        case 0x1b7674u: goto label_1b7674;
        case 0x1b7678u: goto label_1b7678;
        case 0x1b767cu: goto label_1b767c;
        case 0x1b7680u: goto label_1b7680;
        case 0x1b7684u: goto label_1b7684;
        case 0x1b7688u: goto label_1b7688;
        case 0x1b768cu: goto label_1b768c;
        default: break;
    }

    ctx->pc = 0x1b7638u;

label_1b7638:
    // 0x1b7638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b763c:
    // 0x1b763c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b763cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b7640:
    // 0x1b7640: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b7640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b7644:
    // 0x1b7644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b7648:
    // 0x1b7648: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1b7648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1b764c:
    // 0x1b764c: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1b764cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
label_1b7650:
    // 0x1b7650: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1b7650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b7654:
    // 0x1b7654: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1b7654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_1b7658:
    // 0x1b7658: 0xc082b46  jal         func_20AD18
label_1b765c:
    if (ctx->pc == 0x1B765Cu) {
        ctx->pc = 0x1B765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7658u;
        // 0x1b765c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7660u;
        goto label_1b7660;
    }
    ctx->pc = 0x1B7658u;
    SET_GPR_U32(ctx, 31, 0x1B7660u);
    ctx->pc = 0x1B765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7658u;
    // 0x1b765c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1B7658u, 0x1B7660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7660u;
label_1b7660:
    // 0x1b7660: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b7660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b7664:
    // 0x1b7664: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1b7668:
    if (ctx->pc == 0x1B7668u) {
        ctx->pc = 0x1B7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7664u;
        // 0x1b7668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B766Cu;
        goto label_1b766c;
    }
    ctx->pc = 0x1B7664u;
    {
        const bool branch_taken_0x1b7664 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7664u;
        // 0x1b7668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7664) {
            ctx->pc = 0x1B767Cu;
            goto label_1b767c;
        }
    }
    ctx->pc = 0x1B766Cu;
label_1b766c:
    // 0x1b766c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b766cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7670:
    // 0x1b7670: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1b7670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1b7674:
    // 0x1b7674: 0x1c0f809  jalr        $t6
label_1b7678:
    if (ctx->pc == 0x1B7678u) {
        ctx->pc = 0x1B767Cu;
        goto label_1b767c;
    }
    ctx->pc = 0x1B7674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B767Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7674u, 0x1B767Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B767Cu;
label_1b767c:
    // 0x1b767c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b767cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b7680:
    // 0x1b7680: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b7680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7684:
    // 0x1b7684: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b7684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b7688:
    // 0x1b7688: 0x3e00008  jr          $ra
label_1b768c:
    if (ctx->pc == 0x1B768Cu) {
        ctx->pc = 0x1B768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7688u;
        // 0x1b768c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7690u;
        goto label_fallthrough_0x1b7688;
    }
    ctx->pc = 0x1B7688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7688u;
        // 0x1b768c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b7688:
    ctx->pc = 0x1B7690u;
}
