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

// Function: sub_00102A68
// Address: 0x102a68 - 0x102b50
void sub_00102A68_0x102a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102A68_0x102a68");
#endif

    switch (ctx->pc) {
        case 0x102a90u: goto label_102a90;
        case 0x102aa0u: goto label_102aa0;
        case 0x102aa8u: goto label_102aa8;
        case 0x102aacu: goto label_102aac;
        case 0x102ab4u: goto label_102ab4;
        case 0x102ac4u: goto label_102ac4;
        case 0x102accu: goto label_102acc;
        case 0x102adcu: goto label_102adc;
        case 0x102ae4u: goto label_102ae4;
        case 0x102af4u: goto label_102af4;
        case 0x102afcu: goto label_102afc;
        case 0x102b0cu: goto label_102b0c;
        case 0x102b14u: goto label_102b14;
        case 0x102b24u: goto label_102b24;
        case 0x102b2cu: goto label_102b2c;
        case 0x102b3cu: goto label_102b3c;
        default: break;
    }

    ctx->pc = 0x102a68u;

    // 0x102a68: 0x2caf0007  sltiu       $t7, $a1, 0x7
    ctx->pc = 0x102a68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x102a6c: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x102A6Cu;
    {
        const bool branch_taken_0x102a6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A6Cu;
        // 0x102a70: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a6c) {
            ctx->pc = 0x102B48u;
            goto label_102b48;
        }
    }
    ctx->pc = 0x102A74u;
    // 0x102a74: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x102a74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x102a78: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x102a78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x102a7c: 0x25ce358c  addiu       $t6, $t6, 0x358C
    ctx->pc = 0x102a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13708));
    // 0x102a80: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x102a80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x102a84: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x102a84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x102a88: 0x1a00008  jr          $t5
    ctx->pc = 0x102A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x102A90u: goto label_102a90;
            case 0x102AB4u: goto label_102ab4;
            case 0x102ACCu: goto label_102acc;
            case 0x102AE4u: goto label_102ae4;
            case 0x102AFCu: goto label_102afc;
            case 0x102B14u: goto label_102b14;
            case 0x102B2Cu: goto label_102b2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102A88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x102A90u;
label_102a90:
    // 0x102a90: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x102A90u;
    {
        const bool branch_taken_0x102a90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x102A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A90u;
        // 0x102a94: 0x8c8f0060  lw          $t7, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a90) {
            ctx->pc = 0x102AA8u;
            goto label_102aa8;
        }
    }
    ctx->pc = 0x102A98u;
    // 0x102a98: 0x35ef0200  ori         $t7, $t7, 0x200
    ctx->pc = 0x102a98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)512);
    // 0x102a9c: 0x0  nop
    ctx->pc = 0x102a9cu;
    // NOP
label_102aa0:
    // 0x102aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x102AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AA0u;
        // 0x102aa4: 0xac8f0060  sw          $t7, 0x60($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102AA8u;
label_102aa8:
    // 0x102aa8: 0x240efdff  addiu       $t6, $zero, -0x201
    ctx->pc = 0x102aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_102aac:
    // 0x102aac: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x102AACu;
    {
        const bool branch_taken_0x102aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AACu;
        // 0x102ab0: 0x1ee7824  and         $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102aac) {
            ctx->pc = 0x102AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aa0;
        }
    }
    ctx->pc = 0x102AB4u;
label_102ab4:
    // 0x102ab4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x102AB4u;
    {
        const bool branch_taken_0x102ab4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AB4u;
        // 0x102ab8: 0x8c8f0060  lw          $t7, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ab4) {
            ctx->pc = 0x102AC4u;
            goto label_102ac4;
        }
    }
    ctx->pc = 0x102ABCu;
    // 0x102abc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x102ABCu;
    {
        const bool branch_taken_0x102abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102ABCu;
        // 0x102ac0: 0x35ef0100  ori         $t7, $t7, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102abc) {
            ctx->pc = 0x102AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aa0;
        }
    }
    ctx->pc = 0x102AC4u;
label_102ac4:
    // 0x102ac4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x102AC4u;
    {
        const bool branch_taken_0x102ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AC4u;
        // 0x102ac8: 0x240efeff  addiu       $t6, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ac4) {
            ctx->pc = 0x102AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aac;
        }
    }
    ctx->pc = 0x102ACCu;
label_102acc:
    // 0x102acc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x102ACCu;
    {
        const bool branch_taken_0x102acc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102ACCu;
        // 0x102ad0: 0x8c8f0060  lw          $t7, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102acc) {
            ctx->pc = 0x102ADCu;
            goto label_102adc;
        }
    }
    ctx->pc = 0x102AD4u;
    // 0x102ad4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x102AD4u;
    {
        const bool branch_taken_0x102ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AD4u;
        // 0x102ad8: 0x35ef0008  ori         $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ad4) {
            ctx->pc = 0x102AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aa0;
        }
    }
    ctx->pc = 0x102ADCu;
label_102adc:
    // 0x102adc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x102ADCu;
    {
        const bool branch_taken_0x102adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102ADCu;
        // 0x102ae0: 0x240efff7  addiu       $t6, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102adc) {
            ctx->pc = 0x102AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aac;
        }
    }
    ctx->pc = 0x102AE4u;
label_102ae4:
    // 0x102ae4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x102AE4u;
    {
        const bool branch_taken_0x102ae4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AE4u;
        // 0x102ae8: 0x8c8f0060  lw          $t7, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ae4) {
            ctx->pc = 0x102AF4u;
            goto label_102af4;
        }
    }
    ctx->pc = 0x102AECu;
    // 0x102aec: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x102AECu;
    {
        const bool branch_taken_0x102aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AECu;
        // 0x102af0: 0x35ef0004  ori         $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102aec) {
            ctx->pc = 0x102AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aa0;
        }
    }
    ctx->pc = 0x102AF4u;
label_102af4:
    // 0x102af4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x102AF4u;
    {
        const bool branch_taken_0x102af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AF4u;
        // 0x102af8: 0x240efffb  addiu       $t6, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102af4) {
            ctx->pc = 0x102AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aac;
        }
    }
    ctx->pc = 0x102AFCu;
label_102afc:
    // 0x102afc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x102AFCu;
    {
        const bool branch_taken_0x102afc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AFCu;
        // 0x102b00: 0x8c8f0060  lw          $t7, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102afc) {
            ctx->pc = 0x102B0Cu;
            goto label_102b0c;
        }
    }
    ctx->pc = 0x102B04u;
    // 0x102b04: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x102B04u;
    {
        const bool branch_taken_0x102b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B04u;
        // 0x102b08: 0x35ef0002  ori         $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b04) {
            ctx->pc = 0x102AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aa0;
        }
    }
    ctx->pc = 0x102B0Cu;
label_102b0c:
    // 0x102b0c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x102B0Cu;
    {
        const bool branch_taken_0x102b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B0Cu;
        // 0x102b10: 0x240efffd  addiu       $t6, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b0c) {
            ctx->pc = 0x102AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aac;
        }
    }
    ctx->pc = 0x102B14u;
label_102b14:
    // 0x102b14: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x102B14u;
    {
        const bool branch_taken_0x102b14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B14u;
        // 0x102b18: 0x8c8f0060  lw          $t7, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b14) {
            ctx->pc = 0x102B24u;
            goto label_102b24;
        }
    }
    ctx->pc = 0x102B1Cu;
    // 0x102b1c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x102B1Cu;
    {
        const bool branch_taken_0x102b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B1Cu;
        // 0x102b20: 0x35ef0001  ori         $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b1c) {
            ctx->pc = 0x102AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aa0;
        }
    }
    ctx->pc = 0x102B24u;
label_102b24:
    // 0x102b24: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x102B24u;
    {
        const bool branch_taken_0x102b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B24u;
        // 0x102b28: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b24) {
            ctx->pc = 0x102AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aac;
        }
    }
    ctx->pc = 0x102B2Cu;
label_102b2c:
    // 0x102b2c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x102B2Cu;
    {
        const bool branch_taken_0x102b2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B2Cu;
        // 0x102b30: 0x8c8f0060  lw          $t7, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b2c) {
            ctx->pc = 0x102B3Cu;
            goto label_102b3c;
        }
    }
    ctx->pc = 0x102B34u;
    // 0x102b34: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x102B34u;
    {
        const bool branch_taken_0x102b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B34u;
        // 0x102b38: 0x35ef4000  ori         $t7, $t7, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b34) {
            ctx->pc = 0x102AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102aa0;
        }
    }
    ctx->pc = 0x102B3Cu;
label_102b3c:
    // 0x102b3c: 0x240ebfff  addiu       $t6, $zero, -0x4001
    ctx->pc = 0x102b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x102b40: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x102b40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x102b44: 0xac8f0060  sw          $t7, 0x60($a0)
    ctx->pc = 0x102b44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 15));
label_102b48:
    // 0x102b48: 0x3e00008  jr          $ra
    ctx->pc = 0x102B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102B50u;
}
