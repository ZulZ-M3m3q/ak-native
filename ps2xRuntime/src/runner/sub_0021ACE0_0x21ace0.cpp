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

// Function: sub_0021ACE0
// Address: 0x21ace0 - 0x21ad70
void sub_0021ACE0_0x21ace0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ACE0_0x21ace0");
#endif

    switch (ctx->pc) {
        case 0x21acfcu: goto label_21acfc;
        case 0x21ad44u: goto label_21ad44;
        case 0x21ad58u: goto label_21ad58;
        default: break;
    }

    ctx->pc = 0x21ace0u;

    // 0x21ace0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ace0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ace4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21ace4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21ace8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x21ace8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x21acec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21acecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21acf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21acf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21acf4: 0xc04e09c  jal         func_138270
    ctx->pc = 0x21ACF4u;
    SET_GPR_U32(ctx, 31, 0x21ACFCu);
    ctx->pc = 0x21ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ACF4u;
    // 0x21acf8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138270u, 0x21ACF4u, 0x21ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ACFCu;
label_21acfc:
    // 0x21acfc: 0x920f0020  lbu         $t7, 0x20($s0)
    ctx->pc = 0x21acfcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x21ad00: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x21AD00u;
    {
        const bool branch_taken_0x21ad00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD00u;
        // 0x21ad04: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad00) {
            ctx->pc = 0x21AD58u;
            goto label_21ad58;
        }
    }
    ctx->pc = 0x21AD08u;
    // 0x21ad08: 0x8e0d0024  lw          $t5, 0x24($s0)
    ctx->pc = 0x21ad08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x21ad0c: 0x8e0c0028  lw          $t4, 0x28($s0)
    ctx->pc = 0x21ad0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x21ad10: 0x25efc960  addiu       $t7, $t7, -0x36A0
    ctx->pc = 0x21ad10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953312));
    // 0x21ad14: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x21ad14u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x21ad18: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x21ad18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x21ad1c: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x21ad1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x21ad20: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x21ad20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x21ad24: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x21ad24u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x21ad28: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x21AD28u;
    {
        const bool branch_taken_0x21ad28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD28u;
        // 0x21ad2c: 0xae0c0028  sw          $t4, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad28) {
            ctx->pc = 0x21AD58u;
            goto label_21ad58;
        }
    }
    ctx->pc = 0x21AD30u;
    // 0x21ad30: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x21ad30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x21ad34: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x21ad34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x21ad38: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x21ad38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ad3c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x21AD3Cu;
    SET_GPR_U32(ctx, 31, 0x21AD44u);
    ctx->pc = 0x21AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AD3Cu;
    // 0x21ad40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x21AD3Cu, 0x21AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AD44u;
label_21ad44:
    // 0x21ad44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21ad44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ad48: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21ad48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ad4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ad4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ad50: 0x804fbfe  j           func_13EFF8
    ctx->pc = 0x21AD50u;
    ctx->pc = 0x21AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AD50u;
    // 0x21ad54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFF8u;
    sub_0013EFF8_0x13eff8(rdram, ctx, runtime); return;
    ctx->pc = 0x21AD58u;
label_21ad58:
    // 0x21ad58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21ad58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ad5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21ad5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ad60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ad60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ad64: 0x3e00008  jr          $ra
    ctx->pc = 0x21AD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD64u;
        // 0x21ad68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AD6Cu;
    // 0x21ad6c: 0x0  nop
    ctx->pc = 0x21ad6cu;
    // NOP
    ctx->pc = 0x21ad70u;
}
