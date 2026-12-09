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

// Function: sub_0019E838
// Address: 0x19e838 - 0x19e930
void sub_0019E838_0x19e838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E838_0x19e838");
#endif

    switch (ctx->pc) {
        case 0x19e920u: goto label_19e920;
        default: break;
    }

    ctx->pc = 0x19e838u;

    // 0x19e838: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19e838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19e83c: 0x460e7880  add.s       $f2, $f15, $f14
    ctx->pc = 0x19e83cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x19e840: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e844: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e844u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e848: 0x25efb8d0  addiu       $t7, $t7, -0x4730
    ctx->pc = 0x19e848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949072));
    // 0x19e84c: 0x46108840  add.s       $f1, $f17, $f16
    ctx->pc = 0x19e84cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[17], ctx->f[16]);
    // 0x19e850: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x19e850u;
    { uint32_t bits = FAST_READ32(0x37B8D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19e854: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e858: 0x460e7bc1  sub.s       $f15, $f15, $f14
    ctx->pc = 0x19e858u;
    ctx->f[15] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x19e85c: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x19e85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19e860: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e860u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e864: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x19e864u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x19e868: 0x25efb8d4  addiu       $t7, $t7, -0x472C
    ctx->pc = 0x19e868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949076));
    // 0x19e86c: 0x46108c41  sub.s       $f17, $f17, $f16
    ctx->pc = 0x19e86cu;
    ctx->f[17] = FPU_SUB_S(ctx->f[17], ctx->f[16]);
    // 0x19e870: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e870u;
    { uint32_t bits = FAST_READ32(0x37B8D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e874: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e878: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x19e878u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x19e87c: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x19e87cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x19e880: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e880u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e884: 0x0  nop
    ctx->pc = 0x19e884u;
    // NOP
    // 0x19e888: 0x0  nop
    ctx->pc = 0x19e888u;
    // NOP
    // 0x19e88c: 0x460f1083  div.s       $f2, $f2, $f15
    ctx->pc = 0x19e88cu;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[15]); }
    // 0x19e890: 0x25efb8d8  addiu       $t7, $t7, -0x4728
    ctx->pc = 0x19e890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949080));
    // 0x19e894: 0x460c6800  add.s       $f0, $f13, $f12
    ctx->pc = 0x19e894u;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[12]);
    // 0x19e898: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19e89c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19e89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19e8a0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e8a4: 0x460c6b41  sub.s       $f13, $f13, $f12
    ctx->pc = 0x19e8a4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x19e8a8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x19e8a8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x19e8ac: 0x0  nop
    ctx->pc = 0x19e8acu;
    // NOP
    // 0x19e8b0: 0x0  nop
    ctx->pc = 0x19e8b0u;
    // NOP
    // 0x19e8b4: 0x46110843  div.s       $f1, $f1, $f17
    ctx->pc = 0x19e8b4u;
    { if (ctx->f[17] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[17]); }
    // 0x19e8b8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19e8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19e8bc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x19e8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19e8c0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19e8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19e8c4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x19e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x19e8c8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x19e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x19e8cc: 0x0  nop
    ctx->pc = 0x19e8ccu;
    // NOP
    // 0x19e8d0: 0x0  nop
    ctx->pc = 0x19e8d0u;
    // NOP
    // 0x19e8d4: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x19e8d4u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x19e8d8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x19e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x19e8dc: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x19e8dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x19e8e0: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x19e8e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19e8e4: 0x0  nop
    ctx->pc = 0x19e8e4u;
    // NOP
    // 0x19e8e8: 0x0  nop
    ctx->pc = 0x19e8e8u;
    // NOP
    // 0x19e8ec: 0x460f1bc3  div.s       $f15, $f3, $f15
    ctx->pc = 0x19e8ecu;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[15] = FPU_DIV_S(ctx->f[3], ctx->f[15]); }
    // 0x19e8f0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x19e8f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x19e8f4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e8f4u;
    { uint32_t bits = FAST_READ32(0x37B8D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e8f8: 0x0  nop
    ctx->pc = 0x19e8f8u;
    // NOP
    // 0x19e8fc: 0x0  nop
    ctx->pc = 0x19e8fcu;
    // NOP
    // 0x19e900: 0x46110003  div.s       $f0, $f0, $f17
    ctx->pc = 0x19e900u;
    { if (ctx->f[17] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[17]); }
    // 0x19e904: 0xe7af0014  swc1        $f15, 0x14($sp)
    ctx->pc = 0x19e904u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19e908: 0x0  nop
    ctx->pc = 0x19e908u;
    // NOP
    // 0x19e90c: 0x0  nop
    ctx->pc = 0x19e90cu;
    // NOP
    // 0x19e910: 0x460d18c3  div.s       $f3, $f3, $f13
    ctx->pc = 0x19e910u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[13]); }
    // 0x19e914: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19e914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19e918: 0xc06cd38  jal         func_1B34E0
    ctx->pc = 0x19E918u;
    SET_GPR_U32(ctx, 31, 0x19E920u);
    ctx->pc = 0x19E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E918u;
    // 0x19e91c: 0xe7a30000  swc1        $f3, 0x0($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34E0u, 0x19E918u, 0x19E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E920u;
label_19e920:
    // 0x19e920: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e924: 0x3e00008  jr          $ra
    ctx->pc = 0x19E924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E924u;
        // 0x19e928: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E92Cu;
    // 0x19e92c: 0x0  nop
    ctx->pc = 0x19e92cu;
    // NOP
    ctx->pc = 0x19e930u;
}
