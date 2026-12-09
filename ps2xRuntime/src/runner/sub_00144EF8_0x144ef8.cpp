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

// Function: sub_00144EF8
// Address: 0x144ef8 - 0x144f38
void sub_00144EF8_0x144ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144EF8_0x144ef8");
#endif

    switch (ctx->pc) {
        case 0x144f0cu: goto label_144f0c;
        default: break;
    }

    ctx->pc = 0x144ef8u;

    // 0x144ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x144ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x144efc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144f00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x144f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x144f04: 0xc05134c  jal         func_144D30
    ctx->pc = 0x144F04u;
    SET_GPR_U32(ctx, 31, 0x144F0Cu);
    ctx->pc = 0x144F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F04u;
    // 0x144f08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144D30u, 0x144F04u, 0x144F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F0Cu;
label_144f0c:
    // 0x144f0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144F0Cu;
    {
        const bool branch_taken_0x144f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x144F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F0Cu;
        // 0x144f10: 0x3c0f0014  lui         $t7, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f0c) {
            ctx->pc = 0x144F28u;
            goto label_144f28;
        }
    }
    ctx->pc = 0x144F14u;
    // 0x144f14: 0x960e0006  lhu         $t6, 0x6($s0)
    ctx->pc = 0x144f14u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x144f18: 0x25ef4ee0  addiu       $t7, $t7, 0x4EE0
    ctx->pc = 0x144f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20192));
    // 0x144f1c: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x144f1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x144f20: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x144f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x144f24: 0xa60e0006  sh          $t6, 0x6($s0)
    ctx->pc = 0x144f24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 14));
label_144f28:
    // 0x144f28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144f28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144f2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x144f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144f30: 0x3e00008  jr          $ra
    ctx->pc = 0x144F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F30u;
        // 0x144f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144F38u;
}
