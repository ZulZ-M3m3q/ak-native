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

// Function: sub_00246C50
// Address: 0x246c50 - 0x246cb0
void sub_00246C50_0x246c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246C50_0x246c50");
#endif

    switch (ctx->pc) {
        case 0x246c50u: goto label_246c50;
        case 0x246c54u: goto label_246c54;
        case 0x246c58u: goto label_246c58;
        case 0x246c5cu: goto label_246c5c;
        case 0x246c60u: goto label_246c60;
        case 0x246c64u: goto label_246c64;
        case 0x246c68u: goto label_246c68;
        case 0x246c6cu: goto label_246c6c;
        case 0x246c70u: goto label_246c70;
        case 0x246c74u: goto label_246c74;
        case 0x246c78u: goto label_246c78;
        case 0x246c7cu: goto label_246c7c;
        case 0x246c80u: goto label_246c80;
        case 0x246c84u: goto label_246c84;
        case 0x246c88u: goto label_246c88;
        case 0x246c8cu: goto label_246c8c;
        case 0x246c90u: goto label_246c90;
        case 0x246c94u: goto label_246c94;
        case 0x246c98u: goto label_246c98;
        case 0x246c9cu: goto label_246c9c;
        case 0x246ca0u: goto label_246ca0;
        case 0x246ca4u: goto label_246ca4;
        case 0x246ca8u: goto label_246ca8;
        case 0x246cacu: goto label_246cac;
        default: break;
    }

    ctx->pc = 0x246c50u;

label_246c50:
    // 0x246c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246c54:
    // 0x246c54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246c58:
    // 0x246c58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246c5c:
    // 0x246c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246c60:
    // 0x246c60: 0xc08f07c  jal         func_23C1F0
label_246c64:
    if (ctx->pc == 0x246C64u) {
        ctx->pc = 0x246C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C60u;
        // 0x246c64: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246C68u;
        goto label_246c68;
    }
    ctx->pc = 0x246C60u;
    SET_GPR_U32(ctx, 31, 0x246C68u);
    ctx->pc = 0x246C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C60u;
    // 0x246c64: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246C60u, 0x246C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C68u;
label_246c68:
    // 0x246c68: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246c68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246c6c:
    // 0x246c6c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246c70:
    // 0x246c70: 0x240e0026  addiu       $t6, $zero, 0x26
    ctx->pc = 0x246c70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_246c74:
    // 0x246c74: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246c74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246c78:
    // 0x246c78: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x246c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_246c7c:
    // 0x246c7c: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x246c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_246c80:
    // 0x246c80: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246c80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246c84:
    // 0x246c84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x246c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_246c88:
    // 0x246c88: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246c8c:
    // 0x246c8c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246c90:
    // 0x246c90: 0x1c0f809  jalr        $t6
label_246c94:
    if (ctx->pc == 0x246C94u) {
        ctx->pc = 0x246C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C90u;
        // 0x246c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246C98u;
        goto label_246c98;
    }
    ctx->pc = 0x246C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246C98u);
        ctx->pc = 0x246C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C90u;
        // 0x246c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246C90u, 0x246C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246C98u;
label_246c98:
    // 0x246c98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246c9c:
    // 0x246c9c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246ca0:
    // 0x246ca0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246ca0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246ca4:
    // 0x246ca4: 0x3e00008  jr          $ra
label_246ca8:
    if (ctx->pc == 0x246CA8u) {
        ctx->pc = 0x246CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CA4u;
        // 0x246ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246CACu;
        goto label_246cac;
    }
    ctx->pc = 0x246CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CA4u;
        // 0x246ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246CACu;
label_246cac:
    // 0x246cac: 0x0  nop
    ctx->pc = 0x246cacu;
    // NOP
    ctx->pc = 0x246cb0u;
}
