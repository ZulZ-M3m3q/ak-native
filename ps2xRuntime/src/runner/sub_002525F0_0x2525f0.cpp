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

// Function: sub_002525F0
// Address: 0x2525f0 - 0x2526f0
void sub_002525F0_0x2525f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002525F0_0x2525f0");
#endif

    switch (ctx->pc) {
        case 0x252620u: goto label_252620;
        case 0x252630u: goto label_252630;
        case 0x252640u: goto label_252640;
        case 0x252650u: goto label_252650;
        case 0x252658u: goto label_252658;
        case 0x25266cu: goto label_25266c;
        case 0x252684u: goto label_252684;
        case 0x252694u: goto label_252694;
        case 0x2526a4u: goto label_2526a4;
        case 0x2526acu: goto label_2526ac;
        case 0x2526b4u: goto label_2526b4;
        case 0x2526bcu: goto label_2526bc;
        case 0x2526c4u: goto label_2526c4;
        case 0x2526d8u: goto label_2526d8;
        case 0x2526e4u: goto label_2526e4;
        case 0x2526ecu: goto label_2526ec;
        default: break;
    }

    ctx->pc = 0x2525f0u;

    // 0x2525f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2525f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2525f4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2525f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2525f8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2525f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2525fc: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x2525fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x252600: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x252600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x252604: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252608: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x252608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25260c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25260cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252610: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x252610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x252614: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x252614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x252618: 0xc093508  jal         func_24D420
    ctx->pc = 0x252618u;
    SET_GPR_U32(ctx, 31, 0x252620u);
    ctx->pc = 0x25261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252618u;
    // 0x25261c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252618u, 0x252620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252620u;
label_252620:
    // 0x252620: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x252620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252624: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252628: 0xc093508  jal         func_24D420
    ctx->pc = 0x252628u;
    SET_GPR_U32(ctx, 31, 0x252630u);
    ctx->pc = 0x25262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252628u;
    // 0x25262c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252628u, 0x252630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252630u;
label_252630:
    // 0x252630: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x252630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252634: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252638: 0xc093508  jal         func_24D420
    ctx->pc = 0x252638u;
    SET_GPR_U32(ctx, 31, 0x252640u);
    ctx->pc = 0x25263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252638u;
    // 0x25263c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252638u, 0x252640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252640u;
label_252640:
    // 0x252640: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x252640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x252644: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252648: 0xc093508  jal         func_24D420
    ctx->pc = 0x252648u;
    SET_GPR_U32(ctx, 31, 0x252650u);
    ctx->pc = 0x25264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252648u;
    // 0x25264c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252648u, 0x252650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252650u;
label_252650:
    // 0x252650: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x252650u;
    SET_GPR_U32(ctx, 31, 0x252658u);
    ctx->pc = 0x252654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252650u;
    // 0x252654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x252650u, 0x252658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252658u;
label_252658:
    // 0x252658: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x252658u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25265c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25265cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x252660: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252664: 0x3e00008  jr          $ra
    ctx->pc = 0x252664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252664u;
        // 0x252668: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25266Cu;
label_25266c:
    // 0x25266c: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x25266cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252670: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252674: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252678: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x252678u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x25267c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25267Cu;
    SET_GPR_U32(ctx, 31, 0x252684u);
    ctx->pc = 0x252680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25267Cu;
    // 0x252680: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25267Cu, 0x252684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252684u;
label_252684:
    // 0x252684: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x252684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252688: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25268c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25268Cu;
    SET_GPR_U32(ctx, 31, 0x252694u);
    ctx->pc = 0x252690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25268Cu;
    // 0x252690: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25268Cu, 0x252694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252694u;
label_252694:
    // 0x252694: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x252694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x252698: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25269c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25269Cu;
    SET_GPR_U32(ctx, 31, 0x2526A4u);
    ctx->pc = 0x2526A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25269Cu;
    // 0x2526a0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25269Cu, 0x2526A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2526A4u;
label_2526a4:
    // 0x2526a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2526A4u;
    {
        const bool branch_taken_0x2526a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2526a4) {
            ctx->pc = 0x2526DCu;
            goto label_2526dc;
        }
    }
    ctx->pc = 0x2526ACu;
label_2526ac:
    // 0x2526ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2526ACu;
    {
        const bool branch_taken_0x2526ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2526ac) {
            ctx->pc = 0x2526D0u;
            goto label_2526d0;
        }
    }
    ctx->pc = 0x2526B4u;
label_2526b4:
    // 0x2526b4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2526B4u;
    {
        const bool branch_taken_0x2526b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2526B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526B4u;
        // 0x2526b8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2526b4) {
            ctx->pc = 0x252684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252684;
        }
    }
    ctx->pc = 0x2526BCu;
label_2526bc:
    // 0x2526bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2526BCu;
    {
        const bool branch_taken_0x2526bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2526bc) {
            ctx->pc = 0x2526D0u;
            goto label_2526d0;
        }
    }
    ctx->pc = 0x2526C4u;
label_2526c4:
    // 0x2526c4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2526C4u;
    {
        const bool branch_taken_0x2526c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2526C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526C4u;
        // 0x2526c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2526c4) {
            ctx->pc = 0x252694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252694;
        }
    }
    ctx->pc = 0x2526CCu;
    // 0x2526cc: 0x0  nop
    ctx->pc = 0x2526ccu;
    // NOP
label_2526d0:
    // 0x2526d0: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x2526D0u;
    SET_GPR_U32(ctx, 31, 0x2526D8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2526D0u, 0x2526D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2526D8u;
label_2526d8:
    // 0x2526d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2526d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2526dc:
    // 0x2526dc: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2526DCu;
    SET_GPR_U32(ctx, 31, 0x2526E4u);
    ctx->pc = 0x2526E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2526DCu;
    // 0x2526e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2526DCu, 0x2526E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2526E4u;
label_2526e4:
    // 0x2526e4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2526E4u;
    SET_GPR_U32(ctx, 31, 0x2526ECu);
    ctx->pc = 0x2526E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2526E4u;
    // 0x2526e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2526E4u, 0x2526ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2526ECu;
label_2526ec:
    // 0x2526ec: 0x0  nop
    ctx->pc = 0x2526ecu;
    // NOP
    ctx->pc = 0x2526f0u;
}
