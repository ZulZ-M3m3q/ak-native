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

// Function: sub_0016BD28
// Address: 0x16bd28 - 0x16bdd8
void sub_0016BD28_0x16bd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BD28_0x16bd28");
#endif

    switch (ctx->pc) {
        case 0x16bd28u: goto label_16bd28;
        case 0x16bd2cu: goto label_16bd2c;
        case 0x16bd30u: goto label_16bd30;
        case 0x16bd34u: goto label_16bd34;
        case 0x16bd38u: goto label_16bd38;
        case 0x16bd3cu: goto label_16bd3c;
        case 0x16bd40u: goto label_16bd40;
        case 0x16bd44u: goto label_16bd44;
        case 0x16bd48u: goto label_16bd48;
        case 0x16bd4cu: goto label_16bd4c;
        case 0x16bd50u: goto label_16bd50;
        case 0x16bd54u: goto label_16bd54;
        case 0x16bd58u: goto label_16bd58;
        case 0x16bd5cu: goto label_16bd5c;
        case 0x16bd60u: goto label_16bd60;
        case 0x16bd64u: goto label_16bd64;
        case 0x16bd68u: goto label_16bd68;
        case 0x16bd6cu: goto label_16bd6c;
        case 0x16bd70u: goto label_16bd70;
        case 0x16bd74u: goto label_16bd74;
        case 0x16bd78u: goto label_16bd78;
        case 0x16bd7cu: goto label_16bd7c;
        case 0x16bd80u: goto label_16bd80;
        case 0x16bd84u: goto label_16bd84;
        case 0x16bd88u: goto label_16bd88;
        case 0x16bd8cu: goto label_16bd8c;
        case 0x16bd90u: goto label_16bd90;
        case 0x16bd94u: goto label_16bd94;
        case 0x16bd98u: goto label_16bd98;
        case 0x16bd9cu: goto label_16bd9c;
        case 0x16bda0u: goto label_16bda0;
        case 0x16bda4u: goto label_16bda4;
        case 0x16bda8u: goto label_16bda8;
        case 0x16bdacu: goto label_16bdac;
        case 0x16bdb0u: goto label_16bdb0;
        case 0x16bdb4u: goto label_16bdb4;
        case 0x16bdb8u: goto label_16bdb8;
        case 0x16bdbcu: goto label_16bdbc;
        case 0x16bdc0u: goto label_16bdc0;
        case 0x16bdc4u: goto label_16bdc4;
        case 0x16bdc8u: goto label_16bdc8;
        case 0x16bdccu: goto label_16bdcc;
        case 0x16bdd0u: goto label_16bdd0;
        case 0x16bdd4u: goto label_16bdd4;
        default: break;
    }

    ctx->pc = 0x16bd28u;

label_16bd28:
    // 0x16bd28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bd2c:
    // 0x16bd2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bd30:
    // 0x16bd30: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x16bd30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
label_16bd34:
    // 0x16bd34: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_16bd38:
    if (ctx->pc == 0x16BD38u) {
        ctx->pc = 0x16BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD34u;
        // 0x16bd38: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BD3Cu;
        goto label_16bd3c;
    }
    ctx->pc = 0x16BD34u;
    {
        const bool branch_taken_0x16bd34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD34u;
        // 0x16bd38: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bd34) {
            ctx->pc = 0x16BD4Cu;
            goto label_16bd4c;
        }
    }
    ctx->pc = 0x16BD3Cu;
label_16bd3c:
    // 0x16bd3c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x16bd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16bd40:
    // 0x16bd40: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x16bd40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_16bd44:
    // 0x16bd44: 0x1c0f809  jalr        $t6
label_16bd48:
    if (ctx->pc == 0x16BD48u) {
        ctx->pc = 0x16BD4Cu;
        goto label_16bd4c;
    }
    ctx->pc = 0x16BD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16BD4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD44u, 0x16BD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BD4Cu;
label_16bd4c:
    // 0x16bd4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bd50:
    // 0x16bd50: 0x3e00008  jr          $ra
label_16bd54:
    if (ctx->pc == 0x16BD54u) {
        ctx->pc = 0x16BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD50u;
        // 0x16bd54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BD58u;
        goto label_16bd58;
    }
    ctx->pc = 0x16BD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD50u;
        // 0x16bd54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BD58u;
label_16bd58:
    // 0x16bd58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bd5c:
    // 0x16bd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bd60:
    // 0x16bd60: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x16bd60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
label_16bd64:
    // 0x16bd64: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_16bd68:
    if (ctx->pc == 0x16BD68u) {
        ctx->pc = 0x16BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD64u;
        // 0x16bd68: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BD6Cu;
        goto label_16bd6c;
    }
    ctx->pc = 0x16BD64u;
    {
        const bool branch_taken_0x16bd64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD64u;
        // 0x16bd68: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bd64) {
            ctx->pc = 0x16BD7Cu;
            goto label_16bd7c;
        }
    }
    ctx->pc = 0x16BD6Cu;
label_16bd6c:
    // 0x16bd6c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x16bd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16bd70:
    // 0x16bd70: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x16bd70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_16bd74:
    // 0x16bd74: 0x1c0f809  jalr        $t6
label_16bd78:
    if (ctx->pc == 0x16BD78u) {
        ctx->pc = 0x16BD7Cu;
        goto label_16bd7c;
    }
    ctx->pc = 0x16BD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16BD7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD74u, 0x16BD7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BD7Cu;
label_16bd7c:
    // 0x16bd7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bd80:
    // 0x16bd80: 0x3e00008  jr          $ra
label_16bd84:
    if (ctx->pc == 0x16BD84u) {
        ctx->pc = 0x16BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD80u;
        // 0x16bd84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BD88u;
        goto label_16bd88;
    }
    ctx->pc = 0x16BD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD80u;
        // 0x16bd84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BD88u;
label_16bd88:
    // 0x16bd88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bd8c:
    // 0x16bd8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bd90:
    // 0x16bd90: 0x8c8400dc  lw          $a0, 0xDC($a0)
    ctx->pc = 0x16bd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16bd94:
    // 0x16bd94: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16bd94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16bd98:
    // 0x16bd98: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x16bd98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_16bd9c:
    // 0x16bd9c: 0x1e0f809  jalr        $t7
label_16bda0:
    if (ctx->pc == 0x16BDA0u) {
        ctx->pc = 0x16BDA4u;
        goto label_16bda4;
    }
    ctx->pc = 0x16BD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16BDA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD9Cu, 0x16BDA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BDA4u;
label_16bda4:
    // 0x16bda4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bda8:
    // 0x16bda8: 0x3e00008  jr          $ra
label_16bdac:
    if (ctx->pc == 0x16BDACu) {
        ctx->pc = 0x16BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDA8u;
        // 0x16bdac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BDB0u;
        goto label_16bdb0;
    }
    ctx->pc = 0x16BDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDA8u;
        // 0x16bdac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BDB0u;
label_16bdb0:
    // 0x16bdb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bdb4:
    // 0x16bdb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bdb8:
    // 0x16bdb8: 0x8c8400dc  lw          $a0, 0xDC($a0)
    ctx->pc = 0x16bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16bdbc:
    // 0x16bdbc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16bdbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16bdc0:
    // 0x16bdc0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x16bdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_16bdc4:
    // 0x16bdc4: 0x1e0f809  jalr        $t7
label_16bdc8:
    if (ctx->pc == 0x16BDC8u) {
        ctx->pc = 0x16BDCCu;
        goto label_16bdcc;
    }
    ctx->pc = 0x16BDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16BDCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BDC4u, 0x16BDCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BDCCu;
label_16bdcc:
    // 0x16bdcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bdd0:
    // 0x16bdd0: 0x3e00008  jr          $ra
label_16bdd4:
    if (ctx->pc == 0x16BDD4u) {
        ctx->pc = 0x16BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDD0u;
        // 0x16bdd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BDD8u;
        goto label_fallthrough_0x16bdd0;
    }
    ctx->pc = 0x16BDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDD0u;
        // 0x16bdd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16bdd0:
    ctx->pc = 0x16BDD8u;
}
