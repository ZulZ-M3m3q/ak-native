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

// Function: sub_00245660
// Address: 0x245660 - 0x2456d0
void sub_00245660_0x245660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245660_0x245660");
#endif

    switch (ctx->pc) {
        case 0x245660u: goto label_245660;
        case 0x245664u: goto label_245664;
        case 0x245668u: goto label_245668;
        case 0x24566cu: goto label_24566c;
        case 0x245670u: goto label_245670;
        case 0x245674u: goto label_245674;
        case 0x245678u: goto label_245678;
        case 0x24567cu: goto label_24567c;
        case 0x245680u: goto label_245680;
        case 0x245684u: goto label_245684;
        case 0x245688u: goto label_245688;
        case 0x24568cu: goto label_24568c;
        case 0x245690u: goto label_245690;
        case 0x245694u: goto label_245694;
        case 0x245698u: goto label_245698;
        case 0x24569cu: goto label_24569c;
        case 0x2456a0u: goto label_2456a0;
        case 0x2456a4u: goto label_2456a4;
        case 0x2456a8u: goto label_2456a8;
        case 0x2456acu: goto label_2456ac;
        case 0x2456b0u: goto label_2456b0;
        case 0x2456b4u: goto label_2456b4;
        case 0x2456b8u: goto label_2456b8;
        case 0x2456bcu: goto label_2456bc;
        case 0x2456c0u: goto label_2456c0;
        case 0x2456c4u: goto label_2456c4;
        case 0x2456c8u: goto label_2456c8;
        case 0x2456ccu: goto label_2456cc;
        default: break;
    }

    ctx->pc = 0x245660u;

label_245660:
    // 0x245660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_245664:
    // 0x245664: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x245664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_245668:
    // 0x245668: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x245668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_24566c:
    // 0x24566c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24566cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_245670:
    // 0x245670: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x245670u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245674:
    // 0x245674: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x245674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_245678:
    // 0x245678: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_24567c:
    // 0x24567c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24567cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245680:
    // 0x245680: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245684:
    // 0x245684: 0x40f809  jalr        $v0
label_245688:
    if (ctx->pc == 0x245688u) {
        ctx->pc = 0x245688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245684u;
        // 0x245688: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24568Cu;
        goto label_24568c;
    }
    ctx->pc = 0x245684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24568Cu);
        ctx->pc = 0x245688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245684u;
        // 0x245688: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245684u, 0x24568Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24568Cu;
label_24568c:
    // 0x24568c: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x24568cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_245690:
    // 0x245690: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x245690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245694:
    // 0x245694: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x245694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_245698:
    // 0x245698: 0xc09233e  jal         func_248CF8
label_24569c:
    if (ctx->pc == 0x24569Cu) {
        ctx->pc = 0x24569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245698u;
        // 0x24569c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2456A0u;
        goto label_2456a0;
    }
    ctx->pc = 0x245698u;
    SET_GPR_U32(ctx, 31, 0x2456A0u);
    ctx->pc = 0x24569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245698u;
    // 0x24569c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248CF8u, 0x245698u, 0x2456A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456A0u;
label_2456a0:
    // 0x2456a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2456a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2456a4:
    // 0x2456a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2456a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2456a8:
    // 0x2456a8: 0xc05b99c  jal         func_16E670
label_2456ac:
    if (ctx->pc == 0x2456ACu) {
        ctx->pc = 0x2456ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456A8u;
        // 0x2456ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2456B0u;
        goto label_2456b0;
    }
    ctx->pc = 0x2456A8u;
    SET_GPR_U32(ctx, 31, 0x2456B0u);
    ctx->pc = 0x2456ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2456A8u;
    // 0x2456ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E670u, 0x2456A8u, 0x2456B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456B0u;
label_2456b0:
    // 0x2456b0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2456b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_2456b4:
    // 0x2456b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2456b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2456b8:
    // 0x2456b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2456b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2456bc:
    // 0x2456bc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2456bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2456c0:
    // 0x2456c0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2456c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2456c4:
    // 0x2456c4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2456c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2456c8:
    // 0x2456c8: 0x3e00008  jr          $ra
label_2456cc:
    if (ctx->pc == 0x2456CCu) {
        ctx->pc = 0x2456CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456C8u;
        // 0x2456cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2456D0u;
        goto label_fallthrough_0x2456c8;
    }
    ctx->pc = 0x2456C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2456CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456C8u;
        // 0x2456cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2456C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2456c8:
    ctx->pc = 0x2456D0u;
}
