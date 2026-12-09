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

// Function: sub_00246E30
// Address: 0x246e30 - 0x246e90
void sub_00246E30_0x246e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246E30_0x246e30");
#endif

    switch (ctx->pc) {
        case 0x246e30u: goto label_246e30;
        case 0x246e34u: goto label_246e34;
        case 0x246e38u: goto label_246e38;
        case 0x246e3cu: goto label_246e3c;
        case 0x246e40u: goto label_246e40;
        case 0x246e44u: goto label_246e44;
        case 0x246e48u: goto label_246e48;
        case 0x246e4cu: goto label_246e4c;
        case 0x246e50u: goto label_246e50;
        case 0x246e54u: goto label_246e54;
        case 0x246e58u: goto label_246e58;
        case 0x246e5cu: goto label_246e5c;
        case 0x246e60u: goto label_246e60;
        case 0x246e64u: goto label_246e64;
        case 0x246e68u: goto label_246e68;
        case 0x246e6cu: goto label_246e6c;
        case 0x246e70u: goto label_246e70;
        case 0x246e74u: goto label_246e74;
        case 0x246e78u: goto label_246e78;
        case 0x246e7cu: goto label_246e7c;
        case 0x246e80u: goto label_246e80;
        case 0x246e84u: goto label_246e84;
        case 0x246e88u: goto label_246e88;
        case 0x246e8cu: goto label_246e8c;
        default: break;
    }

    ctx->pc = 0x246e30u;

label_246e30:
    // 0x246e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246e34:
    // 0x246e34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246e38:
    // 0x246e38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246e3c:
    // 0x246e3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246e40:
    // 0x246e40: 0xc08f07c  jal         func_23C1F0
label_246e44:
    if (ctx->pc == 0x246E44u) {
        ctx->pc = 0x246E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E40u;
        // 0x246e44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E48u;
        goto label_246e48;
    }
    ctx->pc = 0x246E40u;
    SET_GPR_U32(ctx, 31, 0x246E48u);
    ctx->pc = 0x246E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E40u;
    // 0x246e44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246E40u, 0x246E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E48u;
label_246e48:
    // 0x246e48: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246e48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246e4c:
    // 0x246e4c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246e50:
    // 0x246e50: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x246e50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_246e54:
    // 0x246e54: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246e58:
    // 0x246e58: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x246e58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_246e5c:
    // 0x246e5c: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x246e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_246e60:
    // 0x246e60: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246e60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246e64:
    // 0x246e64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x246e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_246e68:
    // 0x246e68: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246e6c:
    // 0x246e6c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246e70:
    // 0x246e70: 0x1c0f809  jalr        $t6
label_246e74:
    if (ctx->pc == 0x246E74u) {
        ctx->pc = 0x246E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E70u;
        // 0x246e74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E78u;
        goto label_246e78;
    }
    ctx->pc = 0x246E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246E78u);
        ctx->pc = 0x246E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E70u;
        // 0x246e74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E70u, 0x246E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246E78u;
label_246e78:
    // 0x246e78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246e78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246e7c:
    // 0x246e7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246e80:
    // 0x246e80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246e80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246e84:
    // 0x246e84: 0x3e00008  jr          $ra
label_246e88:
    if (ctx->pc == 0x246E88u) {
        ctx->pc = 0x246E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E84u;
        // 0x246e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E8Cu;
        goto label_246e8c;
    }
    ctx->pc = 0x246E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E84u;
        // 0x246e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246E8Cu;
label_246e8c:
    // 0x246e8c: 0x0  nop
    ctx->pc = 0x246e8cu;
    // NOP
    ctx->pc = 0x246e90u;
}
