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

// Function: sub_0014D318
// Address: 0x14d318 - 0x14d478
void sub_0014D318_0x14d318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D318_0x14d318");
#endif

    switch (ctx->pc) {
        case 0x14d358u: goto label_14d358;
        case 0x14d378u: goto label_14d378;
        case 0x14d3b4u: goto label_14d3b4;
        case 0x14d3d0u: goto label_14d3d0;
        case 0x14d3f0u: goto label_14d3f0;
        case 0x14d400u: goto label_14d400;
        case 0x14d418u: goto label_14d418;
        case 0x14d440u: goto label_14d440;
        case 0x14d458u: goto label_14d458;
        case 0x14d470u: goto label_14d470;
        default: break;
    }

    ctx->pc = 0x14d318u;

    // 0x14d318: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14d318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14d31c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x14d31cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d320: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14d320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14d324: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14d324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14d328: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14d328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14d32c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14d32cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d330: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14d330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14d334: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x14d334u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d338: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14d338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14d33c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14d33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14d340: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14d344: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x14d344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14d348: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x14d348u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x14d34c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x14d34cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14d350: 0x25e40330  addiu       $a0, $t7, 0x330
    ctx->pc = 0x14d350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 816));
    // 0x14d354: 0x25ec033c  addiu       $t4, $t7, 0x33C
    ctx->pc = 0x14d354u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 828));
label_14d358:
    // 0x14d358: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14d358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14d35c: 0x11e50044  beq         $t7, $a1, . + 4 + (0x44 << 2)
    ctx->pc = 0x14D35Cu;
    {
        const bool branch_taken_0x14d35c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x14D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D35Cu;
        // 0x14d360: 0x258c0008  addiu       $t4, $t4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d35c) {
            ctx->pc = 0x14D470u;
            goto label_14d470;
        }
    }
    ctx->pc = 0x14D364u;
    // 0x14d364: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x14d364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x14d368: 0x2d4f0010  sltiu       $t7, $t2, 0x10
    ctx->pc = 0x14d368u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d36c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14D36Cu;
    {
        const bool branch_taken_0x14d36c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D36Cu;
        // 0x14d370: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d36c) {
            ctx->pc = 0x14D358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d358;
        }
    }
    ctx->pc = 0x14D374u;
    // 0x14d374: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x14d374u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d378:
    // 0x14d378: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x14d378u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14d37c: 0x67100  sll         $t6, $a2, 4
    ctx->pc = 0x14d37cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14d380: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14d380u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14d384: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14d384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14d388: 0x8dac000c  lw          $t4, 0xC($t5)
    ctx->pc = 0x14d388u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x14d38c: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14d38cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14d390: 0x8da50008  lw          $a1, 0x8($t5)
    ctx->pc = 0x14d390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x14d394: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14d394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d398: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x14d398u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x14d39c: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14d39cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d3a0: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x14d3a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x14d3a4: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x14d3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d3a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d3ac: 0xc08090e  jal         func_202438
    ctx->pc = 0x14D3ACu;
    SET_GPR_U32(ctx, 31, 0x14D3B4u);
    ctx->pc = 0x14D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D3ACu;
    // 0x14d3b0: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14D3ACu, 0x14D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D3B4u;
label_14d3b4:
    // 0x14d3b4: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14d3b4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14d3b8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D3B8u;
    {
        const bool branch_taken_0x14d3b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D3B8u;
        // 0x14d3bc: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d3b8) {
            ctx->pc = 0x14D3D0u;
            goto label_14d3d0;
        }
    }
    ctx->pc = 0x14D3C0u;
    // 0x14d3c0: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14d3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14d3c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14d3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d3c8: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14D3C8u;
    SET_GPR_U32(ctx, 31, 0x14D3D0u);
    ctx->pc = 0x14D3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D3C8u;
    // 0x14d3cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14D3C8u, 0x14D3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D3D0u;
label_14d3d0:
    // 0x14d3d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d3d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14d3d4: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14d3d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d3d8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14D3D8u;
    {
        const bool branch_taken_0x14d3d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D3D8u;
        // 0x14d3dc: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d3d8) {
            ctx->pc = 0x14D3B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d3b4;
        }
    }
    ctx->pc = 0x14D3E0u;
    // 0x14d3e0: 0x660001d  bltz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x14D3E0u;
    {
        const bool branch_taken_0x14d3e0 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x14D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D3E0u;
        // 0x14d3e4: 0x137042  srl         $t6, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d3e0) {
            ctx->pc = 0x14D458u;
            goto label_14d458;
        }
    }
    ctx->pc = 0x14D3E8u;
    // 0x14d3e8: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x14d3e8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d3ec: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14d3ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14d3f0:
    // 0x14d3f0: 0x6800013  bltz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x14D3F0u;
    {
        const bool branch_taken_0x14d3f0 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x14D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D3F0u;
        // 0x14d3f4: 0x147042  srl         $t6, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d3f0) {
            ctx->pc = 0x14D440u;
            goto label_14d440;
        }
    }
    ctx->pc = 0x14D3F8u;
    // 0x14d3f8: 0x44947000  mtc1        $s4, $f14
    ctx->pc = 0x14d3f8u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d3fc: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14d3fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_14d400:
    // 0x14d400: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14d400u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d404: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14d404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14d408: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14d408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d40c: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x14d40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x14d410: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14D410u;
    SET_GPR_U32(ctx, 31, 0x14D418u);
    ctx->pc = 0x14D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D410u;
    // 0x14d414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14D410u, 0x14D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D418u;
label_14d418:
    // 0x14d418: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14d418u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d41c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d41cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d420: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14d420u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14d424: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14d424u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d428: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14d428u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d42c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14d42cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d430: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14d430u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d434: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14d434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d438: 0x3e00008  jr          $ra
    ctx->pc = 0x14D438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D438u;
        // 0x14d43c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D440u;
label_14d440:
    // 0x14d440: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x14d440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x14d444: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14d444u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14d448: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x14d448u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d44c: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14d44cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x14d450: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14D450u;
    {
        const bool branch_taken_0x14d450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D450u;
        // 0x14d454: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d450) {
            ctx->pc = 0x14D400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d400;
        }
    }
    ctx->pc = 0x14D458u;
label_14d458:
    // 0x14d458: 0x326f0001  andi        $t7, $s3, 0x1
    ctx->pc = 0x14d458u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x14d45c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14d45cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14d460: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14d460u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d464: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14d464u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x14d468: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x14D468u;
    {
        const bool branch_taken_0x14d468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D468u;
        // 0x14d46c: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d468) {
            ctx->pc = 0x14D3F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d3f0;
        }
    }
    ctx->pc = 0x14D470u;
label_14d470:
    // 0x14d470: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x14D470u;
    {
        const bool branch_taken_0x14d470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D470u;
        // 0x14d474: 0x8c950010  lw          $s5, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d470) {
            ctx->pc = 0x14D378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d378;
        }
    }
    ctx->pc = 0x14D478u;
}
