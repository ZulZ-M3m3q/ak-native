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

// Function: sub_0025FB38
// Address: 0x25fb38 - 0x25fbe0
void sub_0025FB38_0x25fb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FB38_0x25fb38");
#endif

    switch (ctx->pc) {
        case 0x25fb8cu: goto label_25fb8c;
        case 0x25fba8u: goto label_25fba8;
        default: break;
    }

    ctx->pc = 0x25fb38u;

    // 0x25fb38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fb3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25fb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25fb40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25fb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25fb44: 0x908f0048  lbu         $t7, 0x48($a0)
    ctx->pc = 0x25fb44u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x25fb48: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x25FB48u;
    {
        const bool branch_taken_0x25fb48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB48u;
        // 0x25fb4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fb48) {
            ctx->pc = 0x25FB98u;
            goto label_25fb98;
        }
    }
    ctx->pc = 0x25FB50u;
    // 0x25fb50: 0x8c8b003c  lw          $t3, 0x3C($a0)
    ctx->pc = 0x25fb50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x25fb54: 0x8c870044  lw          $a3, 0x44($a0)
    ctx->pc = 0x25fb54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x25fb58: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x25fb58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25fb5c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25fb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x25fb60: 0xe57023  subu        $t6, $a3, $a1
    ctx->pc = 0x25fb60u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x25fb64: 0x8c8c0018  lw          $t4, 0x18($a0)
    ctx->pc = 0x25fb64u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25fb68: 0x1eb7823  subu        $t7, $t7, $t3
    ctx->pc = 0x25fb68u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x25fb6c: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x25fb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x25fb70: 0x1ee6823  subu        $t5, $t7, $t6
    ctx->pc = 0x25fb70u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25fb74: 0x18b6023  subu        $t4, $t4, $t3
    ctx->pc = 0x25fb74u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x25fb78: 0x1cf702a  slt         $t6, $t6, $t7
    ctx->pc = 0x25fb78u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x25fb7c: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x25fb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x25fb80: 0xe680a  movz        $t5, $zero, $t6
    ctx->pc = 0x25fb80u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x25fb84: 0xc097e90  jal         func_25FA40
    ctx->pc = 0x25FB84u;
    SET_GPR_U32(ctx, 31, 0x25FB8Cu);
    ctx->pc = 0x25FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FB84u;
    // 0x25fb88: 0xed3821  addu        $a3, $a3, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA40u, 0x25FB84u, 0x25FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FB8Cu;
label_25fb8c:
    // 0x25fb8c: 0xa2000048  sb          $zero, 0x48($s0)
    ctx->pc = 0x25fb8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x25fb90: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x25fb90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x25fb94: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x25fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_25fb98:
    // 0x25fb98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25fb98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fb9c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25fb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25fba0: 0x3e00008  jr          $ra
    ctx->pc = 0x25FBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBA0u;
        // 0x25fba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FBA8u;
label_25fba8:
    // 0x25fba8: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x25fba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25fbac: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x25fbacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x25fbb0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x25fbb0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x25fbb4: 0x8c8e0024  lw          $t6, 0x24($a0)
    ctx->pc = 0x25fbb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x25fbb8: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x25fbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x25fbbc: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FBBCu;
    {
        const bool branch_taken_0x25fbbc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBBCu;
        // 0x25fbc0: 0xac8f0018  sw          $t7, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbbc) {
            ctx->pc = 0x25FBD4u;
            goto label_25fbd4;
        }
    }
    ctx->pc = 0x25FBC4u;
    // 0x25fbc4: 0x908f0010  lbu         $t7, 0x10($a0)
    ctx->pc = 0x25fbc4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x25fbc8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x25FBC8u;
    {
        const bool branch_taken_0x25fbc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBC8u;
        // 0x25fbcc: 0x1c57821  addu        $t7, $t6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbc8) {
            ctx->pc = 0x25FBD4u;
            goto label_25fbd4;
        }
    }
    ctx->pc = 0x25FBD0u;
    // 0x25fbd0: 0xac8f0024  sw          $t7, 0x24($a0)
    ctx->pc = 0x25fbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
label_25fbd4:
    // 0x25fbd4: 0x3e00008  jr          $ra
    ctx->pc = 0x25FBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FBDCu;
    // 0x25fbdc: 0x0  nop
    ctx->pc = 0x25fbdcu;
    // NOP
    ctx->pc = 0x25fbe0u;
}
