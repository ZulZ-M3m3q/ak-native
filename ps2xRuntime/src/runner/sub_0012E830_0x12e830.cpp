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

// Function: sub_0012E830
// Address: 0x12e830 - 0x12e888
void sub_0012E830_0x12e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E830_0x12e830");
#endif

    switch (ctx->pc) {
        case 0x12e854u: goto label_12e854;
        case 0x12e85cu: goto label_12e85c;
        case 0x12e864u: goto label_12e864;
        case 0x12e87cu: goto label_12e87c;
        default: break;
    }

    ctx->pc = 0x12e830u;

    // 0x12e830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12e834: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12e834u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12e838: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12e838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12e83c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12e83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12e840: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12e840u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12e844: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x12E844u;
    {
        const bool branch_taken_0x12e844 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E844u;
        // 0x12e848: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e844) {
            ctx->pc = 0x12E87Cu;
            goto label_12e87c;
        }
    }
    ctx->pc = 0x12E84Cu;
    // 0x12e84c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12E84Cu;
    SET_GPR_U32(ctx, 31, 0x12E854u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12E84Cu, 0x12E854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E854u;
label_12e854:
    // 0x12e854: 0xc041298  jal         func_104A60
    ctx->pc = 0x12E854u;
    SET_GPR_U32(ctx, 31, 0x12E85Cu);
    ctx->pc = 0x12E858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E854u;
    // 0x12e858: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A60u, 0x12E854u, 0x12E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E85Cu;
label_12e85c:
    // 0x12e85c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12E85Cu;
    SET_GPR_U32(ctx, 31, 0x12E864u);
    ctx->pc = 0x12E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E85Cu;
    // 0x12e860: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12E85Cu, 0x12E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E864u;
label_12e864:
    // 0x12e864: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12e864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e868: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12e868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e86c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12e86cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e870: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12e870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e874: 0x8041280  j           func_104A00
    ctx->pc = 0x12E874u;
    ctx->pc = 0x12E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E874u;
    // 0x12e878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A00u;
    sub_00104A00_0x104a00(rdram, ctx, runtime); return;
    ctx->pc = 0x12E87Cu;
label_12e87c:
    // 0x12e87c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12e87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e880: 0x3e00008  jr          $ra
    ctx->pc = 0x12E880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E880u;
        // 0x12e884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E888u;
}
