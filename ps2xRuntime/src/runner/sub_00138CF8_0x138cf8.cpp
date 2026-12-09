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

// Function: sub_00138CF8
// Address: 0x138cf8 - 0x138d38
void sub_00138CF8_0x138cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138CF8_0x138cf8");
#endif

    switch (ctx->pc) {
        case 0x138cf8u: goto label_138cf8;
        case 0x138cfcu: goto label_138cfc;
        case 0x138d00u: goto label_138d00;
        case 0x138d04u: goto label_138d04;
        case 0x138d08u: goto label_138d08;
        case 0x138d0cu: goto label_138d0c;
        case 0x138d10u: goto label_138d10;
        case 0x138d14u: goto label_138d14;
        case 0x138d18u: goto label_138d18;
        case 0x138d1cu: goto label_138d1c;
        case 0x138d20u: goto label_138d20;
        case 0x138d24u: goto label_138d24;
        case 0x138d28u: goto label_138d28;
        case 0x138d2cu: goto label_138d2c;
        case 0x138d30u: goto label_138d30;
        case 0x138d34u: goto label_138d34;
        default: break;
    }

    ctx->pc = 0x138cf8u;

label_138cf8:
    // 0x138cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138cfc:
    // 0x138cfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138d00:
    // 0x138d00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x138d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_138d04:
    // 0x138d04: 0xc04e254  jal         func_138950
label_138d08:
    if (ctx->pc == 0x138D08u) {
        ctx->pc = 0x138D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D04u;
        // 0x138d08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138D0Cu;
        goto label_138d0c;
    }
    ctx->pc = 0x138D04u;
    SET_GPR_U32(ctx, 31, 0x138D0Cu);
    ctx->pc = 0x138D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D04u;
    // 0x138d08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x138D04u, 0x138D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D0Cu;
label_138d0c:
    // 0x138d0c: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x138d0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138d10:
    // 0x138d10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x138d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138d14:
    // 0x138d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138d18:
    // 0x138d18: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x138d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_138d1c:
    // 0x138d1c: 0x1e0f809  jalr        $t7
label_138d20:
    if (ctx->pc == 0x138D20u) {
        ctx->pc = 0x138D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D1Cu;
        // 0x138d20: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138D24u;
        goto label_138d24;
    }
    ctx->pc = 0x138D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x138D24u);
        ctx->pc = 0x138D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D1Cu;
        // 0x138d20: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D1Cu, 0x138D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138D24u;
label_138d24:
    // 0x138d24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138d24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138d28:
    // 0x138d28: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x138d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138d2c:
    // 0x138d2c: 0x3e00008  jr          $ra
label_138d30:
    if (ctx->pc == 0x138D30u) {
        ctx->pc = 0x138D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D2Cu;
        // 0x138d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138D34u;
        goto label_138d34;
    }
    ctx->pc = 0x138D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D2Cu;
        // 0x138d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138D34u;
label_138d34:
    // 0x138d34: 0x0  nop
    ctx->pc = 0x138d34u;
    // NOP
    ctx->pc = 0x138d38u;
}
