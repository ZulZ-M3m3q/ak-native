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

// Function: sub_00216AD0
// Address: 0x216ad0 - 0x216c60
void sub_00216AD0_0x216ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216AD0_0x216ad0");
#endif

    switch (ctx->pc) {
        case 0x216b10u: goto label_216b10;
        case 0x216b34u: goto label_216b34;
        case 0x216b44u: goto label_216b44;
        case 0x216ba4u: goto label_216ba4;
        case 0x216ba8u: goto label_216ba8;
        case 0x216bb4u: goto label_216bb4;
        case 0x216bdcu: goto label_216bdc;
        case 0x216be4u: goto label_216be4;
        case 0x216c0cu: goto label_216c0c;
        case 0x216c1cu: goto label_216c1c;
        case 0x216c4cu: goto label_216c4c;
        case 0x216c54u: goto label_216c54;
        default: break;
    }

    ctx->pc = 0x216ad0u;

    // 0x216ad0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x216ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x216ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216ad8: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x216ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x216adc: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x216adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x216ae0: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x216ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x216ae4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x216ae4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ae8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x216ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x216aec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x216aecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216af0: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x216af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x216af4: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x216af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x216af8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x216af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x216afc: 0x8cb20004  lw          $s2, 0x4($a1)
    ctx->pc = 0x216afcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x216b00: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x216b00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x216b04: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x216B04u;
    {
        const bool branch_taken_0x216b04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B04u;
        // 0x216b08: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b04) {
            ctx->pc = 0x216B74u;
            goto label_216b74;
        }
    }
    ctx->pc = 0x216B0Cu;
    // 0x216b0c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x216b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_216b10:
    // 0x216b10: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x216b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x216b14: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x216b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x216b18: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x216b18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b1c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x216b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x216b20: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x216b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x216b24: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x216b24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x216b28: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x216b28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x216b2c: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x216B2Cu;
    SET_GPR_U32(ctx, 31, 0x216B34u);
    ctx->pc = 0x216B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216B2Cu;
    // 0x216b30: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x216B2Cu, 0x216B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B34u;
label_216b34:
    // 0x216b34: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x216b34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216b38: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x216b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x216b3c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x216B3Cu;
    SET_GPR_U32(ctx, 31, 0x216B44u);
    ctx->pc = 0x216B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216B3Cu;
    // 0x216b40: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x216B3Cu, 0x216B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B44u;
label_216b44:
    // 0x216b44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216B44u;
    {
        const bool branch_taken_0x216b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x216B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B44u;
        // 0x216b48: 0x284f0000  slti        $t7, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b44) {
            ctx->pc = 0x216B5Cu;
            goto label_216b5c;
        }
    }
    ctx->pc = 0x216B4Cu;
    // 0x216b4c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x216b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216b50: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x216b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x216b54: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x216b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x216b58: 0x284f0000  slti        $t7, $v0, 0x0
    ctx->pc = 0x216b58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_216b5c:
    // 0x216b5c: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x216b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x216b60: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x216B60u;
    {
        const bool branch_taken_0x216b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x216b60) {
            ctx->pc = 0x216B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216B60u;
            // 0x216b64: 0x8e51000c  lw          $s1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216B6Cu;
            goto label_216b6c;
        }
    }
    ctx->pc = 0x216B68u;
    // 0x216b68: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x216b68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_216b6c:
    // 0x216b6c: 0x5620ffe8  bnel        $s1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x216B6Cu;
    {
        const bool branch_taken_0x216b6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x216b6c) {
            ctx->pc = 0x216B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216B6Cu;
            // 0x216b70: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216b10;
        }
    }
    ctx->pc = 0x216B74u;
label_216b74:
    // 0x216b74: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x216B74u;
    {
        const bool branch_taken_0x216b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B74u;
        // 0x216b78: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b74) {
            ctx->pc = 0x216BE4u;
            goto label_216be4;
        }
    }
    ctx->pc = 0x216B7Cu;
    // 0x216b7c: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x216b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x216b80: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x216b80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x216b84: 0x164e0015  bne         $s2, $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x216B84u;
    {
        const bool branch_taken_0x216b84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 14));
        ctx->pc = 0x216B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B84u;
        // 0x216b88: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b84) {
            ctx->pc = 0x216BDCu;
            goto label_216bdc;
        }
    }
    ctx->pc = 0x216B8Cu;
    // 0x216b8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x216b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b90: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x216b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216b94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x216b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b98: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x216b98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b9c: 0xc085b42  jal         func_216D08
    ctx->pc = 0x216B9Cu;
    SET_GPR_U32(ctx, 31, 0x216BA4u);
    ctx->pc = 0x216BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216B9Cu;
    // 0x216ba0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216D08u, 0x216B9Cu, 0x216BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BA4u;
label_216ba4:
    // 0x216ba4: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x216ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_216ba8:
    // 0x216ba8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x216ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216bac: 0xae8e0000  sw          $t6, 0x0($s4)
    ctx->pc = 0x216bacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 14));
    // 0x216bb0: 0xa28f0004  sb          $t7, 0x4($s4)
    ctx->pc = 0x216bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 15));
label_216bb4:
    // 0x216bb4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x216bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bb8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x216bb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x216bbc: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x216bbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x216bc0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x216bc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216bc4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x216bc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x216bc8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x216bc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216bcc: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x216bccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x216bd0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x216bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x216bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x216BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216BD4u;
        // 0x216bd8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216BDCu;
label_216bdc:
    // 0x216bdc: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x216BDCu;
    SET_GPR_U32(ctx, 31, 0x216BE4u);
    ctx->pc = 0x216BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216BDCu;
    // 0x216be0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x216BDCu, 0x216BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BE4u;
label_216be4:
    // 0x216be4: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x216be4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216be8: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x216be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x216bec: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x216becu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x216bf0: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x216bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x216bf4: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x216bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x216bf8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x216bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x216bfc: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x216bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x216c00: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x216c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x216c04: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x216C04u;
    SET_GPR_U32(ctx, 31, 0x216C0Cu);
    ctx->pc = 0x216C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C04u;
    // 0x216c08: 0xafaf003c  sw          $t7, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x216C04u, 0x216C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C0Cu;
label_216c0c:
    // 0x216c0c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x216c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216c10: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x216c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x216c14: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x216C14u;
    SET_GPR_U32(ctx, 31, 0x216C1Cu);
    ctx->pc = 0x216C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C14u;
    // 0x216c18: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x216C14u, 0x216C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C1Cu;
label_216c1c:
    // 0x216c1c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216C1Cu;
    {
        const bool branch_taken_0x216c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x216C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C1Cu;
        // 0x216c20: 0x8fae0038  lw          $t6, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c1c) {
            ctx->pc = 0x216C2Cu;
            goto label_216c2c;
        }
    }
    ctx->pc = 0x216C24u;
    // 0x216c24: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x216c24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x216c28: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x216c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_216c2c:
    // 0x216c2c: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x216C2Cu;
    {
        const bool branch_taken_0x216c2c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x216C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C2Cu;
        // 0x216c30: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c2c) {
            ctx->pc = 0x216C54u;
            goto label_216c54;
        }
    }
    ctx->pc = 0x216C34u;
    // 0x216c34: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x216c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c38: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x216c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216c3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x216c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c40: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x216c40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c44: 0xc085b42  jal         func_216D08
    ctx->pc = 0x216C44u;
    SET_GPR_U32(ctx, 31, 0x216C4Cu);
    ctx->pc = 0x216C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C44u;
    // 0x216c48: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216D08u, 0x216C44u, 0x216C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C4Cu;
label_216c4c:
    // 0x216c4c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x216C4Cu;
    {
        const bool branch_taken_0x216c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C4Cu;
        // 0x216c50: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c4c) {
            ctx->pc = 0x216BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216ba8;
        }
    }
    ctx->pc = 0x216C54u;
label_216c54:
    // 0x216c54: 0xa2800004  sb          $zero, 0x4($s4)
    ctx->pc = 0x216c54u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x216c58: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x216C58u;
    {
        const bool branch_taken_0x216c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C58u;
        // 0x216c5c: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c58) {
            ctx->pc = 0x216BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216bb4;
        }
    }
    ctx->pc = 0x216C60u;
}
