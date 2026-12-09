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

// Function: sub_0014B330
// Address: 0x14b330 - 0x14b758
void sub_0014B330_0x14b330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B330_0x14b330");
#endif

    switch (ctx->pc) {
        case 0x14b3b4u: goto label_14b3b4;
        case 0x14b3c4u: goto label_14b3c4;
        case 0x14b428u: goto label_14b428;
        case 0x14b46cu: goto label_14b46c;
        case 0x14b480u: goto label_14b480;
        case 0x14b488u: goto label_14b488;
        case 0x14b5fcu: goto label_14b5fc;
        case 0x14b698u: goto label_14b698;
        case 0x14b6a0u: goto label_14b6a0;
        case 0x14b6a8u: goto label_14b6a8;
        case 0x14b6ecu: goto label_14b6ec;
        case 0x14b70cu: goto label_14b70c;
        case 0x14b71cu: goto label_14b71c;
        case 0x14b734u: goto label_14b734;
        case 0x14b73cu: goto label_14b73c;
        case 0x14b744u: goto label_14b744;
        case 0x14b74cu: goto label_14b74c;
        default: break;
    }

    ctx->pc = 0x14b330u;

    // 0x14b330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14b330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14b334: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14b334u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x14b338: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x14b338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x14b33c: 0x25ee0880  addiu       $t6, $t7, 0x880
    ctx->pc = 0x14b33cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 2176));
    // 0x14b340: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x14b340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x14b344: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x14b344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x14b348: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x14b348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x14b34c: 0x8ded0880  lw          $t5, 0x880($t7)
    ctx->pc = 0x14b34cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x360880u));
    // 0x14b350: 0x8dcc0008  lw          $t4, 0x8($t6)
    ctx->pc = 0x14b350u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x360888u));
    // 0x14b354: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x14b354u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x360884u));
    // 0x14b358: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x14b358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x14b35c: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x14b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x14b360: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x14b360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x14b364: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x14b364u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x14b368: 0x5c0002f  bltz        $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x14B368u;
    {
        const bool branch_taken_0x14b368 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x14B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B368u;
        // 0x14b36c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b368) {
            ctx->pc = 0x14B428u;
            goto label_14b428;
        }
    }
    ctx->pc = 0x14B370u;
    // 0x14b370: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x14b370u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14b374: 0x55e0002d  bnel        $t7, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x14B374u;
    {
        const bool branch_taken_0x14b374 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14b374) {
            ctx->pc = 0x14B378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B374u;
            // 0x14b378: 0xc6220040  lwc1        $f2, 0x40($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B42Cu;
            goto label_14b42c;
        }
    }
    ctx->pc = 0x14B37Cu;
    // 0x14b37c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x14b37cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14b380: 0x55cf002a  bnel        $t6, $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x14B380u;
    {
        const bool branch_taken_0x14b380 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x14b380) {
            ctx->pc = 0x14B384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B380u;
            // 0x14b384: 0xc6220040  lwc1        $f2, 0x40($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B42Cu;
            goto label_14b42c;
        }
    }
    ctx->pc = 0x14B388u;
    // 0x14b388: 0x8c850230  lw          $a1, 0x230($a0)
    ctx->pc = 0x14b388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 560)));
    // 0x14b38c: 0x10a000ef  beqz        $a1, . + 4 + (0xEF << 2)
    ctx->pc = 0x14B38Cu;
    {
        const bool branch_taken_0x14b38c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B38Cu;
        // 0x14b390: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b38c) {
            ctx->pc = 0x14B74Cu;
            goto label_14b74c;
        }
    }
    ctx->pc = 0x14B394u;
    // 0x14b394: 0x8c8f023c  lw          $t7, 0x23C($a0)
    ctx->pc = 0x14b394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 572)));
    // 0x14b398: 0x11e000ea  beqz        $t7, . + 4 + (0xEA << 2)
    ctx->pc = 0x14B398u;
    {
        const bool branch_taken_0x14b398 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B398u;
        // 0x14b39c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b398) {
            ctx->pc = 0x14B744u;
            goto label_14b744;
        }
    }
    ctx->pc = 0x14B3A0u;
    // 0x14b3a0: 0xc4800234  lwc1        $f0, 0x234($a0)
    ctx->pc = 0x14b3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b3a4: 0xc48c021c  lwc1        $f12, 0x21C($a0)
    ctx->pc = 0x14b3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b3a8: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x14b3a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b3ac: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x14B3ACu;
    {
        const bool branch_taken_0x14b3ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b3ac) {
            ctx->pc = 0x14B3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B3ACu;
            // 0x14b3b0: 0x8c860238  lw          $a2, 0x238($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B3B4u;
            goto label_14b3b4;
        }
    }
    ctx->pc = 0x14B3B4u;
label_14b3b4:
    // 0x14b3b4: 0xe62c0234  swc1        $f12, 0x234($s1)
    ctx->pc = 0x14b3b4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 564), bits); }
    // 0x14b3b8: 0x262401d8  addiu       $a0, $s1, 0x1D8
    ctx->pc = 0x14b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    // 0x14b3bc: 0xc052e70  jal         func_14B9C0
    ctx->pc = 0x14B3BCu;
    SET_GPR_U32(ctx, 31, 0x14B3C4u);
    ctx->pc = 0x14B3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B3BCu;
    // 0x14b3c0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B9C0u, 0x14B3BCu, 0x14B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B3C4u;
label_14b3c4:
    // 0x14b3c4: 0xc6210204  lwc1        $f1, 0x204($s1)
    ctx->pc = 0x14b3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b3c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b3cc: 0x25efaa8c  addiu       $t7, $t7, -0x5574
    ctx->pc = 0x14b3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945420));
    // 0x14b3d0: 0xc62501e0  lwc1        $f5, 0x1E0($s1)
    ctx->pc = 0x14b3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14b3d4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x14b3d4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x14b3d8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b3d8u;
    { uint32_t bits = FAST_READ32(0x37AA8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b3dc: 0xc62601e4  lwc1        $f6, 0x1E4($s1)
    ctx->pc = 0x14b3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14b3e0: 0xc62701e8  lwc1        $f7, 0x1E8($s1)
    ctx->pc = 0x14b3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14b3e4: 0x0  nop
    ctx->pc = 0x14b3e4u;
    // NOP
    // 0x14b3e8: 0x0  nop
    ctx->pc = 0x14b3e8u;
    // NOP
    // 0x14b3ec: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x14b3ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14b3f0: 0xc62801ec  lwc1        $f8, 0x1EC($s1)
    ctx->pc = 0x14b3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 492)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14b3f4: 0xc62201f0  lwc1        $f2, 0x1F0($s1)
    ctx->pc = 0x14b3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14b3f8: 0xc6230214  lwc1        $f3, 0x214($s1)
    ctx->pc = 0x14b3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14b3fc: 0xc6240208  lwc1        $f4, 0x208($s1)
    ctx->pc = 0x14b3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14b400: 0xe6250040  swc1        $f5, 0x40($s1)
    ctx->pc = 0x14b400u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x14b404: 0xe6260044  swc1        $f6, 0x44($s1)
    ctx->pc = 0x14b404u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x14b408: 0xe6270048  swc1        $f7, 0x48($s1)
    ctx->pc = 0x14b408u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x14b40c: 0xc62001f4  lwc1        $f0, 0x1F4($s1)
    ctx->pc = 0x14b40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b410: 0xe62801c0  swc1        $f8, 0x1C0($s1)
    ctx->pc = 0x14b410u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 448), bits); }
    // 0x14b414: 0xe62201c4  swc1        $f2, 0x1C4($s1)
    ctx->pc = 0x14b414u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 452), bits); }
    // 0x14b418: 0xe62001c8  swc1        $f0, 0x1C8($s1)
    ctx->pc = 0x14b418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 456), bits); }
    // 0x14b41c: 0xe623005c  swc1        $f3, 0x5C($s1)
    ctx->pc = 0x14b41cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
    // 0x14b420: 0xe6240064  swc1        $f4, 0x64($s1)
    ctx->pc = 0x14b420u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
    // 0x14b424: 0xe6210058  swc1        $f1, 0x58($s1)
    ctx->pc = 0x14b424u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
label_14b428:
    // 0x14b428: 0xc6220040  lwc1        $f2, 0x40($s1)
    ctx->pc = 0x14b428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_14b42c:
    // 0x14b42c: 0xc62101c0  lwc1        $f1, 0x1C0($s1)
    ctx->pc = 0x14b42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b430: 0xc62c01c4  lwc1        $f12, 0x1C4($s1)
    ctx->pc = 0x14b430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b434: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x14b434u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x14b438: 0xc6230044  lwc1        $f3, 0x44($s1)
    ctx->pc = 0x14b438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14b43c: 0xc62001c8  lwc1        $f0, 0x1C8($s1)
    ctx->pc = 0x14b43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b440: 0x46036301  sub.s       $f12, $f12, $f3
    ctx->pc = 0x14b440u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
    // 0x14b444: 0xc6220048  lwc1        $f2, 0x48($s1)
    ctx->pc = 0x14b444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14b448: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x14b448u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x14b44c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x14b44cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x14b450: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x14b450u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x14b454: 0xe7ac0024  swc1        $f12, 0x24($sp)
    ctx->pc = 0x14b454u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x14b458: 0x4600035c  madd.s      $f13, $f0, $f0
    ctx->pc = 0x14b458u;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x14b45c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x14b45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x14b460: 0x460d0344  c1          0xD0344
    ctx->pc = 0x14b460u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[13]);
    // 0x14b464: 0xc068412  jal         func_1A1048
    ctx->pc = 0x14B464u;
    SET_GPR_U32(ctx, 31, 0x14B46Cu);
    ctx->pc = 0x1A1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1048u, 0x14B464u, 0x14B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B46Cu;
label_14b46c:
    // 0x14b46c: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x14b46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14b470: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14b470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b474: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x14b474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b478: 0xc068412  jal         func_1A1048
    ctx->pc = 0x14B478u;
    SET_GPR_U32(ctx, 31, 0x14B480u);
    ctx->pc = 0x14B47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B478u;
    // 0x14b47c: 0x46006b47  neg.s       $f13, $f13 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1048u, 0x14B478u, 0x14B480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B480u;
label_14b480:
    // 0x14b480: 0xc068490  jal         func_1A1240
    ctx->pc = 0x14B480u;
    SET_GPR_U32(ctx, 31, 0x14B488u);
    ctx->pc = 0x14B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B480u;
    // 0x14b484: 0x28023  negu        $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x14B480u, 0x14B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B488u;
label_14b488:
    // 0x14b488: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x14b488u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14b48c: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x14b48cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14b490: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x14b490u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x14b494: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x14b494u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x14b498: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x14b498u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x14b49c: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x14b49cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x14b4a0: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x14b4a0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x14b4a4: 0x260d4000  addiu       $t5, $s0, 0x4000
    ctx->pc = 0x14b4a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 16384));
    // 0x14b4a8: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x14b4a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x14b4ac: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B4ACu;
    {
        const bool branch_taken_0x14b4ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B4ACu;
        // 0x14b4b0: 0x320e3fff  andi        $t6, $s0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b4ac) {
            ctx->pc = 0x14B4BCu;
            goto label_14b4bc;
        }
    }
    ctx->pc = 0x14B4B4u;
    // 0x14b4b4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14b4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14b4b8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14b4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14b4bc:
    // 0x14b4bc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x14b4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x14b4c0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14b4c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14b4c4: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x14b4c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x14b4c8: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x14b4c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x14b4cc: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x14b4ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x14b4d0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14b4d0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14b4d4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14b4d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14b4d8: 0x320f4000  andi        $t7, $s0, 0x4000
    ctx->pc = 0x14b4d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16384);
    // 0x14b4dc: 0x320e3fff  andi        $t6, $s0, 0x3FFF
    ctx->pc = 0x14b4dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16383);
    // 0x14b4e0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B4E0u;
    {
        const bool branch_taken_0x14b4e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B4E0u;
        // 0x14b4e4: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b4e0) {
            ctx->pc = 0x14B4F0u;
            goto label_14b4f0;
        }
    }
    ctx->pc = 0x14B4E8u;
    // 0x14b4e8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14b4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14b4ec: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14b4ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14b4f0:
    // 0x14b4f0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14b4f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14b4f4: 0x320d8000  andi        $t5, $s0, 0x8000
    ctx->pc = 0x14b4f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32768);
    // 0x14b4f8: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x14b4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x14b4fc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14b4fcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14b500: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14b500u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14b504: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x14b504u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x14b508: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x14b508u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14b50c: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x14b50cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x14b510: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x14b510u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14b514: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x14b514u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x14b518: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x14b518u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14b51c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x14b51cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14b520: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x14b520u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x14b524: 0x264d4000  addiu       $t5, $s2, 0x4000
    ctx->pc = 0x14b524u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 16384));
    // 0x14b528: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x14b528u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x14b52c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B52Cu;
    {
        const bool branch_taken_0x14b52c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B52Cu;
        // 0x14b530: 0x324e3fff  andi        $t6, $s2, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b52c) {
            ctx->pc = 0x14B53Cu;
            goto label_14b53c;
        }
    }
    ctx->pc = 0x14B534u;
    // 0x14b534: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14b534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14b538: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14b538u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14b53c:
    // 0x14b53c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x14b53cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x14b540: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14b540u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14b544: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x14b544u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x14b548: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x14b548u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x14b54c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x14b54cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x14b550: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14b550u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14b554: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14b554u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14b558: 0x324f4000  andi        $t7, $s2, 0x4000
    ctx->pc = 0x14b558u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16384);
    // 0x14b55c: 0x324e3fff  andi        $t6, $s2, 0x3FFF
    ctx->pc = 0x14b55cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x14b560: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B560u;
    {
        const bool branch_taken_0x14b560 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B560u;
        // 0x14b564: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b560) {
            ctx->pc = 0x14B570u;
            goto label_14b570;
        }
    }
    ctx->pc = 0x14B568u;
    // 0x14b568: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14b568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14b56c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14b56cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14b570:
    // 0x14b570: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14b570u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14b574: 0x324d8000  andi        $t5, $s2, 0x8000
    ctx->pc = 0x14b574u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32768);
    // 0x14b578: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x14b578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x14b57c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14b57cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14b580: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14b580u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14b584: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x14b584u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x14b588: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x14b588u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14b58c: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x14b58cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x14b590: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x14b590u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14b594: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x14b594u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x14b598: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x14b598u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14b59c: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x14b59cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x14b5a0: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x14b5a0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x14b5a4: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x14b5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b5a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b5ac: 0x25efaa90  addiu       $t7, $t7, -0x5570
    ctx->pc = 0x14b5acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945424));
    // 0x14b5b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14b5b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x14b5b4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14b5b4u;
    { uint32_t bits = FAST_READ32(0x37AA90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b5b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b5bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14b5bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14b5c0: 0x25efaa94  addiu       $t7, $t7, -0x556C
    ctx->pc = 0x14b5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945428));
    // 0x14b5c4: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x14b5c4u;
    { uint32_t bits = FAST_READ32(0x37AA94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14b5c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b5cc: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x14b5ccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x14b5d0: 0x25efaa98  addiu       $t7, $t7, -0x5568
    ctx->pc = 0x14b5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945432));
    // 0x14b5d4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14b5d4u;
    { uint32_t bits = FAST_READ32(0x37AA98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14b5d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x14b5d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14b5dc: 0x0  nop
    ctx->pc = 0x14b5dcu;
    // NOP
    // 0x14b5e0: 0x0  nop
    ctx->pc = 0x14b5e0u;
    // NOP
    // 0x14b5e4: 0x460218c3  div.s       $f3, $f3, $f2
    ctx->pc = 0x14b5e4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x14b5e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14b5e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b5ec: 0x45000053  bc1f        . + 4 + (0x53 << 2)
    ctx->pc = 0x14B5ECu;
    {
        const bool branch_taken_0x14b5ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B5ECu;
        // 0x14b5f0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b5ec) {
            ctx->pc = 0x14B73Cu;
            goto label_14b73c;
        }
    }
    ctx->pc = 0x14B5F4u;
    // 0x14b5f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b5f8: 0x25efaa9c  addiu       $t7, $t7, -0x5564
    ctx->pc = 0x14b5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945436));
label_14b5fc:
    // 0x14b5fc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b600: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x14b600u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x14b604: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14b604u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14b608: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x14b608u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x14b60c: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x14b60cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x14b610: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x14b610u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x14b614: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B614u;
    {
        const bool branch_taken_0x14b614 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B614u;
        // 0x14b618: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b614) {
            ctx->pc = 0x14B624u;
            goto label_14b624;
        }
    }
    ctx->pc = 0x14B61Cu;
    // 0x14b61c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14b61cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14b620: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14b620u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14b624:
    // 0x14b624: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x14b624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x14b628: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14b628u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14b62c: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x14b62cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x14b630: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x14b630u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x14b634: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14b634u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14b638: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14b638u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14b63c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14b63cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14b640: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x14b640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x14b644: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x14b644u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x14b648: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B648u;
    {
        const bool branch_taken_0x14b648 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B648u;
        // 0x14b64c: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b648) {
            ctx->pc = 0x14B658u;
            goto label_14b658;
        }
    }
    ctx->pc = 0x14B650u;
    // 0x14b650: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14b650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14b654: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14b654u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14b658:
    // 0x14b658: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14b658u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14b65c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x14b65cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x14b660: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14b660u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14b664: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14b664u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14b668: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14b668u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14b66c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x14b66cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x14b670: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x14b670u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14b674: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x14b674u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x14b678: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x14b678u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14b67c: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x14b67cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x14b680: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x14b680u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14b684: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x14b684u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x14b688: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x14b688u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x14b68c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14b68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b690: 0xc06875a  jal         func_1A1D68
    ctx->pc = 0x14B690u;
    SET_GPR_U32(ctx, 31, 0x14B698u);
    ctx->pc = 0x14B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B690u;
    // 0x14b694: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1D68u, 0x14B690u, 0x14B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B698u;
label_14b698:
    // 0x14b698: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x14B698u;
    SET_GPR_U32(ctx, 31, 0x14B6A0u);
    ctx->pc = 0x14B69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B698u;
    // 0x14b69c: 0x26300040  addiu       $s0, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x14B698u, 0x14B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B6A0u;
label_14b6a0:
    // 0x14b6a0: 0xc05a55a  jal         func_169568
    ctx->pc = 0x14B6A0u;
    SET_GPR_U32(ctx, 31, 0x14B6A8u);
    ctx->pc = 0x14B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B6A0u;
    // 0x14b6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169568u, 0x14B6A0u, 0x14B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B6A8u;
label_14b6a8:
    // 0x14b6a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b6ac: 0xc623005c  lwc1        $f3, 0x5C($s1)
    ctx->pc = 0x14b6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14b6b0: 0x25efaa94  addiu       $t7, $t7, -0x556C
    ctx->pc = 0x14b6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945428));
    // 0x14b6b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14b6b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b6b8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14b6b8u;
    { uint32_t bits = FAST_READ32(0x37AA94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14b6bc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x14b6bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b6c0: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x14b6c0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x14b6c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b6c8: 0x25efaa8c  addiu       $t7, $t7, -0x5574
    ctx->pc = 0x14b6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945420));
    // 0x14b6cc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14b6ccu;
    { uint32_t bits = FAST_READ32(0x37AA8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b6d0: 0x0  nop
    ctx->pc = 0x14b6d0u;
    // NOP
    // 0x14b6d4: 0x0  nop
    ctx->pc = 0x14b6d4u;
    // NOP
    // 0x14b6d8: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x14b6d8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x14b6dc: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x14B6DCu;
    {
        const bool branch_taken_0x14b6dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6DCu;
        // 0x14b6e0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6dc) {
            ctx->pc = 0x14B734u;
            goto label_14b734;
        }
    }
    ctx->pc = 0x14B6E4u;
    // 0x14b6e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b6e8: 0x25efaa9c  addiu       $t7, $t7, -0x5564
    ctx->pc = 0x14b6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945436));
label_14b6ec:
    // 0x14b6ec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b6f0: 0xc62c0064  lwc1        $f12, 0x64($s1)
    ctx->pc = 0x14b6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b6f4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x14b6f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x14b6f8: 0xc62d0068  lwc1        $f13, 0x68($s1)
    ctx->pc = 0x14b6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14b6fc: 0xc62e006c  lwc1        $f14, 0x6C($s1)
    ctx->pc = 0x14b6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14b700: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14b700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14b704: 0xc06784e  jal         func_19E138
    ctx->pc = 0x14B704u;
    SET_GPR_U32(ctx, 31, 0x14B70Cu);
    ctx->pc = 0x14B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B704u;
    // 0x14b708: 0x44040800  mfc1        $a0, $f1 (Delay Slot)
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E138u, 0x14B704u, 0x14B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B70Cu;
label_14b70c:
    // 0x14b70c: 0x262501c0  addiu       $a1, $s1, 0x1C0
    ctx->pc = 0x14b70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x14b710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14b710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b714: 0xc067a4c  jal         func_19E930
    ctx->pc = 0x14B714u;
    SET_GPR_U32(ctx, 31, 0x14B71Cu);
    ctx->pc = 0x14B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B714u;
    // 0x14b718: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E930u, 0x14B714u, 0x14B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B71Cu;
label_14b71c:
    // 0x14b71c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x14b71cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b720: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x14b720u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14b724: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x14b724u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14b728: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x14b728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14b72c: 0x3e00008  jr          $ra
    ctx->pc = 0x14B72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B72Cu;
        // 0x14b730: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B734u;
label_14b734:
    // 0x14b734: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x14B734u;
    {
        const bool branch_taken_0x14b734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B734u;
        // 0x14b738: 0x25efaaa0  addiu       $t7, $t7, -0x5560 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b734) {
            ctx->pc = 0x14B6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b6ec;
        }
    }
    ctx->pc = 0x14B73Cu;
label_14b73c:
    // 0x14b73c: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x14B73Cu;
    {
        const bool branch_taken_0x14b73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B73Cu;
        // 0x14b740: 0x25efaaa0  addiu       $t7, $t7, -0x5560 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b73c) {
            ctx->pc = 0x14B5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b5fc;
        }
    }
    ctx->pc = 0x14B744u;
label_14b744:
    // 0x14b744: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
    ctx->pc = 0x14B744u;
    {
        const bool branch_taken_0x14b744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B744u;
        // 0x14b748: 0xc48c021c  lwc1        $f12, 0x21C($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b744) {
            ctx->pc = 0x14B3B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b3b4;
        }
    }
    ctx->pc = 0x14B74Cu;
label_14b74c:
    // 0x14b74c: 0x1000ff36  b           . + 4 + (-0xCA << 2)
    ctx->pc = 0x14B74Cu;
    {
        const bool branch_taken_0x14b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B74Cu;
        // 0x14b750: 0xac8f0030  sw          $t7, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b74c) {
            ctx->pc = 0x14B428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b428;
        }
    }
    ctx->pc = 0x14B754u;
    // 0x14b754: 0x0  nop
    ctx->pc = 0x14b754u;
    // NOP
    ctx->pc = 0x14b758u;
}
