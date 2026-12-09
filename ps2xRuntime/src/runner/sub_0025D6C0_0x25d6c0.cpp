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

// Function: sub_0025D6C0
// Address: 0x25d6c0 - 0x25d730
void sub_0025D6C0_0x25d6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D6C0_0x25d6c0");
#endif

    switch (ctx->pc) {
        case 0x25d6f0u: goto label_25d6f0;
        case 0x25d708u: goto label_25d708;
        default: break;
    }

    ctx->pc = 0x25d6c0u;

    // 0x25d6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d6c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d6c8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25d6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25d6cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d6d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d6d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d6d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d6d8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25d6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25d6dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d6dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d6e0: 0x8df0c038  lw          $s0, -0x3FC8($t7)
    ctx->pc = 0x25d6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x37C038u));
    // 0x25d6e4: 0x8dd10004  lw          $s1, 0x4($t6)
    ctx->pc = 0x25d6e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d6e8: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D6E8u;
    SET_GPR_U32(ctx, 31, 0x25D6F0u);
    ctx->pc = 0x25D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6E8u;
    // 0x25d6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D6E8u, 0x25D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6F0u;
label_25d6f0:
    // 0x25d6f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d6f4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25d6f4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d6f8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D6F8u;
    {
        const bool branch_taken_0x25d6f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D6F8u;
        // 0x25d6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d6f8) {
            ctx->pc = 0x25D710u;
            goto label_25d710;
        }
    }
    ctx->pc = 0x25D700u;
    // 0x25d700: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D700u;
    SET_GPR_U32(ctx, 31, 0x25D708u);
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D700u, 0x25D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D708u;
label_25d708:
    // 0x25d708: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25d708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d70c: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x25d70cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25d710:
    // 0x25d710: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25d710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d714: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d718: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d718u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d71c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25d71cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d720: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25d720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25d724: 0x3e00008  jr          $ra
    ctx->pc = 0x25D724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D724u;
        // 0x25d728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D72Cu;
    // 0x25d72c: 0x0  nop
    ctx->pc = 0x25d72cu;
    // NOP
    ctx->pc = 0x25d730u;
}
