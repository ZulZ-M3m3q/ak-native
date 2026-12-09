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

// Function: sub_001ED1F8
// Address: 0x1ed1f8 - 0x1ed248
void sub_001ED1F8_0x1ed1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED1F8_0x1ed1f8");
#endif

    switch (ctx->pc) {
        case 0x1ed228u: goto label_1ed228;
        default: break;
    }

    ctx->pc = 0x1ed1f8u;

    // 0x1ed1f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed1fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed200: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed204: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ed204u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1ed208: 0x8e0f1374  lw          $t7, 0x1374($s0)
    ctx->pc = 0x1ed208u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341374u));
    // 0x1ed20c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED20Cu;
    {
        const bool branch_taken_0x1ed20c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED20Cu;
        // 0x1ed210: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed20c) {
            ctx->pc = 0x1ED230u;
            goto label_1ed230;
        }
    }
    ctx->pc = 0x1ED214u;
    // 0x1ed214: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ed214u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ed218: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ed218u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed21c: 0xa1ee1378  sb          $t6, 0x1378($t7)
    ctx->pc = 0x1ed21cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x341378u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x341378u, _value); } while (0);
    // 0x1ed220: 0xc07b36a  jal         func_1ECDA8
    ctx->pc = 0x1ED220u;
    SET_GPR_U32(ctx, 31, 0x1ED228u);
    ctx->pc = 0x1ED224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED220u;
    // 0x1ed224: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECDA8u, 0x1ED220u, 0x1ED228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED228u;
label_1ed228:
    // 0x1ed228: 0x8e0f1374  lw          $t7, 0x1374($s0)
    ctx->pc = 0x1ed228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4980)));
    // 0x1ed22c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ed22cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1ed230:
    // 0x1ed230: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed234: 0xae0f1374  sw          $t7, 0x1374($s0)
    ctx->pc = 0x1ed234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4980), GPR_U32(ctx, 15));
    // 0x1ed238: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed238u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed23c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED23Cu;
        // 0x1ed240: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED244u;
    // 0x1ed244: 0x0  nop
    ctx->pc = 0x1ed244u;
    // NOP
    ctx->pc = 0x1ed248u;
}
