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

// Function: sub_00263860
// Address: 0x263860 - 0x263888
void sub_00263860_0x263860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263860_0x263860");
#endif

    switch (ctx->pc) {
        case 0x263860u: goto label_263860;
        case 0x263864u: goto label_263864;
        case 0x263868u: goto label_263868;
        case 0x26386cu: goto label_26386c;
        case 0x263870u: goto label_263870;
        case 0x263874u: goto label_263874;
        case 0x263878u: goto label_263878;
        case 0x26387cu: goto label_26387c;
        case 0x263880u: goto label_263880;
        case 0x263884u: goto label_263884;
        default: break;
    }

    ctx->pc = 0x263860u;

label_263860:
    // 0x263860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_263864:
    // 0x263864: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_263868:
    // 0x263868: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x263868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_26386c:
    // 0x26386c: 0xa0f809  jalr        $a1
label_263870:
    if (ctx->pc == 0x263870u) {
        ctx->pc = 0x263870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26386Cu;
        // 0x263870: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263874u;
        goto label_263874;
    }
    ctx->pc = 0x26386Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x263874u);
        ctx->pc = 0x263870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26386Cu;
        // 0x263870: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26386Cu, 0x263874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263874u;
label_263874:
    // 0x263874: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263878:
    // 0x263878: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x263878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_26387c:
    // 0x26387c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26387cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263880:
    // 0x263880: 0x3e00008  jr          $ra
label_263884:
    if (ctx->pc == 0x263884u) {
        ctx->pc = 0x263884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263880u;
        // 0x263884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263888u;
        goto label_fallthrough_0x263880;
    }
    ctx->pc = 0x263880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263880u;
        // 0x263884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x263880:
    ctx->pc = 0x263888u;
}
