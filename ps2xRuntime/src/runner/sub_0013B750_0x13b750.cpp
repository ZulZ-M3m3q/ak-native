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

// Function: sub_0013B750
// Address: 0x13b750 - 0x13b7e0
void sub_0013B750_0x13b750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B750_0x13b750");
#endif

    switch (ctx->pc) {
        case 0x13b750u: goto label_13b750;
        case 0x13b754u: goto label_13b754;
        case 0x13b758u: goto label_13b758;
        case 0x13b75cu: goto label_13b75c;
        case 0x13b760u: goto label_13b760;
        case 0x13b764u: goto label_13b764;
        case 0x13b768u: goto label_13b768;
        case 0x13b76cu: goto label_13b76c;
        case 0x13b770u: goto label_13b770;
        case 0x13b774u: goto label_13b774;
        case 0x13b778u: goto label_13b778;
        case 0x13b77cu: goto label_13b77c;
        case 0x13b780u: goto label_13b780;
        case 0x13b784u: goto label_13b784;
        case 0x13b788u: goto label_13b788;
        case 0x13b78cu: goto label_13b78c;
        case 0x13b790u: goto label_13b790;
        case 0x13b794u: goto label_13b794;
        case 0x13b798u: goto label_13b798;
        case 0x13b79cu: goto label_13b79c;
        case 0x13b7a0u: goto label_13b7a0;
        case 0x13b7a4u: goto label_13b7a4;
        case 0x13b7a8u: goto label_13b7a8;
        case 0x13b7acu: goto label_13b7ac;
        case 0x13b7b0u: goto label_13b7b0;
        case 0x13b7b4u: goto label_13b7b4;
        case 0x13b7b8u: goto label_13b7b8;
        case 0x13b7bcu: goto label_13b7bc;
        case 0x13b7c0u: goto label_13b7c0;
        case 0x13b7c4u: goto label_13b7c4;
        case 0x13b7c8u: goto label_13b7c8;
        case 0x13b7ccu: goto label_13b7cc;
        case 0x13b7d0u: goto label_13b7d0;
        case 0x13b7d4u: goto label_13b7d4;
        case 0x13b7d8u: goto label_13b7d8;
        case 0x13b7dcu: goto label_13b7dc;
        default: break;
    }

    ctx->pc = 0x13b750u;

label_13b750:
    // 0x13b750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b754:
    // 0x13b754: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b758:
    // 0x13b758: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b75c:
    // 0x13b75c: 0xc04e35e  jal         func_138D78
label_13b760:
    if (ctx->pc == 0x13B760u) {
        ctx->pc = 0x13B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B75Cu;
        // 0x13b760: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B764u;
        goto label_13b764;
    }
    ctx->pc = 0x13B75Cu;
    SET_GPR_U32(ctx, 31, 0x13B764u);
    ctx->pc = 0x13B760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B75Cu;
    // 0x13b760: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D78u, 0x13B75Cu, 0x13B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B764u;
label_13b764:
    // 0x13b764: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x13b764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_13b768:
    // 0x13b768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13b768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b76c:
    // 0x13b76c: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_13b770:
    if (ctx->pc == 0x13B770u) {
        ctx->pc = 0x13B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B76Cu;
        // 0x13b770: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B774u;
        goto label_13b774;
    }
    ctx->pc = 0x13B76Cu;
    {
        const bool branch_taken_0x13b76c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B76Cu;
        // 0x13b770: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b76c) {
            ctx->pc = 0x13B7CCu;
            goto label_13b7cc;
        }
    }
    ctx->pc = 0x13B774u;
label_13b774:
    // 0x13b774: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x13b774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13b778:
    // 0x13b778: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x13b778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_13b77c:
    // 0x13b77c: 0x1c0f809  jalr        $t6
label_13b780:
    if (ctx->pc == 0x13B780u) {
        ctx->pc = 0x13B784u;
        goto label_13b784;
    }
    ctx->pc = 0x13B77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B784u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B77Cu, 0x13B784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B784u;
label_13b784:
    // 0x13b784: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x13b784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_13b788:
    // 0x13b788: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13b788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13b78c:
    // 0x13b78c: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x13b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_13b790:
    // 0x13b790: 0x40f809  jalr        $v0
label_13b794:
    if (ctx->pc == 0x13B794u) {
        ctx->pc = 0x13B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B790u;
        // 0x13b794: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B798u;
        goto label_13b798;
    }
    ctx->pc = 0x13B790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B798u);
        ctx->pc = 0x13B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B790u;
        // 0x13b794: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B790u, 0x13B798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B798u;
label_13b798:
    // 0x13b798: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_13b79c:
    if (ctx->pc == 0x13B79Cu) {
        ctx->pc = 0x13B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B798u;
        // 0x13b79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B7A0u;
        goto label_13b7a0;
    }
    ctx->pc = 0x13B798u;
    {
        const bool branch_taken_0x13b798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B798u;
        // 0x13b79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b798) {
            ctx->pc = 0x13B7CCu;
            goto label_13b7cc;
        }
    }
    ctx->pc = 0x13B7A0u;
label_13b7a0:
    // 0x13b7a0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13b7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b7a4:
    // 0x13b7a4: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x13b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_13b7a8:
    // 0x13b7a8: 0x40f809  jalr        $v0
label_13b7ac:
    if (ctx->pc == 0x13B7ACu) {
        ctx->pc = 0x13B7B0u;
        goto label_13b7b0;
    }
    ctx->pc = 0x13B7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B7B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B7A8u, 0x13B7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B7B0u;
label_13b7b0:
    // 0x13b7b0: 0xc04df66  jal         func_137D98
label_13b7b4:
    if (ctx->pc == 0x13B7B4u) {
        ctx->pc = 0x13B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7B0u;
        // 0x13b7b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B7B8u;
        goto label_13b7b8;
    }
    ctx->pc = 0x13B7B0u;
    SET_GPR_U32(ctx, 31, 0x13B7B8u);
    ctx->pc = 0x13B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B7B0u;
    // 0x13b7b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x13B7B0u, 0x13B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B7B8u;
label_13b7b8:
    // 0x13b7b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b7b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b7bc:
    // 0x13b7bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13b7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b7c0:
    // 0x13b7c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b7c4:
    // 0x13b7c4: 0x804def6  j           func_137BD8
label_13b7c8:
    if (ctx->pc == 0x13B7C8u) {
        ctx->pc = 0x13B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7C4u;
        // 0x13b7c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B7CCu;
        goto label_13b7cc;
    }
    ctx->pc = 0x13B7C4u;
    ctx->pc = 0x13B7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B7C4u;
    // 0x13b7c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BD8u;
    sub_00137BD8_0x137bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x13B7CCu;
label_13b7cc:
    // 0x13b7cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b7ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b7d0:
    // 0x13b7d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b7d4:
    // 0x13b7d4: 0x3e00008  jr          $ra
label_13b7d8:
    if (ctx->pc == 0x13B7D8u) {
        ctx->pc = 0x13B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7D4u;
        // 0x13b7d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B7DCu;
        goto label_13b7dc;
    }
    ctx->pc = 0x13B7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7D4u;
        // 0x13b7d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B7DCu;
label_13b7dc:
    // 0x13b7dc: 0x0  nop
    ctx->pc = 0x13b7dcu;
    // NOP
    ctx->pc = 0x13b7e0u;
}
