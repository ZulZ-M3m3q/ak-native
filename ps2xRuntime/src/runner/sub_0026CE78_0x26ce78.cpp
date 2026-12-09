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

// Function: sub_0026CE78
// Address: 0x26ce78 - 0x26d218
void sub_0026CE78_0x26ce78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CE78_0x26ce78");
#endif

    switch (ctx->pc) {
        case 0x26ce98u: goto label_26ce98;
        case 0x26cec0u: goto label_26cec0;
        case 0x26cee4u: goto label_26cee4;
        case 0x26cf08u: goto label_26cf08;
        case 0x26cf58u: goto label_26cf58;
        case 0x26cf78u: goto label_26cf78;
        case 0x26cfb4u: goto label_26cfb4;
        case 0x26cfe4u: goto label_26cfe4;
        case 0x26d000u: goto label_26d000;
        case 0x26d064u: goto label_26d064;
        case 0x26d080u: goto label_26d080;
        case 0x26d09cu: goto label_26d09c;
        case 0x26d0a8u: goto label_26d0a8;
        case 0x26d0c8u: goto label_26d0c8;
        case 0x26d130u: goto label_26d130;
        case 0x26d134u: goto label_26d134;
        case 0x26d158u: goto label_26d158;
        case 0x26d184u: goto label_26d184;
        case 0x26d188u: goto label_26d188;
        case 0x26d1a0u: goto label_26d1a0;
        case 0x26d1d4u: goto label_26d1d4;
        case 0x26d1f4u: goto label_26d1f4;
        case 0x26d20cu: goto label_26d20c;
        default: break;
    }

    ctx->pc = 0x26ce78u;

    // 0x26ce78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26ce78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26ce7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26ce7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26ce80: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26ce80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26ce84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26ce84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26ce88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26ce88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26ce8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26ce90: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26ce90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26ce94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_26ce98:
    // 0x26ce98: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x26ce98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26ce9c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ce9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26cea0: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x26cea0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x26cea4: 0x8deea9c4  lw          $t6, -0x563C($t7)
    ctx->pc = 0x26cea4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A9C4u));
    // 0x26cea8: 0x22d6818  mult        $t5, $s1, $t5
    ctx->pc = 0x26cea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x26ceac: 0x8e42a9c0  lw          $v0, -0x5640($s2)
    ctx->pc = 0x26ceacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294945216)));
    // 0x26ceb0: 0x1c26023  subu        $t4, $t6, $v0
    ctx->pc = 0x26ceb0u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x26ceb4: 0x18d782b  sltu        $t7, $t4, $t5
    ctx->pc = 0x26ceb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x26ceb8: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x26CEB8u;
    {
        const bool branch_taken_0x26ceb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CEB8u;
        // 0x26cebc: 0x191782b  sltu        $t7, $t4, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ceb8) {
            ctx->pc = 0x26CEE4u;
            goto label_26cee4;
        }
    }
    ctx->pc = 0x26CEC0u;
label_26cec0:
    // 0x26cec0: 0x4d7821  addu        $t7, $v0, $t5
    ctx->pc = 0x26cec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x26cec4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26cec4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cec8: 0xae4fa9c0  sw          $t7, -0x5640($s2)
    ctx->pc = 0x26cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294945216), GPR_U32(ctx, 15));
    // 0x26cecc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26ceccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26ced0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26ced0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ced4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26ced4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26ced8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26ced8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26cedc: 0x3e00008  jr          $ra
    ctx->pc = 0x26CEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CEDCu;
        // 0x26cee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CEE4u;
label_26cee4:
    // 0x26cee4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x26CEE4u;
    {
        const bool branch_taken_0x26cee4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CEE4u;
        // 0x26cee8: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cee4) {
            ctx->pc = 0x26CF08u;
            goto label_26cf08;
        }
    }
    ctx->pc = 0x26CEECu;
    // 0x26ceec: 0x191001b  divu        $zero, $t4, $s1
    ctx->pc = 0x26ceecu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x26cef0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x26CEF0u;
    {
        const bool branch_taken_0x26cef0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cef0) {
            ctx->pc = 0x26CEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CEF0u;
            // 0x26cef4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CEF8u;
            goto label_26cef8;
        }
    }
    ctx->pc = 0x26CEF8u;
label_26cef8:
    // 0x26cef8: 0x7012  mflo        $t6
    ctx->pc = 0x26cef8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x26cefc: 0x22e6818  mult        $t5, $s1, $t6
    ctx->pc = 0x26cefcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x26cf00: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x26CF00u;
    {
        const bool branch_taken_0x26cf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF00u;
        // 0x26cf04: 0xae6e0000  sw          $t6, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf00) {
            ctx->pc = 0x26CEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26cec0;
        }
    }
    ctx->pc = 0x26CF08u;
label_26cf08:
    // 0x26cf08: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x26cf08u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x26cf0c: 0x8dcfa9c8  lw          $t7, -0x5638($t6)
    ctx->pc = 0x26cf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294945224)));
    // 0x26cf10: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x26cf10u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x26cf14: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x26cf14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x26cf18: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x26cf18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x26cf1c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x26cf1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x26cf20: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
    ctx->pc = 0x26CF20u;
    {
        const bool branch_taken_0x26cf20 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF20u;
        // 0x26cf24: 0x1af8021  addu        $s0, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf20) {
            ctx->pc = 0x26CF50u;
            goto label_26cf50;
        }
    }
    ctx->pc = 0x26CF28u;
    // 0x26cf28: 0x258f000f  addiu       $t7, $t4, 0xF
    ctx->pc = 0x26cf28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 15));
    // 0x26cf2c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x26cf2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x26cf30: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x26cf30u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x26cf34: 0x25ce3770  addiu       $t6, $t6, 0x3770
    ctx->pc = 0x26cf34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14192));
    // 0x26cf38: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x26cf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x26cf3c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x26cf3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x26cf40: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x26cf40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x26cf44: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x26cf44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x26cf48: 0xac4d0000  sw          $t5, 0x0($v0)
    ctx->pc = 0x26cf48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
    // 0x26cf4c: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x26cf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
label_26cf50:
    // 0x26cf50: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x26CF50u;
    SET_GPR_U32(ctx, 31, 0x26CF58u);
    ctx->pc = 0x26CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CF50u;
    // 0x26cf54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x26CF50u, 0x26CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF58u;
label_26cf58:
    // 0x26cf58: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x26CF58u;
    {
        const bool branch_taken_0x26cf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF58u;
        // 0x26cf5c: 0xae42a9c0  sw          $v0, -0x5640($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294945216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf58) {
            ctx->pc = 0x26CFBCu;
            goto label_26cfbc;
        }
    }
    ctx->pc = 0x26CF60u;
    // 0x26cf60: 0x2e2f0081  sltiu       $t7, $s1, 0x81
    ctx->pc = 0x26cf60u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x26cf64: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x26CF64u;
    {
        const bool branch_taken_0x26cf64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF64u;
        // 0x26cf68: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf64) {
            ctx->pc = 0x26CFA4u;
            goto label_26cfa4;
        }
    }
    ctx->pc = 0x26CF6Cu;
    // 0x26cf6c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26cf6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26cf70: 0x25ee3770  addiu       $t6, $t7, 0x3770
    ctx->pc = 0x26cf70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x26cf74: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x26cf74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
label_26cf78:
    // 0x26cf78: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x26cf78u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x26cf7c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x26cf7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x26cf80: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x26cf80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x26cf84: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x26cf84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x26cf88: 0x8dec0000  lw          $t4, 0x0($t7)
    ctx->pc = 0x26cf88u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x26cf8c: 0x55800015  bnel        $t4, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x26CF8Cu;
    {
        const bool branch_taken_0x26cf8c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x26cf8c) {
            ctx->pc = 0x26CF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CF8Cu;
            // 0x26cf90: 0x8d8e0000  lw          $t6, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CFE4u;
            goto label_26cfe4;
        }
    }
    ctx->pc = 0x26CF94u;
    // 0x26cf94: 0x25ad0010  addiu       $t5, $t5, 0x10
    ctx->pc = 0x26cf94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x26cf98: 0x2daf0081  sltiu       $t7, $t5, 0x81
    ctx->pc = 0x26cf98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x26cf9c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x26CF9Cu;
    {
        const bool branch_taken_0x26cf9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF9Cu;
        // 0x26cfa0: 0x25af000f  addiu       $t7, $t5, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf9c) {
            ctx->pc = 0x26CF78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26cf78;
        }
    }
    ctx->pc = 0x26CFA4u;
label_26cfa4:
    // 0x26cfa4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26cfa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26cfa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26cfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfac: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x26CFACu;
    SET_GPR_U32(ctx, 31, 0x26CFB4u);
    ctx->pc = 0x26CFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CFACu;
    // 0x26cfb0: 0xade0a9c4  sw          $zero, -0x563C($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294945220), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x26CFACu, 0x26CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CFB4u;
label_26cfb4:
    // 0x26cfb4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26cfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26cfb8: 0xade2a9c0  sw          $v0, -0x5640($t7)
    ctx->pc = 0x26cfb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x34A9C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34A9C0u, _value); } while (0);
label_26cfbc:
    // 0x26cfbc: 0x3c0c0035  lui         $t4, 0x35
    ctx->pc = 0x26cfbcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)53 << 16));
    // 0x26cfc0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26cfc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26cfc4: 0x8deea9c0  lw          $t6, -0x5640($t7)
    ctx->pc = 0x26cfc4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A9C0u));
    // 0x26cfc8: 0x8d8da9c8  lw          $t5, -0x5638($t4)
    ctx->pc = 0x26cfc8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x34A9C8u));
    // 0x26cfcc: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x26cfccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x26cfd0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26cfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26cfd4: 0x1b06821  addu        $t5, $t5, $s0
    ctx->pc = 0x26cfd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x26cfd8: 0xadeea9c4  sw          $t6, -0x563C($t7)
    ctx->pc = 0x26cfd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x34A9C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34A9C4u, _value); } while (0);
    // 0x26cfdc: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x26CFDCu;
    {
        const bool branch_taken_0x26cfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CFDCu;
        // 0x26cfe0: 0xad8da9c8  sw          $t5, -0x5638($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 4294945224), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cfdc) {
            ctx->pc = 0x26CE98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ce98;
        }
    }
    ctx->pc = 0x26CFE4u;
label_26cfe4:
    // 0x26cfe4: 0x18d6821  addu        $t5, $t4, $t5
    ctx->pc = 0x26cfe4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x26cfe8: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x26cfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x26cfec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26cfecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26cff0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26cff0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26cff4: 0xadeda9c4  sw          $t5, -0x563C($t7)
    ctx->pc = 0x26cff4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x34A9C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34A9C4u, _value); } while (0);
    // 0x26cff8: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x26CFF8u;
    {
        const bool branch_taken_0x26cff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CFF8u;
        // 0x26cffc: 0xadcca9c0  sw          $t4, -0x5640($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294945216), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cff8) {
            ctx->pc = 0x26CE98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ce98;
        }
    }
    ctx->pc = 0x26D000u;
label_26d000:
    // 0x26d000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26d004: 0x24ac000f  addiu       $t4, $a1, 0xF
    ctx->pc = 0x26d004u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x26d008: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26d008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26d00c: 0x24ce000f  addiu       $t6, $a2, 0xF
    ctx->pc = 0x26d00cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x26d010: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26d010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26d014: 0x2caf0081  sltiu       $t7, $a1, 0x81
    ctx->pc = 0x26d014u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x26d018: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26d018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26d01c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26d01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d020: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26d020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26d024: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26d024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26d028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26d02c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26d02cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d030: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x26d030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d034: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x26D034u;
    {
        const bool branch_taken_0x26d034 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D034u;
        // 0x26d038: 0x2ccd0081  sltiu       $t5, $a2, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d034) {
            ctx->pc = 0x26D064u;
            goto label_26d064;
        }
    }
    ctx->pc = 0x26D03Cu;
    // 0x26d03c: 0x15a0000a  bnez        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x26D03Cu;
    {
        const bool branch_taken_0x26d03c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D03Cu;
        // 0x26d040: 0x240ffff0  addiu       $t7, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d03c) {
            ctx->pc = 0x26D068u;
            goto label_26d068;
        }
    }
    ctx->pc = 0x26D044u;
    // 0x26d044: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26d044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d048: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x26d048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d04c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26d04cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26d050: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26d050u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d054: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26d054u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26d058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26d058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d05c: 0x8080062  j           func_200188
    ctx->pc = 0x26D05Cu;
    ctx->pc = 0x26D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D05Cu;
    // 0x26d060: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200188u;
    sub_00200188_0x200188(rdram, ctx, runtime); return;
    ctx->pc = 0x26D064u;
label_26d064:
    // 0x26d064: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x26d064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
label_26d068:
    // 0x26d068: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x26d068u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x26d06c: 0x18f7824  and         $t7, $t4, $t7
    ctx->pc = 0x26d06cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x26d070: 0x11ee000f  beq         $t7, $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x26D070u;
    {
        const bool branch_taken_0x26d070 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x26D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D070u;
        // 0x26d074: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d070) {
            ctx->pc = 0x26D0B0u;
            goto label_26d0b0;
        }
    }
    ctx->pc = 0x26D078u;
    // 0x26d078: 0xc094550  jal         func_251540
    ctx->pc = 0x26D078u;
    SET_GPR_U32(ctx, 31, 0x26D080u);
    ctx->pc = 0x26D07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D078u;
    // 0x26d07c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x26D078u, 0x26D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D080u;
label_26d080:
    // 0x26d080: 0x251782b  sltu        $t7, $s2, $s1
    ctx->pc = 0x26d080u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x26d084: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26d084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26d088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d08c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d090: 0x22f300a  movz        $a2, $s1, $t7
    ctx->pc = 0x26d090u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x26d094: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x26D094u;
    SET_GPR_U32(ctx, 31, 0x26D09Cu);
    ctx->pc = 0x26D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D094u;
    // 0x26d098: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x26D094u, 0x26D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D09Cu;
label_26d09c:
    // 0x26d09c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26d09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0a0: 0xc094590  jal         func_251640
    ctx->pc = 0x26D0A0u;
    SET_GPR_U32(ctx, 31, 0x26D0A8u);
    ctx->pc = 0x26D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D0A0u;
    // 0x26d0a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x26D0A0u, 0x26D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0A8u;
label_26d0a8:
    // 0x26d0a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26d0a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26d0acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26d0b0:
    // 0x26d0b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26d0b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26d0b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26d0b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d0b8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26d0b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26d0bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26d0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x26D0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D0C0u;
        // 0x26d0c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D0C8u;
label_26d0c8:
    // 0x26d0c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26d0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26d0cc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x26d0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x26d0d0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x26d0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x26d0d4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x26d0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x26d0d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26d0d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26d0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x26d0e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26d0e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26d0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x26d0e8: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x26d0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x26d0ec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26d0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x26d0f0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x26d0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26d0f4: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x26d0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x26d0f8: 0x108f0017  beq         $a0, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x26D0F8u;
    {
        const bool branch_taken_0x26d0f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x26D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D0F8u;
        // 0x26d0fc: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d0f8) {
            ctx->pc = 0x26D158u;
            goto label_26d158;
        }
    }
    ctx->pc = 0x26D100u;
    // 0x26d100: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D100u;
    {
        const bool branch_taken_0x26d100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D100u;
        // 0x26d104: 0x2486fffc  addiu       $a2, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d100) {
            ctx->pc = 0x26D110u;
            goto label_26d110;
        }
    }
    ctx->pc = 0x26D108u;
    // 0x26d108: 0x8c8ffffc  lw          $t7, -0x4($a0)
    ctx->pc = 0x26d108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
    // 0x26d10c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26d10cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_26d110:
    // 0x26d110: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x26d110u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x26d114: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x26d114u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x26d118: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x26d118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26d11c: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x26d11cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    // 0x26d120: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x26d120u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    // 0x26d124: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x26d124u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x26d128: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x26D128u;
    SET_GPR_U32(ctx, 31, 0x26D130u);
    ctx->pc = 0x26D12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D128u;
    // 0x26d12c: 0x862023  subu        $a0, $a0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x26D128u, 0x26D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D130u;
label_26d130:
    // 0x26d130: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x26d130u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
label_26d134:
    // 0x26d134: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26d134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d138: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26d138u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26d13c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x26d13cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d140: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26d140u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26d144: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x26d144u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d148: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x26d148u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x26d14c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26d14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26d150: 0x3e00008  jr          $ra
    ctx->pc = 0x26D150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D150u;
        // 0x26d154: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D158u;
label_26d158:
    // 0x26d158: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x26d158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26d15c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x26d15cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d160: 0x857823  subu        $t7, $a0, $a1
    ctx->pc = 0x26d160u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26d164: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x26d164u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x26d168: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x26d168u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x26d16c: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x26d16cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x26d170: 0x11a00026  beqz        $t5, . + 4 + (0x26 << 2)
    ctx->pc = 0x26D170u;
    {
        const bool branch_taken_0x26d170 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D170u;
        // 0x26d174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d170) {
            ctx->pc = 0x26D20Cu;
            goto label_26d20c;
        }
    }
    ctx->pc = 0x26D178u;
    // 0x26d178: 0xda880  sll         $s5, $t5, 2
    ctx->pc = 0x26d178u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x26d17c: 0xc094550  jal         func_251540
    ctx->pc = 0x26D17Cu;
    SET_GPR_U32(ctx, 31, 0x26D184u);
    ctx->pc = 0x26D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D17Cu;
    // 0x26d180: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x26D17Cu, 0x26D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D184u;
label_26d184:
    // 0x26d184: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x26d184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26d188:
    // 0x26d188: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26d188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26d18c: 0x2658023  subu        $s0, $s3, $a1
    ctx->pc = 0x26d18cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x26d190: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26d190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d194: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x26d194u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d198: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x26D198u;
    SET_GPR_U32(ctx, 31, 0x26D1A0u);
    ctx->pc = 0x26D19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D198u;
    // 0x26d19c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x26D198u, 0x26D1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D1A0u;
label_26d1a0:
    // 0x26d1a0: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x26d1a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x26d1a4: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x26D1A4u;
    {
        const bool branch_taken_0x26d1a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d1a4) {
            ctx->pc = 0x26D1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D1A4u;
            // 0x26d1a8: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D1B8u;
            goto label_26d1b8;
        }
    }
    ctx->pc = 0x26D1ACu;
    // 0x26d1ac: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x26d1acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x26d1b0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26d1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26d1b4: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x26d1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_26d1b8:
    // 0x26d1b8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x26d1b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x26d1bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26d1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d1c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26d1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d1c4: 0x1f37823  subu        $t7, $t7, $s3
    ctx->pc = 0x26d1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x26d1c8: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x26d1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d1cc: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x26D1CCu;
    SET_GPR_U32(ctx, 31, 0x26D1D4u);
    ctx->pc = 0x26D1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D1CCu;
    // 0x26d1d0: 0x22f8021  addu        $s0, $s1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x26D1CCu, 0x26D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D1D4u;
label_26d1d4:
    // 0x26d1d4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x26d1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26d1d8: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x26d1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x26d1dc: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x26d1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x26d1e0: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x26d1e0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x26d1e4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26D1E4u;
    {
        const bool branch_taken_0x26d1e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D1E4u;
        // 0x26d1e8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d1e4) {
            ctx->pc = 0x26D1F8u;
            goto label_26d1f8;
        }
    }
    ctx->pc = 0x26D1ECu;
    // 0x26d1ec: 0xc094590  jal         func_251640
    ctx->pc = 0x26D1ECu;
    SET_GPR_U32(ctx, 31, 0x26D1F4u);
    ctx->pc = 0x26D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D1ECu;
    // 0x26d1f0: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x26D1ECu, 0x26D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D1F4u;
label_26d1f4:
    // 0x26d1f4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x26d1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_26d1f8:
    // 0x26d1f8: 0x1f57021  addu        $t6, $t7, $s5
    ctx->pc = 0x26d1f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x26d1fc: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x26d1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x26d200: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26d200u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26d204: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x26D204u;
    {
        const bool branch_taken_0x26d204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D204u;
        // 0x26d208: 0xae4e0008  sw          $t6, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d204) {
            ctx->pc = 0x26D134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d134;
        }
    }
    ctx->pc = 0x26D20Cu;
label_26d20c:
    // 0x26d20c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x26D20Cu;
    {
        const bool branch_taken_0x26d20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D20Cu;
        // 0x26d210: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d20c) {
            ctx->pc = 0x26D188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d188;
        }
    }
    ctx->pc = 0x26D214u;
    // 0x26d214: 0x0  nop
    ctx->pc = 0x26d214u;
    // NOP
    ctx->pc = 0x26d218u;
}
