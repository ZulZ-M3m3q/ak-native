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

// Function: sub_0014B1D8
// Address: 0x14b1d8 - 0x14b330
void sub_0014B1D8_0x14b1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B1D8_0x14b1d8");
#endif

    switch (ctx->pc) {
        case 0x14b284u: goto label_14b284;
        case 0x14b288u: goto label_14b288;
        case 0x14b2b8u: goto label_14b2b8;
        case 0x14b2c0u: goto label_14b2c0;
        case 0x14b2ccu: goto label_14b2cc;
        case 0x14b2d8u: goto label_14b2d8;
        case 0x14b2e4u: goto label_14b2e4;
        case 0x14b2f0u: goto label_14b2f0;
        case 0x14b2f8u: goto label_14b2f8;
        case 0x14b304u: goto label_14b304;
        default: break;
    }

    ctx->pc = 0x14b1d8u;

    // 0x14b1d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b1dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14b1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14b1e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14b1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14b1e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14b1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14b1e8: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x14b1e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x14b1ec: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x14b1ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x14b1f0: 0x5c0002b  bltz        $t6, . + 4 + (0x2B << 2)
    ctx->pc = 0x14B1F0u;
    {
        const bool branch_taken_0x14b1f0 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x14B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B1F0u;
        // 0x14b1f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b1f0) {
            ctx->pc = 0x14B2A0u;
            goto label_14b2a0;
        }
    }
    ctx->pc = 0x14B1F8u;
    // 0x14b1f8: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x14b1f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14b1fc: 0x55e00029  bnel        $t7, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x14B1FCu;
    {
        const bool branch_taken_0x14b1fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14b1fc) {
            ctx->pc = 0x14B200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B1FCu;
            // 0x14b200: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B2A4u;
            goto label_14b2a4;
        }
    }
    ctx->pc = 0x14B204u;
    // 0x14b204: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x14b204u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14b208: 0x55cf0026  bnel        $t6, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x14B208u;
    {
        const bool branch_taken_0x14b208 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x14b208) {
            ctx->pc = 0x14B20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B208u;
            // 0x14b20c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B2A4u;
            goto label_14b2a4;
        }
    }
    ctx->pc = 0x14B210u;
    // 0x14b210: 0x8c8f0230  lw          $t7, 0x230($a0)
    ctx->pc = 0x14b210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 560)));
    // 0x14b214: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x14B214u;
    {
        const bool branch_taken_0x14b214 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B214u;
        // 0x14b218: 0x44802000  mtc1        $zero, $f4 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b214) {
            ctx->pc = 0x14B290u;
            goto label_14b290;
        }
    }
    ctx->pc = 0x14B21Cu;
    // 0x14b21c: 0xc4820224  lwc1        $f2, 0x224($a0)
    ctx->pc = 0x14b21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14b220: 0x46041032  c.eq.s      $f2, $f4
    ctx->pc = 0x14b220u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b224: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x14B224u;
    {
        const bool branch_taken_0x14b224 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B224u;
        // 0x14b228: 0x8def0000  lw          $t7, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b224) {
            ctx->pc = 0x14B23Cu;
            goto label_14b23c;
        }
    }
    ctx->pc = 0x14B22Cu;
    // 0x14b22c: 0xc5e00014  lwc1        $f0, 0x14($t7)
    ctx->pc = 0x14b22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b230: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14b230u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14b234: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x14b234u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x14b238: 0xe4800224  swc1        $f0, 0x224($a0)
    ctx->pc = 0x14b238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 548), bits); }
label_14b23c:
    // 0x14b23c: 0xc6230218  lwc1        $f3, 0x218($s1)
    ctx->pc = 0x14b23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14b240: 0xc6210220  lwc1        $f1, 0x220($s1)
    ctx->pc = 0x14b240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b244: 0x922f022c  lbu         $t7, 0x22C($s1)
    ctx->pc = 0x14b244u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 556)));
    // 0x14b248: 0x46011b00  add.s       $f12, $f3, $f1
    ctx->pc = 0x14b248u;
    ctx->f[12] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x14b24c: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
    ctx->pc = 0x14B24Cu;
    {
        const bool branch_taken_0x14b24c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B24Cu;
        // 0x14b250: 0xe62c021c  swc1        $f12, 0x21C($s1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 540), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b24c) {
            ctx->pc = 0x14B304u;
            goto label_14b304;
        }
    }
    ctx->pc = 0x14B254u;
    // 0x14b254: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b254u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b258: 0x25efaa88  addiu       $t7, $t7, -0x5578
    ctx->pc = 0x14b258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945416));
    // 0x14b25c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b25cu;
    { uint32_t bits = FAST_READ32(0x37AA88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b260: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x14b260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14b264: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x14b264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b268: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x14B268u;
    {
        const bool branch_taken_0x14b268 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B268u;
        // 0x14b26c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b268) {
            ctx->pc = 0x14B308u;
            goto label_14b308;
        }
    }
    ctx->pc = 0x14B270u;
    // 0x14b270: 0x46011501  sub.s       $f20, $f2, $f1
    ctx->pc = 0x14b270u;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x14b274: 0x4604a032  c.eq.s      $f20, $f4
    ctx->pc = 0x14b274u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b278: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x14B278u;
    {
        const bool branch_taken_0x14b278 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b278) {
            ctx->pc = 0x14B2B8u;
            goto label_14b2b8;
        }
    }
    ctx->pc = 0x14B280u;
    // 0x14b280: 0xe621021c  swc1        $f1, 0x21C($s1)
    ctx->pc = 0x14b280u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 540), bits); }
label_14b284:
    // 0x14b284: 0xc6200228  lwc1        $f0, 0x228($s1)
    ctx->pc = 0x14b284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14b288:
    // 0x14b288: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x14b288u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x14b28c: 0xe6200218  swc1        $f0, 0x218($s1)
    ctx->pc = 0x14b28cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 536), bits); }
label_14b290:
    // 0x14b290: 0x8e2f023c  lw          $t7, 0x23C($s1)
    ctx->pc = 0x14b290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 572)));
    // 0x14b294: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x14B294u;
    {
        const bool branch_taken_0x14b294 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B294u;
        // 0x14b298: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b294) {
            ctx->pc = 0x14B2A0u;
            goto label_14b2a0;
        }
    }
    ctx->pc = 0x14B29Cu;
    // 0x14b29c: 0xae2f023c  sw          $t7, 0x23C($s1)
    ctx->pc = 0x14b29cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 15));
label_14b2a0:
    // 0x14b2a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14b2a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14b2a4:
    // 0x14b2a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14b2a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14b2a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14b2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b2ac: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x14b2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14b2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x14B2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2B0u;
        // 0x14b2b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B2B8u;
label_14b2b8:
    // 0x14b2b8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14B2B8u;
    SET_GPR_U32(ctx, 31, 0x14B2C0u);
    ctx->pc = 0x14B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2B8u;
    // 0x14b2bc: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14B2B8u, 0x14B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2C0u;
label_14b2c0:
    // 0x14b2c0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x14b2c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x14b2c4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14B2C4u;
    SET_GPR_U32(ctx, 31, 0x14B2CCu);
    ctx->pc = 0x14B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2C4u;
    // 0x14b2c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14B2C4u, 0x14B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2CCu;
label_14b2cc:
    // 0x14b2cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14b2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b2d0: 0xc07cc32  jal         func_1F30C8
    ctx->pc = 0x14B2D0u;
    SET_GPR_U32(ctx, 31, 0x14B2D8u);
    ctx->pc = 0x14B2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2D0u;
    // 0x14b2d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30C8u, 0x14B2D0u, 0x14B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2D8u;
label_14b2d8:
    // 0x14b2d8: 0xc62c0220  lwc1        $f12, 0x220($s1)
    ctx->pc = 0x14b2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b2dc: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14B2DCu;
    SET_GPR_U32(ctx, 31, 0x14B2E4u);
    ctx->pc = 0x14B2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2DCu;
    // 0x14b2e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14B2DCu, 0x14B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2E4u;
label_14b2e4:
    // 0x14b2e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14b2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b2e8: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x14B2E8u;
    SET_GPR_U32(ctx, 31, 0x14B2F0u);
    ctx->pc = 0x14B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2E8u;
    // 0x14b2ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x14B2E8u, 0x14B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2F0u;
label_14b2f0:
    // 0x14b2f0: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x14B2F0u;
    SET_GPR_U32(ctx, 31, 0x14B2F8u);
    ctx->pc = 0x14B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2F0u;
    // 0x14b2f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x14B2F0u, 0x14B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2F8u;
label_14b2f8:
    // 0x14b2f8: 0xe620021c  swc1        $f0, 0x21C($s1)
    ctx->pc = 0x14b2f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 540), bits); }
    // 0x14b2fc: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x14B2FCu;
    {
        const bool branch_taken_0x14b2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2FCu;
        // 0x14b300: 0xc6230218  lwc1        $f3, 0x218($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b2fc) {
            ctx->pc = 0x14B284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b284;
        }
    }
    ctx->pc = 0x14B304u;
label_14b304:
    // 0x14b304: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b304u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14b308:
    // 0x14b308: 0xc621021c  lwc1        $f1, 0x21C($s1)
    ctx->pc = 0x14b308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b30c: 0x25efaa88  addiu       $t7, $t7, -0x5578
    ctx->pc = 0x14b30cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945416));
    // 0x14b310: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b314: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x14b314u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14b318: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14b318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b31c: 0x4503ffd9  bc1tl       . + 4 + (-0x27 << 2)
    ctx->pc = 0x14B31Cu;
    {
        const bool branch_taken_0x14b31c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b31c) {
            ctx->pc = 0x14B320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B31Cu;
            // 0x14b320: 0xe620021c  swc1        $f0, 0x21C($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 540), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b284;
        }
    }
    ctx->pc = 0x14B324u;
    // 0x14b324: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x14B324u;
    {
        const bool branch_taken_0x14b324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B324u;
        // 0x14b328: 0xc6200228  lwc1        $f0, 0x228($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b324) {
            ctx->pc = 0x14B288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b288;
        }
    }
    ctx->pc = 0x14B32Cu;
    // 0x14b32c: 0x0  nop
    ctx->pc = 0x14b32cu;
    // NOP
    ctx->pc = 0x14b330u;
}
