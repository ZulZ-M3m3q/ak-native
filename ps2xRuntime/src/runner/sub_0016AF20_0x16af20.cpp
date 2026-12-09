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

// Function: sub_0016AF20
// Address: 0x16af20 - 0x16b250
void sub_0016AF20_0x16af20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AF20_0x16af20");
#endif

    switch (ctx->pc) {
        case 0x16af54u: goto label_16af54;
        case 0x16afc0u: goto label_16afc0;
        case 0x16afe0u: goto label_16afe0;
        case 0x16b098u: goto label_16b098;
        case 0x16b09cu: goto label_16b09c;
        case 0x16b0a8u: goto label_16b0a8;
        case 0x16b0dcu: goto label_16b0dc;
        case 0x16b108u: goto label_16b108;
        case 0x16b130u: goto label_16b130;
        case 0x16b1b4u: goto label_16b1b4;
        case 0x16b1ccu: goto label_16b1cc;
        case 0x16b1d8u: goto label_16b1d8;
        case 0x16b1e4u: goto label_16b1e4;
        case 0x16b1f0u: goto label_16b1f0;
        case 0x16b1fcu: goto label_16b1fc;
        case 0x16b208u: goto label_16b208;
        case 0x16b214u: goto label_16b214;
        default: break;
    }

    ctx->pc = 0x16af20u;

label_16af20:
    // 0x16af20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16af20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16af24: 0x25efb12c  addiu       $t7, $t7, -0x4ED4
    ctx->pc = 0x16af24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947116));
    // 0x16af28: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16af28u;
    { uint32_t bits = FAST_READ32(0x37B12Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16af2c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x16af2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16af30: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x16AF30u;
    {
        const bool branch_taken_0x16af30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AF30u;
        // 0x16af34: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16af30) {
            ctx->pc = 0x16AF48u;
            goto label_16af48;
        }
    }
    ctx->pc = 0x16AF38u;
    // 0x16af38: 0x0  nop
    ctx->pc = 0x16af38u;
    // NOP
    // 0x16af3c: 0x0  nop
    ctx->pc = 0x16af3cu;
    // NOP
    // 0x16af40: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x16af40u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x16af44: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x16af44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16af48:
    // 0x16af48: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x16af48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16af4c: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x16af4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16af50: 0x240d0031  addiu       $t5, $zero, 0x31
    ctx->pc = 0x16af50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_16af54:
    // 0x16af54: 0x1ce7818  mult        $t7, $t6, $t6
    ctx->pc = 0x16af54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16af58: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x16af58u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16af5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x16af5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16af60: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x16af60u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16af64: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x16af64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x16af68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16af68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16af6c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x16af6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x16af70: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16af70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16af74: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16af74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16af78: 0x0  nop
    ctx->pc = 0x16af78u;
    // NOP
    // 0x16af7c: 0x0  nop
    ctx->pc = 0x16af7cu;
    // NOP
    // 0x16af80: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x16af80u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x16af84: 0x1dc0fff3  bgtz        $t6, . + 4 + (-0xD << 2)
    ctx->pc = 0x16AF84u;
    {
        const bool branch_taken_0x16af84 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x16AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AF84u;
        // 0x16af88: 0x25adfffe  addiu       $t5, $t5, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16af84) {
            ctx->pc = 0x16AF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af54;
        }
    }
    ctx->pc = 0x16AF8Cu;
    // 0x16af8c: 0x1980000c  blez        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x16AF8Cu;
    {
        const bool branch_taken_0x16af8c = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x16AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AF8Cu;
        // 0x16af90: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16af8c) {
            ctx->pc = 0x16AFC0u;
            goto label_16afc0;
        }
    }
    ctx->pc = 0x16AF94u;
    // 0x16af94: 0x25efb12c  addiu       $t7, $t7, -0x4ED4
    ctx->pc = 0x16af94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947116));
    // 0x16af98: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16af98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16af9c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x16af9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x16afa0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16afa0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16afa4: 0x25efb130  addiu       $t7, $t7, -0x4ED0
    ctx->pc = 0x16afa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947120));
    // 0x16afa8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16afa8u;
    { uint32_t bits = FAST_READ32(0x37B130u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16afac: 0x0  nop
    ctx->pc = 0x16afacu;
    // NOP
    // 0x16afb0: 0x0  nop
    ctx->pc = 0x16afb0u;
    // NOP
    // 0x16afb4: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x16afb4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x16afb8: 0x3e00008  jr          $ra
    ctx->pc = 0x16AFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AFB8u;
        // 0x16afbc: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AFC0u;
label_16afc0:
    // 0x16afc0: 0x25efb12c  addiu       $t7, $t7, -0x4ED4
    ctx->pc = 0x16afc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947116));
    // 0x16afc4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16afc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16afc8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x16afc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x16afcc: 0x0  nop
    ctx->pc = 0x16afccu;
    // NOP
    // 0x16afd0: 0x0  nop
    ctx->pc = 0x16afd0u;
    // NOP
    // 0x16afd4: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x16afd4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x16afd8: 0x3e00008  jr          $ra
    ctx->pc = 0x16AFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AFE0u;
label_16afe0:
    // 0x16afe0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16afe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16afe4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16afe4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16afe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16afe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16afec: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x16afecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16aff0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x16AFF0u;
    {
        const bool branch_taken_0x16aff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AFF0u;
        // 0x16aff4: 0x46006086  mov.s       $f2, $f12 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aff0) {
            ctx->pc = 0x16B014u;
            goto label_16b014;
        }
    }
    ctx->pc = 0x16AFF8u;
    // 0x16aff8: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x16aff8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16affc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16affcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16b000: 0x25efb134  addiu       $t7, $t7, -0x4ECC
    ctx->pc = 0x16b000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947124));
    // 0x16b004: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x16B004u;
    {
        const bool branch_taken_0x16b004 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B004u;
        // 0x16b008: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b004) {
            ctx->pc = 0x16B09Cu;
            goto label_16b09c;
        }
    }
    ctx->pc = 0x16B00Cu;
    // 0x16b00c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16b00cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16b010: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x16b010u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16b014:
    // 0x16b014: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x16B014u;
    {
        const bool branch_taken_0x16b014 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16b014) {
            ctx->pc = 0x16B018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B014u;
            // 0x16b018: 0x460d0036  c.le.s      $f0, $f13 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B038u;
            goto label_16b038;
        }
    }
    ctx->pc = 0x16B01Cu;
    // 0x16b01c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16b01cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b020: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16b020u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16b024: 0x25efb138  addiu       $t7, $t7, -0x4EC8
    ctx->pc = 0x16b024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947128));
    // 0x16b028: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x16B028u;
    {
        const bool branch_taken_0x16b028 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B028u;
        // 0x16b02c: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b028) {
            ctx->pc = 0x16B09Cu;
            goto label_16b09c;
        }
    }
    ctx->pc = 0x16B030u;
    // 0x16b030: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16b030u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16b034: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x16b034u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16b038:
    // 0x16b038: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x16B038u;
    {
        const bool branch_taken_0x16b038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B038u;
        // 0x16b03c: 0x46001032  c.eq.s      $f2, $f0 (Delay Slot)
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b038) {
            ctx->pc = 0x16B050u;
            goto label_16b050;
        }
    }
    ctx->pc = 0x16B040u;
    // 0x16b040: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16b040u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16b044: 0x25efb13c  addiu       $t7, $t7, -0x4EC4
    ctx->pc = 0x16b044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947132));
    // 0x16b048: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x16B048u;
    {
        const bool branch_taken_0x16b048 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B048u;
        // 0x16b04c: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b048) {
            ctx->pc = 0x16B09Cu;
            goto label_16b09c;
        }
    }
    ctx->pc = 0x16B050u;
label_16b050:
    // 0x16b050: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16b050u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16b054: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x16b054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b058: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x16B058u;
    {
        const bool branch_taken_0x16b058 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B058u;
        // 0x16b05c: 0x46001032  c.eq.s      $f2, $f0 (Delay Slot)
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b058) {
            ctx->pc = 0x16B06Cu;
            goto label_16b06c;
        }
    }
    ctx->pc = 0x16B060u;
    // 0x16b060: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x16B060u;
    {
        const bool branch_taken_0x16b060 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B060u;
        // 0x16b064: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b060) {
            ctx->pc = 0x16B0A0u;
            goto label_16b0a0;
        }
    }
    ctx->pc = 0x16B068u;
    // 0x16b068: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16b068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16b06c:
    // 0x16b06c: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x16b06cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b070: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x16B070u;
    {
        const bool branch_taken_0x16b070 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16b070) {
            ctx->pc = 0x16B074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B070u;
            // 0x16b074: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B0DCu;
            goto label_16b0dc;
        }
    }
    ctx->pc = 0x16B078u;
    // 0x16b078: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x16b078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b07c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x16B07Cu;
    {
        const bool branch_taken_0x16b07c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B07Cu;
        // 0x16b080: 0x46006b07  neg.s       $f12, $f13 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b07c) {
            ctx->pc = 0x16B0A8u;
            goto label_16b0a8;
        }
    }
    ctx->pc = 0x16B084u;
    // 0x16b084: 0x0  nop
    ctx->pc = 0x16b084u;
    // NOP
    // 0x16b088: 0x0  nop
    ctx->pc = 0x16b088u;
    // NOP
    // 0x16b08c: 0x460c1303  div.s       $f12, $f2, $f12
    ctx->pc = 0x16b08cu;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[2], ctx->f[12]); }
    // 0x16b090: 0xc05abc8  jal         func_16AF20
    ctx->pc = 0x16B090u;
    SET_GPR_U32(ctx, 31, 0x16B098u);
    ctx->pc = 0x16AF20u;
    goto label_16af20;
    ctx->pc = 0x16B098u;
label_16b098:
    // 0x16b098: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x16b098u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_16b09c:
    // 0x16b09c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b0a0:
    // 0x16b0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x16B0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B0A0u;
        // 0x16b0a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B0A8u;
label_16b0a8:
    // 0x16b0a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16b0a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16b0ac: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x16b0acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b0b0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x16B0B0u;
    {
        const bool branch_taken_0x16b0b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16b0b0) {
            ctx->pc = 0x16B0DCu;
            goto label_16b0dc;
        }
    }
    ctx->pc = 0x16B0B8u;
    // 0x16b0b8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16b0b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b0bc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x16B0BCu;
    {
        const bool branch_taken_0x16b0bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16b0bc) {
            ctx->pc = 0x16B0DCu;
            goto label_16b0dc;
        }
    }
    ctx->pc = 0x16B0C4u;
    // 0x16b0c4: 0x0  nop
    ctx->pc = 0x16b0c4u;
    // NOP
    // 0x16b0c8: 0x0  nop
    ctx->pc = 0x16b0c8u;
    // NOP
    // 0x16b0cc: 0x460d1303  div.s       $f12, $f2, $f13
    ctx->pc = 0x16b0ccu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[2], ctx->f[13]); }
    // 0x16b0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b0d4: 0x805abc8  j           func_16AF20
    ctx->pc = 0x16B0D4u;
    ctx->pc = 0x16B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B0D4u;
    // 0x16b0d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AF20u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_16af20;
    ctx->pc = 0x16B0DCu;
label_16b0dc:
    // 0x16b0dc: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x16b0dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b0e0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x16B0E0u;
    {
        const bool branch_taken_0x16b0e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16b0e0) {
            ctx->pc = 0x16B11Cu;
            goto label_16b11c;
        }
    }
    ctx->pc = 0x16B0E8u;
    // 0x16b0e8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16b0e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b0ec: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x16B0ECu;
    {
        const bool branch_taken_0x16b0ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B0ECu;
        // 0x16b0f0: 0x46001307  neg.s       $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b0ec) {
            ctx->pc = 0x16B11Cu;
            goto label_16b11c;
        }
    }
    ctx->pc = 0x16B0F4u;
    // 0x16b0f4: 0x0  nop
    ctx->pc = 0x16b0f4u;
    // NOP
    // 0x16b0f8: 0x0  nop
    ctx->pc = 0x16b0f8u;
    // NOP
    // 0x16b0fc: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x16b0fcu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x16b100: 0xc05abc8  jal         func_16AF20
    ctx->pc = 0x16B100u;
    SET_GPR_U32(ctx, 31, 0x16B108u);
    ctx->pc = 0x16AF20u;
    goto label_16af20;
    ctx->pc = 0x16B108u;
label_16b108:
    // 0x16b108: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16b108u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16b10c: 0x25efb140  addiu       $t7, $t7, -0x4EC0
    ctx->pc = 0x16b10cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947136));
    // 0x16b110: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16b110u;
    { uint32_t bits = FAST_READ32(0x37B140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16b114: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x16B114u;
    {
        const bool branch_taken_0x16b114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B114u;
        // 0x16b118: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b114) {
            ctx->pc = 0x16B09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b09c;
        }
    }
    ctx->pc = 0x16B11Cu;
label_16b11c:
    // 0x16b11c: 0x0  nop
    ctx->pc = 0x16b11cu;
    // NOP
    // 0x16b120: 0x0  nop
    ctx->pc = 0x16b120u;
    // NOP
    // 0x16b124: 0x460d1303  div.s       $f12, $f2, $f13
    ctx->pc = 0x16b124u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[2], ctx->f[13]); }
    // 0x16b128: 0xc05abc8  jal         func_16AF20
    ctx->pc = 0x16B128u;
    SET_GPR_U32(ctx, 31, 0x16B130u);
    ctx->pc = 0x16AF20u;
    goto label_16af20;
    ctx->pc = 0x16B130u;
label_16b130:
    // 0x16b130: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16b130u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16b134: 0x25efb140  addiu       $t7, $t7, -0x4EC0
    ctx->pc = 0x16b134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947136));
    // 0x16b138: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16b138u;
    { uint32_t bits = FAST_READ32(0x37B140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16b13c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x16B13Cu;
    {
        const bool branch_taken_0x16b13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B13Cu;
        // 0x16b140: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b13c) {
            ctx->pc = 0x16B09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b09c;
        }
    }
    ctx->pc = 0x16B144u;
    // 0x16b144: 0x0  nop
    ctx->pc = 0x16b144u;
    // NOP
    // 0x16b148: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16b148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16b14c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16b14cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b150: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b154: 0xa08f0002  sb          $t7, 0x2($a0)
    ctx->pc = 0x16b154u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x16b158: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b15c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x16b15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x16b160: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16b164: 0x27af0050  addiu       $t7, $sp, 0x50
    ctx->pc = 0x16b164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x16b168: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16b168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16b16c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x16b16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x16b170: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16b170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16b174: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16b174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b178: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16b178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16b17c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x16b17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b180: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16b180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16b184: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x16b184u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b188: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16b188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x16b18c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x16b18cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b190: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x16b190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x16b194: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x16b194u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b198: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x16b198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x16b19c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x16b19cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1a0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x16b1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x16b1a4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x16b1a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1a8: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x16b1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x16b1ac: 0xc0896ac  jal         func_225AB0
    ctx->pc = 0x16B1ACu;
    SET_GPR_U32(ctx, 31, 0x16B1B4u);
    ctx->pc = 0x16B1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1ACu;
    // 0x16b1b0: 0x91fe0000  lbu         $fp, 0x0($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225AB0u, 0x16B1ACu, 0x16B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1B4u;
label_16b1b4:
    // 0x16b1b4: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x16b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x16b1b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16b1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1bc: 0xae0000f4  sw          $zero, 0xF4($s0)
    ctx->pc = 0x16b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 0));
    // 0x16b1c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1c4: 0xc05ad6e  jal         func_16B5B8
    ctx->pc = 0x16B1C4u;
    SET_GPR_U32(ctx, 31, 0x16B1CCu);
    ctx->pc = 0x16B1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1C4u;
    // 0x16b1c8: 0xae0000fc  sw          $zero, 0xFC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B5B8u, 0x16B1C4u, 0x16B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1CCu;
label_16b1cc:
    // 0x16b1cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1d0: 0xc05ad92  jal         func_16B648
    ctx->pc = 0x16B1D0u;
    SET_GPR_U32(ctx, 31, 0x16B1D8u);
    ctx->pc = 0x16B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1D0u;
    // 0x16b1d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B648u, 0x16B1D0u, 0x16B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1D8u;
label_16b1d8:
    // 0x16b1d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1dc: 0xc05ada0  jal         func_16B680
    ctx->pc = 0x16B1DCu;
    SET_GPR_U32(ctx, 31, 0x16B1E4u);
    ctx->pc = 0x16B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1DCu;
    // 0x16b1e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B680u, 0x16B1DCu, 0x16B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1E4u;
label_16b1e4:
    // 0x16b1e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1e8: 0xc05adae  jal         func_16B6B8
    ctx->pc = 0x16B1E8u;
    SET_GPR_U32(ctx, 31, 0x16B1F0u);
    ctx->pc = 0x16B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1E8u;
    // 0x16b1ec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B6B8u, 0x16B1E8u, 0x16B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1F0u;
label_16b1f0:
    // 0x16b1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1f4: 0xc05adb0  jal         func_16B6C0
    ctx->pc = 0x16B1F4u;
    SET_GPR_U32(ctx, 31, 0x16B1FCu);
    ctx->pc = 0x16B1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1F4u;
    // 0x16b1f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B6C0u, 0x16B1F4u, 0x16B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1FCu;
label_16b1fc:
    // 0x16b1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b200: 0xc05ad78  jal         func_16B5E0
    ctx->pc = 0x16B200u;
    SET_GPR_U32(ctx, 31, 0x16B208u);
    ctx->pc = 0x16B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B200u;
    // 0x16b204: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B5E0u, 0x16B200u, 0x16B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B208u;
label_16b208:
    // 0x16b208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b20c: 0xc05adbe  jal         func_16B6F8
    ctx->pc = 0x16B20Cu;
    SET_GPR_U32(ctx, 31, 0x16B214u);
    ctx->pc = 0x16B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B20Cu;
    // 0x16b210: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B6F8u, 0x16B20Cu, 0x16B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B214u;
label_16b214:
    // 0x16b214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b218: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b218u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b21c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x16b21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b220: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b220u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b224: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16b224u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b228: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16b228u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16b22c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16b22cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b230: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16b230u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16b234: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16b234u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16b238: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x16b238u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16b23c: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x16b23cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16b240: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x16b240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x16b244: 0x805adc0  j           func_16B700
    ctx->pc = 0x16B244u;
    ctx->pc = 0x16B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B244u;
    // 0x16b248: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B700u;
    sub_0016B700_0x16b700(rdram, ctx, runtime); return;
    ctx->pc = 0x16B24Cu;
    // 0x16b24c: 0x0  nop
    ctx->pc = 0x16b24cu;
    // NOP
    ctx->pc = 0x16b250u;
}
