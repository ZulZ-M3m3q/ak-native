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

// Function: sub_0013A030
// Address: 0x13a030 - 0x13a068
void sub_0013A030_0x13a030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A030_0x13a030");
#endif

    switch (ctx->pc) {
        case 0x13a04cu: goto label_13a04c;
        case 0x13a058u: goto label_13a058;
        default: break;
    }

    ctx->pc = 0x13a030u;

    // 0x13a030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13a030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13a034: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x13a034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x13a038: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13a038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13a03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13a03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a040: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13a040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a044: 0xc04dd4e  jal         func_137538
    ctx->pc = 0x13A044u;
    SET_GPR_U32(ctx, 31, 0x13A04Cu);
    ctx->pc = 0x13A048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A044u;
    // 0x13a048: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137538u, 0x13A044u, 0x13A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A04Cu;
label_13a04c:
    // 0x13a04c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a050: 0xc04dd52  jal         func_137548
    ctx->pc = 0x13A050u;
    SET_GPR_U32(ctx, 31, 0x13A058u);
    ctx->pc = 0x13A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A050u;
    // 0x13a054: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137548u, 0x13A050u, 0x13A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A058u;
label_13a058:
    // 0x13a058: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x13a058u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a05c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13a05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13a060: 0x3e00008  jr          $ra
    ctx->pc = 0x13A060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A060u;
        // 0x13a064: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A068u;
}
