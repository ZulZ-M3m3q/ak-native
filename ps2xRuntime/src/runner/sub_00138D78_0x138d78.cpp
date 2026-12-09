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

// Function: sub_00138D78
// Address: 0x138d78 - 0x138db8
void sub_00138D78_0x138d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138D78_0x138d78");
#endif

    switch (ctx->pc) {
        case 0x138d78u: goto label_138d78;
        case 0x138d7cu: goto label_138d7c;
        case 0x138d80u: goto label_138d80;
        case 0x138d84u: goto label_138d84;
        case 0x138d88u: goto label_138d88;
        case 0x138d8cu: goto label_138d8c;
        case 0x138d90u: goto label_138d90;
        case 0x138d94u: goto label_138d94;
        case 0x138d98u: goto label_138d98;
        case 0x138d9cu: goto label_138d9c;
        case 0x138da0u: goto label_138da0;
        case 0x138da4u: goto label_138da4;
        case 0x138da8u: goto label_138da8;
        case 0x138dacu: goto label_138dac;
        case 0x138db0u: goto label_138db0;
        case 0x138db4u: goto label_138db4;
        default: break;
    }

    ctx->pc = 0x138d78u;

label_138d78:
    // 0x138d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138d7c:
    // 0x138d7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138d80:
    // 0x138d80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x138d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_138d84:
    // 0x138d84: 0xc04e254  jal         func_138950
label_138d88:
    if (ctx->pc == 0x138D88u) {
        ctx->pc = 0x138D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D84u;
        // 0x138d88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138D8Cu;
        goto label_138d8c;
    }
    ctx->pc = 0x138D84u;
    SET_GPR_U32(ctx, 31, 0x138D8Cu);
    ctx->pc = 0x138D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D84u;
    // 0x138d88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x138D84u, 0x138D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D8Cu;
label_138d8c:
    // 0x138d8c: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x138d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138d90:
    // 0x138d90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x138d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138d94:
    // 0x138d94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138d98:
    // 0x138d98: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x138d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_138d9c:
    // 0x138d9c: 0x1e0f809  jalr        $t7
label_138da0:
    if (ctx->pc == 0x138DA0u) {
        ctx->pc = 0x138DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D9Cu;
        // 0x138da0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138DA4u;
        goto label_138da4;
    }
    ctx->pc = 0x138D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x138DA4u);
        ctx->pc = 0x138DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D9Cu;
        // 0x138da0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D9Cu, 0x138DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138DA4u;
label_138da4:
    // 0x138da4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138da4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138da8:
    // 0x138da8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x138da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138dac:
    // 0x138dac: 0x3e00008  jr          $ra
label_138db0:
    if (ctx->pc == 0x138DB0u) {
        ctx->pc = 0x138DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138DACu;
        // 0x138db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138DB4u;
        goto label_138db4;
    }
    ctx->pc = 0x138DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138DACu;
        // 0x138db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138DB4u;
label_138db4:
    // 0x138db4: 0x0  nop
    ctx->pc = 0x138db4u;
    // NOP
    ctx->pc = 0x138db8u;
}
