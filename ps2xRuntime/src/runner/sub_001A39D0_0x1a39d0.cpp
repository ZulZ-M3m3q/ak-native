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

// Function: sub_001A39D0
// Address: 0x1a39d0 - 0x1a3c20
void sub_001A39D0_0x1a39d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A39D0_0x1a39d0");
#endif

    switch (ctx->pc) {
        case 0x1a39fcu: goto label_1a39fc;
        case 0x1a3a14u: goto label_1a3a14;
        case 0x1a3a2cu: goto label_1a3a2c;
        case 0x1a3a60u: goto label_1a3a60;
        case 0x1a3ad8u: goto label_1a3ad8;
        case 0x1a3adcu: goto label_1a3adc;
        case 0x1a3b34u: goto label_1a3b34;
        case 0x1a3b6cu: goto label_1a3b6c;
        case 0x1a3b8cu: goto label_1a3b8c;
        case 0x1a3bbcu: goto label_1a3bbc;
        case 0x1a3bc4u: goto label_1a3bc4;
        case 0x1a3bccu: goto label_1a3bcc;
        default: break;
    }

    ctx->pc = 0x1a39d0u;

    // 0x1a39d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a39d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a39d4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1a39d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1a39d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a39d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1a39dc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1a39dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1a39e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a39e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1a39e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1a39e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a39e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39ec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a39ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a39f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1a39f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39f4: 0xc068f28  jal         func_1A3CA0
    ctx->pc = 0x1A39F4u;
    SET_GPR_U32(ctx, 31, 0x1A39FCu);
    ctx->pc = 0x1A39F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39F4u;
    // 0x1a39f8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3CA0u, 0x1A39F4u, 0x1A39FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39FCu;
label_1a39fc:
    // 0x1a39fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a39fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a3a00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a3a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a3a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3a0c: 0xc068f9e  jal         func_1A3E78
    ctx->pc = 0x1A3A0Cu;
    SET_GPR_U32(ctx, 31, 0x1A3A14u);
    ctx->pc = 0x1A3A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A0Cu;
    // 0x1a3a10: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3E78u, 0x1A3A0Cu, 0x1A3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A14u;
label_1a3a14:
    // 0x1a3a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a3a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a18: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1a3a18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3a1c: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3A1Cu;
    {
        const bool branch_taken_0x1a3a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A3A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A1Cu;
        // 0x1a3a20: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3a1c) {
            ctx->pc = 0x1A3A40u;
            goto label_1a3a40;
        }
    }
    ctx->pc = 0x1A3A24u;
    // 0x1a3a24: 0xc068e16  jal         func_1A3858
    ctx->pc = 0x1A3A24u;
    SET_GPR_U32(ctx, 31, 0x1A3A2Cu);
    ctx->pc = 0x1A3A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A24u;
    // 0x1a3a28: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3858u, 0x1A3A24u, 0x1A3A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A2Cu;
label_1a3a2c:
    // 0x1a3a2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3A2Cu;
    {
        const bool branch_taken_0x1a3a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A2Cu;
        // 0x1a3a30: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3a2c) {
            ctx->pc = 0x1A3A40u;
            goto label_1a3a40;
        }
    }
    ctx->pc = 0x1A3A34u;
    // 0x1a3a34: 0x56600002  bnel        $s3, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3A34u;
    {
        const bool branch_taken_0x1a3a34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3a34) {
            ctx->pc = 0x1A3A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3A34u;
            // 0x1a3a38: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3A40u;
            goto label_1a3a40;
        }
    }
    ctx->pc = 0x1A3A3Cu;
    // 0x1a3a3c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1a3a3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a3a40:
    // 0x1a3a40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a3a40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3a44: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1a3a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a48: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1a3a48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a3a4c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1a3a4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3a50: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1a3a50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a3a54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a3a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3a58: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A58u;
        // 0x1a3a5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3A60u;
label_1a3a60:
    // 0x1a3a60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3a64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a3a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a3a68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a3a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a3a6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a3a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a3a70: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a3a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a74: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x1a3a74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1a3a78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a3a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a7c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1a3a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1a3a80: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a3a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a84: 0xe7b50024  swc1        $f21, 0x24($sp)
    ctx->pc = 0x1a3a84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1a3a88: 0xc4b40000  lwc1        $f20, 0x0($a1)
    ctx->pc = 0x1a3a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a3a8c: 0x10c0004f  beqz        $a2, . + 4 + (0x4F << 2)
    ctx->pc = 0x1A3A8Cu;
    {
        const bool branch_taken_0x1a3a8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A8Cu;
        // 0x1a3a90: 0xc4b50004  lwc1        $f21, 0x4($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3a8c) {
            ctx->pc = 0x1A3BCCu;
            goto label_1a3bcc;
        }
    }
    ctx->pc = 0x1A3A94u;
    // 0x1a3a94: 0x848f000e  lh          $t7, 0xE($a0)
    ctx->pc = 0x1a3a94u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1a3a98: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a3a98u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a3a9c: 0x25ceb9cc  addiu       $t6, $t6, -0x4634
    ctx->pc = 0x1a3a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949324));
    // 0x1a3aa0: 0xc4a10020  lwc1        $f1, 0x20($a1)
    ctx->pc = 0x1a3aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a3aa4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3aa4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3aa8: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1a3aa8u;
    { uint32_t bits = FAST_READ32(0x37B9CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a3aac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3ab0: 0xc4a30024  lwc1        $f3, 0x24($a1)
    ctx->pc = 0x1a3ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a3ab4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1a3ab4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a3ab8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a3ab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a3abc: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1a3abcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1a3ac0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1a3ac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1a3ac4: 0x848f0010  lh          $t7, 0x10($a0)
    ctx->pc = 0x1a3ac4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a3ac8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3ac8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3ad0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1a3ad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a3ad4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1a3ad4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_1a3ad8:
    // 0x1a3ad8: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x1a3ad8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_1a3adc:
    // 0x1a3adc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1a3adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1a3ae0: 0x922f0014  lbu         $t7, 0x14($s1)
    ctx->pc = 0x1a3ae0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1a3ae4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3ae4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3ae8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3aec: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x1a3aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x1a3af0: 0x922f0015  lbu         $t7, 0x15($s1)
    ctx->pc = 0x1a3af0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x1a3af4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3af4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3af8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3af8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3afc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x1a3afcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x1a3b00: 0x962f0004  lhu         $t7, 0x4($s1)
    ctx->pc = 0x1a3b00u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1a3b04: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3b04u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3b08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3b08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3b0c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1a3b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1a3b10: 0x962f0006  lhu         $t7, 0x6($s1)
    ctx->pc = 0x1a3b10u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1a3b14: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3b14u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3b18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3b18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3b1c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1a3b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1a3b20: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1a3b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a3b24: 0x10e00025  beqz        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A3B24u;
    {
        const bool branch_taken_0x1a3b24 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B24u;
        // 0x1a3b28: 0xae0f0044  sw          $t7, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b24) {
            ctx->pc = 0x1A3BBCu;
            goto label_1a3bbc;
        }
    }
    ctx->pc = 0x1A3B2Cu;
    // 0x1a3b2c: 0xc066d42  jal         func_19B508
    ctx->pc = 0x1A3B2Cu;
    SET_GPR_U32(ctx, 31, 0x1A3B34u);
    ctx->pc = 0x1A3B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B2Cu;
    // 0x1a3b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x1A3B2Cu, 0x1A3B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B34u;
label_1a3b34:
    // 0x1a3b34: 0x52400015  beql        $s2, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A3B34u;
    {
        const bool branch_taken_0x1a3b34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3b34) {
            ctx->pc = 0x1A3B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3B34u;
            // 0x1a3b38: 0x862f000c  lh          $t7, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3B8Cu;
            goto label_1a3b8c;
        }
    }
    ctx->pc = 0x1A3B3Cu;
    // 0x1a3b3c: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x1a3b3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1a3b40: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x1a3b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a3b44: 0x862f0012  lh          $t7, 0x12($s1)
    ctx->pc = 0x1a3b44u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x1a3b48: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3b48u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3b4c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a3b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a3b50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3b54: 0x25efb9cc  addiu       $t7, $t7, -0x4634
    ctx->pc = 0x1a3b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949324));
    // 0x1a3b58: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a3b58u;
    { uint32_t bits = FAST_READ32(0x37B9CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a3b5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a3b5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a3b60: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1a3b60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a3b64: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x1a3b64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x1a3b68: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1a3b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_1a3b6c:
    // 0x1a3b6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a3b6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3b70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3b70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a3b74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a3b74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3b78: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1a3b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a3b7c: 0xc7b50024  lwc1        $f21, 0x24($sp)
    ctx->pc = 0x1a3b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1a3b80: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1a3b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a3b84: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B84u;
        // 0x1a3b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3B8Cu;
label_1a3b8c:
    // 0x1a3b8c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a3b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a3b90: 0x25ceb9cc  addiu       $t6, $t6, -0x4634
    ctx->pc = 0x1a3b90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949324));
    // 0x1a3b94: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x1a3b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a3b98: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3b98u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3b9c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1a3b9cu;
    { uint32_t bits = FAST_READ32(0x37B9CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a3ba0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3ba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3ba4: 0xe6150004  swc1        $f21, 0x4($s0)
    ctx->pc = 0x1a3ba4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1a3ba8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a3ba8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a3bac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1a3bacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a3bb0: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1a3bb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1a3bb4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1A3BB4u;
    {
        const bool branch_taken_0x1a3bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BB4u;
        // 0x1a3bb8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3bb4) {
            ctx->pc = 0x1A3B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3b6c;
        }
    }
    ctx->pc = 0x1A3BBCu;
label_1a3bbc:
    // 0x1a3bbc: 0xc066d3a  jal         func_19B4E8
    ctx->pc = 0x1A3BBCu;
    SET_GPR_U32(ctx, 31, 0x1A3BC4u);
    ctx->pc = 0x1A3BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3BBCu;
    // 0x1a3bc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4E8u, 0x1A3BBCu, 0x1A3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BC4u;
label_1a3bc4:
    // 0x1a3bc4: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1A3BC4u;
    {
        const bool branch_taken_0x1a3bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3bc4) {
            ctx->pc = 0x1A3B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3b34;
        }
    }
    ctx->pc = 0x1A3BCCu;
label_1a3bcc:
    // 0x1a3bcc: 0x848f0008  lh          $t7, 0x8($a0)
    ctx->pc = 0x1a3bccu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a3bd0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a3bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a3bd4: 0x25ceb9cc  addiu       $t6, $t6, -0x4634
    ctx->pc = 0x1a3bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949324));
    // 0x1a3bd8: 0xc4a10020  lwc1        $f1, 0x20($a1)
    ctx->pc = 0x1a3bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a3bdc: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3bdcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3be0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1a3be0u;
    { uint32_t bits = FAST_READ32(0x37B9CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a3be4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3be4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3be8: 0xc4a30024  lwc1        $f3, 0x24($a1)
    ctx->pc = 0x1a3be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a3bec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1a3becu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a3bf0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a3bf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a3bf4: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1a3bf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1a3bf8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1a3bf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1a3bfc: 0x848f000a  lh          $t7, 0xA($a0)
    ctx->pc = 0x1a3bfcu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1a3c00: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a3c00u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3c04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a3c04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a3c08: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1a3c08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a3c0c: 0x14e0ffb2  bnez        $a3, . + 4 + (-0x4E << 2)
    ctx->pc = 0x1A3C0Cu;
    {
        const bool branch_taken_0x1a3c0c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C0Cu;
        // 0x1a3c10: 0x46030002  mul.s       $f0, $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c0c) {
            ctx->pc = 0x1A3AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3ad8;
        }
    }
    ctx->pc = 0x1A3C14u;
    // 0x1a3c14: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x1A3C14u;
    {
        const bool branch_taken_0x1a3c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C14u;
        // 0x1a3c18: 0x4600a801  sub.s       $f0, $f21, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c14) {
            ctx->pc = 0x1A3ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3adc;
        }
    }
    ctx->pc = 0x1A3C1Cu;
    // 0x1a3c1c: 0x0  nop
    ctx->pc = 0x1a3c1cu;
    // NOP
    ctx->pc = 0x1a3c20u;
}
