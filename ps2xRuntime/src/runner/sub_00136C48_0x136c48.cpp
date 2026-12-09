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

// Function: sub_00136C48
// Address: 0x136c48 - 0x136d38
void sub_00136C48_0x136c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136C48_0x136c48");
#endif

    switch (ctx->pc) {
        case 0x136c88u: goto label_136c88;
        case 0x136c94u: goto label_136c94;
        case 0x136ce8u: goto label_136ce8;
        case 0x136d04u: goto label_136d04;
        default: break;
    }

    ctx->pc = 0x136c48u;

    // 0x136c48: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x136c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x136c4c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x136c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x136c50: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x136c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x136c54: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x136c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x136c58: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x136c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x136c5c: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x136c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x136c60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x136c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c64: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x136c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x136c68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x136c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c6c: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x136c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x136c70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x136c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c74: 0xffbf0128  sd          $ra, 0x128($sp)
    ctx->pc = 0x136c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 31));
    // 0x136c78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x136c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c7c: 0xa1e03408  sb          $zero, 0x3408($t7)
    ctx->pc = 0x136c7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D3408u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3D3408u, _value); } while (0);
    // 0x136c80: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x136C80u;
    SET_GPR_U32(ctx, 31, 0x136C88u);
    ctx->pc = 0x136C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136C80u;
    // 0x136c84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x136C80u, 0x136C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C88u;
label_136c88:
    // 0x136c88: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x136c88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x136c8c: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x136c8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x136c90: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x136c90u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_136c94:
    // 0x136c94: 0x20c001b  divu        $zero, $s0, $t4
    ctx->pc = 0x136c94u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x136c98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x136c98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x136c9c: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x136C9Cu;
    {
        const bool branch_taken_0x136c9c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x136c9c) {
            ctx->pc = 0x136CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136C9Cu;
            // 0x136ca0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x136CA4u;
            goto label_136ca4;
        }
    }
    ctx->pc = 0x136CA4u;
label_136ca4:
    // 0x136ca4: 0x7810  mfhi        $t7
    ctx->pc = 0x136ca4u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x136ca8: 0x7012  mflo        $t6
    ctx->pc = 0x136ca8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x136cac: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x136cacu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x136cb0: 0x8012  mflo        $s0
    ctx->pc = 0x136cb0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x136cb4: 0x15c0fff7  bnez        $t6, . + 4 + (-0x9 << 2)
    ctx->pc = 0x136CB4u;
    {
        const bool branch_taken_0x136cb4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x136CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136CB4u;
        // 0x136cb8: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136cb4) {
            ctx->pc = 0x136C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136c94;
        }
    }
    ctx->pc = 0x136CBCu;
    // 0x136cbc: 0x252880b  movn        $s1, $s2, $s2
    ctx->pc = 0x136cbcu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
    // 0x136cc0: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x136CC0u;
    {
        const bool branch_taken_0x136cc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x136CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136CC0u;
        // 0x136cc4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136cc0) {
            ctx->pc = 0x136D10u;
            goto label_136d10;
        }
    }
    ctx->pc = 0x136CC8u;
    // 0x136cc8: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x136cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x136ccc: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x136cccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136cd0: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x136cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x136cd4: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x136cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x136cd8: 0x25d3a3b8  addiu       $s3, $t6, -0x5C48
    ctx->pc = 0x136cd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943672));
    // 0x136cdc: 0x25f0fffc  addiu       $s0, $t7, -0x4
    ctx->pc = 0x136cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x136ce0: 0x3c11003d  lui         $s1, 0x3D
    ctx->pc = 0x136ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
    // 0x136ce4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x136ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136ce8:
    // 0x136ce8: 0x26243408  addiu       $a0, $s1, 0x3408
    ctx->pc = 0x136ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 13320));
    // 0x136cec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x136cecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x136cf0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x136cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x136cf4: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x136cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x136cf8: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x136cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x136cfc: 0xc0804ce  jal         func_201338
    ctx->pc = 0x136CFCu;
    SET_GPR_U32(ctx, 31, 0x136D04u);
    ctx->pc = 0x136D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136CFCu;
    // 0x136d00: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x136CFCu, 0x136D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D04u;
label_136d04:
    // 0x136d04: 0x292782b  sltu        $t7, $s4, $s2
    ctx->pc = 0x136d04u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x136d08: 0x51e0fff7  beql        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x136D08u;
    {
        const bool branch_taken_0x136d08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x136d08) {
            ctx->pc = 0x136D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136D08u;
            // 0x136d0c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136ce8;
        }
    }
    ctx->pc = 0x136D10u;
label_136d10:
    // 0x136d10: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x136d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x136d14: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x136d14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x136d18: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x136d18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x136d1c: 0x24423408  addiu       $v0, $v0, 0x3408
    ctx->pc = 0x136d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13320));
    // 0x136d20: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x136d20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x136d24: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x136d24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x136d28: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x136d28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x136d2c: 0xdfbf0128  ld          $ra, 0x128($sp)
    ctx->pc = 0x136d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x136d30: 0x3e00008  jr          $ra
    ctx->pc = 0x136D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D30u;
        // 0x136d34: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136D38u;
}
