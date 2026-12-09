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

// Function: sub_0011B3D8
// Address: 0x11b3d8 - 0x11b558
void sub_0011B3D8_0x11b3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B3D8_0x11b3d8");
#endif

    switch (ctx->pc) {
        case 0x11b404u: goto label_11b404;
        case 0x11b438u: goto label_11b438;
        case 0x11b444u: goto label_11b444;
        case 0x11b44cu: goto label_11b44c;
        case 0x11b4b0u: goto label_11b4b0;
        case 0x11b4b8u: goto label_11b4b8;
        case 0x11b508u: goto label_11b508;
        case 0x11b514u: goto label_11b514;
        case 0x11b520u: goto label_11b520;
        case 0x11b528u: goto label_11b528;
        case 0x11b540u: goto label_11b540;
        default: break;
    }

    ctx->pc = 0x11b3d8u;

    // 0x11b3d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11b3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11b3dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11b3dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11b3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11b3e4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11b3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b3e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11b3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11b3ec: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x11b3ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b3f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11b3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11b3f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11b3f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3f8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11b3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11b3fc: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x11b3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x11b400: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11b400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_11b404:
    // 0x11b404: 0x8df100b8  lw          $s1, 0xB8($t7)
    ctx->pc = 0x11b404u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 184)));
    // 0x11b408: 0x122d004d  beq         $s1, $t5, . + 4 + (0x4D << 2)
    ctx->pc = 0x11B408u;
    {
        const bool branch_taken_0x11b408 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 13));
        ctx->pc = 0x11B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B408u;
        // 0x11b40c: 0x2413053c  addiu       $s3, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b408) {
            ctx->pc = 0x11B540u;
            goto label_11b540;
        }
    }
    ctx->pc = 0x11B410u;
    // 0x11b410: 0xaded00b8  sw          $t5, 0xB8($t7)
    ctx->pc = 0x11b410u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 184), GPR_U32(ctx, 13));
    // 0x11b414: 0x2338018  mult        $s0, $s1, $s3
    ctx->pc = 0x11b414u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x11b418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b41c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11b41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b420: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x11b420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x11b424: 0x8e0f0314  lw          $t7, 0x314($s0)
    ctx->pc = 0x11b424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 788)));
    // 0x11b428: 0xa200034d  sb          $zero, 0x34D($s0)
    ctx->pc = 0x11b428u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 845), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b42c: 0xae0f0310  sw          $t7, 0x310($s0)
    ctx->pc = 0x11b42cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 15));
    // 0x11b430: 0xc045608  jal         func_115820
    ctx->pc = 0x11B430u;
    SET_GPR_U32(ctx, 31, 0x11B438u);
    ctx->pc = 0x11B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B430u;
    // 0x11b434: 0xae0d0314  sw          $t5, 0x314($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 788), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115820u, 0x11B430u, 0x11B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B438u;
label_11b438:
    // 0x11b438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b43c: 0xc045450  jal         func_115140
    ctx->pc = 0x11B43Cu;
    SET_GPR_U32(ctx, 31, 0x11B444u);
    ctx->pc = 0x11B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B43Cu;
    // 0x11b440: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115140u, 0x11B43Cu, 0x11B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B444u;
label_11b444:
    // 0x11b444: 0xc046b92  jal         func_11AE48
    ctx->pc = 0x11B444u;
    SET_GPR_U32(ctx, 31, 0x11B44Cu);
    ctx->pc = 0x11B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B444u;
    // 0x11b448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AE48u, 0x11B444u, 0x11B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B44Cu;
label_11b44c:
    // 0x11b44c: 0x8e0e04c8  lw          $t6, 0x4C8($s0)
    ctx->pc = 0x11b44cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1224)));
    // 0x11b450: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x11b450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11b454: 0x15cf0033  bne         $t6, $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x11B454u;
    {
        const bool branch_taken_0x11b454 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B454u;
        // 0x11b458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b454) {
            ctx->pc = 0x11B524u;
            goto label_11b524;
        }
    }
    ctx->pc = 0x11B45Cu;
    // 0x11b45c: 0x262f0001  addiu       $t7, $s1, 0x1
    ctx->pc = 0x11b45cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11b460: 0x31f00001  andi        $s0, $t7, 0x1
    ctx->pc = 0x11b460u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x11b464: 0x2137018  mult        $t6, $s0, $s3
    ctx->pc = 0x11b464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11b468: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x11b468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11b46c: 0x1d22821  addu        $a1, $t6, $s2
    ctx->pc = 0x11b46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x11b470: 0x8cad04c8  lw          $t5, 0x4C8($a1)
    ctx->pc = 0x11b470u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1224)));
    // 0x11b474: 0x55af002c  bnel        $t5, $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x11B474u;
    {
        const bool branch_taken_0x11b474 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x11b474) {
            ctx->pc = 0x11B478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B474u;
            // 0x11b478: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B528u;
            goto label_11b528;
        }
    }
    ctx->pc = 0x11B47Cu;
    // 0x11b47c: 0x90af034c  lbu         $t7, 0x34C($a1)
    ctx->pc = 0x11b47cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 844)));
    // 0x11b480: 0x55e00029  bnel        $t7, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x11B480u;
    {
        const bool branch_taken_0x11b480 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b480) {
            ctx->pc = 0x11B484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B480u;
            // 0x11b484: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B528u;
            goto label_11b528;
        }
    }
    ctx->pc = 0x11B488u;
    // 0x11b488: 0x8e4e0060  lw          $t6, 0x60($s2)
    ctx->pc = 0x11b488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x11b48c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11b48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b490: 0x55cf0025  bnel        $t6, $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x11B490u;
    {
        const bool branch_taken_0x11b490 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11b490) {
            ctx->pc = 0x11B494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B490u;
            // 0x11b494: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B528u;
            goto label_11b528;
        }
    }
    ctx->pc = 0x11B498u;
    // 0x11b498: 0x8cb10354  lw          $s1, 0x354($a1)
    ctx->pc = 0x11b498u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 852)));
    // 0x11b49c: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x11B49Cu;
    {
        const bool branch_taken_0x11b49c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B49Cu;
        // 0x11b4a0: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b49c) {
            ctx->pc = 0x11B524u;
            goto label_11b524;
        }
    }
    ctx->pc = 0x11B4A4u;
    // 0x11b4a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11b4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b4a8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11B4A8u;
    SET_GPR_U32(ctx, 31, 0x11B4B0u);
    ctx->pc = 0x11B4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B4A8u;
    // 0x11b4ac: 0x24846878  addiu       $a0, $a0, 0x6878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11B4A8u, 0x11B4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B4B0u;
label_11b4b0:
    // 0x11b4b0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11B4B0u;
    SET_GPR_U32(ctx, 31, 0x11B4B8u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11B4B0u, 0x11B4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B4B8u;
label_11b4b8:
    // 0x11b4b8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11b4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11b4bc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11b4bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11b4c0: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11b4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11b4c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11b4c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11b4c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11b4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11b4cc: 0x25efa150  addiu       $t7, $t7, -0x5EB0
    ctx->pc = 0x11b4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943056));
    // 0x11b4d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11b4d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11b4d4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11b4d4u;
    { uint32_t bits = FAST_READ32(0x37A150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11b4d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11b4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11b4dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11b4dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11b4e0: 0x25efa154  addiu       $t7, $t7, -0x5EAC
    ctx->pc = 0x11b4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943060));
    // 0x11b4e4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x11b4e4u;
    { uint32_t bits = FAST_READ32(0x37A154u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11b4e8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11b4e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11b4ec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11b4ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11b4f0: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11b4f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11b4f4: 0x1f1782a  slt         $t7, $t7, $s1
    ctx->pc = 0x11b4f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x11b4f8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x11B4F8u;
    {
        const bool branch_taken_0x11b4f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4F8u;
        // 0x11b4fc: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b4f8) {
            ctx->pc = 0x11B520u;
            goto label_11b520;
        }
    }
    ctx->pc = 0x11B500u;
    // 0x11b500: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11B500u;
    SET_GPR_U32(ctx, 31, 0x11B508u);
    ctx->pc = 0x11B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B500u;
    // 0x11b504: 0x248468a0  addiu       $a0, $a0, 0x68A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11B500u, 0x11B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B508u;
label_11b508:
    // 0x11b508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b50c: 0xc045608  jal         func_115820
    ctx->pc = 0x11B50Cu;
    SET_GPR_U32(ctx, 31, 0x11B514u);
    ctx->pc = 0x11B510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B50Cu;
    // 0x11b510: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115820u, 0x11B50Cu, 0x11B514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B514u;
label_11b514:
    // 0x11b514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b518: 0xc045450  jal         func_115140
    ctx->pc = 0x11B518u;
    SET_GPR_U32(ctx, 31, 0x11B520u);
    ctx->pc = 0x11B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B518u;
    // 0x11b51c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115140u, 0x11B518u, 0x11B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B520u;
label_11b520:
    // 0x11b520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11b520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11b524:
    // 0x11b524: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11b524u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11b528:
    // 0x11b528: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11b528u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b52c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11b52cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b530: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11b530u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11b534: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11b534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11b538: 0x3e00008  jr          $ra
    ctx->pc = 0x11B538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B538u;
        // 0x11b53c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B540u;
label_11b540:
    // 0x11b540: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x11b540u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x11b544: 0x5c1ffaf  bgez        $t6, . + 4 + (-0x51 << 2)
    ctx->pc = 0x11B544u;
    {
        const bool branch_taken_0x11b544 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x11B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B544u;
        // 0x11b548: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b544) {
            ctx->pc = 0x11B404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b404;
        }
    }
    ctx->pc = 0x11B54Cu;
    // 0x11b54c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x11B54Cu;
    {
        const bool branch_taken_0x11b54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B54Cu;
        // 0x11b550: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b54c) {
            ctx->pc = 0x11B528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b528;
        }
    }
    ctx->pc = 0x11B554u;
    // 0x11b554: 0x0  nop
    ctx->pc = 0x11b554u;
    // NOP
    ctx->pc = 0x11b558u;
}
