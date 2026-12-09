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

// Function: sub_0018E550
// Address: 0x18e550 - 0x18e658
void sub_0018E550_0x18e550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E550_0x18e550");
#endif

    switch (ctx->pc) {
        case 0x18e584u: goto label_18e584;
        case 0x18e5d4u: goto label_18e5d4;
        case 0x18e5dcu: goto label_18e5dc;
        case 0x18e5f0u: goto label_18e5f0;
        case 0x18e5fcu: goto label_18e5fc;
        default: break;
    }

    ctx->pc = 0x18e550u;

    // 0x18e550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18e550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18e554: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18e554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e558: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x18e558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x18e55c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x18e55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x18e560: 0x3c110041  lui         $s1, 0x41
    ctx->pc = 0x18e560u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65 << 16));
    // 0x18e564: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18e564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18e568: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18e568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e56c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x18e56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x18e570: 0x2631dc8c  addiu       $s1, $s1, -0x2374
    ctx->pc = 0x18e570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958220));
    // 0x18e574: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x18e574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x18e578: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e57c: 0xc063b9a  jal         func_18EE68
    ctx->pc = 0x18E57Cu;
    SET_GPR_U32(ctx, 31, 0x18E584u);
    ctx->pc = 0x18E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E57Cu;
    // 0x18e580: 0x2632fff4  addiu       $s2, $s1, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE68u, 0x18E57Cu, 0x18E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E584u;
label_18e584:
    // 0x18e584: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x18e584u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18e588: 0x262fffdc  addiu       $t7, $s1, -0x24
    ctx->pc = 0x18e588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967260));
    // 0x18e58c: 0xc6050008  lwc1        $f5, 0x8($s0)
    ctx->pc = 0x18e58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18e590: 0xc5e4002c  lwc1        $f4, 0x2C($t7)
    ctx->pc = 0x18e590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18e594: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18e594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e598: 0xc5e30024  lwc1        $f3, 0x24($t7)
    ctx->pc = 0x18e598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e59c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18e59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5a0: 0x46040102  mul.s       $f4, $f0, $f4
    ctx->pc = 0x18e5a0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x18e5a4: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x18e5a4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x18e5a8: 0xc5e60028  lwc1        $f6, 0x28($t7)
    ctx->pc = 0x18e5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18e5ac: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x18e5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e5b0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18e5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e5b4: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x18e5b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x18e5b8: 0x46042941  sub.s       $f5, $f5, $f4
    ctx->pc = 0x18e5b8u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18e5bc: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x18e5bcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x18e5c0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x18e5c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18e5c4: 0xe7a50008  swc1        $f5, 0x8($sp)
    ctx->pc = 0x18e5c4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18e5c8: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x18e5c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18e5cc: 0xc0639a8  jal         func_18E6A0
    ctx->pc = 0x18E5CCu;
    SET_GPR_U32(ctx, 31, 0x18E5D4u);
    ctx->pc = 0x18E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E5CCu;
    // 0x18e5d0: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E6A0u, 0x18E5CCu, 0x18E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5D4u;
label_18e5d4:
    // 0x18e5d4: 0xc061b0c  jal         func_186C30
    ctx->pc = 0x18E5D4u;
    SET_GPR_U32(ctx, 31, 0x18E5DCu);
    ctx->pc = 0x18E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E5D4u;
    // 0x18e5d8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x186C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186C30u, 0x18E5D4u, 0x18E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5DCu;
label_18e5dc:
    // 0x18e5dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18e5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18e5e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18e5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5e8: 0xc063ba0  jal         func_18EE80
    ctx->pc = 0x18E5E8u;
    SET_GPR_U32(ctx, 31, 0x18E5F0u);
    ctx->pc = 0x18E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E5E8u;
    // 0x18e5ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE80u, 0x18E5E8u, 0x18E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5F0u;
label_18e5f0:
    // 0x18e5f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18e5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5f4: 0xc0639a8  jal         func_18E6A0
    ctx->pc = 0x18E5F4u;
    SET_GPR_U32(ctx, 31, 0x18E5FCu);
    ctx->pc = 0x18E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E5F4u;
    // 0x18e5f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E6A0u, 0x18E5F4u, 0x18E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5FCu;
label_18e5fc:
    // 0x18e5fc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x18e5fcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x18e600: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e600u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e604: 0x25efb7d4  addiu       $t7, $t7, -0x482C
    ctx->pc = 0x18e604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948820));
    // 0x18e608: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18e608u;
    { uint32_t bits = FAST_READ32(0x37B7D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e60c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18e60cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e610: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x18E610u;
    {
        const bool branch_taken_0x18e610 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E610u;
        // 0x18e614: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e610) {
            ctx->pc = 0x18E634u;
            goto label_18e634;
        }
    }
    ctx->pc = 0x18E618u;
    // 0x18e618: 0x25efb7d8  addiu       $t7, $t7, -0x4828
    ctx->pc = 0x18e618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948824));
    // 0x18e61c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18e61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e620: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x18e620u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e624: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x18E624u;
    {
        const bool branch_taken_0x18e624 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E624u;
        // 0x18e628: 0x107823  negu        $t7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e624) {
            ctx->pc = 0x18E634u;
            goto label_18e634;
        }
    }
    ctx->pc = 0x18E62Cu;
    // 0x18e62c: 0xf8400  sll         $s0, $t7, 16
    ctx->pc = 0x18e62cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x18e630: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18e630u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
label_18e634:
    // 0x18e634: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18e634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e638: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x18e638u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18e63c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x18e63cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e640: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x18e640u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18e644: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x18e644u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18e648: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18e648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18e64c: 0x3e00008  jr          $ra
    ctx->pc = 0x18E64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E64Cu;
        // 0x18e650: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E654u;
    // 0x18e654: 0x0  nop
    ctx->pc = 0x18e654u;
    // NOP
    ctx->pc = 0x18e658u;
}
