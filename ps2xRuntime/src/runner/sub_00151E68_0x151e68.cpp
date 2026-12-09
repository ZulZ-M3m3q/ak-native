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

// Function: sub_00151E68
// Address: 0x151e68 - 0x151f78
void sub_00151E68_0x151e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151E68_0x151e68");
#endif

    switch (ctx->pc) {
        case 0x151ea8u: goto label_151ea8;
        case 0x151ef0u: goto label_151ef0;
        case 0x151f00u: goto label_151f00;
        case 0x151f28u: goto label_151f28;
        case 0x151f40u: goto label_151f40;
        case 0x151f60u: goto label_151f60;
        case 0x151f70u: goto label_151f70;
        default: break;
    }

    ctx->pc = 0x151e68u;

    // 0x151e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151e6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x151e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x151e70: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x151e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x151e74: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x151e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x151e78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x151e78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x151e80: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x151e80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x151e88: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x151e88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e8c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x151e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x151e90: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x151e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x151e94: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x151e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x151e98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x151e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e9c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x151e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x151ea0: 0xc059b40  jal         func_166D00
    ctx->pc = 0x151EA0u;
    SET_GPR_U32(ctx, 31, 0x151EA8u);
    ctx->pc = 0x151EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EA0u;
    // 0x151ea4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x151EA0u, 0x151EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EA8u;
label_151ea8:
    // 0x151ea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x151ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151eac: 0x24440041  addiu       $a0, $v0, 0x41
    ctx->pc = 0x151eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x151eb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151eb4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x151EB4u;
    {
        const bool branch_taken_0x151eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EB4u;
        // 0x151eb8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151eb4) {
            ctx->pc = 0x151F70u;
            goto label_151f70;
        }
    }
    ctx->pc = 0x151EBCu;
    // 0x151ebc: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x151ebcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x151ec0: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x151ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x151ec4: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x151ec4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
    // 0x151ec8: 0xac52003c  sw          $s2, 0x3C($v0)
    ctx->pc = 0x151ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 18));
    // 0x151ecc: 0x25ef2070  addiu       $t7, $t7, 0x2070
    ctx->pc = 0x151eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8304));
    // 0x151ed0: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x151ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x151ed4: 0x25ce21c0  addiu       $t6, $t6, 0x21C0
    ctx->pc = 0x151ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8640));
    // 0x151ed8: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x151ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x151edc: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x151edcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
    // 0x151ee0: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x151ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x151ee4: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x151ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x151ee8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x151EE8u;
    SET_GPR_U32(ctx, 31, 0x151EF0u);
    ctx->pc = 0x151EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EE8u;
    // 0x151eec: 0xac400024  sw          $zero, 0x24($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x151EE8u, 0x151EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EF0u;
label_151ef0:
    // 0x151ef0: 0x26040141  addiu       $a0, $s0, 0x141
    ctx->pc = 0x151ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 321));
    // 0x151ef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151ef8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x151EF8u;
    SET_GPR_U32(ctx, 31, 0x151F00u);
    ctx->pc = 0x151EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EF8u;
    // 0x151efc: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x151EF8u, 0x151F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151F00u;
label_151f00:
    // 0x151f00: 0x117842  srl         $t7, $s1, 1
    ctx->pc = 0x151f00u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x151f04: 0xae130244  sw          $s3, 0x244($s0)
    ctx->pc = 0x151f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 580), GPR_U32(ctx, 19));
    // 0x151f08: 0x32270001  andi        $a3, $s1, 0x1
    ctx->pc = 0x151f08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x151f0c: 0xae140248  sw          $s4, 0x248($s0)
    ctx->pc = 0x151f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 584), GPR_U32(ctx, 20));
    // 0x151f10: 0xa2000040  sb          $zero, 0x40($s0)
    ctx->pc = 0x151f10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x151f14: 0xef3825  or          $a3, $a3, $t7
    ctx->pc = 0x151f14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 15));
    // 0x151f18: 0x6200011  bltz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x151F18u;
    {
        const bool branch_taken_0x151f18 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x151F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F18u;
        // 0x151f1c: 0xae00024c  sw          $zero, 0x24C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f18) {
            ctx->pc = 0x151F60u;
            goto label_151f60;
        }
    }
    ctx->pc = 0x151F20u;
    // 0x151f20: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x151f20u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151f24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x151f24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_151f28:
    // 0x151f28: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x151f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x151f2c: 0xe6000250  swc1        $f0, 0x250($s0)
    ctx->pc = 0x151f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 592), bits); }
    // 0x151f30: 0x25ef33d0  addiu       $t7, $t7, 0x33D0
    ctx->pc = 0x151f30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13264));
    // 0x151f34: 0xae000254  sw          $zero, 0x254($s0)
    ctx->pc = 0x151f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 0));
    // 0x151f38: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x151f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x151f3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x151f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_151f40:
    // 0x151f40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151f40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151f44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151f44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x151f48: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x151f48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151f4c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x151f4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x151f50: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x151f50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151f54: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x151f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151f58: 0x3e00008  jr          $ra
    ctx->pc = 0x151F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F58u;
        // 0x151f5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151F60u;
label_151f60:
    // 0x151f60: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x151f60u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151f64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x151f64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x151f68: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x151F68u;
    {
        const bool branch_taken_0x151f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F68u;
        // 0x151f6c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f68) {
            ctx->pc = 0x151F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151f28;
        }
    }
    ctx->pc = 0x151F70u;
label_151f70:
    // 0x151f70: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x151F70u;
    {
        const bool branch_taken_0x151f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F70u;
        // 0x151f74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f70) {
            ctx->pc = 0x151F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151f40;
        }
    }
    ctx->pc = 0x151F78u;
}
