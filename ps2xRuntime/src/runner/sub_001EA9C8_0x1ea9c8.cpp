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

// Function: sub_001EA9C8
// Address: 0x1ea9c8 - 0x1eaa18
void sub_001EA9C8_0x1ea9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA9C8_0x1ea9c8");
#endif

    switch (ctx->pc) {
        case 0x1ea9f0u: goto label_1ea9f0;
        case 0x1eaa04u: goto label_1eaa04;
        case 0x1eaa10u: goto label_1eaa10;
        default: break;
    }

    ctx->pc = 0x1ea9c8u;

    // 0x1ea9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea9cc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea9d0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ea9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ea9d4: 0x25ef9940  addiu       $t7, $t7, -0x66C0
    ctx->pc = 0x1ea9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940992));
    // 0x1ea9d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ea9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ea9dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea9e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ea9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ea9e4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ea9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1ea9e8: 0xc09360c  jal         func_24D830
    ctx->pc = 0x1EA9E8u;
    SET_GPR_U32(ctx, 31, 0x1EA9F0u);
    ctx->pc = 0x1EA9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA9E8u;
    // 0x1ea9ec: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x1EA9E8u, 0x1EA9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA9F0u;
label_1ea9f0:
    // 0x1ea9f0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ea9f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea9f4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ea9f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea9f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ea9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA9FCu;
        // 0x1eaa00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAA04u;
label_1eaa04:
    // 0x1eaa04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eaa04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa08: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAA08u;
    SET_GPR_U32(ctx, 31, 0x1EAA10u);
    ctx->pc = 0x1EAA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA08u;
    // 0x1eaa0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAA08u, 0x1EAA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA10u;
label_1eaa10:
    // 0x1eaa10: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EAA10u;
    SET_GPR_U32(ctx, 31, 0x1EAA18u);
    ctx->pc = 0x1EAA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA10u;
    // 0x1eaa14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EAA10u, 0x1EAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA18u;
}
