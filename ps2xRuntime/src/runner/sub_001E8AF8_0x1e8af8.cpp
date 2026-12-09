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

// Function: sub_001E8AF8
// Address: 0x1e8af8 - 0x1e8c88
void sub_001E8AF8_0x1e8af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8AF8_0x1e8af8");
#endif

    switch (ctx->pc) {
        case 0x1e8b38u: goto label_1e8b38;
        case 0x1e8b44u: goto label_1e8b44;
        case 0x1e8b54u: goto label_1e8b54;
        case 0x1e8b88u: goto label_1e8b88;
        case 0x1e8b98u: goto label_1e8b98;
        case 0x1e8ba0u: goto label_1e8ba0;
        case 0x1e8bfcu: goto label_1e8bfc;
        case 0x1e8c08u: goto label_1e8c08;
        case 0x1e8c18u: goto label_1e8c18;
        case 0x1e8c48u: goto label_1e8c48;
        case 0x1e8c58u: goto label_1e8c58;
        case 0x1e8c60u: goto label_1e8c60;
        case 0x1e8c68u: goto label_1e8c68;
        default: break;
    }

    ctx->pc = 0x1e8af8u;

    // 0x1e8af8: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1e8af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1e8afc: 0x8082914  j           func_20A450
    ctx->pc = 0x1E8AFCu;
    ctx->pc = 0x1E8B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AFCu;
    // 0x1e8b00: 0x8c441360  lw          $a0, 0x1360($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A450u;
    sub_0020A450_0x20a450(rdram, ctx, runtime); return;
    ctx->pc = 0x1E8B04u;
    // 0x1e8b04: 0x0  nop
    ctx->pc = 0x1e8b04u;
    // NOP
    // 0x1e8b08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e8b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e8b0c: 0x3c030045  lui         $v1, 0x45
    ctx->pc = 0x1e8b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)69 << 16));
    // 0x1e8b10: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1e8b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1e8b14: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1e8b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1e8b18: 0x247182c0  addiu       $s1, $v1, -0x7D40
    ctx->pc = 0x1e8b18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935232));
    // 0x1e8b1c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e8b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e8b20: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1e8b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1e8b24: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1e8b24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4482E4u));
    // 0x1e8b28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8B28u;
    {
        const bool branch_taken_0x1e8b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B28u;
        // 0x1e8b2c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b28) {
            ctx->pc = 0x1E8B38u;
            goto label_1e8b38;
        }
    }
    ctx->pc = 0x1E8B30u;
    // 0x1e8b30: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1E8B30u;
    {
        const bool branch_taken_0x1e8b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B30u;
        // 0x1e8b34: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b30) {
            ctx->pc = 0x1E8BACu;
            goto label_1e8bac;
        }
    }
    ctx->pc = 0x1E8B38u;
label_1e8b38:
    // 0x1e8b38: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x1e8b38u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x1e8b3c: 0xc08291c  jal         func_20A470
    ctx->pc = 0x1E8B3Cu;
    SET_GPR_U32(ctx, 31, 0x1E8B44u);
    ctx->pc = 0x1E8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B3Cu;
    // 0x1e8b40: 0x8e44135c  lw          $a0, 0x135C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A470u, 0x1E8B3Cu, 0x1E8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B44u;
label_1e8b44:
    // 0x1e8b44: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8B44u;
    {
        const bool branch_taken_0x1e8b44 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1E8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B44u;
        // 0x1e8b48: 0x3c070045  lui         $a3, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)69 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b44) {
            ctx->pc = 0x1E8B54u;
            goto label_1e8b54;
        }
    }
    ctx->pc = 0x1E8B4Cu;
    // 0x1e8b4c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E8B4Cu;
    {
        const bool branch_taken_0x1e8b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B4Cu;
        // 0x1e8b50: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b4c) {
            ctx->pc = 0x1E8BACu;
            goto label_1e8bac;
        }
    }
    ctx->pc = 0x1E8B54u;
label_1e8b54:
    // 0x1e8b54: 0x3c090045  lui         $t1, 0x45
    ctx->pc = 0x1e8b54u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)69 << 16));
    // 0x1e8b58: 0x24e78340  addiu       $a3, $a3, -0x7CC0
    ctx->pc = 0x1e8b58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935360));
    // 0x1e8b5c: 0x3c0b001f  lui         $t3, 0x1F
    ctx->pc = 0x1e8b5cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)31 << 16));
    // 0x1e8b60: 0xacf00014  sw          $s0, 0x14($a3)
    ctx->pc = 0x1e8b60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 16));
    // 0x1e8b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e8b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b68: 0x25299880  addiu       $t1, $t1, -0x6780
    ctx->pc = 0x1e8b68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294940800));
    // 0x1e8b6c: 0x256b8af8  addiu       $t3, $t3, -0x7508
    ctx->pc = 0x1e8b6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294937336));
    // 0x1e8b70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e8b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e8b74: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1e8b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e8b78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e8b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8b7c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1e8b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e8b80: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1E8B80u;
    SET_GPR_U32(ctx, 31, 0x1E8B88u);
    ctx->pc = 0x1E8B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B80u;
    // 0x1e8b84: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1E8B80u, 0x1E8B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B88u;
label_1e8b88:
    // 0x1e8b88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8B88u;
    {
        const bool branch_taken_0x1e8b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B88u;
        // 0x1e8b8c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b88) {
            ctx->pc = 0x1E8BA0u;
            goto label_1e8ba0;
        }
    }
    ctx->pc = 0x1E8B90u;
    // 0x1e8b90: 0xc082910  jal         func_20A440
    ctx->pc = 0x1E8B90u;
    SET_GPR_U32(ctx, 31, 0x1E8B98u);
    ctx->pc = 0x1E8B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B90u;
    // 0x1e8b94: 0x8e44135c  lw          $a0, 0x135C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1E8B90u, 0x1E8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B98u;
label_1e8b98:
    // 0x1e8b98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8B98u;
    {
        const bool branch_taken_0x1e8b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B98u;
        // 0x1e8b9c: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b98) {
            ctx->pc = 0x1E8BACu;
            goto label_1e8bac;
        }
    }
    ctx->pc = 0x1E8BA0u;
label_1e8ba0:
    // 0x1e8ba0: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1e8ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1e8ba4: 0xac621358  sw          $v0, 0x1358($v1)
    ctx->pc = 0x1e8ba4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x341358u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341358u, _value); } while (0);
    // 0x1e8ba8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e8ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8bac:
    // 0x1e8bac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e8bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8bb0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e8bb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e8bb4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e8bb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8bb8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e8bb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BBCu;
        // 0x1e8bc0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8BC4u;
    // 0x1e8bc4: 0x0  nop
    ctx->pc = 0x1e8bc4u;
    // NOP
    // 0x1e8bc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e8bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e8bcc: 0x3c030045  lui         $v1, 0x45
    ctx->pc = 0x1e8bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)69 << 16));
    // 0x1e8bd0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1e8bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1e8bd4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1e8bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1e8bd8: 0x247282c0  addiu       $s2, $v1, -0x7D40
    ctx->pc = 0x1e8bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935232));
    // 0x1e8bdc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e8bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e8be0: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1e8be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1e8be4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1e8be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1e8be8: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1e8be8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4482E4u));
    // 0x1e8bec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8BECu;
    {
        const bool branch_taken_0x1e8bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BECu;
        // 0x1e8bf0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bec) {
            ctx->pc = 0x1E8BFCu;
            goto label_1e8bfc;
        }
    }
    ctx->pc = 0x1E8BF4u;
    // 0x1e8bf4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1E8BF4u;
    {
        const bool branch_taken_0x1e8bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BF4u;
        // 0x1e8bf8: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bf4) {
            ctx->pc = 0x1E8C6Cu;
            goto label_1e8c6c;
        }
    }
    ctx->pc = 0x1E8BFCu;
label_1e8bfc:
    // 0x1e8bfc: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1e8bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1e8c00: 0xc08291c  jal         func_20A470
    ctx->pc = 0x1E8C00u;
    SET_GPR_U32(ctx, 31, 0x1E8C08u);
    ctx->pc = 0x1E8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C00u;
    // 0x1e8c04: 0x8e04135c  lw          $a0, 0x135C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A470u, 0x1E8C00u, 0x1E8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C08u;
label_1e8c08:
    // 0x1e8c08: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8C08u;
    {
        const bool branch_taken_0x1e8c08 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1E8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C08u;
        // 0x1e8c0c: 0x3c070045  lui         $a3, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)69 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c08) {
            ctx->pc = 0x1E8C18u;
            goto label_1e8c18;
        }
    }
    ctx->pc = 0x1E8C10u;
    // 0x1e8c10: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1E8C10u;
    {
        const bool branch_taken_0x1e8c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C10u;
        // 0x1e8c14: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c10) {
            ctx->pc = 0x1E8C6Cu;
            goto label_1e8c6c;
        }
    }
    ctx->pc = 0x1E8C18u;
label_1e8c18:
    // 0x1e8c18: 0x3c130045  lui         $s3, 0x45
    ctx->pc = 0x1e8c18u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)69 << 16));
    // 0x1e8c1c: 0x24e78340  addiu       $a3, $a3, -0x7CC0
    ctx->pc = 0x1e8c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935360));
    // 0x1e8c20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e8c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c24: 0xacf10004  sw          $s1, 0x4($a3)
    ctx->pc = 0x1e8c24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 17));
    // 0x1e8c28: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1e8c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e8c2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e8c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e8c30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e8c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c34: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1e8c34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e8c38: 0x26699880  addiu       $t1, $s3, -0x6780
    ctx->pc = 0x1e8c38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940800));
    // 0x1e8c3c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1e8c3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8c40: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1E8C40u;
    SET_GPR_U32(ctx, 31, 0x1E8C48u);
    ctx->pc = 0x1E8C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C40u;
    // 0x1e8c44: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1E8C40u, 0x1E8C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C48u;
label_1e8c48:
    // 0x1e8c48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8C48u;
    {
        const bool branch_taken_0x1e8c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8c48) {
            ctx->pc = 0x1E8C60u;
            goto label_1e8c60;
        }
    }
    ctx->pc = 0x1E8C50u;
    // 0x1e8c50: 0xc082910  jal         func_20A440
    ctx->pc = 0x1E8C50u;
    SET_GPR_U32(ctx, 31, 0x1E8C58u);
    ctx->pc = 0x1E8C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C50u;
    // 0x1e8c54: 0x8e04135c  lw          $a0, 0x135C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1E8C50u, 0x1E8C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C58u;
label_1e8c58:
    // 0x1e8c58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8C58u;
    {
        const bool branch_taken_0x1e8c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C58u;
        // 0x1e8c5c: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c58) {
            ctx->pc = 0x1E8C6Cu;
            goto label_1e8c6c;
        }
    }
    ctx->pc = 0x1E8C60u;
label_1e8c60:
    // 0x1e8c60: 0xc082910  jal         func_20A440
    ctx->pc = 0x1E8C60u;
    SET_GPR_U32(ctx, 31, 0x1E8C68u);
    ctx->pc = 0x1E8C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C60u;
    // 0x1e8c64: 0x8e04135c  lw          $a0, 0x135C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1E8C60u, 0x1E8C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C68u;
label_1e8c68:
    // 0x1e8c68: 0x8e629880  lw          $v0, -0x6780($s3)
    ctx->pc = 0x1e8c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294940800)));
label_1e8c6c:
    // 0x1e8c6c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e8c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e8c70: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e8c70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8c74: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e8c74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e8c78: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e8c78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8c7c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e8c7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8c80: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C80u;
        // 0x1e8c84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8C88u;
}
