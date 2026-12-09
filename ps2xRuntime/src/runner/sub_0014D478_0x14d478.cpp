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

// Function: sub_0014D478
// Address: 0x14d478 - 0x14d5d8
void sub_0014D478_0x14d478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D478_0x14d478");
#endif

    switch (ctx->pc) {
        case 0x14d4b8u: goto label_14d4b8;
        case 0x14d4d8u: goto label_14d4d8;
        case 0x14d514u: goto label_14d514;
        case 0x14d530u: goto label_14d530;
        case 0x14d550u: goto label_14d550;
        case 0x14d560u: goto label_14d560;
        case 0x14d578u: goto label_14d578;
        case 0x14d5a0u: goto label_14d5a0;
        case 0x14d5b8u: goto label_14d5b8;
        case 0x14d5d0u: goto label_14d5d0;
        default: break;
    }

    ctx->pc = 0x14d478u;

    // 0x14d478: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14d478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14d47c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x14d47cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d480: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14d480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14d484: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14d484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14d488: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14d488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14d48c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14d48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d490: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14d490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14d494: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x14d494u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d498: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14d498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14d49c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14d49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14d4a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14d4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14d4a4: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x14d4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14d4a8: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x14d4a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x14d4ac: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x14d4acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14d4b0: 0x25e40330  addiu       $a0, $t7, 0x330
    ctx->pc = 0x14d4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 816));
    // 0x14d4b4: 0x25ec033c  addiu       $t4, $t7, 0x33C
    ctx->pc = 0x14d4b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 828));
label_14d4b8:
    // 0x14d4b8: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14d4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14d4bc: 0x11e50044  beq         $t7, $a1, . + 4 + (0x44 << 2)
    ctx->pc = 0x14D4BCu;
    {
        const bool branch_taken_0x14d4bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x14D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D4BCu;
        // 0x14d4c0: 0x258c0008  addiu       $t4, $t4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d4bc) {
            ctx->pc = 0x14D5D0u;
            goto label_14d5d0;
        }
    }
    ctx->pc = 0x14D4C4u;
    // 0x14d4c4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x14d4c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x14d4c8: 0x2d4f0010  sltiu       $t7, $t2, 0x10
    ctx->pc = 0x14d4c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d4cc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14D4CCu;
    {
        const bool branch_taken_0x14d4cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D4CCu;
        // 0x14d4d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d4cc) {
            ctx->pc = 0x14D4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d4b8;
        }
    }
    ctx->pc = 0x14D4D4u;
    // 0x14d4d4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x14d4d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d4d8:
    // 0x14d4d8: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x14d4d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14d4dc: 0x67100  sll         $t6, $a2, 4
    ctx->pc = 0x14d4dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14d4e0: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14d4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14d4e4: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14d4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14d4e8: 0x8dac000c  lw          $t4, 0xC($t5)
    ctx->pc = 0x14d4e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x14d4ec: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14d4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14d4f0: 0x8da50008  lw          $a1, 0x8($t5)
    ctx->pc = 0x14d4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x14d4f4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14d4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d4f8: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x14d4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x14d4fc: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14d4fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d500: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x14d500u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x14d504: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x14d504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d508: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d50c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14D50Cu;
    SET_GPR_U32(ctx, 31, 0x14D514u);
    ctx->pc = 0x14D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D50Cu;
    // 0x14d510: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14D50Cu, 0x14D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D514u;
label_14d514:
    // 0x14d514: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14d514u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14d518: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D518u;
    {
        const bool branch_taken_0x14d518 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D518u;
        // 0x14d51c: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d518) {
            ctx->pc = 0x14D530u;
            goto label_14d530;
        }
    }
    ctx->pc = 0x14D520u;
    // 0x14d520: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14d520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14d524: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14d524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d528: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14D528u;
    SET_GPR_U32(ctx, 31, 0x14D530u);
    ctx->pc = 0x14D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D528u;
    // 0x14d52c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14D528u, 0x14D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D530u;
label_14d530:
    // 0x14d530: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d530u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14d534: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14d534u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d538: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14D538u;
    {
        const bool branch_taken_0x14d538 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D538u;
        // 0x14d53c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d538) {
            ctx->pc = 0x14D514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d514;
        }
    }
    ctx->pc = 0x14D540u;
    // 0x14d540: 0x660001d  bltz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x14D540u;
    {
        const bool branch_taken_0x14d540 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x14D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D540u;
        // 0x14d544: 0x137042  srl         $t6, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d540) {
            ctx->pc = 0x14D5B8u;
            goto label_14d5b8;
        }
    }
    ctx->pc = 0x14D548u;
    // 0x14d548: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x14d548u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d54c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14d54cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14d550:
    // 0x14d550: 0x6800013  bltz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x14D550u;
    {
        const bool branch_taken_0x14d550 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x14D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D550u;
        // 0x14d554: 0x147042  srl         $t6, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d550) {
            ctx->pc = 0x14D5A0u;
            goto label_14d5a0;
        }
    }
    ctx->pc = 0x14D558u;
    // 0x14d558: 0x44947000  mtc1        $s4, $f14
    ctx->pc = 0x14d558u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d55c: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14d55cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_14d560:
    // 0x14d560: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14d560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d564: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14d564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14d568: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14d568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d56c: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x14d56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x14d570: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14D570u;
    SET_GPR_U32(ctx, 31, 0x14D578u);
    ctx->pc = 0x14D574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D570u;
    // 0x14d574: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14D570u, 0x14D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D578u;
label_14d578:
    // 0x14d578: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14d578u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d57c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d57cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d580: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14d580u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14d584: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14d584u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d588: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14d588u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d58c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14d58cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d590: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14d590u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d594: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14d594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d598: 0x3e00008  jr          $ra
    ctx->pc = 0x14D598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D598u;
        // 0x14d59c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D5A0u;
label_14d5a0:
    // 0x14d5a0: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x14d5a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x14d5a4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14d5a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14d5a8: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x14d5a8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d5ac: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14d5acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x14d5b0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14D5B0u;
    {
        const bool branch_taken_0x14d5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D5B0u;
        // 0x14d5b4: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d5b0) {
            ctx->pc = 0x14D560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d560;
        }
    }
    ctx->pc = 0x14D5B8u;
label_14d5b8:
    // 0x14d5b8: 0x326f0001  andi        $t7, $s3, 0x1
    ctx->pc = 0x14d5b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x14d5bc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14d5bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14d5c0: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14d5c0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d5c4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14d5c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x14d5c8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x14D5C8u;
    {
        const bool branch_taken_0x14d5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D5C8u;
        // 0x14d5cc: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d5c8) {
            ctx->pc = 0x14D550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d550;
        }
    }
    ctx->pc = 0x14D5D0u;
label_14d5d0:
    // 0x14d5d0: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x14D5D0u;
    {
        const bool branch_taken_0x14d5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D5D0u;
        // 0x14d5d4: 0x8c950010  lw          $s5, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d5d0) {
            ctx->pc = 0x14D4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d4d8;
        }
    }
    ctx->pc = 0x14D5D8u;
}
