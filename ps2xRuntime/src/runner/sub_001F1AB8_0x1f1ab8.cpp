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

// Function: sub_001F1AB8
// Address: 0x1f1ab8 - 0x1f1af0
void sub_001F1AB8_0x1f1ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1AB8_0x1f1ab8");
#endif

    switch (ctx->pc) {
        case 0x1f1ad4u: goto label_1f1ad4;
        default: break;
    }

    ctx->pc = 0x1f1ab8u;

    // 0x1f1ab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f1ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f1abc: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x1f1abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x1f1ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1ac4: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f1ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f1ac8: 0x24849928  addiu       $a0, $a0, -0x66D8
    ctx->pc = 0x1f1ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940968));
    // 0x1f1acc: 0xc07c762  jal         func_1F1D88
    ctx->pc = 0x1F1ACCu;
    SET_GPR_U32(ctx, 31, 0x1F1AD4u);
    ctx->pc = 0x1F1AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1ACCu;
    // 0x1f1ad0: 0x24a519f8  addiu       $a1, $a1, 0x19F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1D88u, 0x1F1ACCu, 0x1F1AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1AD4u;
label_1f1ad4:
    // 0x1f1ad4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1ad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1f1ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f1ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1adc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1f1adcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1f1ae0: 0xade213e8  sw          $v0, 0x13E8($t7)
    ctx->pc = 0x1f1ae0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3413E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3413E8u, _value); } while (0);
    // 0x1f1ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1AE4u;
        // 0x1f1ae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1AECu;
    // 0x1f1aec: 0x0  nop
    ctx->pc = 0x1f1aecu;
    // NOP
    ctx->pc = 0x1f1af0u;
}
