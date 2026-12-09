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

// Function: sub_00241628
// Address: 0x241628 - 0x2416a8
void sub_00241628_0x241628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241628_0x241628");
#endif

    switch (ctx->pc) {
        case 0x241628u: goto label_241628;
        case 0x24162cu: goto label_24162c;
        case 0x241630u: goto label_241630;
        case 0x241634u: goto label_241634;
        case 0x241638u: goto label_241638;
        case 0x24163cu: goto label_24163c;
        case 0x241640u: goto label_241640;
        case 0x241644u: goto label_241644;
        case 0x241648u: goto label_241648;
        case 0x24164cu: goto label_24164c;
        case 0x241650u: goto label_241650;
        case 0x241654u: goto label_241654;
        case 0x241658u: goto label_241658;
        case 0x24165cu: goto label_24165c;
        case 0x241660u: goto label_241660;
        case 0x241664u: goto label_241664;
        case 0x241668u: goto label_241668;
        case 0x24166cu: goto label_24166c;
        case 0x241670u: goto label_241670;
        case 0x241674u: goto label_241674;
        case 0x241678u: goto label_241678;
        case 0x24167cu: goto label_24167c;
        case 0x241680u: goto label_241680;
        case 0x241684u: goto label_241684;
        case 0x241688u: goto label_241688;
        case 0x24168cu: goto label_24168c;
        case 0x241690u: goto label_241690;
        case 0x241694u: goto label_241694;
        case 0x241698u: goto label_241698;
        case 0x24169cu: goto label_24169c;
        case 0x2416a0u: goto label_2416a0;
        case 0x2416a4u: goto label_2416a4;
        default: break;
    }

    ctx->pc = 0x241628u;

label_241628:
    // 0x241628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24162c:
    // 0x24162c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24162cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241630:
    // 0x241630: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241634:
    // 0x241634: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241638:
    // 0x241638: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24163c:
    // 0x24163c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x24163cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241640:
    // 0x241640: 0x40f809  jalr        $v0
label_241644:
    if (ctx->pc == 0x241644u) {
        ctx->pc = 0x241644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241640u;
        // 0x241644: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241648u;
        goto label_241648;
    }
    ctx->pc = 0x241640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241648u);
        ctx->pc = 0x241644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241640u;
        // 0x241644: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241640u, 0x241648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241648u;
label_241648:
    // 0x241648: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
label_24164c:
    if (ctx->pc == 0x24164Cu) {
        ctx->pc = 0x24164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241648u;
        // 0x24164c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241650u;
        goto label_241650;
    }
    ctx->pc = 0x241648u;
    {
        const bool branch_taken_0x241648 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x24164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241648u;
        // 0x24164c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241648) {
            ctx->pc = 0x241694u;
            goto label_241694;
        }
    }
    ctx->pc = 0x241650u;
label_241650:
    // 0x241650: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x241650u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_241654:
    // 0x241654: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_241658:
    if (ctx->pc == 0x241658u) {
        ctx->pc = 0x241658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241654u;
        // 0x241658: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24165Cu;
        goto label_24165c;
    }
    ctx->pc = 0x241654u;
    {
        const bool branch_taken_0x241654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x241658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241654u;
        // 0x241658: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241654) {
            ctx->pc = 0x24167Cu;
            goto label_24167c;
        }
    }
    ctx->pc = 0x24165Cu;
label_24165c:
    // 0x24165c: 0x244fffff  addiu       $t7, $v0, -0x1
    ctx->pc = 0x24165cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_241660:
    // 0x241660: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x241660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_241664:
    // 0x241664: 0x0  nop
    ctx->pc = 0x241664u;
    // NOP
label_241668:
    // 0x241668: 0x0  nop
    ctx->pc = 0x241668u;
    // NOP
label_24166c:
    // 0x24166c: 0x0  nop
    ctx->pc = 0x24166cu;
    // NOP
label_241670:
    // 0x241670: 0x0  nop
    ctx->pc = 0x241670u;
    // NOP
label_241674:
    // 0x241674: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_241678:
    if (ctx->pc == 0x241678u) {
        ctx->pc = 0x241678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241674u;
        // 0x241678: 0xe7040  sll         $t6, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24167Cu;
        goto label_24167c;
    }
    ctx->pc = 0x241674u;
    {
        const bool branch_taken_0x241674 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x241678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241674u;
        // 0x241678: 0xe7040  sll         $t6, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241674) {
            ctx->pc = 0x241660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241660;
        }
    }
    ctx->pc = 0x24167Cu;
label_24167c:
    // 0x24167c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x24167cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_241680:
    // 0x241680: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
label_241684:
    if (ctx->pc == 0x241684u) {
        ctx->pc = 0x241684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241680u;
        // 0x241684: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x241688u;
        goto label_241688;
    }
    ctx->pc = 0x241680u;
    {
        const bool branch_taken_0x241680 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x241680) {
            ctx->pc = 0x241684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241680u;
            // 0x241684: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x241688u;
            goto label_241688;
        }
    }
    ctx->pc = 0x241688u;
label_241688:
    // 0x241688: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x241688u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_24168c:
    // 0x24168c: 0x7812  mflo        $t7
    ctx->pc = 0x24168cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
label_241690:
    // 0x241690: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x241690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_241694:
    // 0x241694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241698:
    // 0x241698: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_24169c:
    // 0x24169c: 0x3e00008  jr          $ra
label_2416a0:
    if (ctx->pc == 0x2416A0u) {
        ctx->pc = 0x2416A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24169Cu;
        // 0x2416a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2416A4u;
        goto label_2416a4;
    }
    ctx->pc = 0x24169Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2416A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24169Cu;
        // 0x2416a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24169Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2416A4u;
label_2416a4:
    // 0x2416a4: 0x0  nop
    ctx->pc = 0x2416a4u;
    // NOP
    ctx->pc = 0x2416a8u;
}
