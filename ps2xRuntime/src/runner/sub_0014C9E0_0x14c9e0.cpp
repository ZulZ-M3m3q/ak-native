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

// Function: sub_0014C9E0
// Address: 0x14c9e0 - 0x14ca88
void sub_0014C9E0_0x14c9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C9E0_0x14c9e0");
#endif

    switch (ctx->pc) {
        case 0x14ca00u: goto label_14ca00;
        case 0x14ca34u: goto label_14ca34;
        case 0x14ca44u: goto label_14ca44;
        case 0x14ca64u: goto label_14ca64;
        default: break;
    }

    ctx->pc = 0x14c9e0u;

    // 0x14c9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14c9e4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x14c9e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c9e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14c9ec: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x14c9ecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c9f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14c9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14c9f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x14c9f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c9f8: 0x8c8a0058  lw          $t2, 0x58($a0)
    ctx->pc = 0x14c9f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14c9fc: 0x8d4f0000  lw          $t7, 0x0($t2)
    ctx->pc = 0x14c9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_14ca00:
    // 0x14ca00: 0x18f6821  addu        $t5, $t4, $t7
    ctx->pc = 0x14ca00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x14ca04: 0x8dae04e0  lw          $t6, 0x4E0($t5)
    ctx->pc = 0x14ca04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1248)));
    // 0x14ca08: 0x15c5000e  bne         $t6, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x14CA08u;
    {
        const bool branch_taken_0x14ca08 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        ctx->pc = 0x14CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CA08u;
        // 0x14ca0c: 0x258c0050  addiu       $t4, $t4, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ca08) {
            ctx->pc = 0x14CA44u;
            goto label_14ca44;
        }
    }
    ctx->pc = 0x14CA10u;
    // 0x14ca10: 0x79ae04f0  lq          $t6, 0x4F0($t5)
    ctx->pc = 0x14ca10u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 1264)));
    // 0x14ca14: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x14ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x14ca18: 0x25ad04f0  addiu       $t5, $t5, 0x4F0
    ctx->pc = 0x14ca18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1264));
    // 0x14ca1c: 0x79af0010  lq          $t7, 0x10($t5)
    ctx->pc = 0x14ca1cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x14ca20: 0x7e0f0010  sq          $t7, 0x10($s0)
    ctx->pc = 0x14ca20u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 15));
    // 0x14ca24: 0x79ae0020  lq          $t6, 0x20($t5)
    ctx->pc = 0x14ca24u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x14ca28: 0x7e0e0020  sq          $t6, 0x20($s0)
    ctx->pc = 0x14ca28u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 14));
    // 0x14ca2c: 0x79af0030  lq          $t7, 0x30($t5)
    ctx->pc = 0x14ca2cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x14ca30: 0x7e0f0030  sq          $t7, 0x30($s0)
    ctx->pc = 0x14ca30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 15));
label_14ca34:
    // 0x14ca34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14ca34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ca38: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14ca38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14ca3c: 0x3e00008  jr          $ra
    ctx->pc = 0x14CA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CA3Cu;
        // 0x14ca40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CA44u;
label_14ca44:
    // 0x14ca44: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x14ca44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x14ca48: 0x2d6f0008  sltiu       $t7, $t3, 0x8
    ctx->pc = 0x14ca48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x14ca4c: 0x55e0ffec  bnel        $t7, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x14CA4Cu;
    {
        const bool branch_taken_0x14ca4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ca4c) {
            ctx->pc = 0x14CA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CA4Cu;
            // 0x14ca50: 0x8d4f0000  lw          $t7, 0x0($t2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ca00;
        }
    }
    ctx->pc = 0x14CA54u;
    // 0x14ca54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14ca54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ca58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14ca58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ca5c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14CA5Cu;
    SET_GPR_U32(ctx, 31, 0x14CA64u);
    ctx->pc = 0x14CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA5Cu;
    // 0x14ca60: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14CA5Cu, 0x14CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA64u;
label_14ca64:
    // 0x14ca64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14ca64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14ca68: 0x25efaae8  addiu       $t7, $t7, -0x5518
    ctx->pc = 0x14ca68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945512));
    // 0x14ca6c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14ca6cu;
    { uint32_t bits = FAST_READ32(0x37AAE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ca70: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x14ca70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x14ca74: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x14ca74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x14ca78: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x14ca78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x14ca7c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x14CA7Cu;
    {
        const bool branch_taken_0x14ca7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CA7Cu;
        // 0x14ca80: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ca7c) {
            ctx->pc = 0x14CA34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ca34;
        }
    }
    ctx->pc = 0x14CA84u;
    // 0x14ca84: 0x0  nop
    ctx->pc = 0x14ca84u;
    // NOP
    ctx->pc = 0x14ca88u;
}
