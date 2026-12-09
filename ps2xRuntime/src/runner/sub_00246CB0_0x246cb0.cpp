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

// Function: sub_00246CB0
// Address: 0x246cb0 - 0x246d10
void sub_00246CB0_0x246cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246CB0_0x246cb0");
#endif

    switch (ctx->pc) {
        case 0x246cb0u: goto label_246cb0;
        case 0x246cb4u: goto label_246cb4;
        case 0x246cb8u: goto label_246cb8;
        case 0x246cbcu: goto label_246cbc;
        case 0x246cc0u: goto label_246cc0;
        case 0x246cc4u: goto label_246cc4;
        case 0x246cc8u: goto label_246cc8;
        case 0x246cccu: goto label_246ccc;
        case 0x246cd0u: goto label_246cd0;
        case 0x246cd4u: goto label_246cd4;
        case 0x246cd8u: goto label_246cd8;
        case 0x246cdcu: goto label_246cdc;
        case 0x246ce0u: goto label_246ce0;
        case 0x246ce4u: goto label_246ce4;
        case 0x246ce8u: goto label_246ce8;
        case 0x246cecu: goto label_246cec;
        case 0x246cf0u: goto label_246cf0;
        case 0x246cf4u: goto label_246cf4;
        case 0x246cf8u: goto label_246cf8;
        case 0x246cfcu: goto label_246cfc;
        case 0x246d00u: goto label_246d00;
        case 0x246d04u: goto label_246d04;
        case 0x246d08u: goto label_246d08;
        case 0x246d0cu: goto label_246d0c;
        default: break;
    }

    ctx->pc = 0x246cb0u;

label_246cb0:
    // 0x246cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246cb4:
    // 0x246cb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246cb8:
    // 0x246cb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246cbc:
    // 0x246cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246cc0:
    // 0x246cc0: 0xc08f07c  jal         func_23C1F0
label_246cc4:
    if (ctx->pc == 0x246CC4u) {
        ctx->pc = 0x246CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CC0u;
        // 0x246cc4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246CC8u;
        goto label_246cc8;
    }
    ctx->pc = 0x246CC0u;
    SET_GPR_U32(ctx, 31, 0x246CC8u);
    ctx->pc = 0x246CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CC0u;
    // 0x246cc4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246CC0u, 0x246CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CC8u;
label_246cc8:
    // 0x246cc8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246ccc:
    // 0x246ccc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246cccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246cd0:
    // 0x246cd0: 0x240e0028  addiu       $t6, $zero, 0x28
    ctx->pc = 0x246cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_246cd4:
    // 0x246cd4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246cd8:
    // 0x246cd8: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x246cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_246cdc:
    // 0x246cdc: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x246cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_246ce0:
    // 0x246ce0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246ce4:
    // 0x246ce4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x246ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_246ce8:
    // 0x246ce8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246cec:
    // 0x246cec: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246cecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246cf0:
    // 0x246cf0: 0x1c0f809  jalr        $t6
label_246cf4:
    if (ctx->pc == 0x246CF4u) {
        ctx->pc = 0x246CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CF0u;
        // 0x246cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246CF8u;
        goto label_246cf8;
    }
    ctx->pc = 0x246CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246CF8u);
        ctx->pc = 0x246CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CF0u;
        // 0x246cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246CF0u, 0x246CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246CF8u;
label_246cf8:
    // 0x246cf8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246cfc:
    // 0x246cfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246d00:
    // 0x246d00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246d00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246d04:
    // 0x246d04: 0x3e00008  jr          $ra
label_246d08:
    if (ctx->pc == 0x246D08u) {
        ctx->pc = 0x246D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D04u;
        // 0x246d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246D0Cu;
        goto label_246d0c;
    }
    ctx->pc = 0x246D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D04u;
        // 0x246d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246D0Cu;
label_246d0c:
    // 0x246d0c: 0x0  nop
    ctx->pc = 0x246d0cu;
    // NOP
    ctx->pc = 0x246d10u;
}
