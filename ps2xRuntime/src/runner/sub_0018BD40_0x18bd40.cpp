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

// Function: sub_0018BD40
// Address: 0x18bd40 - 0x18c0e8
void sub_0018BD40_0x18bd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BD40_0x18bd40");
#endif

    switch (ctx->pc) {
        case 0x18bd54u: goto label_18bd54;
        case 0x18bd78u: goto label_18bd78;
        case 0x18bdbcu: goto label_18bdbc;
        case 0x18bdecu: goto label_18bdec;
        case 0x18be30u: goto label_18be30;
        case 0x18be48u: goto label_18be48;
        case 0x18be60u: goto label_18be60;
        case 0x18be78u: goto label_18be78;
        case 0x18be9cu: goto label_18be9c;
        case 0x18bec0u: goto label_18bec0;
        case 0x18bedcu: goto label_18bedc;
        case 0x18bee8u: goto label_18bee8;
        case 0x18bef0u: goto label_18bef0;
        case 0x18bf0cu: goto label_18bf0c;
        case 0x18bf20u: goto label_18bf20;
        case 0x18bf28u: goto label_18bf28;
        case 0x18bf48u: goto label_18bf48;
        case 0x18bf60u: goto label_18bf60;
        case 0x18bff8u: goto label_18bff8;
        case 0x18bffcu: goto label_18bffc;
        case 0x18c010u: goto label_18c010;
        case 0x18c030u: goto label_18c030;
        case 0x18c044u: goto label_18c044;
        case 0x18c04cu: goto label_18c04c;
        case 0x18c058u: goto label_18c058;
        case 0x18c070u: goto label_18c070;
        case 0x18c078u: goto label_18c078;
        case 0x18c090u: goto label_18c090;
        case 0x18c098u: goto label_18c098;
        case 0x18c0b8u: goto label_18c0b8;
        case 0x18c0d8u: goto label_18c0d8;
        default: break;
    }

    ctx->pc = 0x18bd40u;

    // 0x18bd40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bd44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18bd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18bd48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18bd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18bd4c: 0xc062a70  jal         func_18A9C0
    ctx->pc = 0x18BD4Cu;
    SET_GPR_U32(ctx, 31, 0x18BD54u);
    ctx->pc = 0x18BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD4Cu;
    // 0x18bd50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9C0u, 0x18BD4Cu, 0x18BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD54u;
label_18bd54:
    // 0x18bd54: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18bd54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18bd58: 0xae001ba4  sw          $zero, 0x1BA4($s0)
    ctx->pc = 0x18bd58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7076), GPR_U32(ctx, 0));
    // 0x18bd5c: 0xae0f1b98  sw          $t7, 0x1B98($s0)
    ctx->pc = 0x18bd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7064), GPR_U32(ctx, 15));
    // 0x18bd60: 0xae001ba0  sw          $zero, 0x1BA0($s0)
    ctx->pc = 0x18bd60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7072), GPR_U32(ctx, 0));
    // 0x18bd64: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18bd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18bd68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18bd68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x18BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BD6Cu;
        // 0x18bd70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BD74u;
    // 0x18bd74: 0x0  nop
    ctx->pc = 0x18bd74u;
    // NOP
label_18bd78:
    // 0x18bd78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18bd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18bd7c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x18bd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x18bd80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18bd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18bd84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18bd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18bd88: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18bd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18bd8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18bd8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bd90: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18bd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18bd94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18bd94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bd98: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18bd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18bd9c: 0x24120800  addiu       $s2, $zero, 0x800
    ctx->pc = 0x18bd9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x18bda0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18bda0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bda4: 0x118b00  sll         $s1, $s1, 12
    ctx->pc = 0x18bda4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 12));
    // 0x18bda8: 0x8c8e0028  lw          $t6, 0x28($a0)
    ctx->pc = 0x18bda8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x18bdac: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x18bdacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bdb0: 0x29cf0801  slti        $t7, $t6, 0x801
    ctx->pc = 0x18bdb0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x18bdb4: 0xc06229e  jal         func_188A78
    ctx->pc = 0x18BDB4u;
    SET_GPR_U32(ctx, 31, 0x18BDBCu);
    ctx->pc = 0x18BDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BDB4u;
    // 0x18bdb8: 0x1cf900b  movn        $s2, $t6, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A78u, 0x18BDB4u, 0x18BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BDBCu;
label_18bdbc:
    // 0x18bdbc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18bdbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18bdc0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18bdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18bdc4: 0x25efb77c  addiu       $t7, $t7, -0x4884
    ctx->pc = 0x18bdc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948732));
    // 0x18bdc8: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x18bdc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x18bdcc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18bdccu;
    { uint32_t bits = FAST_READ32(0x37B77Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bdd0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18bdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18bdd4: 0x0  nop
    ctx->pc = 0x18bdd4u;
    // NOP
    // 0x18bdd8: 0x0  nop
    ctx->pc = 0x18bdd8u;
    // NOP
    // 0x18bddc: 0x46006b43  div.s       $f13, $f13, $f0
    ctx->pc = 0x18bddcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[13], ctx->f[0]); }
    // 0x18bde0: 0x25efb780  addiu       $t7, $t7, -0x4880
    ctx->pc = 0x18bde0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948736));
    // 0x18bde4: 0xc07cc62  jal         func_1F3188
    ctx->pc = 0x18BDE4u;
    SET_GPR_U32(ctx, 31, 0x18BDECu);
    ctx->pc = 0x18BDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BDE4u;
    // 0x18bde8: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3188u, 0x18BDE4u, 0x18BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BDECu;
label_18bdec:
    // 0x18bdec: 0x340fbb80  ori         $t7, $zero, 0xBB80
    ctx->pc = 0x18bdecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x18bdf0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18bdf4: 0x22f001a  div         $zero, $s1, $t7
    ctx->pc = 0x18bdf4u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bdf8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18bdf8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18bdfc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BDFCu;
    {
        const bool branch_taken_0x18bdfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bdfc) {
            ctx->pc = 0x18BE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BDFCu;
            // 0x18be00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BE04u;
            goto label_18be04;
        }
    }
    ctx->pc = 0x18BE04u;
label_18be04:
    // 0x18be04: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x18be04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18be08: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x18be08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x18be0c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18be0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18be10: 0x8812  mflo        $s1
    ctx->pc = 0x18be10u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x18be14: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x18be14u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18be18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18be18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18be1c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18be1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18be20: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18be20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18be24: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x18be24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18be28: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18BE28u;
    SET_GPR_U32(ctx, 31, 0x18BE30u);
    ctx->pc = 0x18BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE28u;
    // 0x18be2c: 0xa60f1114  sh          $t7, 0x1114($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4372), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18BE28u, 0x18BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE30u;
label_18be30:
    // 0x18be30: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x18be30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x18be34: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x18be34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be38: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18be38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18be3c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x18be3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18be40: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18BE40u;
    SET_GPR_U32(ctx, 31, 0x18BE48u);
    ctx->pc = 0x18BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE40u;
    // 0x18be44: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18BE40u, 0x18BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE48u;
label_18be48:
    // 0x18be48: 0x8607003a  lh          $a3, 0x3A($s0)
    ctx->pc = 0x18be48u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x18be4c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18be4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18be50: 0x86060038  lh          $a2, 0x38($s0)
    ctx->pc = 0x18be50u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x18be54: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18be54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18be58: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18BE58u;
    SET_GPR_U32(ctx, 31, 0x18BE60u);
    ctx->pc = 0x18BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE58u;
    // 0x18be5c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18BE58u, 0x18BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE60u;
label_18be60:
    // 0x18be60: 0x96071114  lhu         $a3, 0x1114($s0)
    ctx->pc = 0x18be60u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4372)));
    // 0x18be64: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x18be64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be68: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18be68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18be6c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18be6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18be70: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18BE70u;
    SET_GPR_U32(ctx, 31, 0x18BE78u);
    ctx->pc = 0x18BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE70u;
    // 0x18be74: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18BE70u, 0x18BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE78u;
label_18be78:
    // 0x18be78: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18be78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18be7c: 0xae141ba8  sw          $s4, 0x1BA8($s0)
    ctx->pc = 0x18be7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7080), GPR_U32(ctx, 20));
    // 0x18be80: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18be80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18be84: 0xae0e1ba0  sw          $t6, 0x1BA0($s0)
    ctx->pc = 0x18be84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7072), GPR_U32(ctx, 14));
    // 0x18be88: 0xae0f1b98  sw          $t7, 0x1B98($s0)
    ctx->pc = 0x18be88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7064), GPR_U32(ctx, 15));
    // 0x18be8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18be8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be90: 0xae0e1b94  sw          $t6, 0x1B94($s0)
    ctx->pc = 0x18be90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7060), GPR_U32(ctx, 14));
    // 0x18be94: 0xc063080  jal         func_18C200
    ctx->pc = 0x18BE94u;
    SET_GPR_U32(ctx, 31, 0x18BE9Cu);
    ctx->pc = 0x18BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE94u;
    // 0x18be98: 0xae001ba4  sw          $zero, 0x1BA4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7076), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C200u, 0x18BE94u, 0x18BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE9Cu;
label_18be9c:
    // 0x18be9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18be9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bea0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18bea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bea4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18bea4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18bea8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18bea8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18beac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18beacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18beb0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18beb0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18beb4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x18beb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18beb8: 0x3e00008  jr          $ra
    ctx->pc = 0x18BEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BEB8u;
        // 0x18bebc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BEC0u;
label_18bec0:
    // 0x18bec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bec8: 0x8c8e1ba0  lw          $t6, 0x1BA0($a0)
    ctx->pc = 0x18bec8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7072)));
    // 0x18becc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BECCu;
    {
        const bool branch_taken_0x18becc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BECCu;
        // 0x18bed0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18becc) {
            ctx->pc = 0x18BEDCu;
            goto label_18bedc;
        }
    }
    ctx->pc = 0x18BED4u;
    // 0x18bed4: 0x8063098  j           func_18C260
    ctx->pc = 0x18BED4u;
    ctx->pc = 0x18BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BED4u;
    // 0x18bed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C260u, 0x18BED4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18BEDCu;
label_18bedc:
    // 0x18bedc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x18bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18bee0: 0x3e00008  jr          $ra
    ctx->pc = 0x18BEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BEE0u;
        // 0x18bee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BEE8u;
label_18bee8:
    // 0x18bee8: 0x2484118c  addiu       $a0, $a0, 0x118C
    ctx->pc = 0x18bee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4492));
    // 0x18beec: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x18beecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18bef0:
    // 0x18bef0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x18bef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18bef4: 0x55e50005  bnel        $t7, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18BEF4u;
    {
        const bool branch_taken_0x18bef4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x18bef4) {
            ctx->pc = 0x18BEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BEF4u;
            // 0x18bef8: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BF0Cu;
            goto label_18bf0c;
        }
    }
    ctx->pc = 0x18BEFCu;
    // 0x18befc: 0x808f000c  lb          $t7, 0xC($a0)
    ctx->pc = 0x18befcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18bf00: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x18bf00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x18bf04: 0x3e00008  jr          $ra
    ctx->pc = 0x18BF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF04u;
        // 0x18bf08: 0xf102b  sltu        $v0, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BF0Cu;
label_18bf0c:
    // 0x18bf0c: 0x29cf0080  slti        $t7, $t6, 0x80
    ctx->pc = 0x18bf0cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x18bf10: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18BF10u;
    {
        const bool branch_taken_0x18bf10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF10u;
        // 0x18bf14: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bf10) {
            ctx->pc = 0x18BEF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bef0;
        }
    }
    ctx->pc = 0x18BF18u;
    // 0x18bf18: 0x3e00008  jr          $ra
    ctx->pc = 0x18BF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF18u;
        // 0x18bf1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BF20u;
label_18bf20:
    // 0x18bf20: 0x2484118c  addiu       $a0, $a0, 0x118C
    ctx->pc = 0x18bf20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4492));
    // 0x18bf24: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x18bf24u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18bf28:
    // 0x18bf28: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x18bf28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18bf2c: 0x55e50006  bnel        $t7, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18BF2Cu;
    {
        const bool branch_taken_0x18bf2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x18bf2c) {
            ctx->pc = 0x18BF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BF2Cu;
            // 0x18bf30: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BF48u;
            goto label_18bf48;
        }
    }
    ctx->pc = 0x18BF34u;
    // 0x18bf34: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x18bf34u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18bf38: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x18bf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x18bf3c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18bf3cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18bf40: 0x3e00008  jr          $ra
    ctx->pc = 0x18BF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF40u;
        // 0x18bf44: 0x2de20001  sltiu       $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BF48u;
label_18bf48:
    // 0x18bf48: 0x29cf0080  slti        $t7, $t6, 0x80
    ctx->pc = 0x18bf48u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x18bf4c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x18BF4Cu;
    {
        const bool branch_taken_0x18bf4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF4Cu;
        // 0x18bf50: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bf4c) {
            ctx->pc = 0x18BF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bf28;
        }
    }
    ctx->pc = 0x18BF54u;
    // 0x18bf54: 0x3e00008  jr          $ra
    ctx->pc = 0x18BF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF54u;
        // 0x18bf58: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BF5Cu;
    // 0x18bf5c: 0x0  nop
    ctx->pc = 0x18bf5cu;
    // NOP
label_18bf60:
    // 0x18bf60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bf64: 0x240f10ff  addiu       $t7, $zero, 0x10FF
    ctx->pc = 0x18bf64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4351));
    // 0x18bf68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18bf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18bf6c: 0x240d0800  addiu       $t5, $zero, 0x800
    ctx->pc = 0x18bf6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x18bf70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18bf70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18bf74: 0x240b1770  addiu       $t3, $zero, 0x1770
    ctx->pc = 0x18bf74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x18bf78: 0xa48f1110  sh          $t7, 0x1110($a0)
    ctx->pc = 0x18bf78u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4368), (uint16_t)GPR_U32(ctx, 15));
    // 0x18bf7c: 0x2485110c  addiu       $a1, $a0, 0x110C
    ctx->pc = 0x18bf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4364));
    // 0x18bf80: 0x8c8c0028  lw          $t4, 0x28($a0)
    ctx->pc = 0x18bf80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x18bf84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18bf84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf88: 0xa48b110e  sh          $t3, 0x110E($a0)
    ctx->pc = 0x18bf88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4366), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bf8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18bf8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf90: 0x298e0801  slti        $t6, $t4, 0x801
    ctx->pc = 0x18bf90u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x18bf94: 0xa48b110c  sh          $t3, 0x110C($a0)
    ctx->pc = 0x18bf94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4364), (uint16_t)GPR_U32(ctx, 11));
    // 0x18bf98: 0x18e680b  movn        $t5, $t4, $t6
    ctx->pc = 0x18bf98u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
    // 0x18bf9c: 0x8c8a0034  lw          $t2, 0x34($a0)
    ctx->pc = 0x18bf9cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x18bfa0: 0xd7fc2  srl         $t7, $t5, 31
    ctx->pc = 0x18bfa0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 31));
    // 0x18bfa4: 0x8c8b1114  lw          $t3, 0x1114($a0)
    ctx->pc = 0x18bfa4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4372)));
    // 0x18bfa8: 0x240e1fc6  addiu       $t6, $zero, 0x1FC6
    ctx->pc = 0x18bfa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8134));
    // 0x18bfac: 0xac8a1118  sw          $t2, 0x1118($a0)
    ctx->pc = 0x18bfacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4376), GPR_U32(ctx, 10));
    // 0x18bfb0: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x18bfb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x18bfb4: 0xa48e1112  sh          $t6, 0x1112($a0)
    ctx->pc = 0x18bfb4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4370), (uint16_t)GPR_U32(ctx, 14));
    // 0x18bfb8: 0x8c8f111c  lw          $t7, 0x111C($a0)
    ctx->pc = 0x18bfb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4380)));
    // 0x18bfbc: 0xd6843  sra         $t5, $t5, 1
    ctx->pc = 0x18bfbcu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 1));
    // 0x18bfc0: 0x8c8e110c  lw          $t6, 0x110C($a0)
    ctx->pc = 0x18bfc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4364)));
    // 0x18bfc4: 0x14d6821  addu        $t5, $t2, $t5
    ctx->pc = 0x18bfc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x18bfc8: 0x8c8c1110  lw          $t4, 0x1110($a0)
    ctx->pc = 0x18bfc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4368)));
    // 0x18bfcc: 0xac8f1130  sw          $t7, 0x1130($a0)
    ctx->pc = 0x18bfccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4400), GPR_U32(ctx, 15));
    // 0x18bfd0: 0xac8e1120  sw          $t6, 0x1120($a0)
    ctx->pc = 0x18bfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4384), GPR_U32(ctx, 14));
    // 0x18bfd4: 0xac8c1124  sw          $t4, 0x1124($a0)
    ctx->pc = 0x18bfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4388), GPR_U32(ctx, 12));
    // 0x18bfd8: 0xac8b1128  sw          $t3, 0x1128($a0)
    ctx->pc = 0x18bfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4392), GPR_U32(ctx, 11));
    // 0x18bfdc: 0xac8d112c  sw          $t5, 0x112C($a0)
    ctx->pc = 0x18bfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4396), GPR_U32(ctx, 13));
    // 0x18bfe0: 0x848f003a  lh          $t7, 0x3A($a0)
    ctx->pc = 0x18bfe0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x18bfe4: 0x5e00017  bltz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x18BFE4u;
    {
        const bool branch_taken_0x18bfe4 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x18BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BFE4u;
        // 0x18bfe8: 0x24871120  addiu       $a3, $a0, 0x1120 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bfe4) {
            ctx->pc = 0x18C044u;
            goto label_18c044;
        }
    }
    ctx->pc = 0x18BFECu;
    // 0x18bfec: 0x84840038  lh          $a0, 0x38($a0)
    ctx->pc = 0x18bfecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x18bff0: 0xc06209a  jal         func_188268
    ctx->pc = 0x18BFF0u;
    SET_GPR_U32(ctx, 31, 0x18BFF8u);
    ctx->pc = 0x18BFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BFF0u;
    // 0x18bff4: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188268u, 0x18BFF0u, 0x18BFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BFF8u;
label_18bff8:
    // 0x18bff8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18bff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18bffc:
    // 0x18bffc: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18c000: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x18c000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c004: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18c004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c008: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18C008u;
    SET_GPR_U32(ctx, 31, 0x18C010u);
    ctx->pc = 0x18C00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C008u;
    // 0x18c00c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18C008u, 0x18C010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C010u;
label_18c010:
    // 0x18c010: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18c010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c014: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18c014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18c018: 0xae0f1ba4  sw          $t7, 0x1BA4($s0)
    ctx->pc = 0x18c018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7076), GPR_U32(ctx, 15));
    // 0x18c01c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x18c01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18c020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18c020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c024: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18c024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c028: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18C028u;
    SET_GPR_U32(ctx, 31, 0x18C030u);
    ctx->pc = 0x18C02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C028u;
    // 0x18c02c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18C028u, 0x18C030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C030u;
label_18c030:
    // 0x18c030: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c034: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c038: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18c038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c03c: 0x3e00008  jr          $ra
    ctx->pc = 0x18C03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C03Cu;
        // 0x18c040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C044u;
label_18c044:
    // 0x18c044: 0xc062068  jal         func_1881A0
    ctx->pc = 0x18C044u;
    SET_GPR_U32(ctx, 31, 0x18C04Cu);
    ctx->pc = 0x18C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C044u;
    // 0x18c048: 0x84840038  lh          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1881A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1881A0u, 0x18C044u, 0x18C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C04Cu;
label_18c04c:
    // 0x18c04c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x18C04Cu;
    {
        const bool branch_taken_0x18c04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C04Cu;
        // 0x18c050: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c04c) {
            ctx->pc = 0x18BFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bffc;
        }
    }
    ctx->pc = 0x18C054u;
    // 0x18c054: 0x0  nop
    ctx->pc = 0x18c054u;
    // NOP
label_18c058:
    // 0x18c058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18c058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18c05c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c060: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18c060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18c064: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c068: 0xc0620f6  jal         func_1883D8
    ctx->pc = 0x18C068u;
    SET_GPR_U32(ctx, 31, 0x18C070u);
    ctx->pc = 0x18C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C068u;
    // 0x18c06c: 0x84840038  lh          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1883D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1883D8u, 0x18C068u, 0x18C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C070u;
label_18c070:
    // 0x18c070: 0xc0620f6  jal         func_1883D8
    ctx->pc = 0x18C070u;
    SET_GPR_U32(ctx, 31, 0x18C078u);
    ctx->pc = 0x18C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C070u;
    // 0x18c074: 0x8604003a  lh          $a0, 0x3A($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 58)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1883D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1883D8u, 0x18C070u, 0x18C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C078u;
label_18c078:
    // 0x18c078: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18c078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18c07c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x18c07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c080: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18c080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c084: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18c084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c088: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18C088u;
    SET_GPR_U32(ctx, 31, 0x18C090u);
    ctx->pc = 0x18C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C088u;
    // 0x18c08c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18C088u, 0x18C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C090u;
label_18c090:
    // 0x18c090: 0xc063080  jal         func_18C200
    ctx->pc = 0x18C090u;
    SET_GPR_U32(ctx, 31, 0x18C098u);
    ctx->pc = 0x18C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C090u;
    // 0x18c094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C200u, 0x18C090u, 0x18C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C098u;
label_18c098:
    // 0x18c098: 0xae001ba4  sw          $zero, 0x1BA4($s0)
    ctx->pc = 0x18c098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7076), GPR_U32(ctx, 0));
    // 0x18c09c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c0a0: 0xae001ba0  sw          $zero, 0x1BA0($s0)
    ctx->pc = 0x18c0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7072), GPR_U32(ctx, 0));
    // 0x18c0a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18c0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c0a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c0a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x18C0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0ACu;
        // 0x18c0b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C0B4u;
    // 0x18c0b4: 0x0  nop
    ctx->pc = 0x18c0b4u;
    // NOP
label_18c0b8:
    // 0x18c0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18c0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18c0bc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18c0bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18c0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18c0c4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18c0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c0c8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18c0c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c0cc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x18c0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18c0d0: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18C0D0u;
    SET_GPR_U32(ctx, 31, 0x18C0D8u);
    ctx->pc = 0x18C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C0D0u;
    // 0x18c0d4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18C0D0u, 0x18C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C0D8u;
label_18c0d8:
    // 0x18c0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18c0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c0dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c0dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x18C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0E0u;
        // 0x18c0e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C0E8u;
}
