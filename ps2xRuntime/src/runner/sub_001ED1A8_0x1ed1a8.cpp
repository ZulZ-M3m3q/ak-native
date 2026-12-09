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

// Function: sub_001ED1A8
// Address: 0x1ed1a8 - 0x1ed1f8
void sub_001ED1A8_0x1ed1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED1A8_0x1ed1a8");
#endif

    switch (ctx->pc) {
        case 0x1ed1d8u: goto label_1ed1d8;
        default: break;
    }

    ctx->pc = 0x1ed1a8u;

    // 0x1ed1a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed1ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed1b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed1b4: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ed1b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1ed1b8: 0x8e0f1374  lw          $t7, 0x1374($s0)
    ctx->pc = 0x1ed1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341374u));
    // 0x1ed1bc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED1BCu;
    {
        const bool branch_taken_0x1ed1bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED1BCu;
        // 0x1ed1c0: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed1bc) {
            ctx->pc = 0x1ED1E0u;
            goto label_1ed1e0;
        }
    }
    ctx->pc = 0x1ED1C4u;
    // 0x1ed1c4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ed1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ed1c8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ed1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed1cc: 0xa1ee1378  sb          $t6, 0x1378($t7)
    ctx->pc = 0x1ed1ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x341378u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x341378u, _value); } while (0);
    // 0x1ed1d0: 0xc07b36a  jal         func_1ECDA8
    ctx->pc = 0x1ED1D0u;
    SET_GPR_U32(ctx, 31, 0x1ED1D8u);
    ctx->pc = 0x1ED1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED1D0u;
    // 0x1ed1d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECDA8u, 0x1ED1D0u, 0x1ED1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1D8u;
label_1ed1d8:
    // 0x1ed1d8: 0x8e0f1374  lw          $t7, 0x1374($s0)
    ctx->pc = 0x1ed1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4980)));
    // 0x1ed1dc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ed1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1ed1e0:
    // 0x1ed1e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed1e4: 0xae0f1374  sw          $t7, 0x1374($s0)
    ctx->pc = 0x1ed1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4980), GPR_U32(ctx, 15));
    // 0x1ed1e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed1e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED1ECu;
        // 0x1ed1f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED1F4u;
    // 0x1ed1f4: 0x0  nop
    ctx->pc = 0x1ed1f4u;
    // NOP
    ctx->pc = 0x1ed1f8u;
}
