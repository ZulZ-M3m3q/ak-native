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

// Function: sub_00166B08
// Address: 0x166b08 - 0x166c00
void sub_00166B08_0x166b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166B08_0x166b08");
#endif

    switch (ctx->pc) {
        case 0x166b44u: goto label_166b44;
        case 0x166b60u: goto label_166b60;
        case 0x166b68u: goto label_166b68;
        case 0x166b9cu: goto label_166b9c;
        default: break;
    }

    ctx->pc = 0x166b08u;

    // 0x166b08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166b0c: 0x2ccf0002  sltiu       $t7, $a2, 0x2
    ctx->pc = 0x166b0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x166b10: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x166b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x166b14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x166b18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x166b1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x166b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b20: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x166b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x166b24: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x166b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x166b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b2c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x166B2Cu;
    {
        const bool branch_taken_0x166b2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x166B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B2Cu;
        // 0x166b30: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b2c) {
            ctx->pc = 0x166B40u;
            goto label_166b40;
        }
    }
    ctx->pc = 0x166B34u;
    // 0x166b34: 0x2cef003c  sltiu       $t7, $a3, 0x3C
    ctx->pc = 0x166b34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x166b38: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x166B38u;
    {
        const bool branch_taken_0x166b38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x166b38) {
            ctx->pc = 0x166B60u;
            goto label_166b60;
        }
    }
    ctx->pc = 0x166B40u;
label_166b40:
    // 0x166b40: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x166b40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166b44:
    // 0x166b44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166b44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166b48: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x166b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166b4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166b50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x166b50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166b54: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x166b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x166b58: 0x3e00008  jr          $ra
    ctx->pc = 0x166B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B58u;
        // 0x166b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166B60u;
label_166b60:
    // 0x166b60: 0xc059830  jal         func_1660C0
    ctx->pc = 0x166B60u;
    SET_GPR_U32(ctx, 31, 0x166B68u);
    ctx->pc = 0x166B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166B60u;
    // 0x166b64: 0xe62818  mult        $a1, $a3, $a2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x166B60u, 0x166B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166B68u;
label_166b68:
    // 0x166b68: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x166B68u;
    {
        const bool branch_taken_0x166b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B68u;
        // 0x166b6c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b68) {
            ctx->pc = 0x166B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166b44;
        }
    }
    ctx->pc = 0x166B70u;
    // 0x166b70: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x166b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x166b74: 0x11c0fff3  beqz        $t6, . + 4 + (-0xD << 2)
    ctx->pc = 0x166B74u;
    {
        const bool branch_taken_0x166b74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B74u;
        // 0x166b78: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b74) {
            ctx->pc = 0x166B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166b44;
        }
    }
    ctx->pc = 0x166B7Cu;
    // 0x166b7c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x166b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x166b80: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x166b80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x166b84: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x166b84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x166b88: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x166B88u;
    {
        const bool branch_taken_0x166b88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B88u;
        // 0x166b8c: 0xae4e000c  sw          $t6, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b88) {
            ctx->pc = 0x166BC0u;
            goto label_166bc0;
        }
    }
    ctx->pc = 0x166B90u;
    // 0x166b90: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x166b90u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b94: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x166b94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x166b98: 0x22e6821  addu        $t5, $s1, $t6
    ctx->pc = 0x166b98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_166b9c:
    // 0x166b9c: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x166b9cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166ba0: 0xad8d0014  sw          $t5, 0x14($t4)
    ctx->pc = 0x166ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 13));
    // 0x166ba4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x166ba4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x166ba8: 0xadca0000  sw          $t2, 0x0($t6)
    ctx->pc = 0x166ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 10));
    // 0x166bac: 0xa1c00004  sb          $zero, 0x4($t6)
    ctx->pc = 0x166bacu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x166bb0: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x166bb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x166bb4: 0x170782b  sltu        $t7, $t3, $s0
    ctx->pc = 0x166bb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x166bb8: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x166BB8u;
    {
        const bool branch_taken_0x166bb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x166BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BB8u;
        // 0x166bbc: 0x1b16821  addu        $t5, $t5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166bb8) {
            ctx->pc = 0x166B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166b9c;
        }
    }
    ctx->pc = 0x166BC0u;
label_166bc0:
    // 0x166bc0: 0x260fffff  addiu       $t7, $s0, -0x1
    ctx->pc = 0x166bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x166bc4: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x166bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
    // 0x166bc8: 0xae4f0014  sw          $t7, 0x14($s2)
    ctx->pc = 0x166bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 15));
    // 0x166bcc: 0xae4e0010  sw          $t6, 0x10($s2)
    ctx->pc = 0x166bccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
    // 0x166bd0: 0xae510018  sw          $s1, 0x18($s2)
    ctx->pc = 0x166bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
    // 0x166bd4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x166bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166bd8: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x166bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x166bdc: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x166BDCu;
    {
        const bool branch_taken_0x166bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BDCu;
        // 0x166be0: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166bdc) {
            ctx->pc = 0x166B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166b44;
        }
    }
    ctx->pc = 0x166BE4u;
    // 0x166be4: 0x0  nop
    ctx->pc = 0x166be4u;
    // NOP
    // 0x166be8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x166becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x166bf0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x166bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x166bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166bf8: 0x80598dc  j           func_166370
    ctx->pc = 0x166BF8u;
    ctx->pc = 0x166BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166BF8u;
    // 0x166bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x166C00u;
}
