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

// Function: sub_001AF598
// Address: 0x1af598 - 0x1af640
void sub_001AF598_0x1af598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF598_0x1af598");
#endif

    switch (ctx->pc) {
        case 0x1af598u: goto label_1af598;
        case 0x1af59cu: goto label_1af59c;
        case 0x1af5a0u: goto label_1af5a0;
        case 0x1af5a4u: goto label_1af5a4;
        case 0x1af5a8u: goto label_1af5a8;
        case 0x1af5acu: goto label_1af5ac;
        case 0x1af5b0u: goto label_1af5b0;
        case 0x1af5b4u: goto label_1af5b4;
        case 0x1af5b8u: goto label_1af5b8;
        case 0x1af5bcu: goto label_1af5bc;
        case 0x1af5c0u: goto label_1af5c0;
        case 0x1af5c4u: goto label_1af5c4;
        case 0x1af5c8u: goto label_1af5c8;
        case 0x1af5ccu: goto label_1af5cc;
        case 0x1af5d0u: goto label_1af5d0;
        case 0x1af5d4u: goto label_1af5d4;
        case 0x1af5d8u: goto label_1af5d8;
        case 0x1af5dcu: goto label_1af5dc;
        case 0x1af5e0u: goto label_1af5e0;
        case 0x1af5e4u: goto label_1af5e4;
        case 0x1af5e8u: goto label_1af5e8;
        case 0x1af5ecu: goto label_1af5ec;
        case 0x1af5f0u: goto label_1af5f0;
        case 0x1af5f4u: goto label_1af5f4;
        case 0x1af5f8u: goto label_1af5f8;
        case 0x1af5fcu: goto label_1af5fc;
        case 0x1af600u: goto label_1af600;
        case 0x1af604u: goto label_1af604;
        case 0x1af608u: goto label_1af608;
        case 0x1af60cu: goto label_1af60c;
        case 0x1af610u: goto label_1af610;
        case 0x1af614u: goto label_1af614;
        case 0x1af618u: goto label_1af618;
        case 0x1af61cu: goto label_1af61c;
        case 0x1af620u: goto label_1af620;
        case 0x1af624u: goto label_1af624;
        case 0x1af628u: goto label_1af628;
        case 0x1af62cu: goto label_1af62c;
        case 0x1af630u: goto label_1af630;
        case 0x1af634u: goto label_1af634;
        case 0x1af638u: goto label_1af638;
        case 0x1af63cu: goto label_1af63c;
        default: break;
    }

    ctx->pc = 0x1af598u;

label_1af598:
    // 0x1af598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1af59c:
    // 0x1af59c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1af5a0:
    // 0x1af5a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1af5a4:
    // 0x1af5a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1af5a8:
    // 0x1af5a8: 0x8c8f0404  lw          $t7, 0x404($a0)
    ctx->pc = 0x1af5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
label_1af5ac:
    // 0x1af5ac: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_1af5b0:
    if (ctx->pc == 0x1AF5B0u) {
        ctx->pc = 0x1AF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5ACu;
        // 0x1af5b0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF5B4u;
        goto label_1af5b4;
    }
    ctx->pc = 0x1AF5ACu;
    {
        const bool branch_taken_0x1af5ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5ACu;
        // 0x1af5b0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af5ac) {
            ctx->pc = 0x1AF630u;
            goto label_1af630;
        }
    }
    ctx->pc = 0x1AF5B4u;
label_1af5b4:
    // 0x1af5b4: 0x8c8f0404  lw          $t7, 0x404($a0)
    ctx->pc = 0x1af5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
label_1af5b8:
    // 0x1af5b8: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1af5b8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1af5bc:
    // 0x1af5bc: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x1af5bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1af5c0:
    // 0x1af5c0: 0x248e0010  addiu       $t6, $a0, 0x10
    ctx->pc = 0x1af5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1af5c4:
    // 0x1af5c4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1af5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1af5c8:
    // 0x1af5c8: 0x8c91000c  lw          $s1, 0xC($a0)
    ctx->pc = 0x1af5c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1af5cc:
    // 0x1af5cc: 0xac8f0404  sw          $t7, 0x404($a0)
    ctx->pc = 0x1af5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1028), GPR_U32(ctx, 15));
label_1af5d0:
    // 0x1af5d0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1af5d0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1af5d4:
    // 0x1af5d4: 0x8c8f0404  lw          $t7, 0x404($a0)
    ctx->pc = 0x1af5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
label_1af5d8:
    // 0x1af5d8: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
label_1af5dc:
    if (ctx->pc == 0x1AF5DCu) {
        ctx->pc = 0x1AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5D8u;
        // 0x1af5dc: 0x70007ca9  por         $t7, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF5E0u;
        goto label_1af5e0;
    }
    ctx->pc = 0x1AF5D8u;
    {
        const bool branch_taken_0x1af5d8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5D8u;
        // 0x1af5dc: 0x70007ca9  por         $t7, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af5d8) {
            ctx->pc = 0x1AF604u;
            goto label_1af604;
        }
    }
    ctx->pc = 0x1AF5E0u;
label_1af5e0:
    // 0x1af5e0: 0x79cf0000  lq          $t7, 0x0($t6)
    ctx->pc = 0x1af5e0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 0)));
label_1af5e4:
    // 0x1af5e4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1af5e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1af5e8:
    // 0x1af5e8: 0x7daf0000  sq          $t7, 0x0($t5)
    ctx->pc = 0x1af5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), GPR_VEC(ctx, 15));
label_1af5ec:
    // 0x1af5ec: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1af5ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
label_1af5f0:
    // 0x1af5f0: 0x8c8f0404  lw          $t7, 0x404($a0)
    ctx->pc = 0x1af5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
label_1af5f4:
    // 0x1af5f4: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1af5f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1af5f8:
    // 0x1af5f8: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1af5fc:
    if (ctx->pc == 0x1AF5FCu) {
        ctx->pc = 0x1AF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5F8u;
        // 0x1af5fc: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF600u;
        goto label_1af600;
    }
    ctx->pc = 0x1AF5F8u;
    {
        const bool branch_taken_0x1af5f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5F8u;
        // 0x1af5fc: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af5f8) {
            ctx->pc = 0x1AF5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af5e0;
        }
    }
    ctx->pc = 0x1AF600u;
label_1af600:
    // 0x1af600: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x1af600u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1af604:
    // 0x1af604: 0x7daf0000  sq          $t7, 0x0($t5)
    ctx->pc = 0x1af604u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), GPR_VEC(ctx, 15));
label_1af608:
    // 0x1af608: 0x8c8f0404  lw          $t7, 0x404($a0)
    ctx->pc = 0x1af608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
label_1af60c:
    // 0x1af60c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1af610:
    if (ctx->pc == 0x1AF610u) {
        ctx->pc = 0x1AF614u;
        goto label_1af614;
    }
    ctx->pc = 0x1AF60Cu;
    {
        const bool branch_taken_0x1af60c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af60c) {
            ctx->pc = 0x1AF61Cu;
            goto label_1af61c;
        }
    }
    ctx->pc = 0x1AF614u;
label_1af614:
    // 0x1af614: 0xc06bdc4  jal         func_1AF710
label_1af618:
    if (ctx->pc == 0x1AF618u) {
        ctx->pc = 0x1AF61Cu;
        goto label_1af61c;
    }
    ctx->pc = 0x1AF614u;
    SET_GPR_U32(ctx, 31, 0x1AF61Cu);
    ctx->pc = 0x1AF710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF710u, 0x1AF614u, 0x1AF61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF61Cu;
label_1af61c:
    // 0x1af61c: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_1af620:
    if (ctx->pc == 0x1AF620u) {
        ctx->pc = 0x1AF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF61Cu;
        // 0x1af620: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF624u;
        goto label_1af624;
    }
    ctx->pc = 0x1AF61Cu;
    {
        const bool branch_taken_0x1af61c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af61c) {
            ctx->pc = 0x1AF620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF61Cu;
            // 0x1af620: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF630u;
            goto label_1af630;
        }
    }
    ctx->pc = 0x1AF624u;
label_1af624:
    // 0x1af624: 0x200f809  jalr        $s0
label_1af628:
    if (ctx->pc == 0x1AF628u) {
        ctx->pc = 0x1AF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF624u;
        // 0x1af628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF62Cu;
        goto label_1af62c;
    }
    ctx->pc = 0x1AF624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x1AF62Cu);
        ctx->pc = 0x1AF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF624u;
        // 0x1af628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF624u, 0x1AF62Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AF62Cu;
label_1af62c:
    // 0x1af62c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af62cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1af630:
    // 0x1af630: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af630u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1af634:
    // 0x1af634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1af634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1af638:
    // 0x1af638: 0x3e00008  jr          $ra
label_1af63c:
    if (ctx->pc == 0x1AF63Cu) {
        ctx->pc = 0x1AF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF638u;
        // 0x1af63c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF640u;
        goto label_fallthrough_0x1af638;
    }
    ctx->pc = 0x1AF638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF638u;
        // 0x1af63c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1af638:
    ctx->pc = 0x1AF640u;
}
