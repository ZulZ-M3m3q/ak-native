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

// Function: sub_001836A0
// Address: 0x1836a0 - 0x183aa0
void sub_001836A0_0x1836a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001836A0_0x1836a0");
#endif

    switch (ctx->pc) {
        case 0x1836fcu: goto label_1836fc;
        case 0x18372cu: goto label_18372c;
        case 0x183730u: goto label_183730;
        case 0x18375cu: goto label_18375c;
        case 0x183770u: goto label_183770;
        case 0x1837c8u: goto label_1837c8;
        case 0x1837f0u: goto label_1837f0;
        case 0x183800u: goto label_183800;
        case 0x183804u: goto label_183804;
        case 0x183880u: goto label_183880;
        case 0x1838b0u: goto label_1838b0;
        case 0x1838b8u: goto label_1838b8;
        case 0x1838d4u: goto label_1838d4;
        case 0x183900u: goto label_183900;
        case 0x183908u: goto label_183908;
        case 0x183948u: goto label_183948;
        case 0x183988u: goto label_183988;
        case 0x183990u: goto label_183990;
        case 0x18399cu: goto label_18399c;
        case 0x1839c4u: goto label_1839c4;
        case 0x1839ecu: goto label_1839ec;
        case 0x183a10u: goto label_183a10;
        case 0x183a28u: goto label_183a28;
        case 0x183a30u: goto label_183a30;
        case 0x183a3cu: goto label_183a3c;
        case 0x183a54u: goto label_183a54;
        case 0x183a5cu: goto label_183a5c;
        case 0x183a64u: goto label_183a64;
        case 0x183a6cu: goto label_183a6c;
        case 0x183a74u: goto label_183a74;
        default: break;
    }

    ctx->pc = 0x1836a0u;

    // 0x1836a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1836a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1836a4: 0x240d006c  addiu       $t5, $zero, 0x6C
    ctx->pc = 0x1836a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1836a8: 0x8d6818  mult        $t5, $a0, $t5
    ctx->pc = 0x1836a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1836ac: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x1836acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1836b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1836b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1836b4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1836b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1836b8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1836b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1836bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1836bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1836c0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1836c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1836c4: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1836c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1836c8: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x1836c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x1836cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1836ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1836d0: 0x25ce9fe0  addiu       $t6, $t6, -0x6020
    ctx->pc = 0x1836d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942688));
    // 0x1836d4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1836d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1836d8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1836d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1836dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1836dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1836e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1836e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1836e4: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1836e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1836e8: 0xe7b5003c  swc1        $f21, 0x3C($sp)
    ctx->pc = 0x1836e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1836ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1836ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1836f0: 0x8ea821  addu        $s5, $a0, $t6
    ctx->pc = 0x1836f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1836f4: 0xc0603d4  jal         func_180F50
    ctx->pc = 0x1836F4u;
    SET_GPR_U32(ctx, 31, 0x1836FCu);
    ctx->pc = 0x1836F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1836F4u;
    // 0x1836f8: 0x26140048  addiu       $s4, $s0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180F50u, 0x1836F4u, 0x1836FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1836FCu;
label_1836fc:
    // 0x1836fc: 0x966f0004  lhu         $t7, 0x4($s3)
    ctx->pc = 0x1836fcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x183700: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x183700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183704: 0x960e002c  lhu         $t6, 0x2C($s0)
    ctx->pc = 0x183704u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x183708: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x183708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x18370c: 0xf6400  sll         $t4, $t7, 16
    ctx->pc = 0x18370cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x183710: 0xa60e0038  sh          $t6, 0x38($s0)
    ctx->pc = 0x183710u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 14));
    // 0x183714: 0x144000d7  bnez        $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x183714u;
    {
        const bool branch_taken_0x183714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x183718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183714u;
        // 0x183718: 0xc6403  sra         $t4, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183714) {
            ctx->pc = 0x183A74u;
            goto label_183a74;
        }
    }
    ctx->pc = 0x18371Cu;
    // 0x18371c: 0x8e0f0020  lw          $t7, 0x20($s0)
    ctx->pc = 0x18371cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x183720: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x183720u;
    {
        const bool branch_taken_0x183720 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x183720) {
            ctx->pc = 0x183724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183720u;
            // 0x183724: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183734u;
            goto label_183734;
        }
    }
    ctx->pc = 0x183728u;
    // 0x183728: 0x81ef0020  lb          $t7, 0x20($t7)
    ctx->pc = 0x183728u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 32)));
label_18372c:
    // 0x18372c: 0xa60f002c  sh          $t7, 0x2C($s0)
    ctx->pc = 0x18372cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 15));
label_183730:
    // 0x183730: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x183730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_183734:
    // 0x183734: 0x5e000cd  bltz        $t7, . + 4 + (0xCD << 2)
    ctx->pc = 0x183734u;
    {
        const bool branch_taken_0x183734 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x183738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183734u;
        // 0x183738: 0x324fffff  andi        $t7, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x183734) {
            ctx->pc = 0x183A6Cu;
            goto label_183a6c;
        }
    }
    ctx->pc = 0x18373Cu;
    // 0x18373c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18373cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x183740: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x183740u;
    {
        const bool branch_taken_0x183740 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x183744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183740u;
        // 0x183744: 0x8604002c  lh          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183740) {
            ctx->pc = 0x183754u;
            goto label_183754;
        }
    }
    ctx->pc = 0x183748u;
    // 0x183748: 0x920f000a  lbu         $t7, 0xA($s0)
    ctx->pc = 0x183748u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x18374c: 0x11e000c3  beqz        $t7, . + 4 + (0xC3 << 2)
    ctx->pc = 0x18374Cu;
    {
        const bool branch_taken_0x18374c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18374c) {
            ctx->pc = 0x183A5Cu;
            goto label_183a5c;
        }
    }
    ctx->pc = 0x183754u;
label_183754:
    // 0x183754: 0xc061866  jal         func_186198
    ctx->pc = 0x183754u;
    SET_GPR_U32(ctx, 31, 0x18375Cu);
    ctx->pc = 0x183758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183754u;
    // 0x183758: 0x86050038  lh          $a1, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186198u, 0x183754u, 0x18375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18375Cu;
label_18375c:
    // 0x18375c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18375Cu;
    {
        const bool branch_taken_0x18375c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18375c) {
            ctx->pc = 0x183760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18375Cu;
            // 0x183760: 0xc6810010  lwc1        $f1, 0x10($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x183774u;
            goto label_183774;
        }
    }
    ctx->pc = 0x183764u;
    // 0x183764: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x183764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x183768: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x183768u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x18376c: 0xae0f003c  sw          $t7, 0x3C($s0)
    ctx->pc = 0x18376cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 15));
label_183770:
    // 0x183770: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x183770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_183774:
    // 0x183774: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183778: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x183778u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18377c: 0x46150836  c.le.s      $f1, $f21
    ctx->pc = 0x18377cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x183780: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x183780u;
    {
        const bool branch_taken_0x183780 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x183784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183780u;
        // 0x183784: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183780) {
            ctx->pc = 0x183800u;
            goto label_183800;
        }
    }
    ctx->pc = 0x183788u;
    // 0x183788: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x183788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18378c: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x18378cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x183790: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x183790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x183794: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x183794u;
    {
        const bool branch_taken_0x183794 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x183794) {
            ctx->pc = 0x183798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183794u;
            // 0x183798: 0x4600a886  mov.s       $f2, $f21 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18379Cu;
            goto label_18379c;
        }
    }
    ctx->pc = 0x18379Cu;
label_18379c:
    // 0x18379c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18379cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1837a0: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1837a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1837a4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1837a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1837a8: 0x920f0026  lbu         $t7, 0x26($s0)
    ctx->pc = 0x1837a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1837ac: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1837acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1837b0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1837B0u;
    {
        const bool branch_taken_0x1837b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1837B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837B0u;
        // 0x1837b4: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1837b0) {
            ctx->pc = 0x1837C0u;
            goto label_1837c0;
        }
    }
    ctx->pc = 0x1837B8u;
    // 0x1837b8: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1837b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1837bc: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x1837bcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_1837c0:
    // 0x1837c0: 0xc0619aa  jal         func_1866A8
    ctx->pc = 0x1837C0u;
    SET_GPR_U32(ctx, 31, 0x1837C8u);
    ctx->pc = 0x1837C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837C0u;
    // 0x1837c4: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1866A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1866A8u, 0x1837C0u, 0x1837C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837C8u;
label_1837c8:
    // 0x1837c8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1837c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1837cc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1837CCu;
    {
        const bool branch_taken_0x1837cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1837D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837CCu;
        // 0x1837d0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1837cc) {
            ctx->pc = 0x1837DCu;
            goto label_1837dc;
        }
    }
    ctx->pc = 0x1837D4u;
    // 0x1837d4: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x1837d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1837d8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1837d8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_1837dc:
    // 0x1837dc: 0x16400083  bnez        $s2, . + 4 + (0x83 << 2)
    ctx->pc = 0x1837DCu;
    {
        const bool branch_taken_0x1837dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1837E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837DCu;
        // 0x1837e0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1837dc) {
            ctx->pc = 0x1839ECu;
            goto label_1839ec;
        }
    }
    ctx->pc = 0x1837E4u;
    // 0x1837e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1837e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1837e8: 0xc0619e4  jal         func_186790
    ctx->pc = 0x1837E8u;
    SET_GPR_U32(ctx, 31, 0x1837F0u);
    ctx->pc = 0x1837ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837E8u;
    // 0x1837ec: 0x8604002c  lh          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186790u, 0x1837E8u, 0x1837F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837F0u;
label_1837f0:
    // 0x1837f0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1837f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1837f4: 0x8604002c  lh          $a0, 0x2C($s0)
    ctx->pc = 0x1837f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1837f8: 0xc0619e4  jal         func_186790
    ctx->pc = 0x1837F8u;
    SET_GPR_U32(ctx, 31, 0x183800u);
    ctx->pc = 0x1837FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837F8u;
    // 0x1837fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186790u, 0x1837F8u, 0x183800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183800u;
label_183800:
    // 0x183800: 0x960f0028  lhu         $t7, 0x28($s0)
    ctx->pc = 0x183800u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_183804:
    // 0x183804: 0x960e002a  lhu         $t6, 0x2A($s0)
    ctx->pc = 0x183804u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x183808: 0xa60f0034  sh          $t7, 0x34($s0)
    ctx->pc = 0x183808u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 15));
    // 0x18380c: 0xa60e0036  sh          $t6, 0x36($s0)
    ctx->pc = 0x18380cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 14));
    // 0x183810: 0xa6110028  sh          $s1, 0x28($s0)
    ctx->pc = 0x183810u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 17));
    // 0x183814: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x183814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183818: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x183818u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x18381c: 0xa6110040  sh          $s1, 0x40($s0)
    ctx->pc = 0x18381cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 17));
    // 0x183820: 0xa6020042  sh          $v0, 0x42($s0)
    ctx->pc = 0x183820u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x183824: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x183824u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x183828: 0x15af0007  bne         $t5, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x183828u;
    {
        const bool branch_taken_0x183828 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x18382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183828u;
        // 0x18382c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183828) {
            ctx->pc = 0x183848u;
            goto label_183848;
        }
    }
    ctx->pc = 0x183830u;
    // 0x183830: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x183830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x183834: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x183834u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183838: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x183838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18383c: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x18383Cu;
    {
        const bool branch_taken_0x18383c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x183840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18383Cu;
        // 0x183840: 0xae0f0044  sw          $t7, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18383c) {
            ctx->pc = 0x183850u;
            goto label_183850;
        }
    }
    ctx->pc = 0x183844u;
    // 0x183844: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x183844u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_183848:
    // 0x183848: 0x15af0019  bne         $t5, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x183848u;
    {
        const bool branch_taken_0x183848 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x183848) {
            ctx->pc = 0x1838B0u;
            goto label_1838b0;
        }
    }
    ctx->pc = 0x183850u;
label_183850:
    // 0x183850: 0x960d0034  lhu         $t5, 0x34($s0)
    ctx->pc = 0x183850u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x183854: 0xd7400  sll         $t6, $t5, 16
    ctx->pc = 0x183854u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x183858: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x183858u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x18385c: 0x1d1782a  slt         $t7, $t6, $s1
    ctx->pc = 0x18385cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x183860: 0x11e00058  beqz        $t7, . + 4 + (0x58 << 2)
    ctx->pc = 0x183860u;
    {
        const bool branch_taken_0x183860 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183860u;
        // 0x183864: 0x22d7823  subu        $t7, $s1, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183860) {
            ctx->pc = 0x1839C4u;
            goto label_1839c4;
        }
    }
    ctx->pc = 0x183868u;
    // 0x183868: 0x978e9abc  lhu         $t6, -0x6544($gp)
    ctx->pc = 0x183868u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941372)));
    // 0x18386c: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x18386cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x183870: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x183870u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x183874: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x183874u;
    {
        const bool branch_taken_0x183874 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183874u;
        // 0x183878: 0x1ae7821  addu        $t7, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183874) {
            ctx->pc = 0x183880u;
            goto label_183880;
        }
    }
    ctx->pc = 0x18387Cu;
    // 0x18387c: 0xa60f0028  sh          $t7, 0x28($s0)
    ctx->pc = 0x18387cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 15));
label_183880:
    // 0x183880: 0x960d0036  lhu         $t5, 0x36($s0)
    ctx->pc = 0x183880u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x183884: 0xd7400  sll         $t6, $t5, 16
    ctx->pc = 0x183884u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x183888: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x183888u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x18388c: 0x1c2782a  slt         $t7, $t6, $v0
    ctx->pc = 0x18388cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x183890: 0x11e00042  beqz        $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x183890u;
    {
        const bool branch_taken_0x183890 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183890u;
        // 0x183894: 0x4d7823  subu        $t7, $v0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183890) {
            ctx->pc = 0x18399Cu;
            goto label_18399c;
        }
    }
    ctx->pc = 0x183898u;
    // 0x183898: 0x978e9abc  lhu         $t6, -0x6544($gp)
    ctx->pc = 0x183898u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941372)));
    // 0x18389c: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x18389cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1838a0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1838a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1838a4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1838A4u;
    {
        const bool branch_taken_0x1838a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1838A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1838A4u;
        // 0x1838a8: 0x1ae7821  addu        $t7, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1838a4) {
            ctx->pc = 0x1838B0u;
            goto label_1838b0;
        }
    }
    ctx->pc = 0x1838ACu;
    // 0x1838ac: 0xa60f002a  sh          $t7, 0x2A($s0)
    ctx->pc = 0x1838acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 15));
label_1838b0:
    // 0x1838b0: 0xc06227c  jal         func_1889F0
    ctx->pc = 0x1838B0u;
    SET_GPR_U32(ctx, 31, 0x1838B8u);
    ctx->pc = 0x1889F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1889F0u, 0x1838B0u, 0x1838B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1838B8u;
label_1838b8:
    // 0x1838b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1838b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1838bc: 0x144f0010  bne         $v0, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1838BCu;
    {
        const bool branch_taken_0x1838bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1838bc) {
            ctx->pc = 0x183900u;
            goto label_183900;
        }
    }
    ctx->pc = 0x1838C4u;
    // 0x1838c4: 0x920f0009  lbu         $t7, 0x9($s0)
    ctx->pc = 0x1838c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x1838c8: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1838C8u;
    {
        const bool branch_taken_0x1838c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1838c8) {
            ctx->pc = 0x183900u;
            goto label_183900;
        }
    }
    ctx->pc = 0x1838D0u;
    // 0x1838d0: 0xa600002e  sh          $zero, 0x2E($s0)
    ctx->pc = 0x1838d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 0));
label_1838d4:
    // 0x1838d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1838d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1838d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1838d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1838dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1838dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1838e0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1838e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1838e4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1838e4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1838e8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1838e8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1838ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1838ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1838f0: 0xc7b5003c  lwc1        $f21, 0x3C($sp)
    ctx->pc = 0x1838f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1838f4: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x1838f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1838f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1838F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1838FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1838F8u;
        // 0x1838fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1838F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183900u;
label_183900:
    // 0x183900: 0xc06229a  jal         func_188A68
    ctx->pc = 0x183900u;
    SET_GPR_U32(ctx, 31, 0x183908u);
    ctx->pc = 0x188A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A68u, 0x183900u, 0x183908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183908u;
label_183908:
    // 0x183908: 0x920f0026  lbu         $t7, 0x26($s0)
    ctx->pc = 0x183908u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x18390c: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x18390Cu;
    {
        const bool branch_taken_0x18390c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18390Cu;
        // 0x183910: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18390c) {
            ctx->pc = 0x183990u;
            goto label_183990;
        }
    }
    ctx->pc = 0x183914u;
    // 0x183914: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x183914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183918: 0x25efb640  addiu       $t7, $t7, -0x49C0
    ctx->pc = 0x183918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948416));
    // 0x18391c: 0xc6030010  lwc1        $f3, 0x10($s0)
    ctx->pc = 0x18391cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x183920: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x183920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183924: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x183924u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x183928: 0x960f001e  lhu         $t7, 0x1E($s0)
    ctx->pc = 0x183928u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x18392c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x18392cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x183930: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x183930u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x183934: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x183934u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x183938: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x183938u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x18393c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18393cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x183940: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183940u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x183944: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x183944u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_183948:
    // 0x183948: 0x868e001c  lh          $t6, 0x1C($s4)
    ctx->pc = 0x183948u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x18394c: 0x288d4000  slti        $t5, $a0, 0x4000
    ctx->pc = 0x18394cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x183950: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x183950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x183954: 0x240f3fff  addiu       $t7, $zero, 0x3FFF
    ctx->pc = 0x183954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x183958: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x183958u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18395c: 0x1ed200a  movz        $a0, $t7, $t5
    ctx->pc = 0x18395cu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x183960: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x183960u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x183964: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x183964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x183968: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x183968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18396c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x18396cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x183970: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x183970u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x183974: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x183974u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x183978: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x183978u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x18397c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x18397cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x183980: 0xc061954  jal         func_186550
    ctx->pc = 0x183980u;
    SET_GPR_U32(ctx, 31, 0x183988u);
    ctx->pc = 0x183984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183980u;
    // 0x183984: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186550u, 0x183980u, 0x183988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183988u;
label_183988:
    // 0x183988: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x183988u;
    {
        const bool branch_taken_0x183988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183988u;
        // 0x18398c: 0xa602002e  sh          $v0, 0x2E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183988) {
            ctx->pc = 0x1838D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1838d4;
        }
    }
    ctx->pc = 0x183990u;
label_183990:
    // 0x183990: 0x9604001e  lhu         $a0, 0x1E($s0)
    ctx->pc = 0x183990u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x183994: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x183994u;
    {
        const bool branch_taken_0x183994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183994u;
        // 0x183998: 0xc6030010  lwc1        $f3, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x183994) {
            ctx->pc = 0x183948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183948;
        }
    }
    ctx->pc = 0x18399Cu;
label_18399c:
    // 0x18399c: 0x4e782a  slt         $t7, $v0, $t6
    ctx->pc = 0x18399cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1839a0: 0x11e0ffc3  beqz        $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1839A0u;
    {
        const bool branch_taken_0x1839a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1839A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839A0u;
        // 0x1839a4: 0x1a27823  subu        $t7, $t5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839a0) {
            ctx->pc = 0x1838B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1838b0;
        }
    }
    ctx->pc = 0x1839A8u;
    // 0x1839a8: 0x978e9abc  lhu         $t6, -0x6544($gp)
    ctx->pc = 0x1839a8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941372)));
    // 0x1839ac: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x1839acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1839b0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1839b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1839b4: 0x11e0ffbe  beqz        $t7, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1839B4u;
    {
        const bool branch_taken_0x1839b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1839B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839B4u;
        // 0x1839b8: 0x1ae7823  subu        $t7, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839b4) {
            ctx->pc = 0x1838B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1838b0;
        }
    }
    ctx->pc = 0x1839BCu;
    // 0x1839bc: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1839BCu;
    {
        const bool branch_taken_0x1839bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1839C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839BCu;
        // 0x1839c0: 0xa60f002a  sh          $t7, 0x2A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839bc) {
            ctx->pc = 0x1838B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1838b0;
        }
    }
    ctx->pc = 0x1839C4u;
label_1839c4:
    // 0x1839c4: 0x22e782a  slt         $t7, $s1, $t6
    ctx->pc = 0x1839c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1839c8: 0x11e0ffad  beqz        $t7, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1839C8u;
    {
        const bool branch_taken_0x1839c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1839CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839C8u;
        // 0x1839cc: 0x1b17823  subu        $t7, $t5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839c8) {
            ctx->pc = 0x183880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183880;
        }
    }
    ctx->pc = 0x1839D0u;
    // 0x1839d0: 0x978e9abc  lhu         $t6, -0x6544($gp)
    ctx->pc = 0x1839d0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941372)));
    // 0x1839d4: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x1839d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1839d8: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1839d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1839dc: 0x11e0ffa8  beqz        $t7, . + 4 + (-0x58 << 2)
    ctx->pc = 0x1839DCu;
    {
        const bool branch_taken_0x1839dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1839E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839DCu;
        // 0x1839e0: 0x1ae7823  subu        $t7, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839dc) {
            ctx->pc = 0x183880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183880;
        }
    }
    ctx->pc = 0x1839E4u;
    // 0x1839e4: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1839E4u;
    {
        const bool branch_taken_0x1839e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1839E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839E4u;
        // 0x1839e8: 0xa60f0028  sh          $t7, 0x28($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839e4) {
            ctx->pc = 0x183880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183880;
        }
    }
    ctx->pc = 0x1839ECu;
label_1839ec:
    // 0x1839ec: 0x124f0004  beq         $s2, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1839ECu;
    {
        const bool branch_taken_0x1839ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1839F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839ECu;
        // 0x1839f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839ec) {
            ctx->pc = 0x183A00u;
            goto label_183a00;
        }
    }
    ctx->pc = 0x1839F4u;
    // 0x1839f4: 0x920f000a  lbu         $t7, 0xA($s0)
    ctx->pc = 0x1839f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1839f8: 0x51e0000d  beql        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1839F8u;
    {
        const bool branch_taken_0x1839f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1839f8) {
            ctx->pc = 0x1839FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1839F8u;
            // 0x1839fc: 0x8604002c  lh          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183A30u;
            goto label_183a30;
        }
    }
    ctx->pc = 0x183A00u;
label_183a00:
    // 0x183a00: 0x8604002c  lh          $a0, 0x2C($s0)
    ctx->pc = 0x183a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x183a04: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x183a04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x183a08: 0xc0619c8  jal         func_186720
    ctx->pc = 0x183A08u;
    SET_GPR_U32(ctx, 31, 0x183A10u);
    ctx->pc = 0x183A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183A08u;
    // 0x183a0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186720u, 0x183A08u, 0x183A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A10u;
label_183a10:
    // 0x183a10: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x183a10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x183a14: 0x8604002c  lh          $a0, 0x2C($s0)
    ctx->pc = 0x183a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x183a18: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x183a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x183a1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x183a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183a20: 0xc0619c8  jal         func_186720
    ctx->pc = 0x183A20u;
    SET_GPR_U32(ctx, 31, 0x183A28u);
    ctx->pc = 0x183A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183A20u;
    // 0x183a24: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186720u, 0x183A20u, 0x183A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A28u;
label_183a28:
    // 0x183a28: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x183A28u;
    {
        const bool branch_taken_0x183a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A28u;
        // 0x183a2c: 0x960f0028  lhu         $t7, 0x28($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a28) {
            ctx->pc = 0x183804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183804;
        }
    }
    ctx->pc = 0x183A30u;
label_183a30:
    // 0x183a30: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x183a30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x183a34: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x183A34u;
    SET_GPR_U32(ctx, 31, 0x183A3Cu);
    ctx->pc = 0x183A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183A34u;
    // 0x183a38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x183A34u, 0x183A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A3Cu;
label_183a3c:
    // 0x183a3c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x183a3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x183a40: 0x8604002c  lh          $a0, 0x2C($s0)
    ctx->pc = 0x183a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x183a44: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x183a44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x183a48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x183a48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183a4c: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x183A4Cu;
    SET_GPR_U32(ctx, 31, 0x183A54u);
    ctx->pc = 0x183A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183A4Cu;
    // 0x183a50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x183A4Cu, 0x183A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A54u;
label_183a54:
    // 0x183a54: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x183A54u;
    {
        const bool branch_taken_0x183a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A54u;
        // 0x183a58: 0x960f0028  lhu         $t7, 0x28($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a54) {
            ctx->pc = 0x183804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183804;
        }
    }
    ctx->pc = 0x183A5Cu;
label_183a5c:
    // 0x183a5c: 0xc06188c  jal         func_186230
    ctx->pc = 0x183A5Cu;
    SET_GPR_U32(ctx, 31, 0x183A64u);
    ctx->pc = 0x183A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183A5Cu;
    // 0x183a60: 0x86050038  lh          $a1, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186230u, 0x183A5Cu, 0x183A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A64u;
label_183a64:
    // 0x183a64: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x183A64u;
    {
        const bool branch_taken_0x183a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183a64) {
            ctx->pc = 0x18375Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18375c;
        }
    }
    ctx->pc = 0x183A6Cu;
label_183a6c:
    // 0x183a6c: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
    ctx->pc = 0x183A6Cu;
    {
        const bool branch_taken_0x183a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A6Cu;
        // 0x183a70: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a6c) {
            ctx->pc = 0x183770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183770;
        }
    }
    ctx->pc = 0x183A74u;
label_183a74:
    // 0x183a74: 0x968f0014  lhu         $t7, 0x14($s4)
    ctx->pc = 0x183a74u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x183a78: 0x960e001c  lhu         $t6, 0x1C($s0)
    ctx->pc = 0x183a78u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x183a7c: 0x920d0026  lbu         $t5, 0x26($s0)
    ctx->pc = 0x183a7cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x183a80: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x183a80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x183a84: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x183a84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x183a88: 0x11a0ff29  beqz        $t5, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x183A88u;
    {
        const bool branch_taken_0x183a88 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x183A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A88u;
        // 0x183a8c: 0xa60e002c  sh          $t6, 0x2C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a88) {
            ctx->pc = 0x183730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183730;
        }
    }
    ctx->pc = 0x183A90u;
    // 0x183a90: 0x96af0004  lhu         $t7, 0x4($s5)
    ctx->pc = 0x183a90u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x183a94: 0x1000ff25  b           . + 4 + (-0xDB << 2)
    ctx->pc = 0x183A94u;
    {
        const bool branch_taken_0x183a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A94u;
        // 0x183a98: 0x1cf7821  addu        $t7, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a94) {
            ctx->pc = 0x18372Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18372c;
        }
    }
    ctx->pc = 0x183A9Cu;
    // 0x183a9c: 0x0  nop
    ctx->pc = 0x183a9cu;
    // NOP
    ctx->pc = 0x183aa0u;
}
