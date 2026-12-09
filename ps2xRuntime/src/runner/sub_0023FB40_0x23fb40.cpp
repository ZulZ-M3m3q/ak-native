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

// Function: sub_0023FB40
// Address: 0x23fb40 - 0x23fbc0
void sub_0023FB40_0x23fb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FB40_0x23fb40");
#endif

    switch (ctx->pc) {
        case 0x23fb40u: goto label_23fb40;
        case 0x23fb44u: goto label_23fb44;
        case 0x23fb48u: goto label_23fb48;
        case 0x23fb4cu: goto label_23fb4c;
        case 0x23fb50u: goto label_23fb50;
        case 0x23fb54u: goto label_23fb54;
        case 0x23fb58u: goto label_23fb58;
        case 0x23fb5cu: goto label_23fb5c;
        case 0x23fb60u: goto label_23fb60;
        case 0x23fb64u: goto label_23fb64;
        case 0x23fb68u: goto label_23fb68;
        case 0x23fb6cu: goto label_23fb6c;
        case 0x23fb70u: goto label_23fb70;
        case 0x23fb74u: goto label_23fb74;
        case 0x23fb78u: goto label_23fb78;
        case 0x23fb7cu: goto label_23fb7c;
        case 0x23fb80u: goto label_23fb80;
        case 0x23fb84u: goto label_23fb84;
        case 0x23fb88u: goto label_23fb88;
        case 0x23fb8cu: goto label_23fb8c;
        case 0x23fb90u: goto label_23fb90;
        case 0x23fb94u: goto label_23fb94;
        case 0x23fb98u: goto label_23fb98;
        case 0x23fb9cu: goto label_23fb9c;
        case 0x23fba0u: goto label_23fba0;
        case 0x23fba4u: goto label_23fba4;
        case 0x23fba8u: goto label_23fba8;
        case 0x23fbacu: goto label_23fbac;
        case 0x23fbb0u: goto label_23fbb0;
        case 0x23fbb4u: goto label_23fbb4;
        case 0x23fbb8u: goto label_23fbb8;
        case 0x23fbbcu: goto label_23fbbc;
        default: break;
    }

    ctx->pc = 0x23fb40u;

label_23fb40:
    // 0x23fb40: 0x8ced000c  lw          $t5, 0xC($a3)
    ctx->pc = 0x23fb40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_23fb44:
    // 0x23fb44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23fb44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23fb48:
    // 0x23fb48: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23fb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23fb4c:
    // 0x23fb4c: 0x278fa248  addiu       $t7, $gp, -0x5DB8
    ctx->pc = 0x23fb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943304));
label_23fb50:
    // 0x23fb50: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23fb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23fb54:
    // 0x23fb54: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x23fb54u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_23fb58:
    // 0x23fb58: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x23fb58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_23fb5c:
    // 0x23fb5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23fb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23fb60:
    // 0x23fb60: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x23fb60u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_23fb64:
    // 0x23fb64: 0xffae0000  sd          $t6, 0x0($sp)
    ctx->pc = 0x23fb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 14));
label_23fb68:
    // 0x23fb68: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x23fb68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23fb6c:
    // 0x23fb6c: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x23fb6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_23fb70:
    // 0x23fb70: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x23fb70u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_23fb74:
    // 0x23fb74: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x23fb74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_23fb78:
    // 0x23fb78: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_23fb7c:
    if (ctx->pc == 0x23FB7Cu) {
        ctx->pc = 0x23FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB78u;
        // 0x23fb7c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FB80u;
        goto label_23fb80;
    }
    ctx->pc = 0x23FB78u;
    {
        const bool branch_taken_0x23fb78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB78u;
        // 0x23fb7c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fb78) {
            ctx->pc = 0x23FBB4u;
            goto label_23fbb4;
        }
    }
    ctx->pc = 0x23FB80u;
label_23fb80:
    // 0x23fb80: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23fb80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23fb84:
    // 0x23fb84: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23fb84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23fb88:
    // 0x23fb88: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x23fb88u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_23fb8c:
    // 0x23fb8c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x23fb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_23fb90:
    // 0x23fb90: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x23fb90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23fb94:
    // 0x23fb94: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23fb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23fb98:
    // 0x23fb98: 0x1e0f809  jalr        $t7
label_23fb9c:
    if (ctx->pc == 0x23FB9Cu) {
        ctx->pc = 0x23FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB98u;
        // 0x23fb9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FBA0u;
        goto label_23fba0;
    }
    ctx->pc = 0x23FB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23FBA0u);
        ctx->pc = 0x23FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB98u;
        // 0x23fb9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FB98u, 0x23FBA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23FBA0u;
label_23fba0:
    // 0x23fba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23fba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23fba4:
    // 0x23fba4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23fba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23fba8:
    // 0x23fba8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23fba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23fbac:
    // 0x23fbac: 0x3e00008  jr          $ra
label_23fbb0:
    if (ctx->pc == 0x23FBB0u) {
        ctx->pc = 0x23FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBACu;
        // 0x23fbb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FBB4u;
        goto label_23fbb4;
    }
    ctx->pc = 0x23FBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBACu;
        // 0x23fbb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FBB4u;
label_23fbb4:
    // 0x23fbb4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_23fbb8:
    if (ctx->pc == 0x23FBB8u) {
        ctx->pc = 0x23FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBB4u;
        // 0x23fbb8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FBBCu;
        goto label_23fbbc;
    }
    ctx->pc = 0x23FBB4u;
    {
        const bool branch_taken_0x23fbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBB4u;
        // 0x23fbb8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fbb4) {
            ctx->pc = 0x23FB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fb98;
        }
    }
    ctx->pc = 0x23FBBCu;
label_23fbbc:
    // 0x23fbbc: 0x0  nop
    ctx->pc = 0x23fbbcu;
    // NOP
    ctx->pc = 0x23fbc0u;
}
