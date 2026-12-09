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

// Function: sub_001AD6A0
// Address: 0x1ad6a0 - 0x1ad700
void sub_001AD6A0_0x1ad6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD6A0_0x1ad6a0");
#endif

    switch (ctx->pc) {
        case 0x1ad6c8u: goto label_1ad6c8;
        case 0x1ad6d4u: goto label_1ad6d4;
        default: break;
    }

    ctx->pc = 0x1ad6a0u;

    // 0x1ad6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad6a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ad6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ad6a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ad6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ad6ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad6b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ad6b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad6b4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ad6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ad6b8: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1ad6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1ad6bc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AD6BCu;
    {
        const bool branch_taken_0x1ad6bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6BCu;
        // 0x1ad6c0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6bc) {
            ctx->pc = 0x1AD6E4u;
            goto label_1ad6e4;
        }
    }
    ctx->pc = 0x1AD6C4u;
    // 0x1ad6c4: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x1ad6c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_1ad6c8:
    // 0x1ad6c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ad6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad6cc: 0xc06b3b8  jal         func_1ACEE0
    ctx->pc = 0x1AD6CCu;
    SET_GPR_U32(ctx, 31, 0x1AD6D4u);
    ctx->pc = 0x1AD6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD6CCu;
    // 0x1ad6d0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACEE0u, 0x1AD6CCu, 0x1AD6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6D4u;
label_1ad6d4:
    // 0x1ad6d4: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ad6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ad6d8: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1ad6d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1ad6dc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD6DCu;
    {
        const bool branch_taken_0x1ad6dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6DCu;
        // 0x1ad6e0: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6dc) {
            ctx->pc = 0x1AD6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad6c8;
        }
    }
    ctx->pc = 0x1AD6E4u;
label_1ad6e4:
    // 0x1ad6e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad6e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad6e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ad6e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad6ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ad6ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad6f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ad6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ad6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6F4u;
        // 0x1ad6f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD6FCu;
    // 0x1ad6fc: 0x0  nop
    ctx->pc = 0x1ad6fcu;
    // NOP
    ctx->pc = 0x1ad700u;
}
