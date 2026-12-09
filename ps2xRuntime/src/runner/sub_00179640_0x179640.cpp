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

// Function: sub_00179640
// Address: 0x179640 - 0x179a28
void sub_00179640_0x179640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179640_0x179640");
#endif

    switch (ctx->pc) {
        case 0x179654u: goto label_179654;
        case 0x1796c8u: goto label_1796c8;
        case 0x1796e0u: goto label_1796e0;
        case 0x179700u: goto label_179700;
        case 0x17975cu: goto label_17975c;
        case 0x179778u: goto label_179778;
        case 0x1797b8u: goto label_1797b8;
        case 0x1797ccu: goto label_1797cc;
        case 0x179838u: goto label_179838;
        case 0x179898u: goto label_179898;
        case 0x1798f4u: goto label_1798f4;
        case 0x179984u: goto label_179984;
        case 0x1799c8u: goto label_1799c8;
        case 0x1799dcu: goto label_1799dc;
        case 0x1799ecu: goto label_1799ec;
        case 0x1799f8u: goto label_1799f8;
        case 0x179a04u: goto label_179a04;
        default: break;
    }

    ctx->pc = 0x179640u;

    // 0x179640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x179644: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179644u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x179648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17964c: 0xc068058  jal         func_1A0160
    ctx->pc = 0x17964Cu;
    SET_GPR_U32(ctx, 31, 0x179654u);
    ctx->pc = 0x179650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17964Cu;
    // 0x179650: 0x8de40220  lw          $a0, 0x220($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0160u, 0x17964Cu, 0x179654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179654u;
label_179654:
    // 0x179654: 0xaf8099ac  sw          $zero, -0x6654($gp)
    ctx->pc = 0x179654u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941100), GPR_U32(ctx, 0));
    // 0x179658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x179658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17965c: 0x3e00008  jr          $ra
    ctx->pc = 0x17965Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17965Cu;
        // 0x179660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17965Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179664u;
    // 0x179664: 0x0  nop
    ctx->pc = 0x179664u;
    // NOP
    // 0x179668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x179668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17966c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x17966cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179670: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x179670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x179674: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x179674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x179678: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x179678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x17967c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17967cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179680: 0xe7b50044  swc1        $f21, 0x44($sp)
    ctx->pc = 0x179680u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x179684: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x179684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x179688: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x179688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x17968c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x17968cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x179690: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x179690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x179694: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x179694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x179698: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x179698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x17969c: 0xe7b60048  swc1        $f22, 0x48($sp)
    ctx->pc = 0x17969cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1796a0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x1796a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1796a4: 0x8df40200  lw          $s4, 0x200($t7)
    ctx->pc = 0x1796a4u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x3F0200u));
    // 0x1796a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1796a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1796ac: 0x26960100  addiu       $s6, $s4, 0x100
    ctx->pc = 0x1796acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x1796b0: 0x25efb578  addiu       $t7, $t7, -0x4A88
    ctx->pc = 0x1796b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948216));
    // 0x1796b4: 0x26950200  addiu       $s5, $s4, 0x200
    ctx->pc = 0x1796b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 512));
    // 0x1796b8: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1796b8u;
    { uint32_t bits = FAST_READ32(0x37B578u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1796bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1796bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1796c0: 0x25efb57c  addiu       $t7, $t7, -0x4A84
    ctx->pc = 0x1796c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948220));
    // 0x1796c4: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x1796c4u;
    { uint32_t bits = FAST_READ32(0x37B57Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1796c8:
    // 0x1796c8: 0x2909821  addu        $s3, $s4, $s0
    ctx->pc = 0x1796c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1796cc: 0x2d09021  addu        $s2, $s6, $s0
    ctx->pc = 0x1796ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1796d0: 0x6000022  bltz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1796D0u;
    {
        const bool branch_taken_0x1796d0 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1796D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1796D0u;
        // 0x1796d4: 0x2b08821  addu        $s1, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1796d0) {
            ctx->pc = 0x17975Cu;
            goto label_17975c;
        }
    }
    ctx->pc = 0x1796D8u;
    // 0x1796d8: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1796d8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1796dc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1796dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1796e0:
    // 0x1796e0: 0x0  nop
    ctx->pc = 0x1796e0u;
    // NOP
    // 0x1796e4: 0x0  nop
    ctx->pc = 0x1796e4u;
    // NOP
    // 0x1796e8: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x1796e8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[20]); }
    // 0x1796ec: 0x0  nop
    ctx->pc = 0x1796ecu;
    // NOP
    // 0x1796f0: 0x0  nop
    ctx->pc = 0x1796f0u;
    // NOP
    // 0x1796f4: 0x4615b343  div.s       $f13, $f22, $f21
    ctx->pc = 0x1796f4u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[22], ctx->f[21]); }
    // 0x1796f8: 0xc07cc62  jal         func_1F3188
    ctx->pc = 0x1796F8u;
    SET_GPR_U32(ctx, 31, 0x179700u);
    ctx->pc = 0x1796FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1796F8u;
    // 0x1796fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3188u, 0x1796F8u, 0x179700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179700u;
label_179700:
    // 0x179700: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x179700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x179704: 0x2e0e0100  sltiu       $t6, $s0, 0x100
    ctx->pc = 0x179704u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x179708: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x179708u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x17970c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x17970cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x179710: 0xa22f0000  sb          $t7, 0x0($s1)
    ctx->pc = 0x179710u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x179714: 0xa24f0000  sb          $t7, 0x0($s2)
    ctx->pc = 0x179714u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x179718: 0x15c0ffeb  bnez        $t6, . + 4 + (-0x15 << 2)
    ctx->pc = 0x179718u;
    {
        const bool branch_taken_0x179718 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x17971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179718u;
        // 0x17971c: 0xa26f0000  sb          $t7, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179718) {
            ctx->pc = 0x1796C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1796c8;
        }
    }
    ctx->pc = 0x179720u;
    // 0x179720: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179724: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x179724u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179728: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x179728u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
    // 0x17972c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17972cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x179730: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x179730u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179734: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x179734u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x179738: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x179738u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17973c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x17973cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x179740: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x179740u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179744: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x179744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x179748: 0xc7b60048  lwc1        $f22, 0x48($sp)
    ctx->pc = 0x179748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x17974c: 0xc7b50044  lwc1        $f21, 0x44($sp)
    ctx->pc = 0x17974cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x179750: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x179750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x179754: 0x3e00008  jr          $ra
    ctx->pc = 0x179754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179754u;
        // 0x179758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17975Cu;
label_17975c:
    // 0x17975c: 0x320f0001  andi        $t7, $s0, 0x1
    ctx->pc = 0x17975cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x179760: 0x107042  srl         $t6, $s0, 1
    ctx->pc = 0x179760u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x179764: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x179764u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x179768: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x179768u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17976c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x17976cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x179770: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x179770u;
    {
        const bool branch_taken_0x179770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179770u;
        // 0x179774: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179770) {
            ctx->pc = 0x1796E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1796e0;
        }
    }
    ctx->pc = 0x179778u;
label_179778:
    // 0x179778: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x179778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17977c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x17977cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179780: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x179780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x179784: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x179784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x179788: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x179788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x17978c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17978cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179790: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x179790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x179794: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x179794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x179798: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x179798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17979c: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x17979cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1797a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1797a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1797a4: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x1797a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1797a8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1797a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1797ac: 0x8df20200  lw          $s2, 0x200($t7)
    ctx->pc = 0x1797acu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x3F0200u));
    // 0x1797b0: 0x26540100  addiu       $s4, $s2, 0x100
    ctx->pc = 0x1797b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x1797b4: 0x26530200  addiu       $s3, $s2, 0x200
    ctx->pc = 0x1797b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
label_1797b8:
    // 0x1797b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1797b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1797bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1797c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797c4: 0xc05db22  jal         func_176C88
    ctx->pc = 0x1797C4u;
    SET_GPR_U32(ctx, 31, 0x1797CCu);
    ctx->pc = 0x1797C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1797C4u;
    // 0x1797c8: 0x2918021  addu        $s0, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176C88u, 0x1797C4u, 0x1797CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1797CCu;
label_1797cc:
    // 0x1797cc: 0x2717821  addu        $t7, $s3, $s1
    ctx->pc = 0x1797ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1797d0: 0x2517021  addu        $t6, $s2, $s1
    ctx->pc = 0x1797d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1797d4: 0xa1e20000  sb          $v0, 0x0($t7)
    ctx->pc = 0x1797d4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1797d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1797d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1797dc: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1797dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1797e0: 0x2e2f0100  sltiu       $t7, $s1, 0x100
    ctx->pc = 0x1797e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1797e4: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1797E4u;
    {
        const bool branch_taken_0x1797e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1797E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797E4u;
        // 0x1797e8: 0xa1c20000  sb          $v0, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1797e4) {
            ctx->pc = 0x1797B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1797b8;
        }
    }
    ctx->pc = 0x1797ECu;
    // 0x1797ec: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1797ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1797f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1797f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1797f4: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x1797f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
    // 0x1797f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1797f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1797fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1797fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179800: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x179800u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x179804: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x179804u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179808: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x179808u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17980c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x17980cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179810: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x179810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x179814: 0x3e00008  jr          $ra
    ctx->pc = 0x179814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179814u;
        // 0x179818: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17981Cu;
    // 0x17981c: 0x0  nop
    ctx->pc = 0x17981cu;
    // NOP
    // 0x179820: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179824: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x179824u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179828: 0x8de90200  lw          $t1, 0x200($t7)
    ctx->pc = 0x179828u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3F0200u));
    // 0x17982c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17982cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179830: 0x25270100  addiu       $a3, $t1, 0x100
    ctx->pc = 0x179830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 256));
    // 0x179834: 0x25280200  addiu       $t0, $t1, 0x200
    ctx->pc = 0x179834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 512));
label_179838:
    // 0x179838: 0xca7823  subu        $t7, $a2, $t2
    ctx->pc = 0x179838u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x17983c: 0x10a6821  addu        $t5, $t0, $t2
    ctx->pc = 0x17983cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x179840: 0x2dee0100  sltiu       $t6, $t7, 0x100
    ctx->pc = 0x179840u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x179844: 0xea5821  addu        $t3, $a3, $t2
    ctx->pc = 0x179844u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x179848: 0xce780a  movz        $t7, $a2, $t6
    ctx->pc = 0x179848u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 6));
    // 0x17984c: 0x12a6021  addu        $t4, $t1, $t2
    ctx->pc = 0x17984cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x179850: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x179850u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x179854: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x179854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x179858: 0x2d4e0100  sltiu       $t6, $t2, 0x100
    ctx->pc = 0x179858u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x17985c: 0xa16f0000  sb          $t7, 0x0($t3)
    ctx->pc = 0x17985cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x179860: 0x15c0fff5  bnez        $t6, . + 4 + (-0xB << 2)
    ctx->pc = 0x179860u;
    {
        const bool branch_taken_0x179860 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x179864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179860u;
        // 0x179864: 0xa18f0000  sb          $t7, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179860) {
            ctx->pc = 0x179838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179838;
        }
    }
    ctx->pc = 0x179868u;
    // 0x179868: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17986c: 0x3e00008  jr          $ra
    ctx->pc = 0x17986Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17986Cu;
        // 0x179870: 0xa38f99a8  sb          $t7, -0x6658($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17986Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179874u;
    // 0x179874: 0x0  nop
    ctx->pc = 0x179874u;
    // NOP
    // 0x179878: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179878u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x17987c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x17987cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179880: 0x8de90200  lw          $t1, 0x200($t7)
    ctx->pc = 0x179880u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3F0200u));
    // 0x179884: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x179884u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179888: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x179888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17988c: 0x25270100  addiu       $a3, $t1, 0x100
    ctx->pc = 0x17988cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 256));
    // 0x179890: 0x1e4200a  movz        $a0, $t7, $a0
    ctx->pc = 0x179890u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x179894: 0x25280200  addiu       $t0, $t1, 0x200
    ctx->pc = 0x179894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 512));
label_179898:
    // 0x179898: 0x144001b  divu        $zero, $t2, $a0
    ctx->pc = 0x179898u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x17989c: 0x10a6821  addu        $t5, $t0, $t2
    ctx->pc = 0x17989cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1798a0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1798A0u;
    {
        const bool branch_taken_0x1798a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1798a0) {
            ctx->pc = 0x1798A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1798A0u;
            // 0x1798a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1798A8u;
            goto label_1798a8;
        }
    }
    ctx->pc = 0x1798A8u;
label_1798a8:
    // 0x1798a8: 0xea6021  addu        $t4, $a3, $t2
    ctx->pc = 0x1798a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x1798ac: 0x12a5821  addu        $t3, $t1, $t2
    ctx->pc = 0x1798acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1798b0: 0x7812  mflo        $t7
    ctx->pc = 0x1798b0u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1798b4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1798b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1798b8: 0x1e47818  mult        $t7, $t7, $a0
    ctx->pc = 0x1798b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1798bc: 0x2d4e0100  sltiu       $t6, $t2, 0x100
    ctx->pc = 0x1798bcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1798c0: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x1798c0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1798c4: 0xa18f0000  sb          $t7, 0x0($t4)
    ctx->pc = 0x1798c4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1798c8: 0x15c0fff3  bnez        $t6, . + 4 + (-0xD << 2)
    ctx->pc = 0x1798C8u;
    {
        const bool branch_taken_0x1798c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1798CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1798C8u;
        // 0x1798cc: 0xa16f0000  sb          $t7, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1798c8) {
            ctx->pc = 0x179898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179898;
        }
    }
    ctx->pc = 0x1798D0u;
    // 0x1798d0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1798d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1798d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1798D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1798D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1798D4u;
        // 0x1798d8: 0xa38f99a8  sb          $t7, -0x6658($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1798D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1798DCu;
    // 0x1798dc: 0x0  nop
    ctx->pc = 0x1798dcu;
    // NOP
    // 0x1798e0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1798e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1798e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1798e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798e8: 0x8de70200  lw          $a3, 0x200($t7)
    ctx->pc = 0x1798e8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3F0200u));
    // 0x1798ec: 0x24e20100  addiu       $v0, $a3, 0x100
    ctx->pc = 0x1798ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 256));
    // 0x1798f0: 0x24e30200  addiu       $v1, $a3, 0x200
    ctx->pc = 0x1798f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 512));
label_1798f4:
    // 0x1798f4: 0x887821  addu        $t7, $a0, $t0
    ctx->pc = 0x1798f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1798f8: 0xe86821  addu        $t5, $a3, $t0
    ctx->pc = 0x1798f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1798fc: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1798fcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x179900: 0xa86021  addu        $t4, $a1, $t0
    ctx->pc = 0x179900u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x179904: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x179904u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x179908: 0xc84821  addu        $t1, $a2, $t0
    ctx->pc = 0x179908u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x17990c: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x17990cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x179910: 0x685821  addu        $t3, $v1, $t0
    ctx->pc = 0x179910u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x179914: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x179914u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x179918: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x179918u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x17991c: 0x290d0100  slti        $t5, $t0, 0x100
    ctx->pc = 0x17991cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x179920: 0xa14e0000  sb          $t6, 0x0($t2)
    ctx->pc = 0x179920u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x179924: 0x912f0000  lbu         $t7, 0x0($t1)
    ctx->pc = 0x179924u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x179928: 0x15a0fff2  bnez        $t5, . + 4 + (-0xE << 2)
    ctx->pc = 0x179928u;
    {
        const bool branch_taken_0x179928 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x17992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179928u;
        // 0x17992c: 0xa16f0000  sb          $t7, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179928) {
            ctx->pc = 0x1798F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1798f4;
        }
    }
    ctx->pc = 0x179930u;
    // 0x179930: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179930u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179934: 0x3e00008  jr          $ra
    ctx->pc = 0x179934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179934u;
        // 0x179938: 0xa38f99a8  sb          $t7, -0x6658($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17993Cu;
    // 0x17993c: 0x0  nop
    ctx->pc = 0x17993cu;
    // NOP
    // 0x179940: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x179940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179944: 0x240e0300  addiu       $t6, $zero, 0x300
    ctx->pc = 0x179944u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x179948: 0x8e7018  mult        $t6, $a0, $t6
    ctx->pc = 0x179948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17994c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x17994cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179950: 0x8ded0200  lw          $t5, 0x200($t7)
    ctx->pc = 0x179950u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3F0200u));
    // 0x179954: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x179954u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x179958: 0x2c840003  sltiu       $a0, $a0, 0x3
    ctx->pc = 0x179958u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x17995c: 0x25a20100  addiu       $v0, $t5, 0x100
    ctx->pc = 0x17995cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 256));
    // 0x179960: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x179960u;
    {
        const bool branch_taken_0x179960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x179964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179960u;
        // 0x179964: 0x25a30200  addiu       $v1, $t5, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179960) {
            ctx->pc = 0x179974u;
            goto label_179974;
        }
    }
    ctx->pc = 0x179968u;
    // 0x179968: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x179968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17996c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17996Cu;
    {
        const bool branch_taken_0x17996c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17996c) {
            ctx->pc = 0x179970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17996Cu;
            // 0x179970: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x179974u;
            goto label_179974;
        }
    }
    ctx->pc = 0x179974u;
label_179974:
    // 0x179974: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179978: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x179978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17997c: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x17997cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
    // 0x179980: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x179980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179984:
    // 0x179984: 0xa87821  addu        $t7, $a1, $t0
    ctx->pc = 0x179984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x179988: 0x886821  addu        $t5, $a0, $t0
    ctx->pc = 0x179988u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x17998c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x17998cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x179990: 0xc86021  addu        $t4, $a2, $t0
    ctx->pc = 0x179990u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x179994: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x179994u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x179998: 0xe84821  addu        $t1, $a3, $t0
    ctx->pc = 0x179998u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17999c: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x17999cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1799a0: 0x685821  addu        $t3, $v1, $t0
    ctx->pc = 0x1799a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1799a4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1799a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1799a8: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x1799a8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1799ac: 0x2d0d0100  sltiu       $t5, $t0, 0x100
    ctx->pc = 0x1799acu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1799b0: 0xa14e0000  sb          $t6, 0x0($t2)
    ctx->pc = 0x1799b0u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1799b4: 0x912f0000  lbu         $t7, 0x0($t1)
    ctx->pc = 0x1799b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1799b8: 0x15a0fff2  bnez        $t5, . + 4 + (-0xE << 2)
    ctx->pc = 0x1799B8u;
    {
        const bool branch_taken_0x1799b8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1799BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799B8u;
        // 0x1799bc: 0xa16f0000  sb          $t7, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1799b8) {
            ctx->pc = 0x179984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179984;
        }
    }
    ctx->pc = 0x1799C0u;
    // 0x1799c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1799C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1799C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1799C8u;
label_1799c8:
    // 0x1799c8: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1799C8u;
    {
        const bool branch_taken_0x1799c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1799CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799C8u;
        // 0x1799cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1799c8) {
            ctx->pc = 0x179A04u;
            goto label_179a04;
        }
    }
    ctx->pc = 0x1799D0u;
    // 0x1799d0: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x1799d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x1799d4: 0x25ae0120  addiu       $t6, $t5, 0x120
    ctx->pc = 0x1799d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 288));
    // 0x1799d8: 0xadcf0034  sw          $t7, 0x34($t6)
    ctx->pc = 0x1799d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x3F0154u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3F0154u, _value); } while (0);
label_1799dc:
    // 0x1799dc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1799DCu;
    {
        const bool branch_taken_0x1799dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1799E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799DCu;
        // 0x1799e0: 0x25ae0120  addiu       $t6, $t5, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1799dc) {
            ctx->pc = 0x1799F8u;
            goto label_1799f8;
        }
    }
    ctx->pc = 0x1799E4u;
    // 0x1799e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1799e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1799e8: 0xadcf0038  sw          $t7, 0x38($t6)
    ctx->pc = 0x1799e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 56), GPR_U32(ctx, 15));
label_1799ec:
    // 0x1799ec: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1799ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1799f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1799F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1799F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799F0u;
        // 0x1799f4: 0xa38f99a9  sb          $t7, -0x6657($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941097), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1799F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1799F8u;
label_1799f8:
    // 0x1799f8: 0x25af0120  addiu       $t7, $t5, 0x120
    ctx->pc = 0x1799f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 288));
    // 0x1799fc: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1799FCu;
    {
        const bool branch_taken_0x1799fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799FCu;
        // 0x179a00: 0xade00038  sw          $zero, 0x38($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1799fc) {
            ctx->pc = 0x1799ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1799ec;
        }
    }
    ctx->pc = 0x179A04u;
label_179a04:
    // 0x179a04: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x179a04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x179a08: 0x25af0120  addiu       $t7, $t5, 0x120
    ctx->pc = 0x179a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 288));
    // 0x179a0c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x179A0Cu;
    {
        const bool branch_taken_0x179a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A0Cu;
        // 0x179a10: 0xade00034  sw          $zero, 0x34($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a0c) {
            ctx->pc = 0x1799DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1799dc;
        }
    }
    ctx->pc = 0x179A14u;
    // 0x179a14: 0x0  nop
    ctx->pc = 0x179a14u;
    // NOP
    // 0x179a18: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x179a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179a1c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179a20: 0x3e00008  jr          $ra
    ctx->pc = 0x179A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A20u;
        // 0x179a24: 0xade4015c  sw          $a0, 0x15C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 348), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179A28u;
}
