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

// Function: sub_00110840
// Address: 0x110840 - 0x110aa8
void sub_00110840_0x110840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110840_0x110840");
#endif

    switch (ctx->pc) {
        case 0x110888u: goto label_110888;
        case 0x110890u: goto label_110890;
        case 0x1108b4u: goto label_1108b4;
        case 0x110934u: goto label_110934;
        case 0x110978u: goto label_110978;
        case 0x1109a8u: goto label_1109a8;
        case 0x1109d0u: goto label_1109d0;
        case 0x1109d8u: goto label_1109d8;
        case 0x1109e8u: goto label_1109e8;
        case 0x1109f0u: goto label_1109f0;
        default: break;
    }

    ctx->pc = 0x110840u;

    // 0x110840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110844: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x110844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110848: 0xe7b70024  swc1        $f23, 0x24($sp)
    ctx->pc = 0x110848u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x11084c: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x11084cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x110850: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x110850u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x110854: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x110854u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x110858: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x110858u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x11085c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11085cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110860: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x110860u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x110864: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x110868: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x110868u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x11086c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11086cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110870: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x110870u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x110874: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x110874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110878: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x110878u;
    {
        const bool branch_taken_0x110878 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x11087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110878u;
        // 0x11087c: 0x30d100ff  andi        $s1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110878) {
            ctx->pc = 0x110894u;
            goto label_110894;
        }
    }
    ctx->pc = 0x110880u;
    // 0x110880: 0xc05020c  jal         func_140830
    ctx->pc = 0x110880u;
    SET_GPR_U32(ctx, 31, 0x110888u);
    ctx->pc = 0x140830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140830u, 0x110880u, 0x110888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110888u;
label_110888:
    // 0x110888: 0xc0441ee  jal         func_1107B8
    ctx->pc = 0x110888u;
    SET_GPR_U32(ctx, 31, 0x110890u);
    ctx->pc = 0x11088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110888u;
    // 0x11088c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107B8u, 0x110888u, 0x110890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110890u;
label_110890:
    // 0x110890: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x110890u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
label_110894:
    // 0x110894: 0x8dcf003c  lw          $t7, 0x3C($t6)
    ctx->pc = 0x110894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
    // 0x110898: 0x11e00043  beqz        $t7, . + 4 + (0x43 << 2)
    ctx->pc = 0x110898u;
    {
        const bool branch_taken_0x110898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110898u;
        // 0x11089c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110898) {
            ctx->pc = 0x1109A8u;
            goto label_1109a8;
        }
    }
    ctx->pc = 0x1108A0u;
    // 0x1108a0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1108a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1108a4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1108a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1108a8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1108a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1108ac: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1108ACu;
    SET_GPR_U32(ctx, 31, 0x1108B4u);
    ctx->pc = 0x1108B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1108ACu;
    // 0x1108b0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1108ACu, 0x1108B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1108B4u;
label_1108b4:
    // 0x1108b4: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1108B4u;
    {
        const bool branch_taken_0x1108b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1108B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108B4u;
        // 0x1108b8: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108b4) {
            ctx->pc = 0x1109E8u;
            goto label_1109e8;
        }
    }
    ctx->pc = 0x1108BCu;
    // 0x1108bc: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1108bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1108c0: 0x25ef5418  addiu       $t7, $t7, 0x5418
    ctx->pc = 0x1108c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21528));
    // 0x1108c4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1108c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1108c8: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x1108c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x1108cc: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x1108ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1108d0: 0xa44e0006  sh          $t6, 0x6($v0)
    ctx->pc = 0x1108d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 14));
    // 0x1108d4: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x1108d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x1108d8: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x1108d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x1108dc: 0x25efff50  addiu       $t7, $t7, -0xB0
    ctx->pc = 0x1108dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967120));
    // 0x1108e0: 0x25ce0300  addiu       $t6, $t6, 0x300
    ctx->pc = 0x1108e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 768));
    // 0x1108e4: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x1108e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x1108e8: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x1108e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x1108ec: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1108ECu;
    {
        const bool branch_taken_0x1108ec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1108ec) {
            ctx->pc = 0x1108F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1108ECu;
            // 0x1108f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1108F4u;
            goto label_1108f4;
        }
    }
    ctx->pc = 0x1108F4u;
label_1108f4:
    // 0x1108f4: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x1108f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x1108f8: 0x8dcf003c  lw          $t7, 0x3C($t6)
    ctx->pc = 0x1108f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
    // 0x1108fc: 0x1f07818  mult        $t7, $t7, $s0
    ctx->pc = 0x1108fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x110900: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x110900u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x110904: 0x2812  mflo        $a1
    ctx->pc = 0x110904u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x110908: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x110908u;
    {
        const bool branch_taken_0x110908 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110908u;
        // 0x11090c: 0xac45003c  sw          $a1, 0x3C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110908) {
            ctx->pc = 0x110934u;
            goto label_110934;
        }
    }
    ctx->pc = 0x110910u;
    // 0x110910: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x110910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110914: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x110914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x110918: 0x5e3002f  bgezl       $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x110918u;
    {
        const bool branch_taken_0x110918 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x110918) {
            ctx->pc = 0x11091Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110918u;
            // 0x11091c: 0x8dce0040  lw          $t6, 0x40($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1109D8u;
            goto label_1109d8;
        }
    }
    ctx->pc = 0x110920u;
    // 0x110920: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x110920u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x110924: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x110924u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x110928: 0x51e0002b  beql        $t7, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x110928u;
    {
        const bool branch_taken_0x110928 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x110928) {
            ctx->pc = 0x11092Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110928u;
            // 0x11092c: 0x8dce0040  lw          $t6, 0x40($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1109D8u;
            goto label_1109d8;
        }
    }
    ctx->pc = 0x110930u;
    // 0x110930: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x110930u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
label_110934:
    // 0x110934: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x110934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x110938: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x110938u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x11093c: 0xc4400040  lwc1        $f0, 0x40($v0)
    ctx->pc = 0x11093cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110940: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x110940u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110944: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x110944u;
    {
        const bool branch_taken_0x110944 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x110948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110944u;
        // 0x110948: 0xe4550050  swc1        $f21, 0x50($v0) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110944) {
            ctx->pc = 0x110958u;
            goto label_110958;
        }
    }
    ctx->pc = 0x11094Cu;
    // 0x11094c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11094cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110950: 0x25efa068  addiu       $t7, $t7, -0x5F98
    ctx->pc = 0x110950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942824));
    // 0x110954: 0xc5ef0000  lwc1        $f15, 0x0($t7)
    ctx->pc = 0x110954u;
    { uint32_t bits = FAST_READ32(0x37A068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_110958:
    // 0x110958: 0xe44f004c  swc1        $f15, 0x4C($v0)
    ctx->pc = 0x110958u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    // 0x11095c: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x11095cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110960: 0x91ee0074  lbu         $t6, 0x74($t7)
    ctx->pc = 0x110960u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x110964: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x110964u;
    {
        const bool branch_taken_0x110964 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x110968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110964u;
        // 0x110968: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110964) {
            ctx->pc = 0x1109D0u;
            goto label_1109d0;
        }
    }
    ctx->pc = 0x11096Cu;
    // 0x11096c: 0x25efa06c  addiu       $t7, $t7, -0x5F94
    ctx->pc = 0x11096cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942828));
    // 0x110970: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x110970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110974: 0x46160301  sub.s       $f12, $f0, $f22
    ctx->pc = 0x110974u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
label_110978:
    // 0x110978: 0xe44c0044  swc1        $f12, 0x44($v0)
    ctx->pc = 0x110978u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x11097c: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x11097cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110980: 0xe4570048  swc1        $f23, 0x48($v0)
    ctx->pc = 0x110980u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x110984: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110988: 0x91ee0075  lbu         $t6, 0x75($t7)
    ctx->pc = 0x110988u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 117)));
    // 0x11098c: 0xa04e0064  sb          $t6, 0x64($v0)
    ctx->pc = 0x11098cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 14));
    // 0x110990: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110994: 0x8dee0078  lw          $t6, 0x78($t7)
    ctx->pc = 0x110994u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
    // 0x110998: 0xac4e0068  sw          $t6, 0x68($v0)
    ctx->pc = 0x110998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 14));
    // 0x11099c: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x11099cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x1109a0: 0x8dee007c  lw          $t6, 0x7C($t7)
    ctx->pc = 0x1109a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 124)));
    // 0x1109a4: 0xac4e006c  sw          $t6, 0x6C($v0)
    ctx->pc = 0x1109a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 108), GPR_U32(ctx, 14));
label_1109a8:
    // 0x1109a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1109a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1109ac: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1109acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1109b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1109b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1109b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1109b8: 0xc7b70024  lwc1        $f23, 0x24($sp)
    ctx->pc = 0x1109b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1109bc: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x1109bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1109c0: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x1109c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1109c4: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1109c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1109c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1109C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1109CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109C8u;
        // 0x1109cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1109C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1109D0u;
label_1109d0:
    // 0x1109d0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1109D0u;
    {
        const bool branch_taken_0x1109d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109D0u;
        // 0x1109d4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109d0) {
            ctx->pc = 0x110978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110978;
        }
    }
    ctx->pc = 0x1109D8u;
label_1109d8:
    // 0x1109d8: 0x8c4f003c  lw          $t7, 0x3C($v0)
    ctx->pc = 0x1109d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x1109dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1109dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1109e0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1109E0u;
    {
        const bool branch_taken_0x1109e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109E0u;
        // 0x1109e4: 0xac4f003c  sw          $t7, 0x3C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109e0) {
            ctx->pc = 0x110934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110934;
        }
    }
    ctx->pc = 0x1109E8u;
label_1109e8:
    // 0x1109e8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1109E8u;
    {
        const bool branch_taken_0x1109e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109E8u;
        // 0x1109ec: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109e8) {
            ctx->pc = 0x1109A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1109a8;
        }
    }
    ctx->pc = 0x1109F0u;
label_1109f0:
    // 0x1109f0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1109f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1109f4: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x1109f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x1109f8: 0xade4003c  sw          $a0, 0x3C($t7)
    ctx->pc = 0x1109f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 4));
    // 0x1109fc: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x1109fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a00: 0xadc50040  sw          $a1, 0x40($t6)
    ctx->pc = 0x110a00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 64), GPR_U32(ctx, 5));
    // 0x110a04: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a08: 0xade60044  sw          $a2, 0x44($t7)
    ctx->pc = 0x110a08u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 68), GPR_U32(ctx, 6));
    // 0x110a0c: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x110a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a10: 0xadc70048  sw          $a3, 0x48($t6)
    ctx->pc = 0x110a10u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 72), GPR_U32(ctx, 7));
    // 0x110a14: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a18: 0xade8004c  sw          $t0, 0x4C($t7)
    ctx->pc = 0x110a18u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 76), GPR_U32(ctx, 8));
    // 0x110a1c: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x110a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a20: 0xadc90050  sw          $t1, 0x50($t6)
    ctx->pc = 0x110a20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 9));
    // 0x110a24: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a28: 0xadea0054  sw          $t2, 0x54($t7)
    ctx->pc = 0x110a28u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 84), GPR_U32(ctx, 10));
    // 0x110a2c: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x110a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a30: 0x27af0000  addiu       $t7, $sp, 0x0
    ctx->pc = 0x110a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x110a34: 0xadcb0058  sw          $t3, 0x58($t6)
    ctx->pc = 0x110a34u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 88), GPR_U32(ctx, 11));
    // 0x110a38: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x110a38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x110a3c: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a40: 0xaded005c  sw          $t5, 0x5C($t7)
    ctx->pc = 0x110a40u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 92), GPR_U32(ctx, 13));
    // 0x110a44: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x110a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110a48: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a4c: 0xadee0060  sw          $t6, 0x60($t7)
    ctx->pc = 0x110a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 96), GPR_U32(ctx, 14));
    // 0x110a50: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x110a50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110a54: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a58: 0xaded0064  sw          $t5, 0x64($t7)
    ctx->pc = 0x110a58u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 100), GPR_U32(ctx, 13));
    // 0x110a5c: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x110a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x110a60: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a64: 0xadee0068  sw          $t6, 0x68($t7)
    ctx->pc = 0x110a64u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 104), GPR_U32(ctx, 14));
    // 0x110a68: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x110a68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110a6c: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a70: 0xaded006c  sw          $t5, 0x6C($t7)
    ctx->pc = 0x110a70u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 108), GPR_U32(ctx, 13));
    // 0x110a74: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a78: 0x8fac0028  lw          $t4, 0x28($sp)
    ctx->pc = 0x110a78u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x110a7c: 0xadec0070  sw          $t4, 0x70($t7)
    ctx->pc = 0x110a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 112), GPR_U32(ctx, 12));
    // 0x110a80: 0x8f8e84f4  lw          $t6, -0x7B0C($gp)
    ctx->pc = 0x110a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a84: 0xa1c30075  sb          $v1, 0x75($t6)
    ctx->pc = 0x110a84u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 117), (uint8_t)GPR_U32(ctx, 3));
    // 0x110a88: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a8c: 0x8fad0038  lw          $t5, 0x38($sp)
    ctx->pc = 0x110a8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x110a90: 0xaded0078  sw          $t5, 0x78($t7)
    ctx->pc = 0x110a90u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 120), GPR_U32(ctx, 13));
    // 0x110a94: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x110a94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x110a98: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x110A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A9Cu;
        // 0x110aa0: 0xadee007c  sw          $t6, 0x7C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 124), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110AA4u;
    // 0x110aa4: 0x0  nop
    ctx->pc = 0x110aa4u;
    // NOP
    ctx->pc = 0x110aa8u;
}
