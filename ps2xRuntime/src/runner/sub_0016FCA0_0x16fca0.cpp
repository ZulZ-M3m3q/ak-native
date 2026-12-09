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

// Function: sub_0016FCA0
// Address: 0x16fca0 - 0x16fd30
void sub_0016FCA0_0x16fca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FCA0_0x16fca0");
#endif

    switch (ctx->pc) {
        case 0x16fca0u: goto label_16fca0;
        case 0x16fca4u: goto label_16fca4;
        case 0x16fca8u: goto label_16fca8;
        case 0x16fcacu: goto label_16fcac;
        case 0x16fcb0u: goto label_16fcb0;
        case 0x16fcb4u: goto label_16fcb4;
        case 0x16fcb8u: goto label_16fcb8;
        case 0x16fcbcu: goto label_16fcbc;
        case 0x16fcc0u: goto label_16fcc0;
        case 0x16fcc4u: goto label_16fcc4;
        case 0x16fcc8u: goto label_16fcc8;
        case 0x16fcccu: goto label_16fccc;
        case 0x16fcd0u: goto label_16fcd0;
        case 0x16fcd4u: goto label_16fcd4;
        case 0x16fcd8u: goto label_16fcd8;
        case 0x16fcdcu: goto label_16fcdc;
        case 0x16fce0u: goto label_16fce0;
        case 0x16fce4u: goto label_16fce4;
        case 0x16fce8u: goto label_16fce8;
        case 0x16fcecu: goto label_16fcec;
        case 0x16fcf0u: goto label_16fcf0;
        case 0x16fcf4u: goto label_16fcf4;
        case 0x16fcf8u: goto label_16fcf8;
        case 0x16fcfcu: goto label_16fcfc;
        case 0x16fd00u: goto label_16fd00;
        case 0x16fd04u: goto label_16fd04;
        case 0x16fd08u: goto label_16fd08;
        case 0x16fd0cu: goto label_16fd0c;
        case 0x16fd10u: goto label_16fd10;
        case 0x16fd14u: goto label_16fd14;
        case 0x16fd18u: goto label_16fd18;
        case 0x16fd1cu: goto label_16fd1c;
        case 0x16fd20u: goto label_16fd20;
        case 0x16fd24u: goto label_16fd24;
        case 0x16fd28u: goto label_16fd28;
        case 0x16fd2cu: goto label_16fd2c;
        default: break;
    }

    ctx->pc = 0x16fca0u;

label_16fca0:
    // 0x16fca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16fca4:
    // 0x16fca4: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x16fca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_16fca8:
    // 0x16fca8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16fca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16fcac:
    // 0x16fcac: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16fcacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16fcb0:
    // 0x16fcb0: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16fcb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16fcb4:
    // 0x16fcb4: 0x8dcd0038  lw          $t5, 0x38($t6)
    ctx->pc = 0x16fcb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_16fcb8:
    // 0x16fcb8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x16fcb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_16fcbc:
    // 0x16fcbc: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16fcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16fcc0:
    // 0x16fcc0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16fcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16fcc4:
    // 0x16fcc4: 0x25ef34a0  addiu       $t7, $t7, 0x34A0
    ctx->pc = 0x16fcc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13472));
label_16fcc8:
    // 0x16fcc8: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x16fcc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_16fccc:
    // 0x16fccc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16fcccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16fcd0:
    // 0x16fcd0: 0xddcd0000  ld          $t5, 0x0($t6)
    ctx->pc = 0x16fcd0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 14), 0)));
label_16fcd4:
    // 0x16fcd4: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x16fcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
label_16fcd8:
    // 0x16fcd8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x16fcd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16fcdc:
    // 0x16fcdc: 0x11a0000f  beqz        $t5, . + 4 + (0xF << 2)
label_16fce0:
    if (ctx->pc == 0x16FCE0u) {
        ctx->pc = 0x16FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FCDCu;
        // 0x16fce0: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FCE4u;
        goto label_16fce4;
    }
    ctx->pc = 0x16FCDCu;
    {
        const bool branch_taken_0x16fcdc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FCDCu;
        // 0x16fce0: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fcdc) {
            ctx->pc = 0x16FD1Cu;
            goto label_16fd1c;
        }
    }
    ctx->pc = 0x16FCE4u;
label_16fce4:
    // 0x16fce4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16fce8:
    // 0x16fce8: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x16fce8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_16fcec:
    // 0x16fcec: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16fcecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16fcf0:
    // 0x16fcf0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16fcf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16fcf4:
    // 0x16fcf4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_16fcf8:
    if (ctx->pc == 0x16FCF8u) {
        ctx->pc = 0x16FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FCF4u;
        // 0x16fcf8: 0x18e7021  addu        $t6, $t4, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FCFCu;
        goto label_16fcfc;
    }
    ctx->pc = 0x16FCF4u;
    {
        const bool branch_taken_0x16fcf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FCF4u;
        // 0x16fcf8: 0x18e7021  addu        $t6, $t4, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fcf4) {
            ctx->pc = 0x16FD28u;
            goto label_16fd28;
        }
    }
    ctx->pc = 0x16FCFCu;
label_16fcfc:
    // 0x16fcfc: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16fcfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16fd00:
    // 0x16fd00: 0xd7882  srl         $t7, $t5, 2
    ctx->pc = 0x16fd00u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_16fd04:
    // 0x16fd04: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16fd04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16fd08:
    // 0x16fd08: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16fd08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16fd0c:
    // 0x16fd0c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16fd0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16fd10:
    // 0x16fd10: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16fd10u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16fd14:
    // 0x16fd14: 0x1c0f809  jalr        $t6
label_16fd18:
    if (ctx->pc == 0x16FD18u) {
        ctx->pc = 0x16FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD14u;
        // 0x16fd18: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FD1Cu;
        goto label_16fd1c;
    }
    ctx->pc = 0x16FD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16FD1Cu);
        ctx->pc = 0x16FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD14u;
        // 0x16fd18: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FD14u, 0x16FD1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16FD1Cu;
label_16fd1c:
    // 0x16fd1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16fd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16fd20:
    // 0x16fd20: 0x3e00008  jr          $ra
label_16fd24:
    if (ctx->pc == 0x16FD24u) {
        ctx->pc = 0x16FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD20u;
        // 0x16fd24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FD28u;
        goto label_16fd28;
    }
    ctx->pc = 0x16FD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD20u;
        // 0x16fd24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FD28u;
label_16fd28:
    // 0x16fd28: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_16fd2c:
    if (ctx->pc == 0x16FD2Cu) {
        ctx->pc = 0x16FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD28u;
        // 0x16fd2c: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FD30u;
        goto label_fallthrough_0x16fd28;
    }
    ctx->pc = 0x16FD28u;
    {
        const bool branch_taken_0x16fd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD28u;
        // 0x16fd2c: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fd28) {
            ctx->pc = 0x16FD10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fd10;
        }
    }
label_fallthrough_0x16fd28:
    ctx->pc = 0x16FD30u;
}
