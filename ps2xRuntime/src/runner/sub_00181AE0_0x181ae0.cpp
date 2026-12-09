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

// Function: sub_00181AE0
// Address: 0x181ae0 - 0x181b80
void sub_00181AE0_0x181ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181AE0_0x181ae0");
#endif

    switch (ctx->pc) {
        case 0x181b30u: goto label_181b30;
        case 0x181b3cu: goto label_181b3c;
        case 0x181b48u: goto label_181b48;
        case 0x181b54u: goto label_181b54;
        case 0x181b60u: goto label_181b60;
        case 0x181b6cu: goto label_181b6c;
        default: break;
    }

    ctx->pc = 0x181ae0u;

    // 0x181ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181ae4: 0x8f8e9a90  lw          $t6, -0x6570($gp)
    ctx->pc = 0x181ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941328)));
    // 0x181ae8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181aec: 0x248dffff  addiu       $t5, $a0, -0x1
    ctx->pc = 0x181aecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x181af0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x181af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x181af4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x181af4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181af8: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x181AF8u;
    {
        const bool branch_taken_0x181af8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x181AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181AF8u;
        // 0x181afc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181af8) {
            ctx->pc = 0x181B08u;
            goto label_181b08;
        }
    }
    ctx->pc = 0x181B00u;
    // 0x181b00: 0x508e001b  beql        $a0, $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x181B00u;
    {
        const bool branch_taken_0x181b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        if (branch_taken_0x181b00) {
            ctx->pc = 0x181B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x181B00u;
            // 0x181b04: 0xaf909a90  sw          $s0, -0x6570($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941328), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x181B70u;
            goto label_181b70;
        }
    }
    ctx->pc = 0x181B08u;
label_181b08:
    // 0x181b08: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x181b08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x181b0c: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x181B0Cu;
    {
        const bool branch_taken_0x181b0c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x181b0c) {
            ctx->pc = 0x181B1Cu;
            goto label_181b1c;
        }
    }
    ctx->pc = 0x181B14u;
    // 0x181b14: 0x520e0016  beql        $s0, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x181B14u;
    {
        const bool branch_taken_0x181b14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        if (branch_taken_0x181b14) {
            ctx->pc = 0x181B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x181B14u;
            // 0x181b18: 0xaf909a90  sw          $s0, -0x6570($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941328), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x181B70u;
            goto label_181b70;
        }
    }
    ctx->pc = 0x181B1Cu;
label_181b1c:
    // 0x181b1c: 0x51ae0014  beql        $t5, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x181B1Cu;
    {
        const bool branch_taken_0x181b1c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x181b1c) {
            ctx->pc = 0x181B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x181B1Cu;
            // 0x181b20: 0xaf909a90  sw          $s0, -0x6570($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941328), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x181B70u;
            goto label_181b70;
        }
    }
    ctx->pc = 0x181B24u;
    // 0x181b24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x181b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x181b28: 0xc080032  jal         func_2000C8
    ctx->pc = 0x181B28u;
    SET_GPR_U32(ctx, 31, 0x181B30u);
    ctx->pc = 0x181B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B28u;
    // 0x181b2c: 0x2484b838  addiu       $a0, $a0, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x181B28u, 0x181B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B30u;
label_181b30:
    // 0x181b30: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x181b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x181b34: 0xc080032  jal         func_2000C8
    ctx->pc = 0x181B34u;
    SET_GPR_U32(ctx, 31, 0x181B3Cu);
    ctx->pc = 0x181B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B34u;
    // 0x181b38: 0x2484b868  addiu       $a0, $a0, -0x4798 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x181B34u, 0x181B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B3Cu;
label_181b3c:
    // 0x181b3c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x181b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x181b40: 0xc080032  jal         func_2000C8
    ctx->pc = 0x181B40u;
    SET_GPR_U32(ctx, 31, 0x181B48u);
    ctx->pc = 0x181B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B40u;
    // 0x181b44: 0x2484b890  addiu       $a0, $a0, -0x4770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x181B40u, 0x181B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B48u;
label_181b48:
    // 0x181b48: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x181b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x181b4c: 0xc080032  jal         func_2000C8
    ctx->pc = 0x181B4Cu;
    SET_GPR_U32(ctx, 31, 0x181B54u);
    ctx->pc = 0x181B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B4Cu;
    // 0x181b50: 0x2484b8b0  addiu       $a0, $a0, -0x4750 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x181B4Cu, 0x181B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B54u;
label_181b54:
    // 0x181b54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x181b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x181b58: 0xc080032  jal         func_2000C8
    ctx->pc = 0x181B58u;
    SET_GPR_U32(ctx, 31, 0x181B60u);
    ctx->pc = 0x181B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B58u;
    // 0x181b5c: 0x2484b8d8  addiu       $a0, $a0, -0x4728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x181B58u, 0x181B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B60u;
label_181b60:
    // 0x181b60: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x181b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x181b64: 0xc080032  jal         func_2000C8
    ctx->pc = 0x181B64u;
    SET_GPR_U32(ctx, 31, 0x181B6Cu);
    ctx->pc = 0x181B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B64u;
    // 0x181b68: 0x2484b900  addiu       $a0, $a0, -0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x181B64u, 0x181B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B6Cu;
label_181b6c:
    // 0x181b6c: 0xaf909a90  sw          $s0, -0x6570($gp)
    ctx->pc = 0x181b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941328), GPR_U32(ctx, 16));
label_181b70:
    // 0x181b70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x181b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181b74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181b74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181b78: 0x3e00008  jr          $ra
    ctx->pc = 0x181B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181B78u;
        // 0x181b7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181B80u;
}
