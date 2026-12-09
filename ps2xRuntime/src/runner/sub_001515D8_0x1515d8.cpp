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

// Function: sub_001515D8
// Address: 0x1515d8 - 0x151660
void sub_001515D8_0x1515d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001515D8_0x1515d8");
#endif

    switch (ctx->pc) {
        case 0x1515d8u: goto label_1515d8;
        case 0x1515dcu: goto label_1515dc;
        case 0x1515e0u: goto label_1515e0;
        case 0x1515e4u: goto label_1515e4;
        case 0x1515e8u: goto label_1515e8;
        case 0x1515ecu: goto label_1515ec;
        case 0x1515f0u: goto label_1515f0;
        case 0x1515f4u: goto label_1515f4;
        case 0x1515f8u: goto label_1515f8;
        case 0x1515fcu: goto label_1515fc;
        case 0x151600u: goto label_151600;
        case 0x151604u: goto label_151604;
        case 0x151608u: goto label_151608;
        case 0x15160cu: goto label_15160c;
        case 0x151610u: goto label_151610;
        case 0x151614u: goto label_151614;
        case 0x151618u: goto label_151618;
        case 0x15161cu: goto label_15161c;
        case 0x151620u: goto label_151620;
        case 0x151624u: goto label_151624;
        case 0x151628u: goto label_151628;
        case 0x15162cu: goto label_15162c;
        case 0x151630u: goto label_151630;
        case 0x151634u: goto label_151634;
        case 0x151638u: goto label_151638;
        case 0x15163cu: goto label_15163c;
        case 0x151640u: goto label_151640;
        case 0x151644u: goto label_151644;
        case 0x151648u: goto label_151648;
        case 0x15164cu: goto label_15164c;
        case 0x151650u: goto label_151650;
        case 0x151654u: goto label_151654;
        case 0x151658u: goto label_151658;
        case 0x15165cu: goto label_15165c;
        default: break;
    }

    ctx->pc = 0x1515d8u;

label_1515d8:
    // 0x1515d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1515d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1515dc:
    // 0x1515dc: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1515dcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1515e0:
    // 0x1515e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1515e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1515e4:
    // 0x1515e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1515e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1515e8:
    // 0x1515e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1515e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1515ec:
    // 0x1515ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1515ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1515f0:
    // 0x1515f0: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x1515f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_1515f4:
    // 0x1515f4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1515f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1515f8:
    // 0x1515f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1515f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1515fc:
    // 0x1515fc: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1515fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_151600:
    // 0x151600: 0x40f809  jalr        $v0
label_151604:
    if (ctx->pc == 0x151604u) {
        ctx->pc = 0x151604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151600u;
        // 0x151604: 0x8dc50048  lw          $a1, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151608u;
        goto label_151608;
    }
    ctx->pc = 0x151600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151608u);
        ctx->pc = 0x151604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151600u;
        // 0x151604: 0x8dc50048  lw          $a1, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151600u, 0x151608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151608u;
label_151608:
    // 0x151608: 0x8c4f0024  lw          $t7, 0x24($v0)
    ctx->pc = 0x151608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_15160c:
    // 0x15160c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15160cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151610:
    // 0x151610: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x151610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_151614:
    // 0x151614: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x151614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_151618:
    // 0x151618: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15161c:
    // 0x15161c: 0x3e00008  jr          $ra
label_151620:
    if (ctx->pc == 0x151620u) {
        ctx->pc = 0x151620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15161Cu;
        // 0x151620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151624u;
        goto label_151624;
    }
    ctx->pc = 0x15161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15161Cu;
        // 0x151620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151624u;
label_151624:
    // 0x151624: 0x0  nop
    ctx->pc = 0x151624u;
    // NOP
label_151628:
    // 0x151628: 0x8c8f0100  lw          $t7, 0x100($a0)
    ctx->pc = 0x151628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 256)));
label_15162c:
    // 0x15162c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x15162cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_151630:
    // 0x151630: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x151630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_151634:
    // 0x151634: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x151634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
label_151638:
    // 0x151638: 0x78af0000  lq          $t7, 0x0($a1)
    ctx->pc = 0x151638u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_15163c:
    // 0x15163c: 0x7ccf0000  sq          $t7, 0x0($a2)
    ctx->pc = 0x15163cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 15));
label_151640:
    // 0x151640: 0x78ae0010  lq          $t6, 0x10($a1)
    ctx->pc = 0x151640u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_151644:
    // 0x151644: 0x7cce0010  sq          $t6, 0x10($a2)
    ctx->pc = 0x151644u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 14));
label_151648:
    // 0x151648: 0x78af0020  lq          $t7, 0x20($a1)
    ctx->pc = 0x151648u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_15164c:
    // 0x15164c: 0x7ccf0020  sq          $t7, 0x20($a2)
    ctx->pc = 0x15164cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 15));
label_151650:
    // 0x151650: 0x78ae0030  lq          $t6, 0x30($a1)
    ctx->pc = 0x151650u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_151654:
    // 0x151654: 0x3e00008  jr          $ra
label_151658:
    if (ctx->pc == 0x151658u) {
        ctx->pc = 0x151658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151654u;
        // 0x151658: 0x7cce0030  sq          $t6, 0x30($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15165Cu;
        goto label_15165c;
    }
    ctx->pc = 0x151654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151654u;
        // 0x151658: 0x7cce0030  sq          $t6, 0x30($a2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15165Cu;
label_15165c:
    // 0x15165c: 0x0  nop
    ctx->pc = 0x15165cu;
    // NOP
    ctx->pc = 0x151660u;
}
