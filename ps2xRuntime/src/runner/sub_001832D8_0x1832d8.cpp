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

// Function: sub_001832D8
// Address: 0x1832d8 - 0x1835e0
void sub_001832D8_0x1832d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001832D8_0x1832d8");
#endif

    switch (ctx->pc) {
        case 0x183338u: goto label_183338;
        case 0x183388u: goto label_183388;
        case 0x1833dcu: goto label_1833dc;
        case 0x183408u: goto label_183408;
        case 0x183434u: goto label_183434;
        case 0x18344cu: goto label_18344c;
        case 0x1834ecu: goto label_1834ec;
        case 0x183510u: goto label_183510;
        case 0x18351cu: goto label_18351c;
        case 0x183528u: goto label_183528;
        case 0x18353cu: goto label_18353c;
        case 0x18357cu: goto label_18357c;
        case 0x1835bcu: goto label_1835bc;
        case 0x1835c4u: goto label_1835c4;
        case 0x1835d8u: goto label_1835d8;
        default: break;
    }

    ctx->pc = 0x1832d8u;

    // 0x1832d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1832d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1832dc: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x1832dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1832e0: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1832e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1832e4: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1832e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1832e8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1832e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1832ec: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1832ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1832f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1832f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1832f4: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x1832f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x1832f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1832f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1832fc: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x1832fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x183300: 0x7a400  sll         $s4, $a3, 16
    ctx->pc = 0x183300u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x183304: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x183304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
    // 0x183308: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x183308u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18330c: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x18330cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x183310: 0x8b600  sll         $s6, $t0, 24
    ctx->pc = 0x183310u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x183314: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x183314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x183318: 0x14a403  sra         $s4, $s4, 16
    ctx->pc = 0x183318u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 20), 16));
    // 0x18331c: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x18331cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x183320: 0x16b603  sra         $s6, $s6, 24
    ctx->pc = 0x183320u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 24));
    // 0x183324: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x183324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x183328: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x183328u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18332c: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x18332cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183330: 0xc061936  jal         func_1864D8
    ctx->pc = 0x183330u;
    SET_GPR_U32(ctx, 31, 0x183338u);
    ctx->pc = 0x183334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183330u;
    // 0x183334: 0x90900005  lbu         $s0, 0x5($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1864D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1864D8u, 0x183330u, 0x183338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183338u;
label_183338:
    // 0x183338: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x183338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18333c: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18333cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x183340: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x183340u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x183344: 0x35ad0018  ori         $t5, $t5, 0x18
    ctx->pc = 0x183344u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24);
    // 0x183348: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x183348u;
    {
        const bool branch_taken_0x183348 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x183348) {
            ctx->pc = 0x18334Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183348u;
            // 0x18334c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x183350u;
            goto label_183350;
        }
    }
    ctx->pc = 0x183350u;
label_183350:
    // 0x183350: 0x7010  mfhi        $t6
    ctx->pc = 0x183350u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x183354: 0x1d0702b  sltu        $t6, $t6, $s0
    ctx->pc = 0x183354u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x183358: 0x11c0008a  beqz        $t6, . + 4 + (0x8A << 2)
    ctx->pc = 0x183358u;
    {
        const bool branch_taken_0x183358 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183358u;
        // 0x18335c: 0x3c0a0038  lui         $t2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183358) {
            ctx->pc = 0x183584u;
            goto label_183584;
        }
    }
    ctx->pc = 0x183360u;
    // 0x183360: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x183360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183364: 0x254ab638  addiu       $t2, $t2, -0x49C8
    ctx->pc = 0x183364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294948408));
    // 0x183368: 0xc5410000  lwc1        $f1, 0x0($t2)
    ctx->pc = 0x183368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18336c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18336cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x183370: 0x45000099  bc1f        . + 4 + (0x99 << 2)
    ctx->pc = 0x183370u;
    {
        const bool branch_taken_0x183370 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x183374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183370u;
        // 0x183374: 0x46140302  mul.s       $f12, $f0, $f20 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x183370) {
            ctx->pc = 0x1835D8u;
            goto label_1835d8;
        }
    }
    ctx->pc = 0x183378u;
    // 0x183378: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x183378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18337c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18337cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x183380: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x183380u;
    {
        const bool branch_taken_0x183380 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x183380) {
            ctx->pc = 0x183384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183380u;
            // 0x183384: 0x92240011  lbu         $a0, 0x11($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1833B8u;
            goto label_1833b8;
        }
    }
    ctx->pc = 0x183388u;
label_183388:
    // 0x183388: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x183388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18338c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x18338Cu;
    {
        const bool branch_taken_0x18338c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x183390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18338Cu;
        // 0x183390: 0x3c0d8000  lui         $t5, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18338c) {
            ctx->pc = 0x1833A0u;
            goto label_1833a0;
        }
    }
    ctx->pc = 0x183394u;
    // 0x183394: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x183394u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x183398: 0x4501007a  bc1t        . + 4 + (0x7A << 2)
    ctx->pc = 0x183398u;
    {
        const bool branch_taken_0x183398 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183398u;
        // 0x18339c: 0x35ad0017  ori         $t5, $t5, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x183398) {
            ctx->pc = 0x183584u;
            goto label_183584;
        }
    }
    ctx->pc = 0x1833A0u;
label_1833a0:
    // 0x1833a0: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x1833a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1833a4: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x1833a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x1833a8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1833a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1833ac: 0x45010075  bc1t        . + 4 + (0x75 << 2)
    ctx->pc = 0x1833ACu;
    {
        const bool branch_taken_0x1833ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1833B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1833ACu;
        // 0x1833b0: 0x35ad0017  ori         $t5, $t5, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1833ac) {
            ctx->pc = 0x183584u;
            goto label_183584;
        }
    }
    ctx->pc = 0x1833B4u;
    // 0x1833b4: 0x92240011  lbu         $a0, 0x11($s1)
    ctx->pc = 0x1833b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
label_1833b8:
    // 0x1833b8: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1833B8u;
    {
        const bool branch_taken_0x1833b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1833BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1833B8u;
        // 0x1833bc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1833b8) {
            ctx->pc = 0x183408u;
            goto label_183408;
        }
    }
    ctx->pc = 0x1833C0u;
    // 0x1833c0: 0x12500004  beq         $s2, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1833C0u;
    {
        const bool branch_taken_0x1833c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x1833C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1833C0u;
        // 0x1833c4: 0x240f007f  addiu       $t7, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1833c0) {
            ctx->pc = 0x1833D4u;
            goto label_1833d4;
        }
    }
    ctx->pc = 0x1833C8u;
    // 0x1833c8: 0x922e0012  lbu         $t6, 0x12($s1)
    ctx->pc = 0x1833c8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x1833cc: 0x15cf000e  bne         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1833CCu;
    {
        const bool branch_taken_0x1833cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1833cc) {
            ctx->pc = 0x183408u;
            goto label_183408;
        }
    }
    ctx->pc = 0x1833D4u;
label_1833d4:
    // 0x1833d4: 0xc06016c  jal         func_1805B0
    ctx->pc = 0x1833D4u;
    SET_GPR_U32(ctx, 31, 0x1833DCu);
    ctx->pc = 0x1833D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1833D4u;
    // 0x1833d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1805B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1805B0u, 0x1833D4u, 0x1833DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1833DCu;
label_1833dc:
    // 0x1833dc: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1833DCu;
    {
        const bool branch_taken_0x1833dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1833E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1833DCu;
        // 0x1833e0: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1833dc) {
            ctx->pc = 0x183584u;
            goto label_183584;
        }
    }
    ctx->pc = 0x1833E4u;
    // 0x1833e4: 0x97ad0006  lhu         $t5, 0x6($sp)
    ctx->pc = 0x1833e4u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1833e8: 0x15b00007  bne         $t5, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1833E8u;
    {
        const bool branch_taken_0x1833e8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 16));
        ctx->pc = 0x1833ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1833E8u;
        // 0x1833ec: 0x8f8f9ab8  lw          $t7, -0x6548($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1833e8) {
            ctx->pc = 0x183408u;
            goto label_183408;
        }
    }
    ctx->pc = 0x1833F0u;
    // 0x1833f0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1833F0u;
    {
        const bool branch_taken_0x1833f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1833F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1833F0u;
        // 0x1833f4: 0x93be0008  lbu         $fp, 0x8($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1833f0) {
            ctx->pc = 0x183408u;
            goto label_183408;
        }
    }
    ctx->pc = 0x1833F8u;
    // 0x1833f8: 0x878f9ac0  lh          $t7, -0x6540($gp)
    ctx->pc = 0x1833f8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941376)));
    // 0x1833fc: 0x15fe0071  bne         $t7, $fp, . + 4 + (0x71 << 2)
    ctx->pc = 0x1833FCu;
    {
        const bool branch_taken_0x1833fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 30));
        if (branch_taken_0x1833fc) {
            ctx->pc = 0x1835C4u;
            goto label_1835c4;
        }
    }
    ctx->pc = 0x183404u;
    // 0x183404: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x183404u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_183408:
    // 0x183408: 0x6810002  bgez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x183408u;
    {
        const bool branch_taken_0x183408 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x18340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183408u;
        // 0x18340c: 0x329300ff  andi        $s3, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x183408) {
            ctx->pc = 0x183414u;
            goto label_183414;
        }
    }
    ctx->pc = 0x183410u;
    // 0x183410: 0x92330004  lbu         $s3, 0x4($s1)
    ctx->pc = 0x183410u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_183414:
    // 0x183414: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x183414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183418: 0x16cf0002  bne         $s6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x183418u;
    {
        const bool branch_taken_0x183418 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 15));
        ctx->pc = 0x18341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183418u;
        // 0x18341c: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183418) {
            ctx->pc = 0x183424u;
            goto label_183424;
        }
    }
    ctx->pc = 0x183420u;
    // 0x183420: 0x82320003  lb          $s2, 0x3($s1)
    ctx->pc = 0x183420u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
label_183424:
    // 0x183424: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x183424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183428: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x183428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18342c: 0xc060b18  jal         func_182C60
    ctx->pc = 0x18342Cu;
    SET_GPR_U32(ctx, 31, 0x183434u);
    ctx->pc = 0x183430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18342Cu;
    // 0x183430: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C60u, 0x18342Cu, 0x183434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183434u;
label_183434:
    // 0x183434: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x183434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183438: 0x4400052  bltz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x183438u;
    {
        const bool branch_taken_0x183438 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183438u;
        // 0x18343c: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183438) {
            ctx->pc = 0x183584u;
            goto label_183584;
        }
    }
    ctx->pc = 0x183440u;
    // 0x183440: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x183440u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x183444: 0xc060bfa  jal         func_182FE8
    ctx->pc = 0x183444u;
    SET_GPR_U32(ctx, 31, 0x18344Cu);
    ctx->pc = 0x183448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183444u;
    // 0x183448: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182FE8u, 0x183444u, 0x18344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18344Cu;
label_18344c:
    // 0x18344c: 0x240d006c  addiu       $t5, $zero, 0x6C
    ctx->pc = 0x18344cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183450: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183450u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183454: 0x28d6818  mult        $t5, $s4, $t5
    ctx->pc = 0x183454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x183458: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x18345c: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x18345cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183460: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x183460u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183464: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x183464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x183468: 0xa20e0001  sb          $t6, 0x1($s0)
    ctx->pc = 0x183468u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x18346c: 0xa2120003  sb          $s2, 0x3($s0)
    ctx->pc = 0x18346cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x183470: 0xa2130008  sb          $s3, 0x8($s0)
    ctx->pc = 0x183470u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 19));
    // 0x183474: 0xa20c0000  sb          $t4, 0x0($s0)
    ctx->pc = 0x183474u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x183478: 0x922f0007  lbu         $t7, 0x7($s1)
    ctx->pc = 0x183478u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x18347c: 0xa20f0004  sb          $t7, 0x4($s0)
    ctx->pc = 0x18347cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x183480: 0x922e0010  lbu         $t6, 0x10($s1)
    ctx->pc = 0x183480u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x183484: 0xa20e0005  sb          $t6, 0x5($s0)
    ctx->pc = 0x183484u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 14));
    // 0x183488: 0x922f0011  lbu         $t7, 0x11($s1)
    ctx->pc = 0x183488u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x18348c: 0xa20f0006  sb          $t7, 0x6($s0)
    ctx->pc = 0x18348cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 15));
    // 0x183490: 0x922e0012  lbu         $t6, 0x12($s1)
    ctx->pc = 0x183490u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x183494: 0xa20e0007  sb          $t6, 0x7($s0)
    ctx->pc = 0x183494u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 14));
    // 0x183498: 0xc6200044  lwc1        $f0, 0x44($s1)
    ctx->pc = 0x183498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18349c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x18349cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1834a0: 0xc6210040  lwc1        $f1, 0x40($s1)
    ctx->pc = 0x1834a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1834a4: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x1834a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1834a8: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x1834a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1834ac: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1834acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1834b0: 0x962f0030  lhu         $t7, 0x30($s1)
    ctx->pc = 0x1834b0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1834b4: 0xa60f0030  sh          $t7, 0x30($s0)
    ctx->pc = 0x1834b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 15));
    // 0x1834b8: 0x962e0032  lhu         $t6, 0x32($s1)
    ctx->pc = 0x1834b8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x1834bc: 0xa60e0032  sh          $t6, 0x32($s0)
    ctx->pc = 0x1834bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 14));
    // 0x1834c0: 0x922f0002  lbu         $t7, 0x2($s1)
    ctx->pc = 0x1834c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1834c4: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1834c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1834c8: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1834C8u;
    {
        const bool branch_taken_0x1834c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1834c8) {
            ctx->pc = 0x1834CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1834C8u;
            // 0x1834cc: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1834D4u;
            goto label_1834d4;
        }
    }
    ctx->pc = 0x1834D0u;
    // 0x1834d0: 0xa20c0009  sb          $t4, 0x9($s0)
    ctx->pc = 0x1834d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 12));
label_1834d4:
    // 0x1834d4: 0x922f0002  lbu         $t7, 0x2($s1)
    ctx->pc = 0x1834d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1834d8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1834d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1834dc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1834dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1834e0: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x1834E0u;
    {
        const bool branch_taken_0x1834e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1834E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1834E0u;
        // 0x1834e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1834e0) {
            ctx->pc = 0x1835BCu;
            goto label_1835bc;
        }
    }
    ctx->pc = 0x1834E8u;
    // 0x1834e8: 0xa20f0002  sb          $t7, 0x2($s0)
    ctx->pc = 0x1834e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 15));
label_1834ec:
    // 0x1834ec: 0x922f0002  lbu         $t7, 0x2($s1)
    ctx->pc = 0x1834ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1834f0: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1834f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1834f4: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1834F4u;
    {
        const bool branch_taken_0x1834f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1834f4) {
            ctx->pc = 0x1834F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1834F4u;
            // 0x1834f8: 0xa200000a  sb          $zero, 0xA($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183504u;
            goto label_183504;
        }
    }
    ctx->pc = 0x1834FCu;
    // 0x1834fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1834fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183500: 0xa20f000a  sb          $t7, 0xA($s0)
    ctx->pc = 0x183500u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 15));
label_183504:
    // 0x183504: 0xa61e0024  sh          $fp, 0x24($s0)
    ctx->pc = 0x183504u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 30));
    // 0x183508: 0xc061a80  jal         func_186A00
    ctx->pc = 0x183508u;
    SET_GPR_U32(ctx, 31, 0x183510u);
    ctx->pc = 0x18350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183508u;
    // 0x18350c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186A00u, 0x183508u, 0x183510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183510u;
label_183510:
    // 0x183510: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x183510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x183514: 0xc061aca  jal         func_186B28
    ctx->pc = 0x183514u;
    SET_GPR_U32(ctx, 31, 0x18351Cu);
    ctx->pc = 0x183518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183514u;
    // 0x183518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186B28u, 0x183514u, 0x18351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18351Cu;
label_18351c:
    // 0x18351c: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x18351cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x183520: 0xc06196e  jal         func_1865B8
    ctx->pc = 0x183520u;
    SET_GPR_U32(ctx, 31, 0x183528u);
    ctx->pc = 0x183524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183520u;
    // 0x183524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1865B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1865B8u, 0x183520u, 0x183528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183528u;
label_183528:
    // 0x183528: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x183528u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x18352c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x18352cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183530: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x183530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x183534: 0x260f0048  addiu       $t7, $s0, 0x48
    ctx->pc = 0x183534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x183538: 0x26ae0020  addiu       $t6, $s5, 0x20
    ctx->pc = 0x183538u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
label_18353c:
    // 0x18353c: 0x68ab0007  ldl         $t3, 0x7($a1)
    ctx->pc = 0x18353cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x183540: 0x6cab0000  ldr         $t3, 0x0($a1)
    ctx->pc = 0x183540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x183544: 0x68ac000f  ldl         $t4, 0xF($a1)
    ctx->pc = 0x183544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x183548: 0x6cac0008  ldr         $t4, 0x8($a1)
    ctx->pc = 0x183548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x18354c: 0xb1eb0007  sdl         $t3, 0x7($t7)
    ctx->pc = 0x18354cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x183550: 0xb5eb0000  sdr         $t3, 0x0($t7)
    ctx->pc = 0x183550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x183554: 0xb1ec000f  sdl         $t4, 0xF($t7)
    ctx->pc = 0x183554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x183558: 0xb5ec0008  sdr         $t4, 0x8($t7)
    ctx->pc = 0x183558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18355c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x18355cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x183560: 0x14aefff6  bne         $a1, $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x183560u;
    {
        const bool branch_taken_0x183560 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 14));
        ctx->pc = 0x183564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183560u;
        // 0x183564: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183560) {
            ctx->pc = 0x18353Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18353c;
        }
    }
    ctx->pc = 0x183568u;
    // 0x183568: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x183568u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18356c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18356cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183570: 0xadeb0000  sw          $t3, 0x0($t7)
    ctx->pc = 0x183570u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 11));
    // 0x183574: 0xc060d90  jal         func_183640
    ctx->pc = 0x183574u;
    SET_GPR_U32(ctx, 31, 0x18357Cu);
    ctx->pc = 0x183578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183574u;
    // 0x183578: 0xa2000026  sb          $zero, 0x26($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183640u, 0x183574u, 0x18357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18357Cu;
label_18357c:
    // 0x18357c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x18357cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x183580: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x183580u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_183584:
    // 0x183584: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x183584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x183588: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x183588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18358c: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x18358cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x183590: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x183590u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x183594: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x183594u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x183598: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x183598u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18359c: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x18359cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1835a0: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x1835a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1835a4: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x1835a4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1835a8: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1835a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1835ac: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x1835acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1835b0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x1835b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1835b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1835B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1835B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1835B4u;
        // 0x1835b8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1835B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1835BCu;
label_1835bc:
    // 0x1835bc: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1835BCu;
    {
        const bool branch_taken_0x1835bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1835C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1835BCu;
        // 0x1835c0: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1835bc) {
            ctx->pc = 0x1834ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1834ec;
        }
    }
    ctx->pc = 0x1835C4u;
label_1835c4:
    // 0x1835c4: 0x278e9ac2  addiu       $t6, $gp, -0x653E
    ctx->pc = 0x1835c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941378));
    // 0x1835c8: 0x85cf0000  lh          $t7, 0x0($t6)
    ctx->pc = 0x1835c8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1835cc: 0x1fe7826  xor         $t7, $t7, $fp
    ctx->pc = 0x1835ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 30));
    // 0x1835d0: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x1835D0u;
    {
        const bool branch_taken_0x1835d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1835D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1835D0u;
        // 0x1835d4: 0x1afb80a  movz        $s7, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1835d0) {
            ctx->pc = 0x183408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183408;
        }
    }
    ctx->pc = 0x1835D8u;
label_1835d8:
    // 0x1835d8: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x1835D8u;
    {
        const bool branch_taken_0x1835d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1835DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1835D8u;
        // 0x1835dc: 0xc620002c  lwc1        $f0, 0x2C($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1835d8) {
            ctx->pc = 0x183388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183388;
        }
    }
    ctx->pc = 0x1835E0u;
}
