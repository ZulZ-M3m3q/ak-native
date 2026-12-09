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

// Function: sub_0023BBE0
// Address: 0x23bbe0 - 0x23bc78
void sub_0023BBE0_0x23bbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BBE0_0x23bbe0");
#endif

    switch (ctx->pc) {
        case 0x23bbe0u: goto label_23bbe0;
        case 0x23bbe4u: goto label_23bbe4;
        case 0x23bbe8u: goto label_23bbe8;
        case 0x23bbecu: goto label_23bbec;
        case 0x23bbf0u: goto label_23bbf0;
        case 0x23bbf4u: goto label_23bbf4;
        case 0x23bbf8u: goto label_23bbf8;
        case 0x23bbfcu: goto label_23bbfc;
        case 0x23bc00u: goto label_23bc00;
        case 0x23bc04u: goto label_23bc04;
        case 0x23bc08u: goto label_23bc08;
        case 0x23bc0cu: goto label_23bc0c;
        case 0x23bc10u: goto label_23bc10;
        case 0x23bc14u: goto label_23bc14;
        case 0x23bc18u: goto label_23bc18;
        case 0x23bc1cu: goto label_23bc1c;
        case 0x23bc20u: goto label_23bc20;
        case 0x23bc24u: goto label_23bc24;
        case 0x23bc28u: goto label_23bc28;
        case 0x23bc2cu: goto label_23bc2c;
        case 0x23bc30u: goto label_23bc30;
        case 0x23bc34u: goto label_23bc34;
        case 0x23bc38u: goto label_23bc38;
        case 0x23bc3cu: goto label_23bc3c;
        case 0x23bc40u: goto label_23bc40;
        case 0x23bc44u: goto label_23bc44;
        case 0x23bc48u: goto label_23bc48;
        case 0x23bc4cu: goto label_23bc4c;
        case 0x23bc50u: goto label_23bc50;
        case 0x23bc54u: goto label_23bc54;
        case 0x23bc58u: goto label_23bc58;
        case 0x23bc5cu: goto label_23bc5c;
        case 0x23bc60u: goto label_23bc60;
        case 0x23bc64u: goto label_23bc64;
        case 0x23bc68u: goto label_23bc68;
        case 0x23bc6cu: goto label_23bc6c;
        case 0x23bc70u: goto label_23bc70;
        case 0x23bc74u: goto label_23bc74;
        default: break;
    }

    ctx->pc = 0x23bbe0u;

label_23bbe0:
    // 0x23bbe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23bbe4:
    // 0x23bbe4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23bbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_23bbe8:
    // 0x23bbe8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23bbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_23bbec:
    // 0x23bbec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23bbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23bbf0:
    // 0x23bbf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23bbf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23bbf4:
    // 0x23bbf4: 0x1085001a  beq         $a0, $a1, . + 4 + (0x1A << 2)
label_23bbf8:
    if (ctx->pc == 0x23BBF8u) {
        ctx->pc = 0x23BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBF4u;
        // 0x23bbf8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BBFCu;
        goto label_23bbfc;
    }
    ctx->pc = 0x23BBF4u;
    {
        const bool branch_taken_0x23bbf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x23BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBF4u;
        // 0x23bbf8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bbf4) {
            ctx->pc = 0x23BC60u;
            goto label_23bc60;
        }
    }
    ctx->pc = 0x23BBFCu;
label_23bbfc:
    // 0x23bbfc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23bbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23bc00:
    // 0x23bc00: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23bc04:
    if (ctx->pc == 0x23BC04u) {
        ctx->pc = 0x23BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC00u;
        // 0x23bc04: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BC08u;
        goto label_23bc08;
    }
    ctx->pc = 0x23BC00u;
    {
        const bool branch_taken_0x23bc00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC00u;
        // 0x23bc04: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc00) {
            ctx->pc = 0x23BC54u;
            goto label_23bc54;
        }
    }
    ctx->pc = 0x23BC08u;
label_23bc08:
    // 0x23bc08: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23bc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23bc0c:
    // 0x23bc0c: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23bc0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23bc10:
    // 0x23bc10: 0x1c0f809  jalr        $t6
label_23bc14:
    if (ctx->pc == 0x23BC14u) {
        ctx->pc = 0x23BC18u;
        goto label_23bc18;
    }
    ctx->pc = 0x23BC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BC18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BC10u, 0x23BC18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BC18u;
label_23bc18:
    // 0x23bc18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23bc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23bc1c:
    // 0x23bc1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23bc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23bc20:
    // 0x23bc20: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23bc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23bc24:
    // 0x23bc24: 0x40f809  jalr        $v0
label_23bc28:
    if (ctx->pc == 0x23BC28u) {
        ctx->pc = 0x23BC2Cu;
        goto label_23bc2c;
    }
    ctx->pc = 0x23BC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23BC2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BC24u, 0x23BC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BC2Cu;
label_23bc2c:
    // 0x23bc2c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23bc30:
    if (ctx->pc == 0x23BC30u) {
        ctx->pc = 0x23BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC2Cu;
        // 0x23bc30: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BC34u;
        goto label_23bc34;
    }
    ctx->pc = 0x23BC2Cu;
    {
        const bool branch_taken_0x23bc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bc2c) {
            ctx->pc = 0x23BC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BC2Cu;
            // 0x23bc30: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BC54u;
            goto label_23bc54;
        }
    }
    ctx->pc = 0x23BC34u;
label_23bc34:
    // 0x23bc34: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23bc34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23bc38:
    // 0x23bc38: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23bc3c:
    if (ctx->pc == 0x23BC3Cu) {
        ctx->pc = 0x23BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC38u;
        // 0x23bc3c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BC40u;
        goto label_23bc40;
    }
    ctx->pc = 0x23BC38u;
    {
        const bool branch_taken_0x23bc38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC38u;
        // 0x23bc3c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc38) {
            ctx->pc = 0x23BC50u;
            goto label_23bc50;
        }
    }
    ctx->pc = 0x23BC40u;
label_23bc40:
    // 0x23bc40: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23bc40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23bc44:
    // 0x23bc44: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23bc44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23bc48:
    // 0x23bc48: 0x1c0f809  jalr        $t6
label_23bc4c:
    if (ctx->pc == 0x23BC4Cu) {
        ctx->pc = 0x23BC50u;
        goto label_23bc50;
    }
    ctx->pc = 0x23BC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BC50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BC48u, 0x23BC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BC50u;
label_23bc50:
    // 0x23bc50: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23bc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23bc54:
    // 0x23bc54: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x23bc54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_23bc58:
    // 0x23bc58: 0x5611ffe9  bnel        $s0, $s1, . + 4 + (-0x17 << 2)
label_23bc5c:
    if (ctx->pc == 0x23BC5Cu) {
        ctx->pc = 0x23BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC58u;
        // 0x23bc5c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BC60u;
        goto label_23bc60;
    }
    ctx->pc = 0x23BC58u;
    {
        const bool branch_taken_0x23bc58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x23bc58) {
            ctx->pc = 0x23BC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BC58u;
            // 0x23bc5c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bc00;
        }
    }
    ctx->pc = 0x23BC60u;
label_23bc60:
    // 0x23bc60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23bc60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23bc64:
    // 0x23bc64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23bc64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_23bc68:
    // 0x23bc68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23bc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23bc6c:
    // 0x23bc6c: 0x3e00008  jr          $ra
label_23bc70:
    if (ctx->pc == 0x23BC70u) {
        ctx->pc = 0x23BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC6Cu;
        // 0x23bc70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BC74u;
        goto label_23bc74;
    }
    ctx->pc = 0x23BC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC6Cu;
        // 0x23bc70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BC74u;
label_23bc74:
    // 0x23bc74: 0x0  nop
    ctx->pc = 0x23bc74u;
    // NOP
    ctx->pc = 0x23bc78u;
}
