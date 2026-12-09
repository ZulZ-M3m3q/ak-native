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

// Function: sub_001DC028
// Address: 0x1dc028 - 0x1dc078
void sub_001DC028_0x1dc028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC028_0x1dc028");
#endif

    switch (ctx->pc) {
        case 0x1dc050u: goto label_1dc050;
        case 0x1dc05cu: goto label_1dc05c;
        default: break;
    }

    ctx->pc = 0x1dc028u;

    // 0x1dc028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc02c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dc02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dc030: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1dc030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1dc034: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1dc034u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1dc038: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc03c: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x1dc03cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1dc040: 0x26102c88  addiu       $s0, $s0, 0x2C88
    ctx->pc = 0x1dc040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11400));
    // 0x1dc044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc048: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DC048u;
    SET_GPR_U32(ctx, 31, 0x1DC050u);
    ctx->pc = 0x1DC04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC048u;
    // 0x1dc04c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DC048u, 0x1DC050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC050u;
label_1dc050:
    // 0x1dc050: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc054: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DC054u;
    SET_GPR_U32(ctx, 31, 0x1DC05Cu);
    ctx->pc = 0x1DC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC054u;
    // 0x1dc058: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DC054u, 0x1DC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC05Cu;
label_1dc05c:
    // 0x1dc05c: 0xf  sync
    ctx->pc = 0x1dc05cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1dc060: 0x42000038  ei
    ctx->pc = 0x1dc060u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1dc064: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dc064u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc068: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1dc068u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dc06c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc070: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC070u;
        // 0x1dc074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC078u;
}
