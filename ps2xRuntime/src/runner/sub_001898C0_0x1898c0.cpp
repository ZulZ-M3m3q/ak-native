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

// Function: sub_001898C0
// Address: 0x1898c0 - 0x1899f0
void sub_001898C0_0x1898c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001898C0_0x1898c0");
#endif

    switch (ctx->pc) {
        case 0x1898e0u: goto label_1898e0;
        case 0x189954u: goto label_189954;
        case 0x189970u: goto label_189970;
        case 0x189998u: goto label_189998;
        case 0x1899a0u: goto label_1899a0;
        case 0x1899c0u: goto label_1899c0;
        case 0x1899c8u: goto label_1899c8;
        case 0x1899e0u: goto label_1899e0;
        default: break;
    }

    ctx->pc = 0x1898c0u;

    // 0x1898c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1898c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1898c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1898c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1898c8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1898c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1898cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1898ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1898d0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1898d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1898d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1898d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1898d8: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x1898D8u;
    SET_GPR_U32(ctx, 31, 0x1898E0u);
    ctx->pc = 0x1898DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1898D8u;
    // 0x1898dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x1898D8u, 0x1898E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898E0u;
label_1898e0:
    // 0x1898e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1898E0u;
    {
        const bool branch_taken_0x1898e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1898E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1898E0u;
        // 0x1898e4: 0x40602d  daddu       $t4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1898e0) {
            ctx->pc = 0x189908u;
            goto label_189908;
        }
    }
    ctx->pc = 0x1898E8u;
    // 0x1898e8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1898e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1898ec: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1898ecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1898f0: 0x85af0008  lh          $t7, 0x8($t5)
    ctx->pc = 0x1898f0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1898f4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1898f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1898f8: 0x85ae000c  lh          $t6, 0xC($t5)
    ctx->pc = 0x1898f8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1898fc: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1898fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x189900: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x189900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x189904: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x189904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_189908:
    // 0x189908: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x189908u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18990c: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x18990cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189910: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x189910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x189914: 0x3e00008  jr          $ra
    ctx->pc = 0x189914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189914u;
        // 0x189918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18991Cu;
    // 0x18991c: 0x0  nop
    ctx->pc = 0x18991cu;
    // NOP
    // 0x189920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x189920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x189924: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x189924u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x189928: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x189928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18992c: 0x2c8f0002  sltiu       $t7, $a0, 0x2
    ctx->pc = 0x18992cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x189930: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x189930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x189934: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x189934u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x189938: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x189938u;
    {
        const bool branch_taken_0x189938 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189938u;
        // 0x18993c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189938) {
            ctx->pc = 0x1899A8u;
            goto label_1899a8;
        }
    }
    ctx->pc = 0x189940u;
    // 0x189940: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189940u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x189944: 0x25efb72c  addiu       $t7, $t7, -0x48D4
    ctx->pc = 0x189944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948652));
    // 0x189948: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x189948u;
    { uint32_t bits = FAST_READ32(0x37B72Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18994c: 0xc062268  jal         func_1889A0
    ctx->pc = 0x18994Cu;
    SET_GPR_U32(ctx, 31, 0x189954u);
    ctx->pc = 0x189950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18994Cu;
    // 0x189950: 0x46146502  mul.s       $f20, $f12, $f20 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1889A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1889A0u, 0x18994Cu, 0x189954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189954u;
label_189954:
    // 0x189954: 0x4600a302  mul.s       $f12, $f20, $f0
    ctx->pc = 0x189954u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x189958: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189958u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18995c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x18995cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189960: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x189960u;
    {
        const bool branch_taken_0x189960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x189964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189960u;
        // 0x189964: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189960) {
            ctx->pc = 0x1899C0u;
            goto label_1899c0;
        }
    }
    ctx->pc = 0x189968u;
    // 0x189968: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189968u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18996c: 0x25efb730  addiu       $t7, $t7, -0x48D0
    ctx->pc = 0x18996cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948656));
label_189970:
    // 0x189970: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x189970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189974: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x189974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189978: 0xa3b00004  sb          $s0, 0x4($sp)
    ctx->pc = 0x189978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 16));
    // 0x18997c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18997cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x189980: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x189980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x189984: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x189984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x189988: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x189988u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18998c: 0xa7af0008  sh          $t7, 0x8($sp)
    ctx->pc = 0x18998cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 15));
    // 0x189990: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x189990u;
    SET_GPR_U32(ctx, 31, 0x189998u);
    ctx->pc = 0x189994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189990u;
    // 0x189994: 0xa7af0006  sh          $t7, 0x6($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x189990u, 0x189998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189998u;
label_189998:
    // 0x189998: 0xc063d04  jal         func_18F410
    ctx->pc = 0x189998u;
    SET_GPR_U32(ctx, 31, 0x1899A0u);
    ctx->pc = 0x18999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189998u;
    // 0x18999c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F410u, 0x189998u, 0x1899A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1899A0u;
label_1899a0:
    // 0x1899a0: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1899a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1899a4: 0x2700a  movz        $t6, $zero, $v0
    ctx->pc = 0x1899a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_1899a8:
    // 0x1899a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1899a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1899ac: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1899acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1899b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1899b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1899b4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1899b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1899b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1899B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1899BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1899B8u;
        // 0x1899bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1899B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1899C0u;
label_1899c0:
    // 0x1899c0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1899C0u;
    {
        const bool branch_taken_0x1899c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1899C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1899C0u;
        // 0x1899c4: 0x25efb734  addiu       $t7, $t7, -0x48CC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948660));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1899c0) {
            ctx->pc = 0x189970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189970;
        }
    }
    ctx->pc = 0x1899C8u;
label_1899c8:
    // 0x1899c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1899c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1899cc: 0x8f849bb8  lw          $a0, -0x6448($gp)
    ctx->pc = 0x1899ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x1899d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1899d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1899d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1899d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1899d8: 0xc063c58  jal         func_18F160
    ctx->pc = 0x1899D8u;
    SET_GPR_U32(ctx, 31, 0x1899E0u);
    ctx->pc = 0x1899DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1899D8u;
    // 0x1899dc: 0x8f869bb4  lw          $a2, -0x644C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F160u, 0x1899D8u, 0x1899E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1899E0u;
label_1899e0:
    // 0x1899e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1899e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1899e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1899e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1899e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1899E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1899ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1899E8u;
        // 0x1899ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1899E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1899F0u;
}
