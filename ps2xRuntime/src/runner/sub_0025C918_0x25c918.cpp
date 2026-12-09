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

// Function: sub_0025C918
// Address: 0x25c918 - 0x25c970
void sub_0025C918_0x25c918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C918_0x25c918");
#endif

    switch (ctx->pc) {
        case 0x25c940u: goto label_25c940;
        case 0x25c948u: goto label_25c948;
        case 0x25c95cu: goto label_25c95c;
        case 0x25c968u: goto label_25c968;
        default: break;
    }

    ctx->pc = 0x25c918u;

    // 0x25c918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c91c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c91cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c920: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c924: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25c924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25c928: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c92c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c930: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c934: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c938: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C938u;
    SET_GPR_U32(ctx, 31, 0x25C940u);
    ctx->pc = 0x25C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C938u;
    // 0x25c93c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C938u, 0x25C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C940u;
label_25c940:
    // 0x25c940: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C940u;
    SET_GPR_U32(ctx, 31, 0x25C948u);
    ctx->pc = 0x25C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C940u;
    // 0x25c944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C940u, 0x25C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C948u;
label_25c948:
    // 0x25c948: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c948u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c94c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c94cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c950: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c954: 0x3e00008  jr          $ra
    ctx->pc = 0x25C954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C954u;
        // 0x25c958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C95Cu;
label_25c95c:
    // 0x25c95c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c960: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C960u;
    SET_GPR_U32(ctx, 31, 0x25C968u);
    ctx->pc = 0x25C964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C960u;
    // 0x25c964: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C960u, 0x25C968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C968u;
label_25c968:
    // 0x25c968: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C968u;
    SET_GPR_U32(ctx, 31, 0x25C970u);
    ctx->pc = 0x25C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C968u;
    // 0x25c96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C968u, 0x25C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C970u;
}
