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

// Function: sub_0010CE70
// Address: 0x10ce70 - 0x10cef0
void sub_0010CE70_0x10ce70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CE70_0x10ce70");
#endif

    switch (ctx->pc) {
        case 0x10ce98u: goto label_10ce98;
        case 0x10cec0u: goto label_10cec0;
        default: break;
    }

    ctx->pc = 0x10ce70u;

    // 0x10ce70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ce70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ce74: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10ce74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10ce78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10ce78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10ce7c: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x10CE7Cu;
    {
        const bool branch_taken_0x10ce7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE7Cu;
        // 0x10ce80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce7c) {
            ctx->pc = 0x10CEE4u;
            goto label_10cee4;
        }
    }
    ctx->pc = 0x10CE84u;
    // 0x10ce84: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10ce84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ce88: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x10ce88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10ce8c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10ce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10ce90: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10CE90u;
    SET_GPR_U32(ctx, 31, 0x10CE98u);
    ctx->pc = 0x10CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE90u;
    // 0x10ce94: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10CE90u, 0x10CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE98u;
label_10ce98:
    // 0x10ce98: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10CE98u;
    {
        const bool branch_taken_0x10ce98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE98u;
        // 0x10ce9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce98) {
            ctx->pc = 0x10CEE4u;
            goto label_10cee4;
        }
    }
    ctx->pc = 0x10CEA0u;
    // 0x10cea0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x10cea0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x10cea4: 0x244e003c  addiu       $t6, $v0, 0x3C
    ctx->pc = 0x10cea4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x10cea8: 0x25ef4fb0  addiu       $t7, $t7, 0x4FB0
    ctx->pc = 0x10cea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20400));
    // 0x10ceac: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x10ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x10ceb0: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10ceb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10ceb4: 0x25efce68  addiu       $t7, $t7, -0x3198
    ctx->pc = 0x10ceb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954600));
    // 0x10ceb8: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x10ceb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x10cebc: 0x240f00bf  addiu       $t7, $zero, 0xBF
    ctx->pc = 0x10cebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
label_10cec0:
    // 0x10cec0: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x10cec0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x10cec4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x10cec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x10cec8: 0x0  nop
    ctx->pc = 0x10cec8u;
    // NOP
    // 0x10cecc: 0x0  nop
    ctx->pc = 0x10ceccu;
    // NOP
    // 0x10ced0: 0x0  nop
    ctx->pc = 0x10ced0u;
    // NOP
    // 0x10ced4: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10CED4u;
    {
        const bool branch_taken_0x10ced4 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x10CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CED4u;
        // 0x10ced8: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ced4) {
            ctx->pc = 0x10CEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cec0;
        }
    }
    ctx->pc = 0x10CEDCu;
    // 0x10cedc: 0xaf82834c  sw          $v0, -0x7CB4($gp)
    ctx->pc = 0x10cedcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935372), GPR_U32(ctx, 2));
    // 0x10cee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10cee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10cee4:
    // 0x10cee4: 0x3e00008  jr          $ra
    ctx->pc = 0x10CEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CEE4u;
        // 0x10cee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CEECu;
    // 0x10ceec: 0x0  nop
    ctx->pc = 0x10ceecu;
    // NOP
    ctx->pc = 0x10cef0u;
}
