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

// Function: sub_0010FD90
// Address: 0x10fd90 - 0x10fe40
void sub_0010FD90_0x10fd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FD90_0x10fd90");
#endif

    switch (ctx->pc) {
        case 0x10fdb4u: goto label_10fdb4;
        case 0x10fdbcu: goto label_10fdbc;
        case 0x10fdfcu: goto label_10fdfc;
        case 0x10fe20u: goto label_10fe20;
        default: break;
    }

    ctx->pc = 0x10fd90u;

    // 0x10fd90: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x10FD90u;
    {
        const bool branch_taken_0x10fd90 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x10FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD90u;
        // 0x10fd94: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd90) {
            ctx->pc = 0x10FDBCu;
            goto label_10fdbc;
        }
    }
    ctx->pc = 0x10FD98u;
    // 0x10fd98: 0x25ef1f90  addiu       $t7, $t7, 0x1F90
    ctx->pc = 0x10fd98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8080));
    // 0x10fd9c: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x10fd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10fda0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x10fda0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10fda4: 0x51c00003  beql        $t6, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FDA4u;
    {
        const bool branch_taken_0x10fda4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fda4) {
            ctx->pc = 0x10FDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FDA4u;
            // 0x10fda8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FDB4u;
            goto label_10fdb4;
        }
    }
    ctx->pc = 0x10FDACu;
    // 0x10fdac: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x10fdacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x10fdb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10fdb4:
    // 0x10fdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x10FDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDB4u;
        // 0x10fdb8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FDBCu;
label_10fdbc:
    // 0x10fdbc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x10FDBCu;
    {
        const bool branch_taken_0x10fdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDBCu;
        // 0x10fdc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdbc) {
            ctx->pc = 0x10FDB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fdb4;
        }
    }
    ctx->pc = 0x10FDC4u;
    // 0x10fdc4: 0x0  nop
    ctx->pc = 0x10fdc4u;
    // NOP
    // 0x10fdc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10fdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10fdcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fdd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10fdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10fdd4: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x10FDD4u;
    {
        const bool branch_taken_0x10fdd4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x10FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDD4u;
        // 0x10fdd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdd4) {
            ctx->pc = 0x10FE04u;
            goto label_10fe04;
        }
    }
    ctx->pc = 0x10FDDCu;
    // 0x10fddc: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x10fddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x10fde0: 0x25ef1f90  addiu       $t7, $t7, 0x1F90
    ctx->pc = 0x10fde0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8080));
    // 0x10fde4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x10fde4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10fde8: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x10fde8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10fdec: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FDECu;
    {
        const bool branch_taken_0x10fdec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x10fdec) {
            ctx->pc = 0x10FDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FDECu;
            // 0x10fdf0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FE08u;
            goto label_10fe08;
        }
    }
    ctx->pc = 0x10FDF4u;
    // 0x10fdf4: 0xc065ac8  jal         func_196B20
    ctx->pc = 0x10FDF4u;
    SET_GPR_U32(ctx, 31, 0x10FDFCu);
    ctx->pc = 0x196B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196B20u, 0x10FDF4u, 0x10FDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FDFCu;
label_10fdfc:
    // 0x10fdfc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FDFCu;
    {
        const bool branch_taken_0x10fdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDFCu;
        // 0x10fe00: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdfc) {
            ctx->pc = 0x10FE0Cu;
            goto label_10fe0c;
        }
    }
    ctx->pc = 0x10FE04u;
label_10fe04:
    // 0x10fe04: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x10fe04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10fe08:
    // 0x10fe08: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x10fe08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_10fe0c:
    // 0x10fe0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10fe0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10fe10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10fe10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fe14: 0x3e00008  jr          $ra
    ctx->pc = 0x10FE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE14u;
        // 0x10fe18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FE1Cu;
    // 0x10fe1c: 0x0  nop
    ctx->pc = 0x10fe1cu;
    // NOP
label_10fe20:
    // 0x10fe20: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x10fe20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x10fe24: 0x14af0004  bne         $a1, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FE24u;
    {
        const bool branch_taken_0x10fe24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x10FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE24u;
        // 0x10fe28: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe24) {
            ctx->pc = 0x10FE38u;
            goto label_10fe38;
        }
    }
    ctx->pc = 0x10FE2Cu;
    // 0x10fe2c: 0x148f0002  bne         $a0, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x10FE2Cu;
    {
        const bool branch_taken_0x10fe2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x10FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE2Cu;
        // 0x10fe30: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe2c) {
            ctx->pc = 0x10FE38u;
            goto label_10fe38;
        }
    }
    ctx->pc = 0x10FE34u;
    // 0x10fe34: 0xade02090  sw          $zero, 0x2090($t7)
    ctx->pc = 0x10fe34u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8336), GPR_U32(ctx, 0));
label_10fe38:
    // 0x10fe38: 0x3e00008  jr          $ra
    ctx->pc = 0x10FE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FE40u;
}
