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

// Function: sub_001BA680
// Address: 0x1ba680 - 0x1ba6c0
void sub_001BA680_0x1ba680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA680_0x1ba680");
#endif

    switch (ctx->pc) {
        case 0x1ba69cu: goto label_1ba69c;
        case 0x1ba6a8u: goto label_1ba6a8;
        default: break;
    }

    ctx->pc = 0x1ba680u;

    // 0x1ba680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba684: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ba688: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ba688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ba68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ba68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ba690: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ba690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba694: 0xc06e9b0  jal         func_1BA6C0
    ctx->pc = 0x1BA694u;
    SET_GPR_U32(ctx, 31, 0x1BA69Cu);
    ctx->pc = 0x1BA698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA694u;
    // 0x1ba698: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA6C0u, 0x1BA694u, 0x1BA69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA69Cu;
label_1ba69c:
    // 0x1ba69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ba69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba6a0: 0xc06e9c0  jal         func_1BA700
    ctx->pc = 0x1BA6A0u;
    SET_GPR_U32(ctx, 31, 0x1BA6A8u);
    ctx->pc = 0x1BA6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6A0u;
    // 0x1ba6a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA700u, 0x1BA6A0u, 0x1BA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6A8u;
label_1ba6a8:
    // 0x1ba6a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba6a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba6ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba6b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba6b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba6b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6B8u;
        // 0x1ba6bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA6C0u;
}
