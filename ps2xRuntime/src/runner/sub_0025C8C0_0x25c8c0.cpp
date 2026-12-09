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

// Function: sub_0025C8C0
// Address: 0x25c8c0 - 0x25c918
void sub_0025C8C0_0x25c8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C8C0_0x25c8c0");
#endif

    switch (ctx->pc) {
        case 0x25c8e8u: goto label_25c8e8;
        case 0x25c8f0u: goto label_25c8f0;
        case 0x25c904u: goto label_25c904;
        case 0x25c910u: goto label_25c910;
        default: break;
    }

    ctx->pc = 0x25c8c0u;

    // 0x25c8c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c8c4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c8c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c8cc: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25c8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25c8d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c8d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c8d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c8d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c8dc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c8e0: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C8E0u;
    SET_GPR_U32(ctx, 31, 0x25C8E8u);
    ctx->pc = 0x25C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8E0u;
    // 0x25c8e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C8E0u, 0x25C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8E8u;
label_25c8e8:
    // 0x25c8e8: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C8E8u;
    SET_GPR_U32(ctx, 31, 0x25C8F0u);
    ctx->pc = 0x25C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8E8u;
    // 0x25c8ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C8E8u, 0x25C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8F0u;
label_25c8f0:
    // 0x25c8f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c8f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c8f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c8f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c8f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x25C8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8FCu;
        // 0x25c900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C904u;
label_25c904:
    // 0x25c904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c908: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C908u;
    SET_GPR_U32(ctx, 31, 0x25C910u);
    ctx->pc = 0x25C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C908u;
    // 0x25c90c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C908u, 0x25C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C910u;
label_25c910:
    // 0x25c910: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C910u;
    SET_GPR_U32(ctx, 31, 0x25C918u);
    ctx->pc = 0x25C914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C910u;
    // 0x25c914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C910u, 0x25C918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C918u;
}
