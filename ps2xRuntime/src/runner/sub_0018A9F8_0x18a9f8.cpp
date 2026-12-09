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

// Function: sub_0018A9F8
// Address: 0x18a9f8 - 0x18aaf8
void sub_0018A9F8_0x18a9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A9F8_0x18a9f8");
#endif

    switch (ctx->pc) {
        case 0x18aa00u: goto label_18aa00;
        case 0x18aa3cu: goto label_18aa3c;
        case 0x18aa60u: goto label_18aa60;
        case 0x18aa88u: goto label_18aa88;
        case 0x18aa98u: goto label_18aa98;
        case 0x18aaecu: goto label_18aaec;
        default: break;
    }

    ctx->pc = 0x18a9f8u;

    // 0x18a9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x18A9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A9F8u;
        // 0x18a9fc: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AA00u;
label_18aa00:
    // 0x18aa00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18aa04: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x18aa04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
    // 0x18aa08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18aa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18aa0c: 0x38e70001  xori        $a3, $a3, 0x1
    ctx->pc = 0x18aa0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x18aa10: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18aa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18aa14: 0x7382b  sltu        $a3, $zero, $a3
    ctx->pc = 0x18aa14u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x18aa18: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x18aa18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18aa1c: 0xac860028  sw          $a2, 0x28($a0)
    ctx->pc = 0x18aa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
    // 0x18aa20: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x18aa20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18aa24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18aa24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aa28: 0x1e77823  subu        $t7, $t7, $a3
    ctx->pc = 0x18aa28u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x18aa2c: 0xa60f002c  sh          $t7, 0x2C($s0)
    ctx->pc = 0x18aa2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 15));
    // 0x18aa30: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x18aa30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aa34: 0xc0609a6  jal         func_182698
    ctx->pc = 0x18AA34u;
    SET_GPR_U32(ctx, 31, 0x18AA3Cu);
    ctx->pc = 0x18AA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AA34u;
    // 0x18aa38: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182698u, 0x18AA34u, 0x18AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA3Cu;
label_18aa3c:
    // 0x18aa3c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x18aa3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aa40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18aa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18aa44: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18aa44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18aa48: 0xae0e1108  sw          $t6, 0x1108($s0)
    ctx->pc = 0x18aa48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4360), GPR_U32(ctx, 14));
    // 0x18aa4c: 0xa20f0008  sb          $t7, 0x8($s0)
    ctx->pc = 0x18aa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x18aa50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18aa50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aa54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18aa54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aa58: 0x3e00008  jr          $ra
    ctx->pc = 0x18AA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA58u;
        // 0x18aa5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AA60u;
label_18aa60:
    // 0x18aa60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18aa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18aa64: 0x80af0008  lb          $t7, 0x8($a1)
    ctx->pc = 0x18aa64u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x18aa68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18aa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18aa6c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18aa6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18aa70: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18AA70u;
    {
        const bool branch_taken_0x18aa70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA70u;
        // 0x18aa74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa70) {
            ctx->pc = 0x18AA84u;
            goto label_18aa84;
        }
    }
    ctx->pc = 0x18AA78u;
    // 0x18aa78: 0x80cf0008  lb          $t7, 0x8($a2)
    ctx->pc = 0x18aa78u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x18aa7c: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x18AA7Cu;
    {
        const bool branch_taken_0x18aa7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18aa7c) {
            ctx->pc = 0x18AA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18AA7Cu;
            // 0x18aa80: 0x8ccc0024  lw          $t4, 0x24($a2) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18AA98u;
            goto label_18aa98;
        }
    }
    ctx->pc = 0x18AA84u;
label_18aa84:
    // 0x18aa84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_18aa88:
    // 0x18aa88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18aa88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aa8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18aa8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18aa90: 0x3e00008  jr          $ra
    ctx->pc = 0x18AA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA90u;
        // 0x18aa94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AA98u;
label_18aa98:
    // 0x18aa98: 0x8caf0024  lw          $t7, 0x24($a1)
    ctx->pc = 0x18aa98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x18aa9c: 0x8ccd0028  lw          $t5, 0x28($a2)
    ctx->pc = 0x18aa9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x18aaa0: 0x8cae0028  lw          $t6, 0x28($a1)
    ctx->pc = 0x18aaa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x18aaa4: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x18aaa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x18aaa8: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x18aaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
    // 0x18aaac: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x18aaacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x18aab0: 0x84c90038  lh          $t1, 0x38($a2)
    ctx->pc = 0x18aab0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x18aab4: 0x8caa0004  lw          $t2, 0x4($a1)
    ctx->pc = 0x18aab4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x18aab8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x18aab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18aabc: 0x84ab0038  lh          $t3, 0x38($a1)
    ctx->pc = 0x18aabcu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x18aac0: 0x8cac0030  lw          $t4, 0x30($a1)
    ctx->pc = 0x18aac0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x18aac4: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x18aac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aac8: 0x8cad0034  lw          $t5, 0x34($a1)
    ctx->pc = 0x18aac8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x18aacc: 0xae0e0028  sw          $t6, 0x28($s0)
    ctx->pc = 0x18aaccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 14));
    // 0x18aad0: 0xae0c0030  sw          $t4, 0x30($s0)
    ctx->pc = 0x18aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 12));
    // 0x18aad4: 0xae0d0034  sw          $t5, 0x34($s0)
    ctx->pc = 0x18aad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 13));
    // 0x18aad8: 0xa60b0038  sh          $t3, 0x38($s0)
    ctx->pc = 0x18aad8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 11));
    // 0x18aadc: 0xa609003a  sh          $t1, 0x3A($s0)
    ctx->pc = 0x18aadcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 9));
    // 0x18aae0: 0xa20f0008  sb          $t7, 0x8($s0)
    ctx->pc = 0x18aae0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x18aae4: 0xc0609a6  jal         func_182698
    ctx->pc = 0x18AAE4u;
    SET_GPR_U32(ctx, 31, 0x18AAECu);
    ctx->pc = 0x18AAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AAE4u;
    // 0x18aae8: 0xae0a0004  sw          $t2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182698u, 0x18AAE4u, 0x18AAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAECu;
label_18aaec:
    // 0x18aaec: 0xae021108  sw          $v0, 0x1108($s0)
    ctx->pc = 0x18aaecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4360), GPR_U32(ctx, 2));
    // 0x18aaf0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x18AAF0u;
    {
        const bool branch_taken_0x18aaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AAF0u;
        // 0x18aaf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aaf0) {
            ctx->pc = 0x18AA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aa88;
        }
    }
    ctx->pc = 0x18AAF8u;
}
