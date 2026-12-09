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

// Function: sub_0023C190
// Address: 0x23c190 - 0x23c1f0
void sub_0023C190_0x23c190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C190_0x23c190");
#endif

    switch (ctx->pc) {
        case 0x23c1b0u: goto label_23c1b0;
        case 0x23c1bcu: goto label_23c1bc;
        case 0x23c1c8u: goto label_23c1c8;
        case 0x23c1d0u: goto label_23c1d0;
        default: break;
    }

    ctx->pc = 0x23c190u;

label_23c190:
    // 0x23c190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c194: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23c194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23c198: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23c198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23c19c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23c19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23c1a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23c1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c1a4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23c1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23c1a8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x23C1A8u;
    {
        const bool branch_taken_0x23c1a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1A8u;
        // 0x23c1ac: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c1a8) {
            ctx->pc = 0x23C1D8u;
            goto label_23c1d8;
        }
    }
    ctx->pc = 0x23C1B0u;
label_23c1b0:
    // 0x23c1b0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x23c1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23c1b4: 0xc08f064  jal         func_23C190
    ctx->pc = 0x23C1B4u;
    SET_GPR_U32(ctx, 31, 0x23C1BCu);
    ctx->pc = 0x23C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1B4u;
    // 0x23c1b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C190u;
    goto label_23c190;
    ctx->pc = 0x23C1BCu;
label_23c1bc:
    // 0x23c1bc: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x23c1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23c1c0: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x23C1C0u;
    SET_GPR_U32(ctx, 31, 0x23C1C8u);
    ctx->pc = 0x23C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1C0u;
    // 0x23c1c4: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23C1C0u, 0x23C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1C8u;
label_23c1c8:
    // 0x23c1c8: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23C1C8u;
    SET_GPR_U32(ctx, 31, 0x23C1D0u);
    ctx->pc = 0x23C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1C8u;
    // 0x23c1cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23C1C8u, 0x23C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1D0u;
label_23c1d0:
    // 0x23c1d0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23C1D0u;
    {
        const bool branch_taken_0x23c1d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1D0u;
        // 0x23c1d4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c1d0) {
            ctx->pc = 0x23C1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c1b0;
        }
    }
    ctx->pc = 0x23C1D8u;
label_23c1d8:
    // 0x23c1d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23c1d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c1dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23c1dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23c1e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23c1e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c1e4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23c1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23c1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x23C1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1E8u;
        // 0x23c1ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C1F0u;
}
