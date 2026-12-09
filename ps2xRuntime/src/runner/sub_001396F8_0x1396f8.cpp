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

// Function: sub_001396F8
// Address: 0x1396f8 - 0x139758
void sub_001396F8_0x1396f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001396F8_0x1396f8");
#endif

    switch (ctx->pc) {
        case 0x1396f8u: goto label_1396f8;
        case 0x1396fcu: goto label_1396fc;
        case 0x139700u: goto label_139700;
        case 0x139704u: goto label_139704;
        case 0x139708u: goto label_139708;
        case 0x13970cu: goto label_13970c;
        case 0x139710u: goto label_139710;
        case 0x139714u: goto label_139714;
        case 0x139718u: goto label_139718;
        case 0x13971cu: goto label_13971c;
        case 0x139720u: goto label_139720;
        case 0x139724u: goto label_139724;
        case 0x139728u: goto label_139728;
        case 0x13972cu: goto label_13972c;
        case 0x139730u: goto label_139730;
        case 0x139734u: goto label_139734;
        case 0x139738u: goto label_139738;
        case 0x13973cu: goto label_13973c;
        case 0x139740u: goto label_139740;
        case 0x139744u: goto label_139744;
        case 0x139748u: goto label_139748;
        case 0x13974cu: goto label_13974c;
        case 0x139750u: goto label_139750;
        case 0x139754u: goto label_139754;
        default: break;
    }

    ctx->pc = 0x1396f8u;

label_1396f8:
    // 0x1396f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1396f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1396fc:
    // 0x1396fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1396fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139700:
    // 0x139700: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139704:
    // 0x139704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x139704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_139708:
    // 0x139708: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_13970c:
    if (ctx->pc == 0x13970Cu) {
        ctx->pc = 0x13970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139708u;
        // 0x13970c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139710u;
        goto label_139710;
    }
    ctx->pc = 0x139708u;
    {
        const bool branch_taken_0x139708 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139708u;
        // 0x13970c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139708) {
            ctx->pc = 0x13974Cu;
            goto label_13974c;
        }
    }
    ctx->pc = 0x139710u;
label_139710:
    // 0x139710: 0xc04e254  jal         func_138950
label_139714:
    if (ctx->pc == 0x139714u) {
        ctx->pc = 0x139718u;
        goto label_139718;
    }
    ctx->pc = 0x139710u;
    SET_GPR_U32(ctx, 31, 0x139718u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139710u, 0x139718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139718u;
label_139718:
    // 0x139718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13971c:
    // 0x13971c: 0xc04e37c  jal         func_138DF0
label_139720:
    if (ctx->pc == 0x139720u) {
        ctx->pc = 0x139720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13971Cu;
        // 0x139720: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139724u;
        goto label_139724;
    }
    ctx->pc = 0x13971Cu;
    SET_GPR_U32(ctx, 31, 0x139724u);
    ctx->pc = 0x139720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13971Cu;
    // 0x139720: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13971Cu, 0x139724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139724u;
label_139724:
    // 0x139724: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x139724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139728:
    // 0x139728: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13972c:
    // 0x13972c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13972cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_139730:
    // 0x139730: 0x40f809  jalr        $v0
label_139734:
    if (ctx->pc == 0x139734u) {
        ctx->pc = 0x139734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139730u;
        // 0x139734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139738u;
        goto label_139738;
    }
    ctx->pc = 0x139730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139738u);
        ctx->pc = 0x139734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139730u;
        // 0x139734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139730u, 0x139738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139738u;
label_139738:
    // 0x139738: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139738u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13973c:
    // 0x13973c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13973cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139740:
    // 0x139740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x139740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139744:
    // 0x139744: 0x3e00008  jr          $ra
label_139748:
    if (ctx->pc == 0x139748u) {
        ctx->pc = 0x139748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139744u;
        // 0x139748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13974Cu;
        goto label_13974c;
    }
    ctx->pc = 0x139744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139744u;
        // 0x139748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13974Cu;
label_13974c:
    // 0x13974c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_139750:
    if (ctx->pc == 0x139750u) {
        ctx->pc = 0x139750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13974Cu;
        // 0x139750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139754u;
        goto label_139754;
    }
    ctx->pc = 0x13974Cu;
    {
        const bool branch_taken_0x13974c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13974Cu;
        // 0x139750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13974c) {
            ctx->pc = 0x139738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139738;
        }
    }
    ctx->pc = 0x139754u;
label_139754:
    // 0x139754: 0x0  nop
    ctx->pc = 0x139754u;
    // NOP
    ctx->pc = 0x139758u;
}
