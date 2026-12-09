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

// Function: sub_002455E8
// Address: 0x2455e8 - 0x245660
void sub_002455E8_0x2455e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002455E8_0x2455e8");
#endif

    switch (ctx->pc) {
        case 0x2455e8u: goto label_2455e8;
        case 0x2455ecu: goto label_2455ec;
        case 0x2455f0u: goto label_2455f0;
        case 0x2455f4u: goto label_2455f4;
        case 0x2455f8u: goto label_2455f8;
        case 0x2455fcu: goto label_2455fc;
        case 0x245600u: goto label_245600;
        case 0x245604u: goto label_245604;
        case 0x245608u: goto label_245608;
        case 0x24560cu: goto label_24560c;
        case 0x245610u: goto label_245610;
        case 0x245614u: goto label_245614;
        case 0x245618u: goto label_245618;
        case 0x24561cu: goto label_24561c;
        case 0x245620u: goto label_245620;
        case 0x245624u: goto label_245624;
        case 0x245628u: goto label_245628;
        case 0x24562cu: goto label_24562c;
        case 0x245630u: goto label_245630;
        case 0x245634u: goto label_245634;
        case 0x245638u: goto label_245638;
        case 0x24563cu: goto label_24563c;
        case 0x245640u: goto label_245640;
        case 0x245644u: goto label_245644;
        case 0x245648u: goto label_245648;
        case 0x24564cu: goto label_24564c;
        case 0x245650u: goto label_245650;
        case 0x245654u: goto label_245654;
        case 0x245658u: goto label_245658;
        case 0x24565cu: goto label_24565c;
        default: break;
    }

    ctx->pc = 0x2455e8u;

label_2455e8:
    // 0x2455e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2455e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2455ec:
    // 0x2455ec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2455ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2455f0:
    // 0x2455f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2455f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2455f4:
    // 0x2455f4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2455f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2455f8:
    // 0x2455f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2455f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2455fc:
    // 0x2455fc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2455fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_245600:
    // 0x245600: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245604:
    // 0x245604: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245608:
    // 0x245608: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_24560c:
    // 0x24560c: 0x40f809  jalr        $v0
label_245610:
    if (ctx->pc == 0x245610u) {
        ctx->pc = 0x245610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24560Cu;
        // 0x245610: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245614u;
        goto label_245614;
    }
    ctx->pc = 0x24560Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245614u);
        ctx->pc = 0x245610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24560Cu;
        // 0x245610: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24560Cu, 0x245614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245614u;
label_245614:
    // 0x245614: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x245614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_245618:
    // 0x245618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x245618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24561c:
    // 0x24561c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x24561cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_245620:
    // 0x245620: 0xc09233e  jal         func_248CF8
label_245624:
    if (ctx->pc == 0x245624u) {
        ctx->pc = 0x245624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245620u;
        // 0x245624: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245628u;
        goto label_245628;
    }
    ctx->pc = 0x245620u;
    SET_GPR_U32(ctx, 31, 0x245628u);
    ctx->pc = 0x245624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245620u;
    // 0x245624: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248CF8u, 0x245620u, 0x245628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245628u;
label_245628:
    // 0x245628: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x245628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24562c:
    // 0x24562c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24562cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245630:
    // 0x245630: 0xc05b99c  jal         func_16E670
label_245634:
    if (ctx->pc == 0x245634u) {
        ctx->pc = 0x245634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245630u;
        // 0x245634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245638u;
        goto label_245638;
    }
    ctx->pc = 0x245630u;
    SET_GPR_U32(ctx, 31, 0x245638u);
    ctx->pc = 0x245634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245630u;
    // 0x245634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E670u, 0x245630u, 0x245638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245638u;
label_245638:
    // 0x245638: 0xc05b994  jal         func_16E650
label_24563c:
    if (ctx->pc == 0x24563Cu) {
        ctx->pc = 0x24563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245638u;
        // 0x24563c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245640u;
        goto label_245640;
    }
    ctx->pc = 0x245638u;
    SET_GPR_U32(ctx, 31, 0x245640u);
    ctx->pc = 0x24563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245638u;
    // 0x24563c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E650u, 0x245638u, 0x245640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245640u;
label_245640:
    // 0x245640: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x245640u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_245644:
    // 0x245644: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x245644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_245648:
    // 0x245648: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x245648u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24564c:
    // 0x24564c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24564cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_245650:
    // 0x245650: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x245650u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_245654:
    // 0x245654: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x245654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_245658:
    // 0x245658: 0x3e00008  jr          $ra
label_24565c:
    if (ctx->pc == 0x24565Cu) {
        ctx->pc = 0x24565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245658u;
        // 0x24565c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245660u;
        goto label_fallthrough_0x245658;
    }
    ctx->pc = 0x245658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245658u;
        // 0x24565c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x245658:
    ctx->pc = 0x245660u;
}
