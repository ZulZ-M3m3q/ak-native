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

// Function: sub_0019D040
// Address: 0x19d040 - 0x19d0e0
void sub_0019D040_0x19d040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D040_0x19d040");
#endif

    switch (ctx->pc) {
        case 0x19d040u: goto label_19d040;
        case 0x19d044u: goto label_19d044;
        case 0x19d048u: goto label_19d048;
        case 0x19d04cu: goto label_19d04c;
        case 0x19d050u: goto label_19d050;
        case 0x19d054u: goto label_19d054;
        case 0x19d058u: goto label_19d058;
        case 0x19d05cu: goto label_19d05c;
        case 0x19d060u: goto label_19d060;
        case 0x19d064u: goto label_19d064;
        case 0x19d068u: goto label_19d068;
        case 0x19d06cu: goto label_19d06c;
        case 0x19d070u: goto label_19d070;
        case 0x19d074u: goto label_19d074;
        case 0x19d078u: goto label_19d078;
        case 0x19d07cu: goto label_19d07c;
        case 0x19d080u: goto label_19d080;
        case 0x19d084u: goto label_19d084;
        case 0x19d088u: goto label_19d088;
        case 0x19d08cu: goto label_19d08c;
        case 0x19d090u: goto label_19d090;
        case 0x19d094u: goto label_19d094;
        case 0x19d098u: goto label_19d098;
        case 0x19d09cu: goto label_19d09c;
        case 0x19d0a0u: goto label_19d0a0;
        case 0x19d0a4u: goto label_19d0a4;
        case 0x19d0a8u: goto label_19d0a8;
        case 0x19d0acu: goto label_19d0ac;
        case 0x19d0b0u: goto label_19d0b0;
        case 0x19d0b4u: goto label_19d0b4;
        case 0x19d0b8u: goto label_19d0b8;
        case 0x19d0bcu: goto label_19d0bc;
        case 0x19d0c0u: goto label_19d0c0;
        case 0x19d0c4u: goto label_19d0c4;
        case 0x19d0c8u: goto label_19d0c8;
        case 0x19d0ccu: goto label_19d0cc;
        case 0x19d0d0u: goto label_19d0d0;
        case 0x19d0d4u: goto label_19d0d4;
        case 0x19d0d8u: goto label_19d0d8;
        case 0x19d0dcu: goto label_19d0dc;
        default: break;
    }

    ctx->pc = 0x19d040u;

label_19d040:
    // 0x19d040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19d040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_19d044:
    // 0x19d044: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19d044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19d048:
    // 0x19d048: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19d048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19d04c:
    // 0x19d04c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19d04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19d050:
    // 0x19d050: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19d050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19d054:
    // 0x19d054: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x19d054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_19d058:
    // 0x19d058: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19d058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_19d05c:
    // 0x19d05c: 0xac8f0020  sw          $t7, 0x20($a0)
    ctx->pc = 0x19d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 15));
label_19d060:
    // 0x19d060: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x19d060u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_19d064:
    // 0x19d064: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_19d068:
    if (ctx->pc == 0x19D068u) {
        ctx->pc = 0x19D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D064u;
        // 0x19d068: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D06Cu;
        goto label_19d06c;
    }
    ctx->pc = 0x19D064u;
    {
        const bool branch_taken_0x19d064 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D064u;
        // 0x19d068: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d064) {
            ctx->pc = 0x19D0A4u;
            goto label_19d0a4;
        }
    }
    ctx->pc = 0x19D06Cu;
label_19d06c:
    // 0x19d06c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x19d06cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_19d070:
    // 0x19d070: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19d070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19d074:
    // 0x19d074: 0x1e48021  addu        $s0, $t7, $a0
    ctx->pc = 0x19d074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_19d078:
    // 0x19d078: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x19d078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19d07c:
    // 0x19d07c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19d07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19d080:
    // 0x19d080: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19d080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d084:
    // 0x19d084: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19d084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_19d088:
    // 0x19d088: 0xc067438  jal         func_19D0E0
label_19d08c:
    if (ctx->pc == 0x19D08Cu) {
        ctx->pc = 0x19D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D088u;
        // 0x19d08c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D090u;
        goto label_19d090;
    }
    ctx->pc = 0x19D088u;
    SET_GPR_U32(ctx, 31, 0x19D090u);
    ctx->pc = 0x19D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D088u;
    // 0x19d08c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D0E0u, 0x19D088u, 0x19D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D090u;
label_19d090:
    // 0x19d090: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x19d090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_19d094:
    // 0x19d094: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x19d094u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_19d098:
    // 0x19d098: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
label_19d09c:
    if (ctx->pc == 0x19D09Cu) {
        ctx->pc = 0x19D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D098u;
        // 0x19d09c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D0A0u;
        goto label_19d0a0;
    }
    ctx->pc = 0x19D098u;
    {
        const bool branch_taken_0x19d098 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D098u;
        // 0x19d09c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d098) {
            ctx->pc = 0x19D078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d078;
        }
    }
    ctx->pc = 0x19D0A0u;
label_19d0a0:
    // 0x19d0a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19d0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d0a4:
    // 0x19d0a4: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x19d0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_19d0a8:
    // 0x19d0a8: 0x8c8d0024  lw          $t5, 0x24($a0)
    ctx->pc = 0x19d0a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_19d0ac:
    // 0x19d0ac: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19d0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_19d0b0:
    // 0x19d0b0: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x19d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_19d0b4:
    // 0x19d0b4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x19d0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_19d0b8:
    // 0x19d0b8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x19d0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19d0bc:
    // 0x19d0bc: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x19d0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19d0c0:
    // 0x19d0c0: 0x1c0f809  jalr        $t6
label_19d0c4:
    if (ctx->pc == 0x19D0C4u) {
        ctx->pc = 0x19D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D0C0u;
        // 0x19d0c4: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D0C8u;
        goto label_19d0c8;
    }
    ctx->pc = 0x19D0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19D0C8u);
        ctx->pc = 0x19D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D0C0u;
        // 0x19d0c4: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D0C0u, 0x19D0C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D0C8u;
label_19d0c8:
    // 0x19d0c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19d0c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d0cc:
    // 0x19d0cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19d0ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19d0d0:
    // 0x19d0d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19d0d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19d0d4:
    // 0x19d0d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19d0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19d0d8:
    // 0x19d0d8: 0x3e00008  jr          $ra
label_19d0dc:
    if (ctx->pc == 0x19D0DCu) {
        ctx->pc = 0x19D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D0D8u;
        // 0x19d0dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D0E0u;
        goto label_fallthrough_0x19d0d8;
    }
    ctx->pc = 0x19D0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D0D8u;
        // 0x19d0dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19d0d8:
    ctx->pc = 0x19D0E0u;
}
