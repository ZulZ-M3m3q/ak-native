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

// Function: sub_001BE400
// Address: 0x1be400 - 0x1be548
void sub_001BE400_0x1be400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE400_0x1be400");
#endif

    switch (ctx->pc) {
        case 0x1be430u: goto label_1be430;
        case 0x1be45cu: goto label_1be45c;
        case 0x1be488u: goto label_1be488;
        case 0x1be4d4u: goto label_1be4d4;
        default: break;
    }

    ctx->pc = 0x1be400u;

    // 0x1be400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1be404: 0xa0860044  sb          $a2, 0x44($a0)
    ctx->pc = 0x1be404u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 6));
    // 0x1be408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1be408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1be40c: 0xa0850045  sb          $a1, 0x45($a0)
    ctx->pc = 0x1be40cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 69), (uint8_t)GPR_U32(ctx, 5));
    // 0x1be410: 0xa0800049  sb          $zero, 0x49($a0)
    ctx->pc = 0x1be410u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x1be414: 0xa0800046  sb          $zero, 0x46($a0)
    ctx->pc = 0x1be414u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x1be418: 0xa0800047  sb          $zero, 0x47($a0)
    ctx->pc = 0x1be418u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 0));
    // 0x1be41c: 0xa0800048  sb          $zero, 0x48($a0)
    ctx->pc = 0x1be41cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x1be420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be424: 0x806f90c  j           func_1BE430
    ctx->pc = 0x1BE424u;
    ctx->pc = 0x1BE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE424u;
    // 0x1be428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE430u;
    goto label_1be430;
    ctx->pc = 0x1BE42Cu;
    // 0x1be42c: 0x0  nop
    ctx->pc = 0x1be42cu;
    // NOP
label_1be430:
    // 0x1be430: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1be430u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1be434: 0x248e0004  addiu       $t6, $a0, 0x4
    ctx->pc = 0x1be434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1be438: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x1be438u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
    // 0x1be43c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1be43cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1be440: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x1be440u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x1be444: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1be444u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1be448: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1be448u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x1be44c: 0x240d000f  addiu       $t5, $zero, 0xF
    ctx->pc = 0x1be44cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be450: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x1be450u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x1be454: 0x248f001c  addiu       $t7, $a0, 0x1C
    ctx->pc = 0x1be454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1be458: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1be458u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_1be45c:
    // 0x1be45c: 0xa5e00000  sh          $zero, 0x0($t7)
    ctx->pc = 0x1be45cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1be460: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1be460u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1be464: 0x0  nop
    ctx->pc = 0x1be464u;
    // NOP
    // 0x1be468: 0x0  nop
    ctx->pc = 0x1be468u;
    // NOP
    // 0x1be46c: 0x0  nop
    ctx->pc = 0x1be46cu;
    // NOP
    // 0x1be470: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BE470u;
    {
        const bool branch_taken_0x1be470 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1BE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE470u;
        // 0x1be474: 0x25ef0002  addiu       $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be470) {
            ctx->pc = 0x1BE45Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be45c;
        }
    }
    ctx->pc = 0x1BE478u;
    // 0x1be478: 0xa0800049  sb          $zero, 0x49($a0)
    ctx->pc = 0x1be478u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x1be47c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE47Cu;
        // 0x1be480: 0xa0800048  sb          $zero, 0x48($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE484u;
    // 0x1be484: 0x0  nop
    ctx->pc = 0x1be484u;
    // NOP
label_1be488:
    // 0x1be488: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1be488u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1be48c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1be48cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1be490: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE490u;
    {
        const bool branch_taken_0x1be490 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1be490) {
            ctx->pc = 0x1BE494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE490u;
            // 0x1be494: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE4B0u;
            goto label_1be4b0;
        }
    }
    ctx->pc = 0x1BE498u;
    // 0x1be498: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1be498u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1be49c: 0x25cebc9c  addiu       $t6, $t6, -0x4364
    ctx->pc = 0x1be49cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294950044));
    // 0x1be4a0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1be4a0u;
    { uint32_t bits = FAST_READ32(0x37BC9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1be4a4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x1be4a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1be4a8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1BE4A8u;
    {
        const bool branch_taken_0x1be4a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1be4a8) {
            ctx->pc = 0x1BE4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE4A8u;
            // 0x1be4ac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE4B0u;
            goto label_1be4b0;
        }
    }
    ctx->pc = 0x1BE4B0u;
label_1be4b0:
    // 0x1be4b0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE4B0u;
    {
        const bool branch_taken_0x1be4b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE4B0u;
        // 0x1be4b4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be4b0) {
            ctx->pc = 0x1BE4D4u;
            goto label_1be4d4;
        }
    }
    ctx->pc = 0x1BE4B8u;
    // 0x1be4b8: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1be4b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1be4bc: 0x908f0049  lbu         $t7, 0x49($a0)
    ctx->pc = 0x1be4bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x1be4c0: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1be4c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1be4c4: 0xa08f0049  sb          $t7, 0x49($a0)
    ctx->pc = 0x1be4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 15));
    // 0x1be4c8: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1be4c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1be4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE4CCu;
        // 0x1be4d0: 0xa08e003c  sb          $t6, 0x3C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE4D4u;
label_1be4d4:
    // 0x1be4d4: 0x908f0049  lbu         $t7, 0x49($a0)
    ctx->pc = 0x1be4d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x1be4d8: 0x25cebca0  addiu       $t6, $t6, -0x4360
    ctx->pc = 0x1be4d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294950048));
    // 0x1be4dc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1be4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1be4e0: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1be4e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1be4e4: 0xa08f0049  sb          $t7, 0x49($a0)
    ctx->pc = 0x1be4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 15));
    // 0x1be4e8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1be4e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1be4ec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1be4ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1be4f0: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1be4f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1be4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE4F4u;
        // 0x1be4f8: 0xa08e003d  sb          $t6, 0x3D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 61), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE4FCu;
    // 0x1be4fc: 0x0  nop
    ctx->pc = 0x1be4fcu;
    // NOP
    // 0x1be500: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x1be500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1be504: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x1be504u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1be508: 0xac8f002c  sw          $t7, 0x2C($a0)
    ctx->pc = 0x1be508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 15));
    // 0x1be50c: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x1be50cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1be510: 0x240d0010  addiu       $t5, $zero, 0x10
    ctx->pc = 0x1be510u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1be514: 0xac8e0018  sw          $t6, 0x18($a0)
    ctx->pc = 0x1be514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 14));
    // 0x1be518: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1be518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1be51c: 0xa48d000a  sh          $t5, 0xA($a0)
    ctx->pc = 0x1be51cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be520: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x1be520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
    // 0x1be524: 0xa4800002  sh          $zero, 0x2($a0)
    ctx->pc = 0x1be524u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1be528: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1be528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1be52c: 0xa48d0008  sh          $t5, 0x8($a0)
    ctx->pc = 0x1be52cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be530: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1be530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1be534: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x1be534u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x1be538: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1be538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1be53c: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x1be53cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x1be540: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE540u;
        // 0x1be544: 0xac800028  sw          $zero, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE548u;
}
