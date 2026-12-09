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

// Function: sub_00118728
// Address: 0x118728 - 0x1187d8
void sub_00118728_0x118728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118728_0x118728");
#endif

    switch (ctx->pc) {
        case 0x118754u: goto label_118754;
        case 0x118780u: goto label_118780;
        default: break;
    }

    ctx->pc = 0x118728u;

    // 0x118728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x118728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11872c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11872cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118730: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118734: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x118734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x118738: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11873c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11873cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x118740: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x118740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118744: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x118744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x118748: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x118748u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x11874c: 0xc04619e  jal         func_118678
    ctx->pc = 0x11874Cu;
    SET_GPR_U32(ctx, 31, 0x118754u);
    ctx->pc = 0x118750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11874Cu;
    // 0x118750: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118678u, 0x11874Cu, 0x118754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118754u;
label_118754:
    // 0x118754: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x118754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x118758: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x118758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11875c: 0x25efa114  addiu       $t7, $t7, -0x5EEC
    ctx->pc = 0x11875cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942996));
    // 0x118760: 0x8e12000c  lw          $s2, 0xC($s0)
    ctx->pc = 0x118760u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x118764: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x118764u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x118768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11876c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11876cu;
    { uint32_t bits = FAST_READ32(0x37A114u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118770: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x118770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118774: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x118774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118778: 0xc0458ca  jal         func_116328
    ctx->pc = 0x118778u;
    SET_GPR_U32(ctx, 31, 0x118780u);
    ctx->pc = 0x11877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118778u;
    // 0x11877c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x118778u, 0x118780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118780u;
label_118780:
    // 0x118780: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x118780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x118784: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118784u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118788: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x118788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11878c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11878cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118790: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x118790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118794: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x118794u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x118798: 0x25efa118  addiu       $t7, $t7, -0x5EE8
    ctx->pc = 0x118798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943000));
    // 0x11879c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11879cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1187a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1187a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1187a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1187a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1187a8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1187a8u;
    { uint32_t bits = FAST_READ32(0x37A118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1187ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1187acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1187b0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1187b0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1187b4: 0x0  nop
    ctx->pc = 0x1187b4u;
    // NOP
    // 0x1187b8: 0x0  nop
    ctx->pc = 0x1187b8u;
    // NOP
    // 0x1187bc: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x1187bcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x1187c0: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1187c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1187c4: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x1187c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1187c8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1187c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1187cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1187CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1187D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187CCu;
        // 0x1187d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1187CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1187D4u;
    // 0x1187d4: 0x0  nop
    ctx->pc = 0x1187d4u;
    // NOP
    ctx->pc = 0x1187d8u;
}
