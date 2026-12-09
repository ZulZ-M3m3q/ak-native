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

// Function: sub_00234AF0
// Address: 0x234af0 - 0x234c80
void sub_00234AF0_0x234af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234AF0_0x234af0");
#endif

    switch (ctx->pc) {
        case 0x234b30u: goto label_234b30;
        case 0x234b54u: goto label_234b54;
        case 0x234b64u: goto label_234b64;
        case 0x234bc4u: goto label_234bc4;
        case 0x234bc8u: goto label_234bc8;
        case 0x234bd4u: goto label_234bd4;
        case 0x234bfcu: goto label_234bfc;
        case 0x234c04u: goto label_234c04;
        case 0x234c2cu: goto label_234c2c;
        case 0x234c3cu: goto label_234c3c;
        case 0x234c6cu: goto label_234c6c;
        case 0x234c74u: goto label_234c74;
        default: break;
    }

    ctx->pc = 0x234af0u;

    // 0x234af0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x234af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x234af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234af8: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x234af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x234afc: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x234afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x234b00: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x234b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x234b04: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x234b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b08: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x234b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x234b0c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x234b0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b10: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x234b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x234b14: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x234b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x234b18: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x234b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x234b1c: 0x8cb20004  lw          $s2, 0x4($a1)
    ctx->pc = 0x234b1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x234b20: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x234b20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x234b24: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x234B24u;
    {
        const bool branch_taken_0x234b24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B24u;
        // 0x234b28: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b24) {
            ctx->pc = 0x234B94u;
            goto label_234b94;
        }
    }
    ctx->pc = 0x234B2Cu;
    // 0x234b2c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x234b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_234b30:
    // 0x234b30: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x234b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x234b34: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x234b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x234b38: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x234b38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b3c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x234b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x234b40: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x234b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x234b44: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x234b44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x234b48: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x234b48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x234b4c: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x234B4Cu;
    SET_GPR_U32(ctx, 31, 0x234B54u);
    ctx->pc = 0x234B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B4Cu;
    // 0x234b50: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x234B4Cu, 0x234B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B54u;
label_234b54:
    // 0x234b54: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x234b54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x234b58: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x234b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x234b5c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x234B5Cu;
    SET_GPR_U32(ctx, 31, 0x234B64u);
    ctx->pc = 0x234B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B5Cu;
    // 0x234b60: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x234B5Cu, 0x234B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B64u;
label_234b64:
    // 0x234b64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x234B64u;
    {
        const bool branch_taken_0x234b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B64u;
        // 0x234b68: 0x284f0000  slti        $t7, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b64) {
            ctx->pc = 0x234B7Cu;
            goto label_234b7c;
        }
    }
    ctx->pc = 0x234B6Cu;
    // 0x234b6c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x234b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234b70: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x234b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x234b74: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x234b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x234b78: 0x284f0000  slti        $t7, $v0, 0x0
    ctx->pc = 0x234b78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_234b7c:
    // 0x234b7c: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x234b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234b80: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x234B80u;
    {
        const bool branch_taken_0x234b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234b80) {
            ctx->pc = 0x234B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234B80u;
            // 0x234b84: 0x8e51000c  lw          $s1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234B8Cu;
            goto label_234b8c;
        }
    }
    ctx->pc = 0x234B88u;
    // 0x234b88: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x234b88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_234b8c:
    // 0x234b8c: 0x5620ffe8  bnel        $s1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x234B8Cu;
    {
        const bool branch_taken_0x234b8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x234b8c) {
            ctx->pc = 0x234B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234B8Cu;
            // 0x234b90: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234b30;
        }
    }
    ctx->pc = 0x234B94u;
label_234b94:
    // 0x234b94: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x234B94u;
    {
        const bool branch_taken_0x234b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B94u;
        // 0x234b98: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b94) {
            ctx->pc = 0x234C04u;
            goto label_234c04;
        }
    }
    ctx->pc = 0x234B9Cu;
    // 0x234b9c: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x234b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x234ba0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x234ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x234ba4: 0x164e0015  bne         $s2, $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x234BA4u;
    {
        const bool branch_taken_0x234ba4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 14));
        ctx->pc = 0x234BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234BA4u;
        // 0x234ba8: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ba4) {
            ctx->pc = 0x234BFCu;
            goto label_234bfc;
        }
    }
    ctx->pc = 0x234BACu;
    // 0x234bac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x234bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234bb0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x234bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x234bb4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x234bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234bb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x234bb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234bbc: 0xc08e446  jal         func_239118
    ctx->pc = 0x234BBCu;
    SET_GPR_U32(ctx, 31, 0x234BC4u);
    ctx->pc = 0x234BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234BBCu;
    // 0x234bc0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239118u, 0x234BBCu, 0x234BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BC4u;
label_234bc4:
    // 0x234bc4: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x234bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_234bc8:
    // 0x234bc8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x234bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234bcc: 0xae8e0000  sw          $t6, 0x0($s4)
    ctx->pc = 0x234bccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 14));
    // 0x234bd0: 0xa28f0004  sb          $t7, 0x4($s4)
    ctx->pc = 0x234bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 15));
label_234bd4:
    // 0x234bd4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x234bd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234bd8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x234bd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234bdc: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x234bdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x234be0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x234be0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x234be4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x234be4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x234be8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x234be8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x234bec: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x234becu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x234bf0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x234bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x234bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x234BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234BF4u;
        // 0x234bf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234BFCu;
label_234bfc:
    // 0x234bfc: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x234BFCu;
    SET_GPR_U32(ctx, 31, 0x234C04u);
    ctx->pc = 0x234C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234BFCu;
    // 0x234c00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x234BFCu, 0x234C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C04u;
label_234c04:
    // 0x234c04: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x234c04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234c08: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x234c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x234c0c: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x234c0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x234c10: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x234c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x234c14: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x234c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x234c18: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x234c18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x234c1c: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x234c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x234c20: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x234c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x234c24: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x234C24u;
    SET_GPR_U32(ctx, 31, 0x234C2Cu);
    ctx->pc = 0x234C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C24u;
    // 0x234c28: 0xafaf003c  sw          $t7, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x234C24u, 0x234C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C2Cu;
label_234c2c:
    // 0x234c2c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x234c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x234c30: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x234c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x234c34: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x234C34u;
    SET_GPR_U32(ctx, 31, 0x234C3Cu);
    ctx->pc = 0x234C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C34u;
    // 0x234c38: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x234C34u, 0x234C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C3Cu;
label_234c3c:
    // 0x234c3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x234C3Cu;
    {
        const bool branch_taken_0x234c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C3Cu;
        // 0x234c40: 0x8fae0038  lw          $t6, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c3c) {
            ctx->pc = 0x234C4Cu;
            goto label_234c4c;
        }
    }
    ctx->pc = 0x234C44u;
    // 0x234c44: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x234c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x234c48: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x234c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_234c4c:
    // 0x234c4c: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x234C4Cu;
    {
        const bool branch_taken_0x234c4c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x234C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C4Cu;
        // 0x234c50: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c4c) {
            ctx->pc = 0x234C74u;
            goto label_234c74;
        }
    }
    ctx->pc = 0x234C54u;
    // 0x234c54: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x234c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x234c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x234c5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x234c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c60: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x234c60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c64: 0xc08e446  jal         func_239118
    ctx->pc = 0x234C64u;
    SET_GPR_U32(ctx, 31, 0x234C6Cu);
    ctx->pc = 0x234C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C64u;
    // 0x234c68: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239118u, 0x234C64u, 0x234C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C6Cu;
label_234c6c:
    // 0x234c6c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x234C6Cu;
    {
        const bool branch_taken_0x234c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C6Cu;
        // 0x234c70: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c6c) {
            ctx->pc = 0x234BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234bc8;
        }
    }
    ctx->pc = 0x234C74u;
label_234c74:
    // 0x234c74: 0xa2800004  sb          $zero, 0x4($s4)
    ctx->pc = 0x234c74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x234c78: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x234C78u;
    {
        const bool branch_taken_0x234c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C78u;
        // 0x234c7c: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c78) {
            ctx->pc = 0x234BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234bd4;
        }
    }
    ctx->pc = 0x234C80u;
}
