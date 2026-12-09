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

// Function: sub_00102D90
// Address: 0x102d90 - 0x102de0
void sub_00102D90_0x102d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102D90_0x102d90");
#endif

    switch (ctx->pc) {
        case 0x102d98u: goto label_102d98;
        case 0x102dc8u: goto label_102dc8;
        default: break;
    }

    ctx->pc = 0x102d90u;

    // 0x102d90: 0x3e00008  jr          $ra
    ctx->pc = 0x102D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D90u;
        // 0x102d94: 0xac850058  sw          $a1, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102D98u;
label_102d98:
    // 0x102d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102d9c: 0xac8502f4  sw          $a1, 0x2F4($a0)
    ctx->pc = 0x102d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 756), GPR_U32(ctx, 5));
    // 0x102da0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102da4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x102da4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x102da8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x102da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x102dac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x102dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102db0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x102db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102db4: 0xae0602f8  sw          $a2, 0x2F8($s0)
    ctx->pc = 0x102db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 6));
    // 0x102db8: 0x24840300  addiu       $a0, $a0, 0x300
    ctx->pc = 0x102db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 768));
    // 0x102dbc: 0xae0f00b4  sw          $t7, 0xB4($s0)
    ctx->pc = 0x102dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 15));
    // 0x102dc0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x102DC0u;
    SET_GPR_U32(ctx, 31, 0x102DC8u);
    ctx->pc = 0x102DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102DC0u;
    // 0x102dc4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x102DC0u, 0x102DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102DC8u;
label_102dc8:
    // 0x102dc8: 0xae0002fc  sw          $zero, 0x2FC($s0)
    ctx->pc = 0x102dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 0));
    // 0x102dcc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x102dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x102dd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102dd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x102DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102DD4u;
        // 0x102dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102DDCu;
    // 0x102ddc: 0x0  nop
    ctx->pc = 0x102ddcu;
    // NOP
    ctx->pc = 0x102de0u;
}
