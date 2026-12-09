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

// Function: sub_001EE740
// Address: 0x1ee740 - 0x1ee7b8
void sub_001EE740_0x1ee740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE740_0x1ee740");
#endif

    switch (ctx->pc) {
        case 0x1ee740u: goto label_1ee740;
        case 0x1ee744u: goto label_1ee744;
        case 0x1ee748u: goto label_1ee748;
        case 0x1ee74cu: goto label_1ee74c;
        case 0x1ee750u: goto label_1ee750;
        case 0x1ee754u: goto label_1ee754;
        case 0x1ee758u: goto label_1ee758;
        case 0x1ee75cu: goto label_1ee75c;
        case 0x1ee760u: goto label_1ee760;
        case 0x1ee764u: goto label_1ee764;
        case 0x1ee768u: goto label_1ee768;
        case 0x1ee76cu: goto label_1ee76c;
        case 0x1ee770u: goto label_1ee770;
        case 0x1ee774u: goto label_1ee774;
        case 0x1ee778u: goto label_1ee778;
        case 0x1ee77cu: goto label_1ee77c;
        case 0x1ee780u: goto label_1ee780;
        case 0x1ee784u: goto label_1ee784;
        case 0x1ee788u: goto label_1ee788;
        case 0x1ee78cu: goto label_1ee78c;
        case 0x1ee790u: goto label_1ee790;
        case 0x1ee794u: goto label_1ee794;
        case 0x1ee798u: goto label_1ee798;
        case 0x1ee79cu: goto label_1ee79c;
        case 0x1ee7a0u: goto label_1ee7a0;
        case 0x1ee7a4u: goto label_1ee7a4;
        case 0x1ee7a8u: goto label_1ee7a8;
        case 0x1ee7acu: goto label_1ee7ac;
        case 0x1ee7b0u: goto label_1ee7b0;
        case 0x1ee7b4u: goto label_1ee7b4;
        default: break;
    }

    ctx->pc = 0x1ee740u;

label_1ee740:
    // 0x1ee740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ee744:
    // 0x1ee744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ee744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ee748:
    // 0x1ee748: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1ee748u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1ee74c:
    // 0x1ee74c: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x1ee74cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_1ee750:
    // 0x1ee750: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
label_1ee754:
    if (ctx->pc == 0x1EE754u) {
        ctx->pc = 0x1EE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE750u;
        // 0x1ee754: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EE758u;
        goto label_1ee758;
    }
    ctx->pc = 0x1EE750u;
    {
        const bool branch_taken_0x1ee750 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE750u;
        // 0x1ee754: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee750) {
            ctx->pc = 0x1EE770u;
            goto label_1ee770;
        }
    }
    ctx->pc = 0x1EE758u;
label_1ee758:
    // 0x1ee758: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_1ee75c:
    if (ctx->pc == 0x1EE75Cu) {
        ctx->pc = 0x1EE75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE758u;
        // 0x1ee75c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EE760u;
        goto label_1ee760;
    }
    ctx->pc = 0x1EE758u;
    {
        const bool branch_taken_0x1ee758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee758) {
            ctx->pc = 0x1EE75Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE758u;
            // 0x1ee75c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE774u;
            goto label_1ee774;
        }
    }
    ctx->pc = 0x1EE760u;
label_1ee760:
    // 0x1ee760: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1ee760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ee764:
    // 0x1ee764: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1ee764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1ee768:
    // 0x1ee768: 0x1c0f809  jalr        $t6
label_1ee76c:
    if (ctx->pc == 0x1EE76Cu) {
        ctx->pc = 0x1EE770u;
        goto label_1ee770;
    }
    ctx->pc = 0x1EE768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1EE770u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE768u, 0x1EE770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EE770u;
label_1ee770:
    // 0x1ee770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ee770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ee774:
    // 0x1ee774: 0x3e00008  jr          $ra
label_1ee778:
    if (ctx->pc == 0x1EE778u) {
        ctx->pc = 0x1EE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE774u;
        // 0x1ee778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EE77Cu;
        goto label_1ee77c;
    }
    ctx->pc = 0x1EE774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE774u;
        // 0x1ee778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE77Cu;
label_1ee77c:
    // 0x1ee77c: 0xc07c63c  jal         func_1F18F0
label_1ee780:
    if (ctx->pc == 0x1EE780u) {
        ctx->pc = 0x1EE784u;
        goto label_1ee784;
    }
    ctx->pc = 0x1EE77Cu;
    SET_GPR_U32(ctx, 31, 0x1EE784u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EE77Cu, 0x1EE784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE784u;
label_1ee784:
    // 0x1ee784: 0xc07c654  jal         func_1F1950
label_1ee788:
    if (ctx->pc == 0x1EE788u) {
        ctx->pc = 0x1EE78Cu;
        goto label_1ee78c;
    }
    ctx->pc = 0x1EE784u;
    SET_GPR_U32(ctx, 31, 0x1EE78Cu);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1EE784u, 0x1EE78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE78Cu;
label_1ee78c:
    // 0x1ee78c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1ee790:
    if (ctx->pc == 0x1EE790u) {
        ctx->pc = 0x1EE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE78Cu;
        // 0x1ee790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EE794u;
        goto label_1ee794;
    }
    ctx->pc = 0x1EE78Cu;
    {
        const bool branch_taken_0x1ee78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE78Cu;
        // 0x1ee790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee78c) {
            ctx->pc = 0x1EE774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee774;
        }
    }
    ctx->pc = 0x1EE794u;
label_1ee794:
    // 0x1ee794: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ee794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ee798:
    // 0x1ee798: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
label_1ee79c:
    if (ctx->pc == 0x1EE79Cu) {
        ctx->pc = 0x1EE7A0u;
        goto label_1ee7a0;
    }
    ctx->pc = 0x1EE798u;
    {
        const bool branch_taken_0x1ee798 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ee798) {
            ctx->pc = 0x1EE7A8u;
            goto label_1ee7a8;
        }
    }
    ctx->pc = 0x1EE7A0u;
label_1ee7a0:
    // 0x1ee7a0: 0xc07e820  jal         func_1FA080
label_1ee7a4:
    if (ctx->pc == 0x1EE7A4u) {
        ctx->pc = 0x1EE7A8u;
        goto label_1ee7a8;
    }
    ctx->pc = 0x1EE7A0u;
    SET_GPR_U32(ctx, 31, 0x1EE7A8u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EE7A0u, 0x1EE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7A8u;
label_1ee7a8:
    // 0x1ee7a8: 0xc07ae44  jal         func_1EB910
label_1ee7ac:
    if (ctx->pc == 0x1EE7ACu) {
        ctx->pc = 0x1EE7B0u;
        goto label_1ee7b0;
    }
    ctx->pc = 0x1EE7A8u;
    SET_GPR_U32(ctx, 31, 0x1EE7B0u);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EE7A8u, 0x1EE7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7B0u;
label_1ee7b0:
    // 0x1ee7b0: 0x3e00008  jr          $ra
label_1ee7b4:
    if (ctx->pc == 0x1EE7B4u) {
        ctx->pc = 0x1EE7B8u;
        goto label_fallthrough_0x1ee7b0;
    }
    ctx->pc = 0x1EE7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ee7b0:
    ctx->pc = 0x1EE7B8u;
}
