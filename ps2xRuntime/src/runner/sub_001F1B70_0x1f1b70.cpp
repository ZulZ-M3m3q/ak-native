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

// Function: sub_001F1B70
// Address: 0x1f1b70 - 0x1f1c18
void sub_001F1B70_0x1f1b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1B70_0x1f1b70");
#endif

    switch (ctx->pc) {
        case 0x1f1b98u: goto label_1f1b98;
        case 0x1f1ba0u: goto label_1f1ba0;
        case 0x1f1bc8u: goto label_1f1bc8;
        case 0x1f1bdcu: goto label_1f1bdc;
        case 0x1f1bf4u: goto label_1f1bf4;
        case 0x1f1c08u: goto label_1f1c08;
        default: break;
    }

    ctx->pc = 0x1f1b70u;

    // 0x1f1b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1b74: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1f1b74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1f1b78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1b7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f1b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f1b80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f1b84: 0x8dee13e8  lw          $t6, 0x13E8($t7)
    ctx->pc = 0x1f1b84u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3413E8u));
    // 0x1f1b88: 0x11c0001f  beqz        $t6, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F1B88u;
    {
        const bool branch_taken_0x1f1b88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B88u;
        // 0x1f1b8c: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1b88) {
            ctx->pc = 0x1F1C08u;
            goto label_1f1c08;
        }
    }
    ctx->pc = 0x1F1B90u;
    // 0x1f1b90: 0xc07dfc0  jal         func_1F7F00
    ctx->pc = 0x1F1B90u;
    SET_GPR_U32(ctx, 31, 0x1F1B98u);
    ctx->pc = 0x1F1B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B90u;
    // 0x1f1b94: 0x8df09928  lw          $s0, -0x66D8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F00u, 0x1F1B90u, 0x1F1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B98u;
label_1f1b98:
    // 0x1f1b98: 0xc07dfc4  jal         func_1F7F10
    ctx->pc = 0x1F1B98u;
    SET_GPR_U32(ctx, 31, 0x1F1BA0u);
    ctx->pc = 0x1F1B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B98u;
    // 0x1f1b9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F10u, 0x1F1B98u, 0x1F1BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BA0u;
label_1f1ba0:
    // 0x1f1ba0: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x1f1ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1f1ba4: 0x2a0e0009  slti        $t6, $s0, 0x9
    ctx->pc = 0x1f1ba4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f1ba8: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1f1ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1f1bac: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F1BACu;
    {
        const bool branch_taken_0x1f1bac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1BACu;
        // 0x1f1bb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1bac) {
            ctx->pc = 0x1F1BF4u;
            goto label_1f1bf4;
        }
    }
    ctx->pc = 0x1F1BB4u;
    // 0x1f1bb4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1f1bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f1bb8: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1F1BB8u;
    {
        const bool branch_taken_0x1f1bb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1bb8) {
            ctx->pc = 0x1F1BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1BB8u;
            // 0x1f1bbc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1BF8u;
            goto label_1f1bf8;
        }
    }
    ctx->pc = 0x1F1BC0u;
    // 0x1f1bc0: 0xc082bbc  jal         func_20AEF0
    ctx->pc = 0x1F1BC0u;
    SET_GPR_U32(ctx, 31, 0x1F1BC8u);
    ctx->pc = 0x20AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AEF0u, 0x1F1BC0u, 0x1F1BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BC8u;
label_1f1bc8:
    // 0x1f1bc8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1bcc: 0x104f0004  beq         $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1BCCu;
    {
        const bool branch_taken_0x1f1bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1BCCu;
        // 0x1f1bd0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1bcc) {
            ctx->pc = 0x1F1BE0u;
            goto label_1f1be0;
        }
    }
    ctx->pc = 0x1F1BD4u;
    // 0x1f1bd4: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x1F1BD4u;
    SET_GPR_U32(ctx, 31, 0x1F1BDCu);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x1F1BD4u, 0x1F1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BDCu;
label_1f1bdc:
    // 0x1f1bdc: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1f1bdcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f1be0:
    // 0x1f1be0: 0xe78c0  sll         $t7, $t6, 3
    ctx->pc = 0x1f1be0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1f1be4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1f1be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1f1be8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f1be8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f1bec: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1f1becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1f1bf0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1f1bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1f1bf4:
    // 0x1f1bf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1bf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f1bf8:
    // 0x1f1bf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1bf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1bfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1c00: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C00u;
        // 0x1f1c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1C08u;
label_1f1c08:
    // 0x1f1c08: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f1c08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1f1c0c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F1C0Cu;
    {
        const bool branch_taken_0x1f1c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C0Cu;
        // 0x1f1c10: 0x25e29920  addiu       $v0, $t7, -0x66E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c0c) {
            ctx->pc = 0x1F1BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1bf4;
        }
    }
    ctx->pc = 0x1F1C14u;
    // 0x1f1c14: 0x0  nop
    ctx->pc = 0x1f1c14u;
    // NOP
    ctx->pc = 0x1f1c18u;
}
