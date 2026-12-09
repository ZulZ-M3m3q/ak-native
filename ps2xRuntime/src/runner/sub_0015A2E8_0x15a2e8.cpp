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

// Function: sub_0015A2E8
// Address: 0x15a2e8 - 0x15a530
void sub_0015A2E8_0x15a2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A2E8_0x15a2e8");
#endif

    switch (ctx->pc) {
        case 0x15a31cu: goto label_15a31c;
        case 0x15a330u: goto label_15a330;
        case 0x15a37cu: goto label_15a37c;
        case 0x15a3dcu: goto label_15a3dc;
        case 0x15a41cu: goto label_15a41c;
        case 0x15a44cu: goto label_15a44c;
        case 0x15a46cu: goto label_15a46c;
        case 0x15a498u: goto label_15a498;
        case 0x15a4d0u: goto label_15a4d0;
        case 0x15a4f4u: goto label_15a4f4;
        default: break;
    }

    ctx->pc = 0x15a2e8u;

    // 0x15a2e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15a2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15a2ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a2f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a2f4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15a2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15a2f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15a2f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a2fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a300: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15a300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a304: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15a304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15a308: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x15a308u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a30c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15a30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15a310: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15a310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15a314: 0xc068490  jal         func_1A1240
    ctx->pc = 0x15A314u;
    SET_GPR_U32(ctx, 31, 0x15A31Cu);
    ctx->pc = 0x15A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A314u;
    // 0x15a318: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x15A314u, 0x15A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A31Cu;
label_15a31c:
    // 0x15a31c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x15a31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15a320: 0x19e00029  blez        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x15A320u;
    {
        const bool branch_taken_0x15a320 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x15A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A320u;
        // 0x15a324: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a320) {
            ctx->pc = 0x15A3C8u;
            goto label_15a3c8;
        }
    }
    ctx->pc = 0x15A328u;
    // 0x15a328: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x15a328u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a32c: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x15a32cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_15a330:
    // 0x15a330: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x15a330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x15a334: 0x1f18021  addu        $s0, $t7, $s1
    ctx->pc = 0x15a334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x15a338: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x15a338u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15a33c: 0x5c3001e  bgezl       $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x15A33Cu;
    {
        const bool branch_taken_0x15a33c = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x15a33c) {
            ctx->pc = 0x15A340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A33Cu;
            // 0x15a340: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A3B8u;
            goto label_15a3b8;
        }
    }
    ctx->pc = 0x15A344u;
    // 0x15a344: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x15a344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15a348: 0xe7980  sll         $t7, $t6, 6
    ctx->pc = 0x15a348u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x15a34c: 0x5c00019  bltz        $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x15A34Cu;
    {
        const bool branch_taken_0x15a34c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x15A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A34Cu;
        // 0x15a350: 0x24f7821  addu        $t7, $s2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a34c) {
            ctx->pc = 0x15A3B4u;
            goto label_15a3b4;
        }
    }
    ctx->pc = 0x15A354u;
    // 0x15a354: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x15a354u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a358: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x15a358u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x15a35c: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x15a35cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x15a360: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x15a360u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x15a364: 0xfa1c0050  sqc2        $vf28, 0x50($s0)
    ctx->pc = 0x15a364u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x15a368: 0xfa1d0060  sqc2        $vf29, 0x60($s0)
    ctx->pc = 0x15a368u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x15a36c: 0xfa1e0070  sqc2        $vf30, 0x70($s0)
    ctx->pc = 0x15a36cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x15a370: 0xfa1f0080  sqc2        $vf31, 0x80($s0)
    ctx->pc = 0x15a370u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x15a374: 0xc0685a6  jal         func_1A1698
    ctx->pc = 0x15A374u;
    SET_GPR_U32(ctx, 31, 0x15A37Cu);
    ctx->pc = 0x1A1698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1698u, 0x15A374u, 0x15A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A37Cu;
label_15a37c:
    // 0x15a37c: 0xfa1c0090  sqc2        $vf28, 0x90($s0)
    ctx->pc = 0x15a37cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x15a380: 0xfa1d00a0  sqc2        $vf29, 0xA0($s0)
    ctx->pc = 0x15a380u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x15a384: 0xfa1e00b0  sqc2        $vf30, 0xB0($s0)
    ctx->pc = 0x15a384u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x15a388: 0xfa1f00c0  sqc2        $vf31, 0xC0($s0)
    ctx->pc = 0x15a388u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x15a38c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x15a38cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15a390: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x15a390u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x15a394: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x15a394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x15a398: 0xc5e00030  lwc1        $f0, 0x30($t7)
    ctx->pc = 0x15a398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a39c: 0xe6000150  swc1        $f0, 0x150($s0)
    ctx->pc = 0x15a39cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 336), bits); }
    // 0x15a3a0: 0xc5e10034  lwc1        $f1, 0x34($t7)
    ctx->pc = 0x15a3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15a3a4: 0xe6010154  swc1        $f1, 0x154($s0)
    ctx->pc = 0x15a3a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 340), bits); }
    // 0x15a3a8: 0xc5e00038  lwc1        $f0, 0x38($t7)
    ctx->pc = 0x15a3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a3ac: 0xe6000158  swc1        $f0, 0x158($s0)
    ctx->pc = 0x15a3acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 344), bits); }
    // 0x15a3b0: 0x8e8c0000  lw          $t4, 0x0($s4)
    ctx->pc = 0x15a3b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15a3b4:
    // 0x15a3b4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x15a3b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_15a3b8:
    // 0x15a3b8: 0x26c782a  slt         $t7, $s3, $t4
    ctx->pc = 0x15a3b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x15a3bc: 0x15e0ffdc  bnez        $t7, . + 4 + (-0x24 << 2)
    ctx->pc = 0x15A3BCu;
    {
        const bool branch_taken_0x15a3bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3BCu;
        // 0x15a3c0: 0x26310170  addiu       $s1, $s1, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a3bc) {
            ctx->pc = 0x15A330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a330;
        }
    }
    ctx->pc = 0x15A3C4u;
    // 0x15a3c4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x15a3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15a3c8:
    // 0x15a3c8: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x15a3c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15a3cc: 0x19a0001d  blez        $t5, . + 4 + (0x1D << 2)
    ctx->pc = 0x15A3CCu;
    {
        const bool branch_taken_0x15a3cc = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x15A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3CCu;
        // 0x15a3d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a3cc) {
            ctx->pc = 0x15A444u;
            goto label_15a444;
        }
    }
    ctx->pc = 0x15A3D4u;
    // 0x15a3d4: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x15a3d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a3d8: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x15a3d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15a3dc:
    // 0x15a3dc: 0x8e8f000c  lw          $t7, 0xC($s4)
    ctx->pc = 0x15a3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x15a3e0: 0x1f18021  addu        $s0, $t7, $s1
    ctx->pc = 0x15a3e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x15a3e4: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x15a3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15a3e8: 0x5c00011  bltz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x15A3E8u;
    {
        const bool branch_taken_0x15a3e8 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x15A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A3E8u;
        // 0x15a3ec: 0xe7980  sll         $t7, $t6, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a3e8) {
            ctx->pc = 0x15A430u;
            goto label_15a430;
        }
    }
    ctx->pc = 0x15A3F0u;
    // 0x15a3f0: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x15a3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x15a3f4: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x15a3f4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15a3f8: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x15a3f8u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x15a3fc: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x15a3fcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x15a400: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x15a400u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x15a404: 0xfa1c0010  sqc2        $vf28, 0x10($s0)
    ctx->pc = 0x15a404u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x15a408: 0xfa1d0020  sqc2        $vf29, 0x20($s0)
    ctx->pc = 0x15a408u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x15a40c: 0xfa1e0030  sqc2        $vf30, 0x30($s0)
    ctx->pc = 0x15a40cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x15a410: 0xfa1f0040  sqc2        $vf31, 0x40($s0)
    ctx->pc = 0x15a410u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x15a414: 0xc0685a6  jal         func_1A1698
    ctx->pc = 0x15A414u;
    SET_GPR_U32(ctx, 31, 0x15A41Cu);
    ctx->pc = 0x1A1698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1698u, 0x15A414u, 0x15A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A41Cu;
label_15a41c:
    // 0x15a41c: 0xfa1c0050  sqc2        $vf28, 0x50($s0)
    ctx->pc = 0x15a41cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x15a420: 0xfa1d0060  sqc2        $vf29, 0x60($s0)
    ctx->pc = 0x15a420u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x15a424: 0xfa1e0070  sqc2        $vf30, 0x70($s0)
    ctx->pc = 0x15a424u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x15a428: 0xfa1f0080  sqc2        $vf31, 0x80($s0)
    ctx->pc = 0x15a428u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x15a42c: 0x8e8d0008  lw          $t5, 0x8($s4)
    ctx->pc = 0x15a42cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_15a430:
    // 0x15a430: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x15a430u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x15a434: 0x26d782a  slt         $t7, $s3, $t5
    ctx->pc = 0x15a434u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x15a438: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x15A438u;
    {
        const bool branch_taken_0x15a438 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A438u;
        // 0x15a43c: 0x26310090  addiu       $s1, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a438) {
            ctx->pc = 0x15A3DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a3dc;
        }
    }
    ctx->pc = 0x15A440u;
    // 0x15a440: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x15a440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15a444:
    // 0x15a444: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x15A444u;
    SET_GPR_U32(ctx, 31, 0x15A44Cu);
    ctx->pc = 0x15A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A444u;
    // 0x15a448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x15A444u, 0x15A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A44Cu;
label_15a44c:
    // 0x15a44c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x15a44cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15a450: 0x19e00019  blez        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x15A450u;
    {
        const bool branch_taken_0x15a450 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x15A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A450u;
        // 0x15a454: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a450) {
            ctx->pc = 0x15A4B8u;
            goto label_15a4b8;
        }
    }
    ctx->pc = 0x15A458u;
    // 0x15a458: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x15a458u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a45c: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x15a45cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a460: 0x24120170  addiu       $s2, $zero, 0x170
    ctx->pc = 0x15a460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x15a464: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15a464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a468: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x15a468u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_15a46c:
    // 0x15a46c: 0x20d7821  addu        $t7, $s0, $t5
    ctx->pc = 0x15a46cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x15a470: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x15a470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15a474: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15a474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a478: 0x26100170  addiu       $s0, $s0, 0x170
    ctx->pc = 0x15a478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x15a47c: 0x5c00007  bltz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x15A47Cu;
    {
        const bool branch_taken_0x15a47c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x15A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A47Cu;
        // 0x15a480: 0x1d22818  mult        $a1, $t6, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a47c) {
            ctx->pc = 0x15A49Cu;
            goto label_15a49c;
        }
    }
    ctx->pc = 0x15A484u;
    // 0x15a484: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x15a484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x15a488: 0x1a52821  addu        $a1, $t5, $a1
    ctx->pc = 0x15a488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x15a48c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x15a48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a490: 0xc0563de  jal         func_158F78
    ctx->pc = 0x15A490u;
    SET_GPR_U32(ctx, 31, 0x15A498u);
    ctx->pc = 0x15A494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A490u;
    // 0x15a494: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158F78u, 0x15A490u, 0x15A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A498u;
label_15a498:
    // 0x15a498: 0x8e6c0000  lw          $t4, 0x0($s3)
    ctx->pc = 0x15a498u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_15a49c:
    // 0x15a49c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x15a49cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15a4a0: 0x22c782a  slt         $t7, $s1, $t4
    ctx->pc = 0x15a4a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x15a4a4: 0x55e0fff1  bnel        $t7, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x15A4A4u;
    {
        const bool branch_taken_0x15a4a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a4a4) {
            ctx->pc = 0x15A4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A4A4u;
            // 0x15a4a8: 0x8e6d0004  lw          $t5, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A46Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a46c;
        }
    }
    ctx->pc = 0x15A4ACu;
    // 0x15a4ac: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x15a4acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a4b0: 0x180782d  daddu       $t7, $t4, $zero
    ctx->pc = 0x15a4b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a4b4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x15a4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15a4b8:
    // 0x15a4b8: 0x19e00013  blez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x15A4B8u;
    {
        const bool branch_taken_0x15a4b8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x15A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A4B8u;
        // 0x15a4bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a4b8) {
            ctx->pc = 0x15A508u;
            goto label_15a508;
        }
    }
    ctx->pc = 0x15A4C0u;
    // 0x15a4c0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x15a4c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a4c4: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x15a4c4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a4c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15a4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a4cc: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x15a4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_15a4d0:
    // 0x15a4d0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x15a4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x15a4d4: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x15a4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15a4d8: 0x25e50050  addiu       $a1, $t7, 0x50
    ctx->pc = 0x15a4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x15a4dc: 0x26100170  addiu       $s0, $s0, 0x170
    ctx->pc = 0x15a4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x15a4e0: 0x5c00005  bltz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x15A4E0u;
    {
        const bool branch_taken_0x15a4e0 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x15A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A4E0u;
        // 0x15a4e4: 0xe7980  sll         $t7, $t6, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a4e0) {
            ctx->pc = 0x15A4F8u;
            goto label_15a4f8;
        }
    }
    ctx->pc = 0x15A4E8u;
    // 0x15a4e8: 0x24f2021  addu        $a0, $s2, $t7
    ctx->pc = 0x15a4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x15a4ec: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15A4ECu;
    SET_GPR_U32(ctx, 31, 0x15A4F4u);
    ctx->pc = 0x15A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A4ECu;
    // 0x15a4f0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15A4ECu, 0x15A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4F4u;
label_15a4f4:
    // 0x15a4f4: 0x8e6c0000  lw          $t4, 0x0($s3)
    ctx->pc = 0x15a4f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_15a4f8:
    // 0x15a4f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x15a4f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15a4fc: 0x22c782a  slt         $t7, $s1, $t4
    ctx->pc = 0x15a4fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x15a500: 0x55e0fff3  bnel        $t7, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x15A500u;
    {
        const bool branch_taken_0x15a500 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a500) {
            ctx->pc = 0x15A504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A500u;
            // 0x15a504: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A4D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a4d0;
        }
    }
    ctx->pc = 0x15A508u;
label_15a508:
    // 0x15a508: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a508u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a50c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a50cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a510: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a510u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a514: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a514u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a518: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15a518u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a51c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15a51cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15a520: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15a520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a524: 0x3e00008  jr          $ra
    ctx->pc = 0x15A524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A524u;
        // 0x15a528: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A52Cu;
    // 0x15a52c: 0x0  nop
    ctx->pc = 0x15a52cu;
    // NOP
    ctx->pc = 0x15a530u;
}
