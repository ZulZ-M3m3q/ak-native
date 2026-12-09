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

// Function: sub_00191B68
// Address: 0x191b68 - 0x191bc0
void sub_00191B68_0x191b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191B68_0x191b68");
#endif

    switch (ctx->pc) {
        case 0x191b68u: goto label_191b68;
        case 0x191b6cu: goto label_191b6c;
        case 0x191b70u: goto label_191b70;
        case 0x191b74u: goto label_191b74;
        case 0x191b78u: goto label_191b78;
        case 0x191b7cu: goto label_191b7c;
        case 0x191b80u: goto label_191b80;
        case 0x191b84u: goto label_191b84;
        case 0x191b88u: goto label_191b88;
        case 0x191b8cu: goto label_191b8c;
        case 0x191b90u: goto label_191b90;
        case 0x191b94u: goto label_191b94;
        case 0x191b98u: goto label_191b98;
        case 0x191b9cu: goto label_191b9c;
        case 0x191ba0u: goto label_191ba0;
        case 0x191ba4u: goto label_191ba4;
        case 0x191ba8u: goto label_191ba8;
        case 0x191bacu: goto label_191bac;
        case 0x191bb0u: goto label_191bb0;
        case 0x191bb4u: goto label_191bb4;
        case 0x191bb8u: goto label_191bb8;
        case 0x191bbcu: goto label_191bbc;
        default: break;
    }

    ctx->pc = 0x191b68u;

label_191b68:
    // 0x191b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_191b6c:
    // 0x191b6c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x191b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_191b70:
    // 0x191b70: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x191b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_191b74:
    // 0x191b74: 0xc0660b2  jal         func_1982C8
label_191b78:
    if (ctx->pc == 0x191B78u) {
        ctx->pc = 0x191B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B74u;
        // 0x191b78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191B7Cu;
        goto label_191b7c;
    }
    ctx->pc = 0x191B74u;
    SET_GPR_U32(ctx, 31, 0x191B7Cu);
    ctx->pc = 0x191B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191B74u;
    // 0x191b78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x191B74u, 0x191B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191B7Cu;
label_191b7c:
    // 0x191b7c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x191b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191b80:
    // 0x191b80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x191b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191b84:
    // 0x191b84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_191b88:
    // 0x191b88: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x191b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_191b8c:
    // 0x191b8c: 0x40f809  jalr        $v0
label_191b90:
    if (ctx->pc == 0x191B90u) {
        ctx->pc = 0x191B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B8Cu;
        // 0x191b90: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191B94u;
        goto label_191b94;
    }
    ctx->pc = 0x191B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191B94u);
        ctx->pc = 0x191B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B8Cu;
        // 0x191b90: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191B8Cu, 0x191B94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191B94u;
label_191b94:
    // 0x191b94: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x191b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_191b98:
    // 0x191b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191b9c:
    // 0x191b9c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x191b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_191ba0:
    // 0x191ba0: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x191ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_191ba4:
    // 0x191ba4: 0x1c0f809  jalr        $t6
label_191ba8:
    if (ctx->pc == 0x191BA8u) {
        ctx->pc = 0x191BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BA4u;
        // 0x191ba8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191BACu;
        goto label_191bac;
    }
    ctx->pc = 0x191BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x191BACu);
        ctx->pc = 0x191BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BA4u;
        // 0x191ba8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191BA4u, 0x191BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191BACu;
label_191bac:
    // 0x191bac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x191bacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_191bb0:
    // 0x191bb0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x191bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_191bb4:
    // 0x191bb4: 0x3e00008  jr          $ra
label_191bb8:
    if (ctx->pc == 0x191BB8u) {
        ctx->pc = 0x191BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BB4u;
        // 0x191bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191BBCu;
        goto label_191bbc;
    }
    ctx->pc = 0x191BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BB4u;
        // 0x191bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191BBCu;
label_191bbc:
    // 0x191bbc: 0x0  nop
    ctx->pc = 0x191bbcu;
    // NOP
    ctx->pc = 0x191bc0u;
}
