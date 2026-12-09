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

// Function: sub_0024D798
// Address: 0x24d798 - 0x24d830
void sub_0024D798_0x24d798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D798_0x24d798");
#endif

    switch (ctx->pc) {
        case 0x24d7bcu: goto label_24d7bc;
        case 0x24d7ccu: goto label_24d7cc;
        case 0x24d7ecu: goto label_24d7ec;
        case 0x24d7f8u: goto label_24d7f8;
        case 0x24d810u: goto label_24d810;
        case 0x24d81cu: goto label_24d81c;
        default: break;
    }

    ctx->pc = 0x24d798u;

    // 0x24d798: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d79c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x24d79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x24d7a0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x24d7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x24d7a4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x24d7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x24d7a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24d7a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7ac: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x24d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x24d7b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24d7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7b4: 0xc093502  jal         func_24D408
    ctx->pc = 0x24D7B4u;
    SET_GPR_U32(ctx, 31, 0x24D7BCu);
    ctx->pc = 0x24D7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7B4u;
    // 0x24d7b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24D7B4u, 0x24D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7BCu;
label_24d7bc:
    // 0x24d7bc: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x24d7bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24d7c0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x24d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24d7c4: 0xc093502  jal         func_24D408
    ctx->pc = 0x24D7C4u;
    SET_GPR_U32(ctx, 31, 0x24D7CCu);
    ctx->pc = 0x24D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7C4u;
    // 0x24d7c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24D7C4u, 0x24D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7CCu;
label_24d7cc:
    // 0x24d7cc: 0x2624fff4  addiu       $a0, $s1, -0xC
    ctx->pc = 0x24d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x24d7d0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x24d7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24d7d4: 0x5e0000e  bltz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x24D7D4u;
    {
        const bool branch_taken_0x24d7d4 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x24D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D7D4u;
        // 0x24d7d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d7d4) {
            ctx->pc = 0x24D810u;
            goto label_24d810;
        }
    }
    ctx->pc = 0x24D7DCu;
    // 0x24d7dc: 0x8e2ffffc  lw          $t7, -0x4($s1)
    ctx->pc = 0x24d7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967292)));
    // 0x24d7e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24d7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24d7e4: 0xae2ffffc  sw          $t7, -0x4($s1)
    ctx->pc = 0x24d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967292), GPR_U32(ctx, 15));
    // 0x24d7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24d7ec:
    // 0x24d7ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24d7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7f0: 0xc093590  jal         func_24D640
    ctx->pc = 0x24D7F0u;
    SET_GPR_U32(ctx, 31, 0x24D7F8u);
    ctx->pc = 0x24D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7F0u;
    // 0x24d7f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24D7F0u, 0x24D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7F8u;
label_24d7f8:
    // 0x24d7f8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x24d7f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d7fc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x24d7fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24d800: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x24d800u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d804: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x24d804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24d808: 0x3e00008  jr          $ra
    ctx->pc = 0x24D808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D808u;
        // 0x24d80c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D810u;
label_24d810:
    // 0x24d810: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x24d810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24d814: 0xc094200  jal         func_250800
    ctx->pc = 0x24D814u;
    SET_GPR_U32(ctx, 31, 0x24D81Cu);
    ctx->pc = 0x24D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D814u;
    // 0x24d818: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250800u, 0x24D814u, 0x24D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D81Cu;
label_24d81c:
    // 0x24d81c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x24D81Cu;
    {
        const bool branch_taken_0x24d81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D81Cu;
        // 0x24d820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d81c) {
            ctx->pc = 0x24D7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d7ec;
        }
    }
    ctx->pc = 0x24D824u;
    // 0x24d824: 0x0  nop
    ctx->pc = 0x24d824u;
    // NOP
    // 0x24d828: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x24D828u;
    SET_GPR_U32(ctx, 31, 0x24D830u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x24D828u, 0x24D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D830u;
}
