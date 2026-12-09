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

// Function: sub_00138718
// Address: 0x138718 - 0x138798
void sub_00138718_0x138718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138718_0x138718");
#endif

    switch (ctx->pc) {
        case 0x138718u: goto label_138718;
        case 0x13871cu: goto label_13871c;
        case 0x138720u: goto label_138720;
        case 0x138724u: goto label_138724;
        case 0x138728u: goto label_138728;
        case 0x13872cu: goto label_13872c;
        case 0x138730u: goto label_138730;
        case 0x138734u: goto label_138734;
        case 0x138738u: goto label_138738;
        case 0x13873cu: goto label_13873c;
        case 0x138740u: goto label_138740;
        case 0x138744u: goto label_138744;
        case 0x138748u: goto label_138748;
        case 0x13874cu: goto label_13874c;
        case 0x138750u: goto label_138750;
        case 0x138754u: goto label_138754;
        case 0x138758u: goto label_138758;
        case 0x13875cu: goto label_13875c;
        case 0x138760u: goto label_138760;
        case 0x138764u: goto label_138764;
        case 0x138768u: goto label_138768;
        case 0x13876cu: goto label_13876c;
        case 0x138770u: goto label_138770;
        case 0x138774u: goto label_138774;
        case 0x138778u: goto label_138778;
        case 0x13877cu: goto label_13877c;
        case 0x138780u: goto label_138780;
        case 0x138784u: goto label_138784;
        case 0x138788u: goto label_138788;
        case 0x13878cu: goto label_13878c;
        case 0x138790u: goto label_138790;
        case 0x138794u: goto label_138794;
        default: break;
    }

    ctx->pc = 0x138718u;

label_138718:
    // 0x138718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13871c:
    // 0x13871c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13871cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138720:
    // 0x138720: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x138720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_138724:
    // 0x138724: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x138724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138728:
    // 0x138728: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x138728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_13872c:
    // 0x13872c: 0x40f809  jalr        $v0
label_138730:
    if (ctx->pc == 0x138730u) {
        ctx->pc = 0x138730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13872Cu;
        // 0x138730: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138734u;
        goto label_138734;
    }
    ctx->pc = 0x13872Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138734u);
        ctx->pc = 0x138730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13872Cu;
        // 0x138730: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13872Cu, 0x138734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138734u;
label_138734:
    // 0x138734: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x138734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_138738:
    // 0x138738: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x138738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_13873c:
    // 0x13873c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_138740:
    if (ctx->pc == 0x138740u) {
        ctx->pc = 0x138740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13873Cu;
        // 0x138740: 0x25eeffff  addiu       $t6, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138744u;
        goto label_138744;
    }
    ctx->pc = 0x13873Cu;
    {
        const bool branch_taken_0x13873c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x138740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13873Cu;
        // 0x138740: 0x25eeffff  addiu       $t6, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13873c) {
            ctx->pc = 0x13878Cu;
            goto label_13878c;
        }
    }
    ctx->pc = 0x138744u;
label_138744:
    // 0x138744: 0xae0e001c  sw          $t6, 0x1C($s0)
    ctx->pc = 0x138744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 14));
label_138748:
    // 0x138748: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x138748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_13874c:
    // 0x13874c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x13874cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_138750:
    // 0x138750: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x138750u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138754:
    // 0x138754: 0x8dc20014  lw          $v0, 0x14($t6)
    ctx->pc = 0x138754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_138758:
    // 0x138758: 0x40f809  jalr        $v0
label_13875c:
    if (ctx->pc == 0x13875Cu) {
        ctx->pc = 0x138760u;
        goto label_138760;
    }
    ctx->pc = 0x138758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138760u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138758u, 0x138760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138760u;
label_138760:
    // 0x138760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x138760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138764:
    // 0x138764: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_138768:
    if (ctx->pc == 0x138768u) {
        ctx->pc = 0x138768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138764u;
        // 0x138768: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13876Cu;
        goto label_13876c;
    }
    ctx->pc = 0x138764u;
    {
        const bool branch_taken_0x138764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x138768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138764u;
        // 0x138768: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138764) {
            ctx->pc = 0x13877Cu;
            goto label_13877c;
        }
    }
    ctx->pc = 0x13876Cu;
label_13876c:
    // 0x13876c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13876cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_138770:
    // 0x138770: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x138770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_138774:
    // 0x138774: 0x1c0f809  jalr        $t6
label_138778:
    if (ctx->pc == 0x138778u) {
        ctx->pc = 0x13877Cu;
        goto label_13877c;
    }
    ctx->pc = 0x138774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13877Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138774u, 0x13877Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13877Cu;
label_13877c:
    // 0x13877c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13877cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138780:
    // 0x138780: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x138780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138784:
    // 0x138784: 0x3e00008  jr          $ra
label_138788:
    if (ctx->pc == 0x138788u) {
        ctx->pc = 0x138788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138784u;
        // 0x138788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13878Cu;
        goto label_13878c;
    }
    ctx->pc = 0x138784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138784u;
        // 0x138788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13878Cu;
label_13878c:
    // 0x13878c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_138790:
    if (ctx->pc == 0x138790u) {
        ctx->pc = 0x138790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13878Cu;
        // 0x138790: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138794u;
        goto label_138794;
    }
    ctx->pc = 0x13878Cu;
    {
        const bool branch_taken_0x13878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13878Cu;
        // 0x138790: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13878c) {
            ctx->pc = 0x138748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138748;
        }
    }
    ctx->pc = 0x138794u;
label_138794:
    // 0x138794: 0x0  nop
    ctx->pc = 0x138794u;
    // NOP
    ctx->pc = 0x138798u;
}
