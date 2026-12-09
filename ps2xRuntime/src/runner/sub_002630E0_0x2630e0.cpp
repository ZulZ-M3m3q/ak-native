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

// Function: sub_002630E0
// Address: 0x2630e0 - 0x263120
void sub_002630E0_0x2630e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002630E0_0x2630e0");
#endif

    switch (ctx->pc) {
        case 0x263100u: goto label_263100;
        default: break;
    }

    ctx->pc = 0x2630e0u;

    // 0x2630e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2630e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2630e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2630e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2630e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2630e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2630ec: 0x908f00b9  lbu         $t7, 0xB9($a0)
    ctx->pc = 0x2630ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 185)));
    // 0x2630f0: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2630F0u;
    {
        const bool branch_taken_0x2630f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2630F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2630F0u;
        // 0x2630f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2630f0) {
            ctx->pc = 0x26310Cu;
            goto label_26310c;
        }
    }
    ctx->pc = 0x2630F8u;
    // 0x2630f8: 0xc098d1c  jal         func_263470
    ctx->pc = 0x2630F8u;
    SET_GPR_U32(ctx, 31, 0x263100u);
    ctx->pc = 0x2630FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630F8u;
    // 0x2630fc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x2630F8u, 0x263100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263100u;
label_263100:
    // 0x263100: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x263100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263104: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x263104u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x263108: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x263108u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_26310c:
    // 0x26310c: 0x820200b8  lb          $v0, 0xB8($s0)
    ctx->pc = 0x26310cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x263110: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x263110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263114: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263114u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263118: 0x3e00008  jr          $ra
    ctx->pc = 0x263118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263118u;
        // 0x26311c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263120u;
}
