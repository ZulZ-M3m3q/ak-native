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

// Function: sub_002524F0
// Address: 0x2524f0 - 0x2525f0
void sub_002524F0_0x2524f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002524F0_0x2524f0");
#endif

    switch (ctx->pc) {
        case 0x252520u: goto label_252520;
        case 0x252530u: goto label_252530;
        case 0x252540u: goto label_252540;
        case 0x252550u: goto label_252550;
        case 0x252558u: goto label_252558;
        case 0x25256cu: goto label_25256c;
        case 0x252584u: goto label_252584;
        case 0x252594u: goto label_252594;
        case 0x2525a4u: goto label_2525a4;
        case 0x2525acu: goto label_2525ac;
        case 0x2525b4u: goto label_2525b4;
        case 0x2525bcu: goto label_2525bc;
        case 0x2525c4u: goto label_2525c4;
        case 0x2525d8u: goto label_2525d8;
        case 0x2525e4u: goto label_2525e4;
        case 0x2525ecu: goto label_2525ec;
        default: break;
    }

    ctx->pc = 0x2524f0u;

    // 0x2524f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2524f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2524f4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2524f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2524f8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2524f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2524fc: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x2524fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x252500: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x252500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x252504: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252508: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x252508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25250c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25250cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252510: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x252510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x252514: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x252514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x252518: 0xc093508  jal         func_24D420
    ctx->pc = 0x252518u;
    SET_GPR_U32(ctx, 31, 0x252520u);
    ctx->pc = 0x25251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252518u;
    // 0x25251c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252518u, 0x252520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252520u;
label_252520:
    // 0x252520: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x252520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252524: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252528: 0xc093508  jal         func_24D420
    ctx->pc = 0x252528u;
    SET_GPR_U32(ctx, 31, 0x252530u);
    ctx->pc = 0x25252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252528u;
    // 0x25252c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252528u, 0x252530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252530u;
label_252530:
    // 0x252530: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x252530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252534: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252538: 0xc093508  jal         func_24D420
    ctx->pc = 0x252538u;
    SET_GPR_U32(ctx, 31, 0x252540u);
    ctx->pc = 0x25253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252538u;
    // 0x25253c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252538u, 0x252540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252540u;
label_252540:
    // 0x252540: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x252540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x252544: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252548: 0xc093508  jal         func_24D420
    ctx->pc = 0x252548u;
    SET_GPR_U32(ctx, 31, 0x252550u);
    ctx->pc = 0x25254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252548u;
    // 0x25254c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252548u, 0x252550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252550u;
label_252550:
    // 0x252550: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x252550u;
    SET_GPR_U32(ctx, 31, 0x252558u);
    ctx->pc = 0x252554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252550u;
    // 0x252554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x252550u, 0x252558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252558u;
label_252558:
    // 0x252558: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x252558u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25255c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25255cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x252560: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252564: 0x3e00008  jr          $ra
    ctx->pc = 0x252564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252564u;
        // 0x252568: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25256Cu;
label_25256c:
    // 0x25256c: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x25256cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252570: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252574: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252578: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x252578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x25257c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25257Cu;
    SET_GPR_U32(ctx, 31, 0x252584u);
    ctx->pc = 0x252580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25257Cu;
    // 0x252580: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25257Cu, 0x252584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252584u;
label_252584:
    // 0x252584: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x252584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252588: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25258c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25258Cu;
    SET_GPR_U32(ctx, 31, 0x252594u);
    ctx->pc = 0x252590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25258Cu;
    // 0x252590: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25258Cu, 0x252594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252594u;
label_252594:
    // 0x252594: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x252594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x252598: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25259c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25259Cu;
    SET_GPR_U32(ctx, 31, 0x2525A4u);
    ctx->pc = 0x2525A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25259Cu;
    // 0x2525a0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25259Cu, 0x2525A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525A4u;
label_2525a4:
    // 0x2525a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2525A4u;
    {
        const bool branch_taken_0x2525a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2525a4) {
            ctx->pc = 0x2525DCu;
            goto label_2525dc;
        }
    }
    ctx->pc = 0x2525ACu;
label_2525ac:
    // 0x2525ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2525ACu;
    {
        const bool branch_taken_0x2525ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2525ac) {
            ctx->pc = 0x2525D0u;
            goto label_2525d0;
        }
    }
    ctx->pc = 0x2525B4u;
label_2525b4:
    // 0x2525b4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2525B4u;
    {
        const bool branch_taken_0x2525b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2525B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525B4u;
        // 0x2525b8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2525b4) {
            ctx->pc = 0x252584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252584;
        }
    }
    ctx->pc = 0x2525BCu;
label_2525bc:
    // 0x2525bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2525BCu;
    {
        const bool branch_taken_0x2525bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2525bc) {
            ctx->pc = 0x2525D0u;
            goto label_2525d0;
        }
    }
    ctx->pc = 0x2525C4u;
label_2525c4:
    // 0x2525c4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2525C4u;
    {
        const bool branch_taken_0x2525c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2525C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525C4u;
        // 0x2525c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2525c4) {
            ctx->pc = 0x252594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252594;
        }
    }
    ctx->pc = 0x2525CCu;
    // 0x2525cc: 0x0  nop
    ctx->pc = 0x2525ccu;
    // NOP
label_2525d0:
    // 0x2525d0: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x2525D0u;
    SET_GPR_U32(ctx, 31, 0x2525D8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2525D0u, 0x2525D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525D8u;
label_2525d8:
    // 0x2525d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2525d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2525dc:
    // 0x2525dc: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2525DCu;
    SET_GPR_U32(ctx, 31, 0x2525E4u);
    ctx->pc = 0x2525E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2525DCu;
    // 0x2525e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2525DCu, 0x2525E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525E4u;
label_2525e4:
    // 0x2525e4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2525E4u;
    SET_GPR_U32(ctx, 31, 0x2525ECu);
    ctx->pc = 0x2525E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2525E4u;
    // 0x2525e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2525E4u, 0x2525ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525ECu;
label_2525ec:
    // 0x2525ec: 0x0  nop
    ctx->pc = 0x2525ecu;
    // NOP
    ctx->pc = 0x2525f0u;
}
