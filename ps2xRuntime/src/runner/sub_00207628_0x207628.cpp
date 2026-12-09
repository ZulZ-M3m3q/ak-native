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

// Function: sub_00207628
// Address: 0x207628 - 0x207718
void sub_00207628_0x207628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207628_0x207628");
#endif

    switch (ctx->pc) {
        case 0x207644u: goto label_207644;
        case 0x20764cu: goto label_20764c;
        case 0x207684u: goto label_207684;
        case 0x207690u: goto label_207690;
        case 0x2076b4u: goto label_2076b4;
        case 0x2076bcu: goto label_2076bc;
        case 0x2076ccu: goto label_2076cc;
        case 0x2076e8u: goto label_2076e8;
        case 0x20770cu: goto label_20770c;
        default: break;
    }

    ctx->pc = 0x207628u;

    // 0x207628: 0x80ad0000  lb          $t5, 0x0($a1)
    ctx->pc = 0x207628u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20762c: 0x240f005e  addiu       $t7, $zero, 0x5E
    ctx->pc = 0x20762cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x207630: 0x15af0036  bne         $t5, $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x207630u;
    {
        const bool branch_taken_0x207630 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x207634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207630u;
        // 0x207634: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207630) {
            ctx->pc = 0x20770Cu;
            goto label_20770c;
        }
    }
    ctx->pc = 0x207638u;
    // 0x207638: 0x80ad0000  lb          $t5, 0x0($a1)
    ctx->pc = 0x207638u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20763c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x20763cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207640: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x207640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_207644:
    // 0x207644: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x207644u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207648: 0x8e7821  addu        $t7, $a0, $t6
    ctx->pc = 0x207648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_20764c:
    // 0x20764c: 0xa1eb0000  sb          $t3, 0x0($t7)
    ctx->pc = 0x20764cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x207650: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x207650u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x207654: 0x29cf0100  slti        $t7, $t6, 0x100
    ctx->pc = 0x207654u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x207658: 0x0  nop
    ctx->pc = 0x207658u;
    // NOP
    // 0x20765c: 0x0  nop
    ctx->pc = 0x20765cu;
    // NOP
    // 0x207660: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x207660u;
    {
        const bool branch_taken_0x207660 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x207664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207660u;
        // 0x207664: 0x8e7821  addu        $t7, $a0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207660) {
            ctx->pc = 0x20764Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20764c;
        }
    }
    ctx->pc = 0x207668u;
    // 0x207668: 0x11a00012  beqz        $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x207668u;
    {
        const bool branch_taken_0x207668 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x20766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207668u;
        // 0x20766c: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207668) {
            ctx->pc = 0x2076B4u;
            goto label_2076b4;
        }
    }
    ctx->pc = 0x207670u;
    // 0x207670: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x207670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207674: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x207674u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x207678: 0x1eb5823  subu        $t3, $t7, $t3
    ctx->pc = 0x207678u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x20767c: 0x2408005d  addiu       $t0, $zero, 0x5D
    ctx->pc = 0x20767cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x207680: 0x240a005d  addiu       $t2, $zero, 0x5D
    ctx->pc = 0x207680u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
label_207684:
    // 0x207684: 0x8d7821  addu        $t7, $a0, $t5
    ctx->pc = 0x207684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x207688: 0xa1eb0000  sb          $t3, 0x0($t7)
    ctx->pc = 0x207688u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x20768c: 0x80ac0000  lb          $t4, 0x0($a1)
    ctx->pc = 0x20768cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_207690:
    // 0x207690: 0x1189000e  beq         $t4, $t1, . + 4 + (0xE << 2)
    ctx->pc = 0x207690u;
    {
        const bool branch_taken_0x207690 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 9));
        ctx->pc = 0x207694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207690u;
        // 0x207694: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207690) {
            ctx->pc = 0x2076CCu;
            goto label_2076cc;
        }
    }
    ctx->pc = 0x207698u;
    // 0x207698: 0x298f002e  slti        $t7, $t4, 0x2E
    ctx->pc = 0x207698u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x20769c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x20769Cu;
    {
        const bool branch_taken_0x20769c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x20769c) {
            ctx->pc = 0x2076BCu;
            goto label_2076bc;
        }
    }
    ctx->pc = 0x2076A4u;
    // 0x2076a4: 0x11800003  beqz        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2076A4u;
    {
        const bool branch_taken_0x2076a4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x2076A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076A4u;
        // 0x2076a8: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076a4) {
            ctx->pc = 0x2076B4u;
            goto label_2076b4;
        }
    }
    ctx->pc = 0x2076ACu;
    // 0x2076ac: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2076ACu;
    {
        const bool branch_taken_0x2076ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2076B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076ACu;
        // 0x2076b0: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076ac) {
            ctx->pc = 0x207684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207684;
        }
    }
    ctx->pc = 0x2076B4u;
label_2076b4:
    // 0x2076b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2076B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2076B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2076BCu;
label_2076bc:
    // 0x2076bc: 0x1188fffd  beq         $t4, $t0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x2076BCu;
    {
        const bool branch_taken_0x2076bc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 8));
        ctx->pc = 0x2076C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076BCu;
        // 0x2076c0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076bc) {
            ctx->pc = 0x2076B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2076b4;
        }
    }
    ctx->pc = 0x2076C4u;
    // 0x2076c4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2076C4u;
    {
        const bool branch_taken_0x2076c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2076C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076C4u;
        // 0x2076c8: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076c4) {
            ctx->pc = 0x207684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207684;
        }
    }
    ctx->pc = 0x2076CCu;
label_2076cc:
    // 0x2076cc: 0x80ac0000  lb          $t4, 0x0($a1)
    ctx->pc = 0x2076ccu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2076d0: 0x118a0003  beq         $t4, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2076D0u;
    {
        const bool branch_taken_0x2076d0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 10));
        ctx->pc = 0x2076D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076D0u;
        // 0x2076d4: 0x18d782a  slt         $t7, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076d0) {
            ctx->pc = 0x2076E0u;
            goto label_2076e0;
        }
    }
    ctx->pc = 0x2076D8u;
    // 0x2076d8: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2076D8u;
    {
        const bool branch_taken_0x2076d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2076d8) {
            ctx->pc = 0x2076DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2076D8u;
            // 0x2076dc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2076E8u;
            goto label_2076e8;
        }
    }
    ctx->pc = 0x2076E0u;
label_2076e0:
    // 0x2076e0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2076E0u;
    {
        const bool branch_taken_0x2076e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2076E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076E0u;
        // 0x2076e4: 0x240d002d  addiu       $t5, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076e0) {
            ctx->pc = 0x207684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207684;
        }
    }
    ctx->pc = 0x2076E8u;
label_2076e8:
    // 0x2076e8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2076e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2076ec: 0x8d7821  addu        $t7, $a0, $t5
    ctx->pc = 0x2076ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x2076f0: 0x1ac702a  slt         $t6, $t5, $t4
    ctx->pc = 0x2076f0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x2076f4: 0x0  nop
    ctx->pc = 0x2076f4u;
    // NOP
    // 0x2076f8: 0x0  nop
    ctx->pc = 0x2076f8u;
    // NOP
    // 0x2076fc: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2076FCu;
    {
        const bool branch_taken_0x2076fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x207700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076FCu;
        // 0x207700: 0xa1eb0000  sb          $t3, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076fc) {
            ctx->pc = 0x2076E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2076e8;
        }
    }
    ctx->pc = 0x207704u;
    // 0x207704: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x207704u;
    {
        const bool branch_taken_0x207704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207704u;
        // 0x207708: 0x80ac0000  lb          $t4, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207704) {
            ctx->pc = 0x207690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207690;
        }
    }
    ctx->pc = 0x20770Cu;
label_20770c:
    // 0x20770c: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x20770Cu;
    {
        const bool branch_taken_0x20770c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20770Cu;
        // 0x207710: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20770c) {
            ctx->pc = 0x207644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207644;
        }
    }
    ctx->pc = 0x207714u;
    // 0x207714: 0x0  nop
    ctx->pc = 0x207714u;
    // NOP
    ctx->pc = 0x207718u;
}
