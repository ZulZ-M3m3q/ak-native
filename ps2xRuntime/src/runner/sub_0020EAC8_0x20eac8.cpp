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

// Function: sub_0020EAC8
// Address: 0x20eac8 - 0x20eb38
void sub_0020EAC8_0x20eac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EAC8_0x20eac8");
#endif

    switch (ctx->pc) {
        case 0x20eae4u: goto label_20eae4;
        case 0x20eaecu: goto label_20eaec;
        case 0x20eb00u: goto label_20eb00;
        case 0x20eb08u: goto label_20eb08;
        case 0x20eb1cu: goto label_20eb1c;
        default: break;
    }

    ctx->pc = 0x20eac8u;

    // 0x20eac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20eac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20eacc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20eaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20ead0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20ead0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20ead4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20ead4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ead8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20ead8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20eadc: 0xc083a18  jal         func_20E860
    ctx->pc = 0x20EADCu;
    SET_GPR_U32(ctx, 31, 0x20EAE4u);
    ctx->pc = 0x20EAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EADCu;
    // 0x20eae0: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E860u, 0x20EADCu, 0x20EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EAE4u;
label_20eae4:
    // 0x20eae4: 0xc082918  jal         func_20A460
    ctx->pc = 0x20EAE4u;
    SET_GPR_U32(ctx, 31, 0x20EAECu);
    ctx->pc = 0x20EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EAE4u;
    // 0x20eae8: 0x8e244580  lw          $a0, 0x4580($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20EAE4u, 0x20EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EAECu;
label_20eaec:
    // 0x20eaec: 0x2e030020  sltiu       $v1, $s0, 0x20
    ctx->pc = 0x20eaecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x20eaf0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20EAF0u;
    {
        const bool branch_taken_0x20eaf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EAF0u;
        // 0x20eaf4: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eaf0) {
            ctx->pc = 0x20EB08u;
            goto label_20eb08;
        }
    }
    ctx->pc = 0x20EAF8u;
    // 0x20eaf8: 0xc082910  jal         func_20A440
    ctx->pc = 0x20EAF8u;
    SET_GPR_U32(ctx, 31, 0x20EB00u);
    ctx->pc = 0x20EAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EAF8u;
    // 0x20eafc: 0x8e244580  lw          $a0, 0x4580($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x20EAF8u, 0x20EB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB00u;
label_20eb00:
    // 0x20eb00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20EB00u;
    {
        const bool branch_taken_0x20eb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB00u;
        // 0x20eb04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb00) {
            ctx->pc = 0x20EB20u;
            goto label_20eb20;
        }
    }
    ctx->pc = 0x20EB08u;
label_20eb08:
    // 0x20eb08: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x20eb08u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x20eb0c: 0x2442d700  addiu       $v0, $v0, -0x2900
    ctx->pc = 0x20eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956800));
    // 0x20eb10: 0x8e244580  lw          $a0, 0x4580($s1)
    ctx->pc = 0x20eb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    // 0x20eb14: 0xc082910  jal         func_20A440
    ctx->pc = 0x20EB14u;
    SET_GPR_U32(ctx, 31, 0x20EB1Cu);
    ctx->pc = 0x20EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EB14u;
    // 0x20eb18: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x20EB14u, 0x20EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB1Cu;
label_20eb1c:
    // 0x20eb1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20eb1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20eb20:
    // 0x20eb20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20eb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20eb24: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20eb24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20eb28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20eb28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20eb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x20EB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB2Cu;
        // 0x20eb30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EB34u;
    // 0x20eb34: 0x0  nop
    ctx->pc = 0x20eb34u;
    // NOP
    ctx->pc = 0x20eb38u;
}
