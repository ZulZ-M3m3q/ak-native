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

// Function: sub_001FAD90
// Address: 0x1fad90 - 0x1fae10
void sub_001FAD90_0x1fad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAD90_0x1fad90");
#endif

    switch (ctx->pc) {
        case 0x1fadd0u: goto label_1fadd0;
        case 0x1fadd4u: goto label_1fadd4;
        case 0x1faddcu: goto label_1faddc;
        case 0x1fae00u: goto label_1fae00;
        case 0x1fae08u: goto label_1fae08;
        default: break;
    }

    ctx->pc = 0x1fad90u;

    // 0x1fad90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fad94: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1fad94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fad98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fad98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fad9c: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1fad9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fada0: 0x108f000b  beq         $a0, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FADA0u;
    {
        const bool branch_taken_0x1fada0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADA0u;
        // 0x1fada4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fada0) {
            ctx->pc = 0x1FADD0u;
            goto label_1fadd0;
        }
    }
    ctx->pc = 0x1FADA8u;
    // 0x1fada8: 0x30840070  andi        $a0, $a0, 0x70
    ctx->pc = 0x1fada8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)112);
    // 0x1fadac: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1fadacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fadb0: 0x108f0013  beq         $a0, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FADB0u;
    {
        const bool branch_taken_0x1fadb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADB0u;
        // 0x1fadb4: 0x288f0021  slti        $t7, $a0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fadb0) {
            ctx->pc = 0x1FAE00u;
            goto label_1fae00;
        }
    }
    ctx->pc = 0x1FADB8u;
    // 0x1fadb8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FADB8u;
    {
        const bool branch_taken_0x1fadb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADB8u;
        // 0x1fadbc: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fadb8) {
            ctx->pc = 0x1FADDCu;
            goto label_1faddc;
        }
    }
    ctx->pc = 0x1FADC0u;
    // 0x1fadc0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FADC0u;
    {
        const bool branch_taken_0x1fadc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADC0u;
        // 0x1fadc4: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fadc0) {
            ctx->pc = 0x1FADD0u;
            goto label_1fadd0;
        }
    }
    ctx->pc = 0x1FADC8u;
    // 0x1fadc8: 0x148f000f  bne         $a0, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1FADC8u;
    {
        const bool branch_taken_0x1fadc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x1fadc8) {
            ctx->pc = 0x1FAE08u;
            goto label_1fae08;
        }
    }
    ctx->pc = 0x1FADD0u;
label_1fadd0:
    // 0x1fadd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fadd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fadd4:
    // 0x1fadd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FADD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADD4u;
        // 0x1fadd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FADD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FADDCu;
label_1faddc:
    // 0x1faddc: 0x108f0006  beq         $a0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FADDCu;
    {
        const bool branch_taken_0x1faddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADDCu;
        // 0x1fade0: 0x240f0050  addiu       $t7, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faddc) {
            ctx->pc = 0x1FADF8u;
            goto label_1fadf8;
        }
    }
    ctx->pc = 0x1FADE4u;
    // 0x1fade4: 0x148f0008  bne         $a0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FADE4u;
    {
        const bool branch_taken_0x1fade4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1FADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADE4u;
        // 0x1fade8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fade4) {
            ctx->pc = 0x1FAE08u;
            goto label_1fae08;
        }
    }
    ctx->pc = 0x1FADECu;
    // 0x1fadec: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1FADECu;
    {
        const bool branch_taken_0x1fadec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADECu;
        // 0x1fadf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fadec) {
            ctx->pc = 0x1FADD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fadd4;
        }
    }
    ctx->pc = 0x1FADF4u;
    // 0x1fadf4: 0x0  nop
    ctx->pc = 0x1fadf4u;
    // NOP
label_1fadf8:
    // 0x1fadf8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1FADF8u;
    {
        const bool branch_taken_0x1fadf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADF8u;
        // 0x1fadfc: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fadf8) {
            ctx->pc = 0x1FADD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fadd0;
        }
    }
    ctx->pc = 0x1FAE00u;
label_1fae00:
    // 0x1fae00: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1FAE00u;
    {
        const bool branch_taken_0x1fae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE00u;
        // 0x1fae04: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae00) {
            ctx->pc = 0x1FADD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fadd0;
        }
    }
    ctx->pc = 0x1FAE08u;
label_1fae08:
    // 0x1fae08: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1FAE08u;
    SET_GPR_U32(ctx, 31, 0x1FAE10u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1FAE08u, 0x1FAE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE10u;
}
