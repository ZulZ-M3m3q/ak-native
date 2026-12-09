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

// Function: sub_00181B88
// Address: 0x181b88 - 0x181c08
void sub_00181B88_0x181b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181B88_0x181b88");
#endif

    switch (ctx->pc) {
        case 0x181ba0u: goto label_181ba0;
        case 0x181bb0u: goto label_181bb0;
        case 0x181bbcu: goto label_181bbc;
        case 0x181bd0u: goto label_181bd0;
        case 0x181be8u: goto label_181be8;
        default: break;
    }

    ctx->pc = 0x181b88u;

    // 0x181b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181b8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181b90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x181b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x181b94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181b98: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x181B98u;
    SET_GPR_U32(ctx, 31, 0x181BA0u);
    ctx->pc = 0x181B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B98u;
    // 0x181b9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x181B98u, 0x181BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181BA0u;
label_181ba0:
    // 0x181ba0: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x181ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x181ba4: 0x24842000  addiu       $a0, $a0, 0x2000
    ctx->pc = 0x181ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8192));
    // 0x181ba8: 0xc0630ea  jal         func_18C3A8
    ctx->pc = 0x181BA8u;
    SET_GPR_U32(ctx, 31, 0x181BB0u);
    ctx->pc = 0x181BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181BA8u;
    // 0x181bac: 0xaf849a8c  sw          $a0, -0x6574($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941324), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C3A8u, 0x181BA8u, 0x181BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181BB0u;
label_181bb0:
    // 0x181bb0: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181bb4: 0xc063104  jal         func_18C410
    ctx->pc = 0x181BB4u;
    SET_GPR_U32(ctx, 31, 0x181BBCu);
    ctx->pc = 0x181BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181BB4u;
    // 0x181bb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C410u, 0x181BB4u, 0x181BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181BBCu;
label_181bbc:
    // 0x181bbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181bbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181bc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x181bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181bc4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x181bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x181BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181BC8u;
        // 0x181bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181BD0u;
label_181bd0:
    // 0x181bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181bd4: 0x42c00  sll         $a1, $a0, 16
    ctx->pc = 0x181bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x181bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181bdc: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x181bdcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x181be0: 0xc0633f2  jal         func_18CFC8
    ctx->pc = 0x181BE0u;
    SET_GPR_U32(ctx, 31, 0x181BE8u);
    ctx->pc = 0x181BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181BE0u;
    // 0x181be4: 0x8f849a8c  lw          $a0, -0x6574($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CFC8u, 0x181BE0u, 0x181BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181BE8u;
label_181be8:
    // 0x181be8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x181be8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181bf0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x181bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x181bf4: 0x29ef0000  slti        $t7, $t7, 0x0
    ctx->pc = 0x181bf4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x181bf8: 0x3442002e  ori         $v0, $v0, 0x2E
    ctx->pc = 0x181bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46);
    // 0x181bfc: 0xf100a  movz        $v0, $zero, $t7
    ctx->pc = 0x181bfcu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x181c00: 0x3e00008  jr          $ra
    ctx->pc = 0x181C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C00u;
        // 0x181c04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181C08u;
}
