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

// Function: sub_00150F98
// Address: 0x150f98 - 0x1510b8
void sub_00150F98_0x150f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150F98_0x150f98");
#endif

    switch (ctx->pc) {
        case 0x150fd4u: goto label_150fd4;
        case 0x150ff8u: goto label_150ff8;
        case 0x151044u: goto label_151044;
        case 0x151058u: goto label_151058;
        case 0x151084u: goto label_151084;
        case 0x1510b0u: goto label_1510b0;
        default: break;
    }

    ctx->pc = 0x150f98u;

    // 0x150f98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x150f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x150f9c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x150f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x150fa0: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x150fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x150fa4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x150fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x150fa8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x150fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fac: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x150facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x150fb0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x150fb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fb4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x150fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x150fb8: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x150fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x150fbc: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x150fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x150fc0: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x150fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x150fc4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x150fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x150fc8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x150fc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x150fcc: 0xc068490  jal         func_1A1240
    ctx->pc = 0x150FCCu;
    SET_GPR_U32(ctx, 31, 0x150FD4u);
    ctx->pc = 0x150FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FCCu;
    // 0x150fd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x150FCCu, 0x150FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FD4u;
label_150fd4:
    // 0x150fd4: 0x962f000a  lhu         $t7, 0xA($s1)
    ctx->pc = 0x150fd4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x150fd8: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x150FD8u;
    {
        const bool branch_taken_0x150fd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x150FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150FD8u;
        // 0x150fdc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150fd8) {
            ctx->pc = 0x15107Cu;
            goto label_15107c;
        }
    }
    ctx->pc = 0x150FE0u;
    // 0x150fe0: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x150fe0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fe4: 0x25efad20  addiu       $t7, $t7, -0x52E0
    ctx->pc = 0x150fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946080));
    // 0x150fe8: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x150fe8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x150fec: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x150fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x150ff0: 0x2416fffe  addiu       $s6, $zero, -0x2
    ctx->pc = 0x150ff0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x150ff4: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x150ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_150ff8:
    // 0x150ff8: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x150ff8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x150ffc: 0x51f40018  beql        $t7, $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x150FFCu;
    {
        const bool branch_taken_0x150ffc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        if (branch_taken_0x150ffc) {
            ctx->pc = 0x151000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150FFCu;
            // 0x151000: 0x960e0002  lhu         $t6, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151060u;
            goto label_151060;
        }
    }
    ctx->pc = 0x151004u;
    // 0x151004: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x151004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151008: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x151008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x15100c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x15100cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x151010: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x151010u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x151014: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x151014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151018: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x151018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x15101c: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x15101cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x151020: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x151020u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x151024: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x151024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x151028: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x151028u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15102c: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x15102cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x151030: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x151030u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x151034: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x151034u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x151038: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x151038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15103c: 0xc068736  jal         func_1A1CD8
    ctx->pc = 0x15103Cu;
    SET_GPR_U32(ctx, 31, 0x151044u);
    ctx->pc = 0x151040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15103Cu;
    // 0x151040: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1CD8u, 0x15103Cu, 0x151044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151044u;
label_151044:
    // 0x151044: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x151044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151048: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x151048u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15104c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x15104Cu;
    {
        const bool branch_taken_0x15104c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x151050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15104Cu;
        // 0x151050: 0x920f0000  lbu         $t7, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15104c) {
            ctx->pc = 0x1510B0u;
            goto label_1510b0;
        }
    }
    ctx->pc = 0x151054u;
    // 0x151054: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x151054u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_151058:
    // 0x151058: 0xa20f0000  sb          $t7, 0x0($s0)
    ctx->pc = 0x151058u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15105c: 0x960e0002  lhu         $t6, 0x2($s0)
    ctx->pc = 0x15105cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_151060:
    // 0x151060: 0x260d0018  addiu       $t5, $s0, 0x18
    ctx->pc = 0x151060u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x151064: 0x96af000a  lhu         $t7, 0xA($s5)
    ctx->pc = 0x151064u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x151068: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x15106c: 0x1d17018  mult        $t6, $t6, $s1
    ctx->pc = 0x15106cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x151070: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x151070u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x151074: 0x15e0ffe0  bnez        $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x151074u;
    {
        const bool branch_taken_0x151074 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x151078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151074u;
        // 0x151078: 0x1ae8021  addu        $s0, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151074) {
            ctx->pc = 0x150FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150ff8;
        }
    }
    ctx->pc = 0x15107Cu;
label_15107c:
    // 0x15107c: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x15107Cu;
    SET_GPR_U32(ctx, 31, 0x151084u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x15107Cu, 0x151084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151084u;
label_151084:
    // 0x151084: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x151084u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151088: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x151088u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15108c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x15108cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x151090: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x151090u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x151094: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x151094u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x151098: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x151098u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15109c: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x15109cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1510a0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1510a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1510a4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1510a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1510a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1510A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1510ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510A8u;
        // 0x1510ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1510B0u;
label_1510b0:
    // 0x1510b0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1510B0u;
    {
        const bool branch_taken_0x1510b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1510B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510B0u;
        // 0x1510b4: 0x1f67824  and         $t7, $t7, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510b0) {
            ctx->pc = 0x151058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151058;
        }
    }
    ctx->pc = 0x1510B8u;
}
