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

// Function: sub_0013B9E8
// Address: 0x13b9e8 - 0x13ba28
void sub_0013B9E8_0x13b9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B9E8_0x13b9e8");
#endif

    switch (ctx->pc) {
        case 0x13b9e8u: goto label_13b9e8;
        case 0x13b9ecu: goto label_13b9ec;
        case 0x13b9f0u: goto label_13b9f0;
        case 0x13b9f4u: goto label_13b9f4;
        case 0x13b9f8u: goto label_13b9f8;
        case 0x13b9fcu: goto label_13b9fc;
        case 0x13ba00u: goto label_13ba00;
        case 0x13ba04u: goto label_13ba04;
        case 0x13ba08u: goto label_13ba08;
        case 0x13ba0cu: goto label_13ba0c;
        case 0x13ba10u: goto label_13ba10;
        case 0x13ba14u: goto label_13ba14;
        case 0x13ba18u: goto label_13ba18;
        case 0x13ba1cu: goto label_13ba1c;
        case 0x13ba20u: goto label_13ba20;
        case 0x13ba24u: goto label_13ba24;
        default: break;
    }

    ctx->pc = 0x13b9e8u;

label_13b9e8:
    // 0x13b9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b9ec:
    // 0x13b9ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b9f0:
    // 0x13b9f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b9f4:
    // 0x13b9f4: 0xc04e254  jal         func_138950
label_13b9f8:
    if (ctx->pc == 0x13B9F8u) {
        ctx->pc = 0x13B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9F4u;
        // 0x13b9f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B9FCu;
        goto label_13b9fc;
    }
    ctx->pc = 0x13B9F4u;
    SET_GPR_U32(ctx, 31, 0x13B9FCu);
    ctx->pc = 0x13B9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B9F4u;
    // 0x13b9f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B9F4u, 0x13B9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B9FCu;
label_13b9fc:
    // 0x13b9fc: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x13b9fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13ba00:
    // 0x13ba00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13ba00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13ba04:
    // 0x13ba04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13ba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ba08:
    // 0x13ba08: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x13ba08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_13ba0c:
    // 0x13ba0c: 0x1e0f809  jalr        $t7
label_13ba10:
    if (ctx->pc == 0x13BA10u) {
        ctx->pc = 0x13BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA0Cu;
        // 0x13ba10: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BA14u;
        goto label_13ba14;
    }
    ctx->pc = 0x13BA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13BA14u);
        ctx->pc = 0x13BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA0Cu;
        // 0x13ba10: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BA0Cu, 0x13BA14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13BA14u;
label_13ba14:
    // 0x13ba14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ba14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13ba18:
    // 0x13ba18: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13ba18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13ba1c:
    // 0x13ba1c: 0x3e00008  jr          $ra
label_13ba20:
    if (ctx->pc == 0x13BA20u) {
        ctx->pc = 0x13BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA1Cu;
        // 0x13ba20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BA24u;
        goto label_13ba24;
    }
    ctx->pc = 0x13BA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA1Cu;
        // 0x13ba20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BA24u;
label_13ba24:
    // 0x13ba24: 0x0  nop
    ctx->pc = 0x13ba24u;
    // NOP
    ctx->pc = 0x13ba28u;
}
