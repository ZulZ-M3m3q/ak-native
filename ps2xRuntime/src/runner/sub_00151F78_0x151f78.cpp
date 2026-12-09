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

// Function: sub_00151F78
// Address: 0x151f78 - 0x152070
void sub_00151F78_0x151f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151F78_0x151f78");
#endif

    switch (ctx->pc) {
        case 0x151fb0u: goto label_151fb0;
        case 0x151ff8u: goto label_151ff8;
        case 0x152024u: goto label_152024;
        case 0x15203cu: goto label_15203c;
        case 0x152058u: goto label_152058;
        case 0x152068u: goto label_152068;
        default: break;
    }

    ctx->pc = 0x151f78u;

    // 0x151f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151f7c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x151f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x151f80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x151f84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x151f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x151f88: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x151f88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151f8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x151f90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x151f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151f94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x151f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x151f98: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x151f98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151f9c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x151f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x151fa0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x151fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151fa4: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x151fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x151fa8: 0xc059b40  jal         func_166D00
    ctx->pc = 0x151FA8u;
    SET_GPR_U32(ctx, 31, 0x151FB0u);
    ctx->pc = 0x151FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151FA8u;
    // 0x151fac: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x151FA8u, 0x151FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FB0u;
label_151fb0:
    // 0x151fb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x151fb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151fb4: 0x24440041  addiu       $a0, $v0, 0x41
    ctx->pc = 0x151fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x151fb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x151fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151fbc: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x151FBCu;
    {
        const bool branch_taken_0x151fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FBCu;
        // 0x151fc0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151fbc) {
            ctx->pc = 0x152068u;
            goto label_152068;
        }
    }
    ctx->pc = 0x151FC4u;
    // 0x151fc4: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x151fc4u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x151fc8: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x151fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x151fcc: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x151fccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
    // 0x151fd0: 0xac53003c  sw          $s3, 0x3C($v0)
    ctx->pc = 0x151fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 19));
    // 0x151fd4: 0x25ef2070  addiu       $t7, $t7, 0x2070
    ctx->pc = 0x151fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8304));
    // 0x151fd8: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x151fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x151fdc: 0x25ce21c0  addiu       $t6, $t6, 0x21C0
    ctx->pc = 0x151fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8640));
    // 0x151fe0: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x151fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x151fe4: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x151fe4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
    // 0x151fe8: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x151fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x151fec: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x151fecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x151ff0: 0xc08090e  jal         func_202438
    ctx->pc = 0x151FF0u;
    SET_GPR_U32(ctx, 31, 0x151FF8u);
    ctx->pc = 0x151FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151FF0u;
    // 0x151ff4: 0xa44d0006  sh          $t5, 0x6($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x151FF0u, 0x151FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FF8u;
label_151ff8:
    // 0x151ff8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x151ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151ffc: 0xae200244  sw          $zero, 0x244($s1)
    ctx->pc = 0x151ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 580), GPR_U32(ctx, 0));
    // 0x152000: 0x127042  srl         $t6, $s2, 1
    ctx->pc = 0x152000u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x152004: 0xa22f0040  sb          $t7, 0x40($s1)
    ctx->pc = 0x152004u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x152008: 0x32460001  andi        $a2, $s2, 0x1
    ctx->pc = 0x152008u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x15200c: 0xae200248  sw          $zero, 0x248($s1)
    ctx->pc = 0x15200cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 584), GPR_U32(ctx, 0));
    // 0x152010: 0xae20024c  sw          $zero, 0x24C($s1)
    ctx->pc = 0x152010u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 588), GPR_U32(ctx, 0));
    // 0x152014: 0x6400010  bltz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x152014u;
    {
        const bool branch_taken_0x152014 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x152018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152014u;
        // 0x152018: 0xce3025  or          $a2, $a2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152014) {
            ctx->pc = 0x152058u;
            goto label_152058;
        }
    }
    ctx->pc = 0x15201Cu;
    // 0x15201c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x15201cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152020: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_152024:
    // 0x152024: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x152024u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x152028: 0xe6200250  swc1        $f0, 0x250($s1)
    ctx->pc = 0x152028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 592), bits); }
    // 0x15202c: 0x25ef33d0  addiu       $t7, $t7, 0x33D0
    ctx->pc = 0x15202cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13264));
    // 0x152030: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x152030u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
    // 0x152034: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x152034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    // 0x152038: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x152038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15203c:
    // 0x15203c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15203cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152040: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152040u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152044: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152044u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152048: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x152048u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15204c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15204cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152050: 0x3e00008  jr          $ra
    ctx->pc = 0x152050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152050u;
        // 0x152054: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152058u;
label_152058:
    // 0x152058: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x152058u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15205c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15205cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152060: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x152060u;
    {
        const bool branch_taken_0x152060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152060u;
        // 0x152064: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x152060) {
            ctx->pc = 0x152024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152024;
        }
    }
    ctx->pc = 0x152068u;
label_152068:
    // 0x152068: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x152068u;
    {
        const bool branch_taken_0x152068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152068u;
        // 0x15206c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152068) {
            ctx->pc = 0x15203Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15203c;
        }
    }
    ctx->pc = 0x152070u;
}
