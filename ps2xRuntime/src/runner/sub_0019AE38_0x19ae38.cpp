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

// Function: sub_0019AE38
// Address: 0x19ae38 - 0x19af70
void sub_0019AE38_0x19ae38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AE38_0x19ae38");
#endif

    switch (ctx->pc) {
        case 0x19ae58u: goto label_19ae58;
        case 0x19aeb0u: goto label_19aeb0;
        case 0x19aee8u: goto label_19aee8;
        case 0x19af20u: goto label_19af20;
        case 0x19af2cu: goto label_19af2c;
        case 0x19af3cu: goto label_19af3c;
        case 0x19af40u: goto label_19af40;
        case 0x19af4cu: goto label_19af4c;
        case 0x19af68u: goto label_19af68;
        default: break;
    }

    ctx->pc = 0x19ae38u;

    // 0x19ae38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ae38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ae3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19ae3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ae40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ae44: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19ae44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19ae48: 0x248447c0  addiu       $a0, $a0, 0x47C0
    ctx->pc = 0x19ae48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18368));
    // 0x19ae4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ae4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ae50: 0x8067fa2  j           func_19FE88
    ctx->pc = 0x19AE50u;
    ctx->pc = 0x19AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE50u;
    // 0x19ae54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    sub_0019FE88_0x19fe88(rdram, ctx, runtime); return;
    ctx->pc = 0x19AE58u;
label_19ae58:
    // 0x19ae58: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x19ae58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x19ae5c: 0xac850060  sw          $a1, 0x60($a0)
    ctx->pc = 0x19ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 5));
    // 0x19ae60: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x19ae60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x19ae64: 0x25ced9c0  addiu       $t6, $t6, -0x2640
    ctx->pc = 0x19ae64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957504));
    // 0x19ae68: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x19ae68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x19ae6c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19ae6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19ae70: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x19ae70u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19ae74: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19ae74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x19ae78: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19ae78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x19ae7c: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x19ae7cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x19ae80: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x19ae80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x19ae84: 0x240f0500  addiu       $t7, $zero, 0x500
    ctx->pc = 0x19ae84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x19ae88: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x19ae88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x19ae8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19ae8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae90: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19ae90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19ae94: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19ae94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae98: 0xa48f0002  sh          $t7, 0x2($a0)
    ctx->pc = 0x19ae98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 15));
    // 0x19ae9c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x19ae9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aea0: 0xa48e0004  sh          $t6, 0x4($a0)
    ctx->pc = 0x19aea0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 14));
    // 0x19aea4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x19aea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aea8: 0x248d0010  addiu       $t5, $a0, 0x10
    ctx->pc = 0x19aea8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x19aeac: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x19aeacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19aeb0:
    // 0x19aeb0: 0x8d0f0000  lw          $t7, 0x0($t0)
    ctx->pc = 0x19aeb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x19aeb4: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x19aeb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x19aeb8: 0x8d0e0004  lw          $t6, 0x4($t0)
    ctx->pc = 0x19aeb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x19aebc: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19aebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x19aec0: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x19aec0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19aec4: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x19aec4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x19aec8: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x19aec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x19aecc: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x19aeccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19aed0: 0xfdaf0000  sd          $t7, 0x0($t5)
    ctx->pc = 0x19aed0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 15));
    // 0x19aed4: 0x581fff6  bgez        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x19AED4u;
    {
        const bool branch_taken_0x19aed4 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x19AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AED4u;
        // 0x19aed8: 0x25ad0008  addiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aed4) {
            ctx->pc = 0x19AEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19aeb0;
        }
    }
    ctx->pc = 0x19AEDCu;
    // 0x19aedc: 0x27ab0008  addiu       $t3, $sp, 0x8
    ctx->pc = 0x19aedcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x19aee0: 0x260d0028  addiu       $t5, $s0, 0x28
    ctx->pc = 0x19aee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x19aee4: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x19aee4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19aee8:
    // 0x19aee8: 0x8d2f0000  lw          $t7, 0x0($t1)
    ctx->pc = 0x19aee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x19aeec: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x19aeecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x19aef0: 0x8d2e0004  lw          $t6, 0x4($t1)
    ctx->pc = 0x19aef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x19aef4: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x19aef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x19aef8: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x19aef8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19aefc: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x19aefcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x19af00: 0xad6e0004  sw          $t6, 0x4($t3)
    ctx->pc = 0x19af00u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
    // 0x19af04: 0xdfaf0008  ld          $t7, 0x8($sp)
    ctx->pc = 0x19af04u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19af08: 0xfdaf0000  sd          $t7, 0x0($t5)
    ctx->pc = 0x19af08u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 15));
    // 0x19af0c: 0x581fff6  bgez        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x19AF0Cu;
    {
        const bool branch_taken_0x19af0c = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x19AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF0Cu;
        // 0x19af10: 0x25ad0008  addiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af0c) {
            ctx->pc = 0x19AEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19aee8;
        }
    }
    ctx->pc = 0x19AF14u;
    // 0x19af14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19af14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19af18: 0xc066bec  jal         func_19AFB0
    ctx->pc = 0x19AF18u;
    SET_GPR_U32(ctx, 31, 0x19AF20u);
    ctx->pc = 0x19AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AF18u;
    // 0x19af1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AFB0u, 0x19AF18u, 0x19AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF20u;
label_19af20:
    // 0x19af20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19af20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19af24: 0xc066bfe  jal         func_19AFF8
    ctx->pc = 0x19AF24u;
    SET_GPR_U32(ctx, 31, 0x19AF2Cu);
    ctx->pc = 0x19AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AF24u;
    // 0x19af28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AFF8u, 0x19AF24u, 0x19AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF2Cu;
label_19af2c:
    // 0x19af2c: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x19AF2Cu;
    {
        const bool branch_taken_0x19af2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF2Cu;
        // 0x19af30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af2c) {
            ctx->pc = 0x19AF68u;
            goto label_19af68;
        }
    }
    ctx->pc = 0x19AF34u;
    // 0x19af34: 0xc066bdc  jal         func_19AF70
    ctx->pc = 0x19AF34u;
    SET_GPR_U32(ctx, 31, 0x19AF3Cu);
    ctx->pc = 0x19AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AF34u;
    // 0x19af38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AF70u, 0x19AF34u, 0x19AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF3Cu;
label_19af3c:
    // 0x19af3c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x19af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_19af40:
    // 0x19af40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19af40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19af44: 0xc066c26  jal         func_19B098
    ctx->pc = 0x19AF44u;
    SET_GPR_U32(ctx, 31, 0x19AF4Cu);
    ctx->pc = 0x19AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AF44u;
    // 0x19af48: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B098u, 0x19AF44u, 0x19AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF4Cu;
label_19af4c:
    // 0x19af4c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19af4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19af50: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19af50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19af54: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x19af54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19af58: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x19af58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19af5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19af5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19af60: 0x3e00008  jr          $ra
    ctx->pc = 0x19AF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF60u;
        // 0x19af64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AF68u;
label_19af68:
    // 0x19af68: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x19AF68u;
    {
        const bool branch_taken_0x19af68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF68u;
        // 0x19af6c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af68) {
            ctx->pc = 0x19AF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19af40;
        }
    }
    ctx->pc = 0x19AF70u;
}
