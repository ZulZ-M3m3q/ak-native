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

// Function: sub_00246D70
// Address: 0x246d70 - 0x246dd0
void sub_00246D70_0x246d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246D70_0x246d70");
#endif

    switch (ctx->pc) {
        case 0x246d70u: goto label_246d70;
        case 0x246d74u: goto label_246d74;
        case 0x246d78u: goto label_246d78;
        case 0x246d7cu: goto label_246d7c;
        case 0x246d80u: goto label_246d80;
        case 0x246d84u: goto label_246d84;
        case 0x246d88u: goto label_246d88;
        case 0x246d8cu: goto label_246d8c;
        case 0x246d90u: goto label_246d90;
        case 0x246d94u: goto label_246d94;
        case 0x246d98u: goto label_246d98;
        case 0x246d9cu: goto label_246d9c;
        case 0x246da0u: goto label_246da0;
        case 0x246da4u: goto label_246da4;
        case 0x246da8u: goto label_246da8;
        case 0x246dacu: goto label_246dac;
        case 0x246db0u: goto label_246db0;
        case 0x246db4u: goto label_246db4;
        case 0x246db8u: goto label_246db8;
        case 0x246dbcu: goto label_246dbc;
        case 0x246dc0u: goto label_246dc0;
        case 0x246dc4u: goto label_246dc4;
        case 0x246dc8u: goto label_246dc8;
        case 0x246dccu: goto label_246dcc;
        default: break;
    }

    ctx->pc = 0x246d70u;

label_246d70:
    // 0x246d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246d74:
    // 0x246d74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246d78:
    // 0x246d78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246d7c:
    // 0x246d7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246d80:
    // 0x246d80: 0xc08f07c  jal         func_23C1F0
label_246d84:
    if (ctx->pc == 0x246D84u) {
        ctx->pc = 0x246D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D80u;
        // 0x246d84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246D88u;
        goto label_246d88;
    }
    ctx->pc = 0x246D80u;
    SET_GPR_U32(ctx, 31, 0x246D88u);
    ctx->pc = 0x246D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D80u;
    // 0x246d84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246D80u, 0x246D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D88u;
label_246d88:
    // 0x246d88: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246d88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246d8c:
    // 0x246d8c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246d90:
    // 0x246d90: 0x240e0025  addiu       $t6, $zero, 0x25
    ctx->pc = 0x246d90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_246d94:
    // 0x246d94: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246d94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246d98:
    // 0x246d98: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x246d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_246d9c:
    // 0x246d9c: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x246d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_246da0:
    // 0x246da0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246da0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246da4:
    // 0x246da4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x246da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_246da8:
    // 0x246da8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246dac:
    // 0x246dac: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246dacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246db0:
    // 0x246db0: 0x1c0f809  jalr        $t6
label_246db4:
    if (ctx->pc == 0x246DB4u) {
        ctx->pc = 0x246DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DB0u;
        // 0x246db4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246DB8u;
        goto label_246db8;
    }
    ctx->pc = 0x246DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246DB8u);
        ctx->pc = 0x246DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DB0u;
        // 0x246db4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246DB0u, 0x246DB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246DB8u;
label_246db8:
    // 0x246db8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246db8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246dbc:
    // 0x246dbc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246dc0:
    // 0x246dc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246dc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246dc4:
    // 0x246dc4: 0x3e00008  jr          $ra
label_246dc8:
    if (ctx->pc == 0x246DC8u) {
        ctx->pc = 0x246DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DC4u;
        // 0x246dc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246DCCu;
        goto label_246dcc;
    }
    ctx->pc = 0x246DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DC4u;
        // 0x246dc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246DCCu;
label_246dcc:
    // 0x246dcc: 0x0  nop
    ctx->pc = 0x246dccu;
    // NOP
    ctx->pc = 0x246dd0u;
}
