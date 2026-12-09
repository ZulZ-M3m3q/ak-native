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

// Function: sub_00196BF0
// Address: 0x196bf0 - 0x196c48
void sub_00196BF0_0x196bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196BF0_0x196bf0");
#endif

    switch (ctx->pc) {
        case 0x196bf0u: goto label_196bf0;
        case 0x196bf4u: goto label_196bf4;
        case 0x196bf8u: goto label_196bf8;
        case 0x196bfcu: goto label_196bfc;
        case 0x196c00u: goto label_196c00;
        case 0x196c04u: goto label_196c04;
        case 0x196c08u: goto label_196c08;
        case 0x196c0cu: goto label_196c0c;
        case 0x196c10u: goto label_196c10;
        case 0x196c14u: goto label_196c14;
        case 0x196c18u: goto label_196c18;
        case 0x196c1cu: goto label_196c1c;
        case 0x196c20u: goto label_196c20;
        case 0x196c24u: goto label_196c24;
        case 0x196c28u: goto label_196c28;
        case 0x196c2cu: goto label_196c2c;
        case 0x196c30u: goto label_196c30;
        case 0x196c34u: goto label_196c34;
        case 0x196c38u: goto label_196c38;
        case 0x196c3cu: goto label_196c3c;
        case 0x196c40u: goto label_196c40;
        case 0x196c44u: goto label_196c44;
        default: break;
    }

    ctx->pc = 0x196bf0u;

label_196bf0:
    // 0x196bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_196bf4:
    // 0x196bf4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196bf8:
    // 0x196bf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_196bfc:
    // 0x196bfc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196c00:
    // 0x196c00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x196c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_196c04:
    // 0x196c04: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196c08:
    // 0x196c08: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196c0c:
    // 0x196c0c: 0x8dc20078  lw          $v0, 0x78($t6)
    ctx->pc = 0x196c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 120)));
label_196c10:
    // 0x196c10: 0x40f809  jalr        $v0
label_196c14:
    if (ctx->pc == 0x196C14u) {
        ctx->pc = 0x196C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C10u;
        // 0x196c14: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C18u;
        goto label_196c18;
    }
    ctx->pc = 0x196C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196C18u);
        ctx->pc = 0x196C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C10u;
        // 0x196c14: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196C10u, 0x196C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196C18u;
label_196c18:
    // 0x196c18: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
label_196c1c:
    if (ctx->pc == 0x196C1Cu) {
        ctx->pc = 0x196C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C18u;
        // 0x196c1c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C20u;
        goto label_196c20;
    }
    ctx->pc = 0x196C18u;
    {
        const bool branch_taken_0x196c18 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x196C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C18u;
        // 0x196c1c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196c18) {
            ctx->pc = 0x196C38u;
            goto label_196c38;
        }
    }
    ctx->pc = 0x196C20u;
label_196c20:
    // 0x196c20: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x196c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_196c24:
    // 0x196c24: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x196c24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_196c28:
    // 0x196c28: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x196c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_196c2c:
    // 0x196c2c: 0x40f809  jalr        $v0
label_196c30:
    if (ctx->pc == 0x196C30u) {
        ctx->pc = 0x196C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C2Cu;
        // 0x196c30: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C34u;
        goto label_196c34;
    }
    ctx->pc = 0x196C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196C34u);
        ctx->pc = 0x196C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C2Cu;
        // 0x196c30: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196C2Cu, 0x196C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196C34u;
label_196c34:
    // 0x196c34: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x196c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_196c38:
    // 0x196c38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_196c3c:
    // 0x196c3c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x196c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_196c40:
    // 0x196c40: 0x3e00008  jr          $ra
label_196c44:
    if (ctx->pc == 0x196C44u) {
        ctx->pc = 0x196C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C40u;
        // 0x196c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C48u;
        goto label_fallthrough_0x196c40;
    }
    ctx->pc = 0x196C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C40u;
        // 0x196c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x196c40:
    ctx->pc = 0x196C48u;
}
