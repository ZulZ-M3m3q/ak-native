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

// Function: sub_00145750
// Address: 0x145750 - 0x1457d8
void sub_00145750_0x145750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145750_0x145750");
#endif

    switch (ctx->pc) {
        case 0x145770u: goto label_145770;
        case 0x145784u: goto label_145784;
        case 0x1457a0u: goto label_1457a0;
        case 0x1457b8u: goto label_1457b8;
        case 0x1457c0u: goto label_1457c0;
        default: break;
    }

    ctx->pc = 0x145750u;

    // 0x145750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x145750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x145754: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x145754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x145758: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x145758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14575c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14575cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x145760: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x145760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145764: 0x8c840064  lw          $a0, 0x64($a0)
    ctx->pc = 0x145764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x145768: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x145768u;
    {
        const bool branch_taken_0x145768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145768u;
        // 0x14576c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145768) {
            ctx->pc = 0x145790u;
            goto label_145790;
        }
    }
    ctx->pc = 0x145770u;
label_145770:
    // 0x145770: 0x922f006d  lbu         $t7, 0x6D($s1)
    ctx->pc = 0x145770u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 109)));
    // 0x145774: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x145774u;
    {
        const bool branch_taken_0x145774 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x145778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145774u;
        // 0x145778: 0x8c9000d8  lw          $s0, 0xD8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145774) {
            ctx->pc = 0x145784u;
            goto label_145784;
        }
    }
    ctx->pc = 0x14577Cu;
    // 0x14577c: 0xc05203c  jal         func_1480F0
    ctx->pc = 0x14577Cu;
    SET_GPR_U32(ctx, 31, 0x145784u);
    ctx->pc = 0x1480F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1480F0u, 0x14577Cu, 0x145784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145784u;
label_145784:
    // 0x145784: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x145784u;
    {
        const bool branch_taken_0x145784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x145788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145784u;
        // 0x145788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145784) {
            ctx->pc = 0x145770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145770;
        }
    }
    ctx->pc = 0x14578Cu;
    // 0x14578c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14578cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_145790:
    // 0x145790: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x145790u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145794: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x145794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145798: 0x3e00008  jr          $ra
    ctx->pc = 0x145798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145798u;
        // 0x14579c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1457A0u;
label_1457a0:
    // 0x1457a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1457a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1457a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1457a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1457a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1457a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1457ac: 0x8c840064  lw          $a0, 0x64($a0)
    ctx->pc = 0x1457acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1457b0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1457B0u;
    {
        const bool branch_taken_0x1457b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1457B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1457B0u;
        // 0x1457b4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1457b0) {
            ctx->pc = 0x1457CCu;
            goto label_1457cc;
        }
    }
    ctx->pc = 0x1457B8u;
label_1457b8:
    // 0x1457b8: 0xc0523cc  jal         func_148F30
    ctx->pc = 0x1457B8u;
    SET_GPR_U32(ctx, 31, 0x1457C0u);
    ctx->pc = 0x1457BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1457B8u;
    // 0x1457bc: 0x8c9000d8  lw          $s0, 0xD8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F30u, 0x1457B8u, 0x1457C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1457C0u;
label_1457c0:
    // 0x1457c0: 0x1600fffd  bnez        $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1457C0u;
    {
        const bool branch_taken_0x1457c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1457C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1457C0u;
        // 0x1457c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1457c0) {
            ctx->pc = 0x1457B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1457b8;
        }
    }
    ctx->pc = 0x1457C8u;
    // 0x1457c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1457c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1457cc:
    // 0x1457cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1457ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1457d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1457D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1457D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1457D0u;
        // 0x1457d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1457D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1457D8u;
}
