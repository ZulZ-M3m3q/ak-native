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

// Function: sub_001BB5C8
// Address: 0x1bb5c8 - 0x1bb6b0
void sub_001BB5C8_0x1bb5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB5C8_0x1bb5c8");
#endif

    switch (ctx->pc) {
        case 0x1bb5f8u: goto label_1bb5f8;
        case 0x1bb628u: goto label_1bb628;
        case 0x1bb658u: goto label_1bb658;
        case 0x1bb680u: goto label_1bb680;
        default: break;
    }

    ctx->pc = 0x1bb5c8u;

    // 0x1bb5c8: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1bb5c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb5cc: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1bb5ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bb5d0: 0x91cf0002  lbu         $t7, 0x2($t6)
    ctx->pc = 0x1bb5d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1bb5d4: 0x25adfffc  addiu       $t5, $t5, -0x4
    ctx->pc = 0x1bb5d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
    // 0x1bb5d8: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1bb5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1bb5dc: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1bb5dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1bb5e0: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x1bb5e0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1bb5e4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1bb5e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bb5e8: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x1bb5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x1bb5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5ECu;
        // 0x1bb5f0: 0xac8d000c  sw          $t5, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB5F4u;
    // 0x1bb5f4: 0x0  nop
    ctx->pc = 0x1bb5f4u;
    // NOP
label_1bb5f8:
    // 0x1bb5f8: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1bb5f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb5fc: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1bb5fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bb600: 0x91cf0006  lbu         $t7, 0x6($t6)
    ctx->pc = 0x1bb600u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 6)));
    // 0x1bb604: 0x25adfff8  addiu       $t5, $t5, -0x8
    ctx->pc = 0x1bb604u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967288));
    // 0x1bb608: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1bb608u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1bb60c: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1bb60cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1bb610: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x1bb610u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1bb614: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1bb614u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bb618: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x1bb618u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x1bb61c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB61Cu;
        // 0x1bb620: 0xac8d000c  sw          $t5, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB624u;
    // 0x1bb624: 0x0  nop
    ctx->pc = 0x1bb624u;
    // NOP
label_1bb628:
    // 0x1bb628: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1bb628u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb62c: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1bb62cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bb630: 0x91cf0002  lbu         $t7, 0x2($t6)
    ctx->pc = 0x1bb630u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1bb634: 0x25adfffc  addiu       $t5, $t5, -0x4
    ctx->pc = 0x1bb634u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
    // 0x1bb638: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1bb638u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1bb63c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1bb63cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1bb640: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x1bb640u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1bb644: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1bb644u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bb648: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x1bb648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x1bb64c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB64Cu;
        // 0x1bb650: 0xac8d000c  sw          $t5, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB654u;
    // 0x1bb654: 0x0  nop
    ctx->pc = 0x1bb654u;
    // NOP
label_1bb658:
    // 0x1bb658: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1bb658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bb65c: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bb65cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb660: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x1bb660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1bb664: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1bb664u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x1bb668: 0x25ad000c  addiu       $t5, $t5, 0xC
    ctx->pc = 0x1bb668u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1bb66c: 0x91ae0003  lbu         $t6, 0x3($t5)
    ctx->pc = 0x1bb66cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x1bb670: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1bb670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb674: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BB674u;
    {
        const bool branch_taken_0x1bb674 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BB678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB674u;
        // 0x1bb678: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb674) {
            ctx->pc = 0x1BB69Cu;
            goto label_1bb69c;
        }
    }
    ctx->pc = 0x1BB67Cu;
    // 0x1bb67c: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x1bb67cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1bb680:
    // 0x1bb680: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1bb680u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1bb684: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1bb684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1bb688: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1bb688u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x1bb68c: 0x91ae0003  lbu         $t6, 0x3($t5)
    ctx->pc = 0x1bb68cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x1bb690: 0x0  nop
    ctx->pc = 0x1bb690u;
    // NOP
    // 0x1bb694: 0x15ccfffa  bne         $t6, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BB694u;
    {
        const bool branch_taken_0x1bb694 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x1BB698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB694u;
        // 0x1bb698: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb694) {
            ctx->pc = 0x1BB680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb680;
        }
    }
    ctx->pc = 0x1BB69Cu;
label_1bb69c:
    // 0x1bb69c: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1bb69cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1bb6a0: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x1bb6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
    // 0x1bb6a4: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1bb6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1bb6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6A8u;
        // 0x1bb6ac: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB6B0u;
}
