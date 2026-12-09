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

// Function: sub_001943B8
// Address: 0x1943b8 - 0x1943e8
void sub_001943B8_0x1943b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001943B8_0x1943b8");
#endif

    switch (ctx->pc) {
        case 0x1943b8u: goto label_1943b8;
        case 0x1943bcu: goto label_1943bc;
        case 0x1943c0u: goto label_1943c0;
        case 0x1943c4u: goto label_1943c4;
        case 0x1943c8u: goto label_1943c8;
        case 0x1943ccu: goto label_1943cc;
        case 0x1943d0u: goto label_1943d0;
        case 0x1943d4u: goto label_1943d4;
        case 0x1943d8u: goto label_1943d8;
        case 0x1943dcu: goto label_1943dc;
        case 0x1943e0u: goto label_1943e0;
        case 0x1943e4u: goto label_1943e4;
        default: break;
    }

    ctx->pc = 0x1943b8u;

label_1943b8:
    // 0x1943b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1943b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1943bc:
    // 0x1943bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1943bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1943c0:
    // 0x1943c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1943c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1943c4:
    // 0x1943c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1943c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1943c8:
    // 0x1943c8: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1943c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1943cc:
    // 0x1943cc: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1943ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1943d0:
    // 0x1943d0: 0x40f809  jalr        $v0
label_1943d4:
    if (ctx->pc == 0x1943D4u) {
        ctx->pc = 0x1943D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943D0u;
        // 0x1943d4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1943D8u;
        goto label_1943d8;
    }
    ctx->pc = 0x1943D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1943D8u);
        ctx->pc = 0x1943D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943D0u;
        // 0x1943d4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1943D0u, 0x1943D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1943D8u;
label_1943d8:
    // 0x1943d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1943d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1943dc:
    // 0x1943dc: 0x3e00008  jr          $ra
label_1943e0:
    if (ctx->pc == 0x1943E0u) {
        ctx->pc = 0x1943E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943DCu;
        // 0x1943e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1943E4u;
        goto label_1943e4;
    }
    ctx->pc = 0x1943DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1943E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943DCu;
        // 0x1943e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1943DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1943E4u;
label_1943e4:
    // 0x1943e4: 0x0  nop
    ctx->pc = 0x1943e4u;
    // NOP
    ctx->pc = 0x1943e8u;
}
