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

// Function: sub_00235380
// Address: 0x235380 - 0x2353c0
void sub_00235380_0x235380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235380_0x235380");
#endif

    switch (ctx->pc) {
        case 0x23539cu: goto label_23539c;
        case 0x2353a8u: goto label_2353a8;
        default: break;
    }

    ctx->pc = 0x235380u;

    // 0x235380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x235380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x235384: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x235384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x235388: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x235388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23538c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23538cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x235390: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x235390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235394: 0xc08d516  jal         func_235458
    ctx->pc = 0x235394u;
    SET_GPR_U32(ctx, 31, 0x23539Cu);
    ctx->pc = 0x235398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235394u;
    // 0x235398: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x235394u, 0x23539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23539Cu;
label_23539c:
    // 0x23539c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23539cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2353a0: 0xc08e694  jal         func_239A50
    ctx->pc = 0x2353A0u;
    SET_GPR_U32(ctx, 31, 0x2353A8u);
    ctx->pc = 0x2353A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2353A0u;
    // 0x2353a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239A50u, 0x2353A0u, 0x2353A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2353A8u;
label_2353a8:
    // 0x2353a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2353a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2353ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2353acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2353b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2353b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2353b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2353b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2353b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2353B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2353BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2353B8u;
        // 0x2353bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2353B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2353C0u;
}
