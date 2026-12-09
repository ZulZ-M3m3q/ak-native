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

// Function: sub_0010FF50
// Address: 0x10ff50 - 0x110300
void sub_0010FF50_0x10ff50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FF50_0x10ff50");
#endif

    switch (ctx->pc) {
        case 0x10ff6cu: goto label_10ff6c;
        case 0x10ff78u: goto label_10ff78;
        case 0x10ff8cu: goto label_10ff8c;
        case 0x10ffdcu: goto label_10ffdc;
        case 0x110044u: goto label_110044;
        case 0x1100bcu: goto label_1100bc;
        case 0x110124u: goto label_110124;
        case 0x1101a4u: goto label_1101a4;
        case 0x11021cu: goto label_11021c;
        case 0x110258u: goto label_110258;
        case 0x11027cu: goto label_11027c;
        case 0x110298u: goto label_110298;
        case 0x1102b4u: goto label_1102b4;
        case 0x1102d0u: goto label_1102d0;
        case 0x1102e4u: goto label_1102e4;
        default: break;
    }

    ctx->pc = 0x10ff50u;

    // 0x10ff50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ff50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ff54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10ff54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10ff58: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x10ff58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x10ff5c: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x10FF5Cu;
    {
        const bool branch_taken_0x10ff5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF5Cu;
        // 0x10ff60: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff5c) {
            ctx->pc = 0x10FF8Cu;
            goto label_10ff8c;
        }
    }
    ctx->pc = 0x10FF64u;
    // 0x10ff64: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FF64u;
    {
        const bool branch_taken_0x10ff64 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x10FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF64u;
        // 0x10ff68: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff64) {
            ctx->pc = 0x10FF78u;
            goto label_10ff78;
        }
    }
    ctx->pc = 0x10FF6Cu;
label_10ff6c:
    // 0x10ff6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10ff6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ff70: 0x3e00008  jr          $ra
    ctx->pc = 0x10FF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF70u;
        // 0x10ff74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FF78u;
label_10ff78:
    // 0x10ff78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10ff78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ff7c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10ff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10ff80: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10ff80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x10ff84: 0x8059c1c  j           func_167070
    ctx->pc = 0x10FF84u;
    ctx->pc = 0x10FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FF84u;
    // 0x10ff88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x10FF8Cu;
label_10ff8c:
    // 0x10ff8c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x10ff8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10ff90: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10ff90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10ff94: 0xc4840040  lwc1        $f4, 0x40($a0)
    ctx->pc = 0x10ff94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10ff98: 0x25ef9ff0  addiu       $t7, $t7, -0x6010
    ctx->pc = 0x10ff98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942704));
    // 0x10ff9c: 0xe4820060  swc1        $f2, 0x60($a0)
    ctx->pc = 0x10ff9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x10ffa0: 0x46041036  c.le.s      $f2, $f4
    ctx->pc = 0x10ffa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10ffa4: 0x450000cf  bc1f        . + 4 + (0xCF << 2)
    ctx->pc = 0x10FFA4u;
    {
        const bool branch_taken_0x10ffa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFA4u;
        // 0x10ffa8: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffa4) {
            ctx->pc = 0x1102E4u;
            goto label_1102e4;
        }
    }
    ctx->pc = 0x10FFACu;
    // 0x10ffac: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x10ffacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10ffb0: 0x450000cc  bc1f        . + 4 + (0xCC << 2)
    ctx->pc = 0x10FFB0u;
    {
        const bool branch_taken_0x10ffb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFB0u;
        // 0x10ffb4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffb0) {
            ctx->pc = 0x1102E4u;
            goto label_1102e4;
        }
    }
    ctx->pc = 0x10FFB8u;
    // 0x10ffb8: 0x0  nop
    ctx->pc = 0x10ffb8u;
    // NOP
    // 0x10ffbc: 0x0  nop
    ctx->pc = 0x10ffbcu;
    // NOP
    // 0x10ffc0: 0x46002043  div.s       $f1, $f4, $f0
    ctx->pc = 0x10ffc0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x10ffc4: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x10ffc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x10ffc8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x10ffc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ffcc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x10ffccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x10ffd0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x10ffd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x10ffd4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x10ffd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x10ffd8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x10ffd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_10ffdc:
    // 0x10ffdc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10ffdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10ffe0: 0xe4800060  swc1        $f0, 0x60($a0)
    ctx->pc = 0x10ffe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x10ffe4: 0x25ef9ff8  addiu       $t7, $t7, -0x6008
    ctx->pc = 0x10ffe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942712));
    // 0x10ffe8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x10ffe8u;
    { uint32_t bits = FAST_READ32(0x379FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10ffec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10ffecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10fff0: 0x46041036  c.le.s      $f2, $f4
    ctx->pc = 0x10fff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10fff4: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x10fff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x10fff8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x10fff8u;
    { uint32_t bits = FAST_READ32(0x379FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10fffc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10fffcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110000: 0x25ef9ffc  addiu       $t7, $t7, -0x6004
    ctx->pc = 0x110000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942716));
    // 0x110004: 0x450000b2  bc1f        . + 4 + (0xB2 << 2)
    ctx->pc = 0x110004u;
    {
        const bool branch_taken_0x110004 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x110008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110004u;
        // 0x110008: 0xc5e10000  lwc1        $f1, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110004) {
            ctx->pc = 0x1102D0u;
            goto label_1102d0;
        }
    }
    ctx->pc = 0x11000Cu;
    // 0x11000c: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x11000cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110010: 0x450000af  bc1f        . + 4 + (0xAF << 2)
    ctx->pc = 0x110010u;
    {
        const bool branch_taken_0x110010 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x110014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110010u;
        // 0x110014: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110010) {
            ctx->pc = 0x1102D0u;
            goto label_1102d0;
        }
    }
    ctx->pc = 0x110018u;
    // 0x110018: 0x46022081  sub.s       $f2, $f4, $f2
    ctx->pc = 0x110018u;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x11001c: 0x25efa000  addiu       $t7, $t7, -0x6000
    ctx->pc = 0x11001cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942720));
    // 0x110020: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x110020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110024: 0x0  nop
    ctx->pc = 0x110024u;
    // NOP
    // 0x110028: 0x0  nop
    ctx->pc = 0x110028u;
    // NOP
    // 0x11002c: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x11002cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x110030: 0x46021841  sub.s       $f1, $f3, $f2
    ctx->pc = 0x110030u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x110034: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x110034u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110038: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x110038u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11003c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x11003cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x110040: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x110040u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
label_110044:
    // 0x110044: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110048: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x110048u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11004c: 0x25ef9ff0  addiu       $t7, $t7, -0x6010
    ctx->pc = 0x11004cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942704));
    // 0x110050: 0xe4810060  swc1        $f1, 0x60($a0)
    ctx->pc = 0x110050u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x110054: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x110054u;
    { uint32_t bits = FAST_READ32(0x379FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110058: 0xe483005c  swc1        $f3, 0x5C($a0)
    ctx->pc = 0x110058u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x11005c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11005cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110060: 0x46041036  c.le.s      $f2, $f4
    ctx->pc = 0x110060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110064: 0x25efa004  addiu       $t7, $t7, -0x5FFC
    ctx->pc = 0x110064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942724));
    // 0x110068: 0x45000092  bc1f        . + 4 + (0x92 << 2)
    ctx->pc = 0x110068u;
    {
        const bool branch_taken_0x110068 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110068u;
        // 0x11006c: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110068) {
            ctx->pc = 0x1102B4u;
            goto label_1102b4;
        }
    }
    ctx->pc = 0x110070u;
    // 0x110070: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x110070u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110074: 0x4500008f  bc1f        . + 4 + (0x8F << 2)
    ctx->pc = 0x110074u;
    {
        const bool branch_taken_0x110074 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x110078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110074u;
        // 0x110078: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110074) {
            ctx->pc = 0x1102B4u;
            goto label_1102b4;
        }
    }
    ctx->pc = 0x11007Cu;
    // 0x11007c: 0x46022081  sub.s       $f2, $f4, $f2
    ctx->pc = 0x11007cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x110080: 0x25efa008  addiu       $t7, $t7, -0x5FF8
    ctx->pc = 0x110080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942728));
    // 0x110084: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x110084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110088: 0x0  nop
    ctx->pc = 0x110088u;
    // NOP
    // 0x11008c: 0x0  nop
    ctx->pc = 0x11008cu;
    // NOP
    // 0x110090: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x110090u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x110094: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110094u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110098: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x110098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x11009c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11009cu;
    { uint32_t bits = FAST_READ32(0x379FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1100a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1100a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1100a4: 0x25efa00c  addiu       $t7, $t7, -0x5FF4
    ctx->pc = 0x1100a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942732));
    // 0x1100a8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1100a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1100ac: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1100acu;
    { uint32_t bits = FAST_READ32(0x37A00Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1100b0: 0x4603081a  mula.s      $f1, $f3
    ctx->pc = 0x1100b0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[3]));
    // 0x1100b4: 0x4600109c  madd.s      $f2, $f2, $f0
    ctx->pc = 0x1100b4u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1100b8: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1100b8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_1100bc:
    // 0x1100bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1100bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1100c0: 0xe482005c  swc1        $f2, 0x5C($a0)
    ctx->pc = 0x1100c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x1100c4: 0x25efa004  addiu       $t7, $t7, -0x5FFC
    ctx->pc = 0x1100c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942724));
    // 0x1100c8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1100c8u;
    { uint32_t bits = FAST_READ32(0x37A004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1100cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1100ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1100d0: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1100d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1100d4: 0x25efa00c  addiu       $t7, $t7, -0x5FF4
    ctx->pc = 0x1100d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942732));
    // 0x1100d8: 0x4500006f  bc1f        . + 4 + (0x6F << 2)
    ctx->pc = 0x1100D8u;
    {
        const bool branch_taken_0x1100d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1100DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100D8u;
        // 0x1100dc: 0xc5e30000  lwc1        $f3, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100d8) {
            ctx->pc = 0x110298u;
            goto label_110298;
        }
    }
    ctx->pc = 0x1100E0u;
    // 0x1100e0: 0x46032036  c.le.s      $f4, $f3
    ctx->pc = 0x1100e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1100e4: 0x4500006c  bc1f        . + 4 + (0x6C << 2)
    ctx->pc = 0x1100E4u;
    {
        const bool branch_taken_0x1100e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1100E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100E4u;
        // 0x1100e8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100e4) {
            ctx->pc = 0x110298u;
            goto label_110298;
        }
    }
    ctx->pc = 0x1100ECu;
    // 0x1100ec: 0x46002081  sub.s       $f2, $f4, $f0
    ctx->pc = 0x1100ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x1100f0: 0x25efa008  addiu       $t7, $t7, -0x5FF8
    ctx->pc = 0x1100f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942728));
    // 0x1100f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1100f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1100f8: 0x0  nop
    ctx->pc = 0x1100f8u;
    // NOP
    // 0x1100fc: 0x0  nop
    ctx->pc = 0x1100fcu;
    // NOP
    // 0x110100: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x110100u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x110104: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110104u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110108: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x110108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x11010c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11010cu;
    { uint32_t bits = FAST_READ32(0x379FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110110: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x110110u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x110114: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x110114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110118: 0x4601001a  mula.s      $f0, $f1
    ctx->pc = 0x110118u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[1]));
    // 0x11011c: 0x4603109c  madd.s      $f2, $f2, $f3
    ctx->pc = 0x11011cu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x110120: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x110120u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_110124:
    // 0x110124: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110124u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110128: 0xe480005c  swc1        $f0, 0x5C($a0)
    ctx->pc = 0x110128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x11012c: 0x25efa00c  addiu       $t7, $t7, -0x5FF4
    ctx->pc = 0x11012cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942732));
    // 0x110130: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x110130u;
    { uint32_t bits = FAST_READ32(0x37A00Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110134: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110134u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110138: 0x46041036  c.le.s      $f2, $f4
    ctx->pc = 0x110138u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11013c: 0x25efa014  addiu       $t7, $t7, -0x5FEC
    ctx->pc = 0x11013cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942740));
    // 0x110140: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    ctx->pc = 0x110140u;
    {
        const bool branch_taken_0x110140 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x110144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110140u;
        // 0x110144: 0xc5e10000  lwc1        $f1, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110140) {
            ctx->pc = 0x11027Cu;
            goto label_11027c;
        }
    }
    ctx->pc = 0x110148u;
    // 0x110148: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x110148u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11014c: 0x4500004b  bc1f        . + 4 + (0x4B << 2)
    ctx->pc = 0x11014Cu;
    {
        const bool branch_taken_0x11014c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x110150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11014Cu;
        // 0x110150: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11014c) {
            ctx->pc = 0x11027Cu;
            goto label_11027c;
        }
    }
    ctx->pc = 0x110154u;
    // 0x110154: 0x460220c1  sub.s       $f3, $f4, $f2
    ctx->pc = 0x110154u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x110158: 0x25ef9ff0  addiu       $t7, $t7, -0x6010
    ctx->pc = 0x110158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942704));
    // 0x11015c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11015cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110160: 0x0  nop
    ctx->pc = 0x110160u;
    // NOP
    // 0x110164: 0x0  nop
    ctx->pc = 0x110164u;
    // NOP
    // 0x110168: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x110168u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x11016c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11016cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110170: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x110170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x110174: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x110174u;
    { uint32_t bits = FAST_READ32(0x379FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110178: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110178u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11017c: 0x25efa018  addiu       $t7, $t7, -0x5FE8
    ctx->pc = 0x11017cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942744));
    // 0x110180: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x110180u;
    { uint32_t bits = FAST_READ32(0x37A018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110184: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x110184u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x110188: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11018c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11018cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110190: 0x25efa010  addiu       $t7, $t7, -0x5FF0
    ctx->pc = 0x110190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942736));
    // 0x110194: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x110194u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x110198: 0x460218dc  madd.s      $f3, $f3, $f2
    ctx->pc = 0x110198u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x11019c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11019cu;
    { uint32_t bits = FAST_READ32(0x37A010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1101a0: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1101a0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_1101a4:
    // 0x1101a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1101a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1101a8: 0xe483005c  swc1        $f3, 0x5C($a0)
    ctx->pc = 0x1101a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x1101ac: 0x25ef9ff8  addiu       $t7, $t7, -0x6008
    ctx->pc = 0x1101acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942712));
    // 0x1101b0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1101b0u;
    { uint32_t bits = FAST_READ32(0x379FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1101b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1101b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1101b8: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x1101b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1101bc: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x1101bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x1101c0: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x1101c0u;
    { uint32_t bits = FAST_READ32(0x379FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1101c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1101c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1101c8: 0xe4850054  swc1        $f5, 0x54($a0)
    ctx->pc = 0x1101c8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
    // 0x1101cc: 0x25ef9ffc  addiu       $t7, $t7, -0x6004
    ctx->pc = 0x1101ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942716));
    // 0x1101d0: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x1101D0u;
    {
        const bool branch_taken_0x1101d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1101D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101D0u;
        // 0x1101d4: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1101d0) {
            ctx->pc = 0x110258u;
            goto label_110258;
        }
    }
    ctx->pc = 0x1101D8u;
    // 0x1101d8: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1101d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1101dc: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x1101DCu;
    {
        const bool branch_taken_0x1101dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1101E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101DCu;
        // 0x1101e0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1101dc) {
            ctx->pc = 0x110258u;
            goto label_110258;
        }
    }
    ctx->pc = 0x1101E4u;
    // 0x1101e4: 0x46012081  sub.s       $f2, $f4, $f1
    ctx->pc = 0x1101e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1101e8: 0x25efa000  addiu       $t7, $t7, -0x6000
    ctx->pc = 0x1101e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942720));
    // 0x1101ec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1101ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1101f0: 0x0  nop
    ctx->pc = 0x1101f0u;
    // NOP
    // 0x1101f4: 0x0  nop
    ctx->pc = 0x1101f4u;
    // NOP
    // 0x1101f8: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x1101f8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1101fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1101fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110200: 0x25efa01c  addiu       $t7, $t7, -0x5FE4
    ctx->pc = 0x110200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942748));
    // 0x110204: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x110204u;
    { uint32_t bits = FAST_READ32(0x37A01Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110208: 0x460228c1  sub.s       $f3, $f5, $f2
    ctx->pc = 0x110208u;
    ctx->f[3] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
    // 0x11020c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11020cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110210: 0x4600181a  mula.s      $f3, $f0
    ctx->pc = 0x110210u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x110214: 0x4601109c  madd.s      $f2, $f2, $f1
    ctx->pc = 0x110214u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x110218: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x110218u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
label_11021c:
    // 0x11021c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11021cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110220: 0xc481004c  lwc1        $f1, 0x4C($a0)
    ctx->pc = 0x110220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110224: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x110224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x110228: 0xe4820054  swc1        $f2, 0x54($a0)
    ctx->pc = 0x110228u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
    // 0x11022c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11022cu;
    { uint32_t bits = FAST_READ32(0x379FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110230: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x110230u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x110234: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x110234u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110238: 0x4500ff4c  bc1f        . + 4 + (-0xB4 << 2)
    ctx->pc = 0x110238u;
    {
        const bool branch_taken_0x110238 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110238u;
        // 0x11023c: 0xe4800040  swc1        $f0, 0x40($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110238) {
            ctx->pc = 0x10FF6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ff6c;
        }
    }
    ctx->pc = 0x110240u;
    // 0x110240: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x110240u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x110244: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x110244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110248: 0xac8e0030  sw          $t6, 0x30($a0)
    ctx->pc = 0x110248u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 14));
    // 0x11024c: 0x31effffe  andi        $t7, $t7, 0xFFFE
    ctx->pc = 0x11024cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
    // 0x110250: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x110250u;
    {
        const bool branch_taken_0x110250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110250u;
        // 0x110254: 0xa48f0006  sh          $t7, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110250) {
            ctx->pc = 0x10FF6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ff6c;
        }
    }
    ctx->pc = 0x110258u;
label_110258:
    // 0x110258: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110258u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11025c: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x11025cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110260: 0x25efa020  addiu       $t7, $t7, -0x5FE0
    ctx->pc = 0x110260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942752));
    // 0x110264: 0x4501ffed  bc1t        . + 4 + (-0x13 << 2)
    ctx->pc = 0x110264u;
    {
        const bool branch_taken_0x110264 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x110268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110264u;
        // 0x110268: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110264) {
            ctx->pc = 0x11021Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11021c;
        }
    }
    ctx->pc = 0x11026Cu;
    // 0x11026c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11026cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110270: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x110270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x110274: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x110274u;
    {
        const bool branch_taken_0x110274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110274u;
        // 0x110278: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110274) {
            ctx->pc = 0x11021Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11021c;
        }
    }
    ctx->pc = 0x11027Cu;
label_11027c:
    // 0x11027c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11027cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110280: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x110280u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110284: 0x25ef9ff0  addiu       $t7, $t7, -0x6010
    ctx->pc = 0x110284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942704));
    // 0x110288: 0x4501ffc6  bc1t        . + 4 + (-0x3A << 2)
    ctx->pc = 0x110288u;
    {
        const bool branch_taken_0x110288 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x11028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110288u;
        // 0x11028c: 0xc5e30000  lwc1        $f3, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110288) {
            ctx->pc = 0x1101A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1101a4;
        }
    }
    ctx->pc = 0x110290u;
    // 0x110290: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x110290u;
    {
        const bool branch_taken_0x110290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110290u;
        // 0x110294: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110290) {
            ctx->pc = 0x1101A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1101a4;
        }
    }
    ctx->pc = 0x110298u;
label_110298:
    // 0x110298: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110298u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11029c: 0x46041836  c.le.s      $f3, $f4
    ctx->pc = 0x11029cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1102a0: 0x25efa010  addiu       $t7, $t7, -0x5FF0
    ctx->pc = 0x1102a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942736));
    // 0x1102a4: 0x4501ff9f  bc1t        . + 4 + (-0x61 << 2)
    ctx->pc = 0x1102A4u;
    {
        const bool branch_taken_0x1102a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1102A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102A4u;
        // 0x1102a8: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102a4) {
            ctx->pc = 0x110124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110124;
        }
    }
    ctx->pc = 0x1102ACu;
    // 0x1102ac: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x1102ACu;
    {
        const bool branch_taken_0x1102ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102ACu;
        // 0x1102b0: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102ac) {
            ctx->pc = 0x110124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110124;
        }
    }
    ctx->pc = 0x1102B4u;
label_1102b4:
    // 0x1102b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1102b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1102b8: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1102b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1102bc: 0x25efa00c  addiu       $t7, $t7, -0x5FF4
    ctx->pc = 0x1102bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942732));
    // 0x1102c0: 0x4501ff7e  bc1t        . + 4 + (-0x82 << 2)
    ctx->pc = 0x1102C0u;
    {
        const bool branch_taken_0x1102c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1102C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102C0u;
        // 0x1102c4: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102c0) {
            ctx->pc = 0x1100BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1100bc;
        }
    }
    ctx->pc = 0x1102C8u;
    // 0x1102c8: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x1102C8u;
    {
        const bool branch_taken_0x1102c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102C8u;
        // 0x1102cc: 0x44801000  mtc1        $zero, $f2 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102c8) {
            ctx->pc = 0x1100BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1100bc;
        }
    }
    ctx->pc = 0x1102D0u;
label_1102d0:
    // 0x1102d0: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x1102d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1102d4: 0x4501ff5b  bc1t        . + 4 + (-0xA5 << 2)
    ctx->pc = 0x1102D4u;
    {
        const bool branch_taken_0x1102d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1102D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102D4u;
        // 0x1102d8: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102d4) {
            ctx->pc = 0x110044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110044;
        }
    }
    ctx->pc = 0x1102DCu;
    // 0x1102dc: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x1102DCu;
    {
        const bool branch_taken_0x1102dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102DCu;
        // 0x1102e0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102dc) {
            ctx->pc = 0x110044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110044;
        }
    }
    ctx->pc = 0x1102E4u;
label_1102e4:
    // 0x1102e4: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1102e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1102e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1102e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1102ec: 0x25ef9ff4  addiu       $t7, $t7, -0x600C
    ctx->pc = 0x1102ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942708));
    // 0x1102f0: 0x4501ff3a  bc1t        . + 4 + (-0xC6 << 2)
    ctx->pc = 0x1102F0u;
    {
        const bool branch_taken_0x1102f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1102F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102F0u;
        // 0x1102f4: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102f0) {
            ctx->pc = 0x10FFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ffdc;
        }
    }
    ctx->pc = 0x1102F8u;
    // 0x1102f8: 0x1000ff38  b           . + 4 + (-0xC8 << 2)
    ctx->pc = 0x1102F8u;
    {
        const bool branch_taken_0x1102f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102F8u;
        // 0x1102fc: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102f8) {
            ctx->pc = 0x10FFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ffdc;
        }
    }
    ctx->pc = 0x110300u;
}
