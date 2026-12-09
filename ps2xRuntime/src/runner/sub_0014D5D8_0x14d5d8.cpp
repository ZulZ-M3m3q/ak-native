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

// Function: sub_0014D5D8
// Address: 0x14d5d8 - 0x14d778
void sub_0014D5D8_0x14d5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D5D8_0x14d5d8");
#endif

    switch (ctx->pc) {
        case 0x14d628u: goto label_14d628;
        case 0x14d648u: goto label_14d648;
        case 0x14d684u: goto label_14d684;
        case 0x14d6a0u: goto label_14d6a0;
        case 0x14d6c0u: goto label_14d6c0;
        case 0x14d6d0u: goto label_14d6d0;
        case 0x14d6e0u: goto label_14d6e0;
        case 0x14d6f4u: goto label_14d6f4;
        case 0x14d724u: goto label_14d724;
        case 0x14d73cu: goto label_14d73c;
        case 0x14d754u: goto label_14d754;
        case 0x14d76cu: goto label_14d76c;
        default: break;
    }

    ctx->pc = 0x14d5d8u;

    // 0x14d5d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14d5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14d5dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14d5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14d5e0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14d5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14d5e4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14d5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14d5e8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14d5e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d5ec: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x14d5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x14d5f0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x14d5f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d5f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14d5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14d5f8: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x14d5f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d5fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14d5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14d600: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x14d600u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d604: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14d604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14d608: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x14d608u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d60c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x14d60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x14d610: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14d610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14d614: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x14d614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14d618: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x14d618u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x14d61c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x14d61cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14d620: 0x25e40330  addiu       $a0, $t7, 0x330
    ctx->pc = 0x14d620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 816));
    // 0x14d624: 0x25ec033c  addiu       $t4, $t7, 0x33C
    ctx->pc = 0x14d624u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 828));
label_14d628:
    // 0x14d628: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14d628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14d62c: 0x11e5004f  beq         $t7, $a1, . + 4 + (0x4F << 2)
    ctx->pc = 0x14D62Cu;
    {
        const bool branch_taken_0x14d62c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x14D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D62Cu;
        // 0x14d630: 0x258c0008  addiu       $t4, $t4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d62c) {
            ctx->pc = 0x14D76Cu;
            goto label_14d76c;
        }
    }
    ctx->pc = 0x14D634u;
    // 0x14d634: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x14d634u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x14d638: 0x2d4f0010  sltiu       $t7, $t2, 0x10
    ctx->pc = 0x14d638u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d63c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14D63Cu;
    {
        const bool branch_taken_0x14d63c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D63Cu;
        // 0x14d640: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d63c) {
            ctx->pc = 0x14D628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d628;
        }
    }
    ctx->pc = 0x14D644u;
    // 0x14d644: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x14d644u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d648:
    // 0x14d648: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x14d648u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14d64c: 0x67100  sll         $t6, $a2, 4
    ctx->pc = 0x14d64cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14d650: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14d650u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14d654: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14d654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14d658: 0x8dac000c  lw          $t4, 0xC($t5)
    ctx->pc = 0x14d658u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x14d65c: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14d65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14d660: 0x8da50008  lw          $a1, 0x8($t5)
    ctx->pc = 0x14d660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x14d664: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14d664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d668: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x14d668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x14d66c: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14d66cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d670: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x14d670u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x14d674: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x14d674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d678: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d67c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14D67Cu;
    SET_GPR_U32(ctx, 31, 0x14D684u);
    ctx->pc = 0x14D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D67Cu;
    // 0x14d680: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14D67Cu, 0x14D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D684u;
label_14d684:
    // 0x14d684: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14d684u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14d688: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D688u;
    {
        const bool branch_taken_0x14d688 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D688u;
        // 0x14d68c: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d688) {
            ctx->pc = 0x14D6A0u;
            goto label_14d6a0;
        }
    }
    ctx->pc = 0x14D690u;
    // 0x14d690: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14d690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14d694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14d694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d698: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14D698u;
    SET_GPR_U32(ctx, 31, 0x14D6A0u);
    ctx->pc = 0x14D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D698u;
    // 0x14d69c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14D698u, 0x14D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D6A0u;
label_14d6a0:
    // 0x14d6a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d6a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14d6a4: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14d6a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d6a8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14D6A8u;
    {
        const bool branch_taken_0x14d6a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D6A8u;
        // 0x14d6ac: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d6a8) {
            ctx->pc = 0x14D684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d684;
        }
    }
    ctx->pc = 0x14D6B0u;
    // 0x14d6b0: 0x6600028  bltz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x14D6B0u;
    {
        const bool branch_taken_0x14d6b0 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x14D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D6B0u;
        // 0x14d6b4: 0x137042  srl         $t6, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d6b0) {
            ctx->pc = 0x14D754u;
            goto label_14d754;
        }
    }
    ctx->pc = 0x14D6B8u;
    // 0x14d6b8: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x14d6b8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d6bc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14d6bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14d6c0:
    // 0x14d6c0: 0x680001e  bltz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x14D6C0u;
    {
        const bool branch_taken_0x14d6c0 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x14D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D6C0u;
        // 0x14d6c4: 0x147042  srl         $t6, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d6c0) {
            ctx->pc = 0x14D73Cu;
            goto label_14d73c;
        }
    }
    ctx->pc = 0x14D6C8u;
    // 0x14d6c8: 0x44946800  mtc1        $s4, $f13
    ctx->pc = 0x14d6c8u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d6cc: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14d6ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_14d6d0:
    // 0x14d6d0: 0x6a00014  bltz        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x14D6D0u;
    {
        const bool branch_taken_0x14d6d0 = (GPR_S64(ctx, 21) < 0);
        ctx->pc = 0x14D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D6D0u;
        // 0x14d6d4: 0x157042  srl         $t6, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d6d0) {
            ctx->pc = 0x14D724u;
            goto label_14d724;
        }
    }
    ctx->pc = 0x14D6D8u;
    // 0x14d6d8: 0x44957000  mtc1        $s5, $f14
    ctx->pc = 0x14d6d8u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d6dc: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14d6dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_14d6e0:
    // 0x14d6e0: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14d6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14d6e4: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x14d6e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x14d6e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x14d6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d6ec: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14D6ECu;
    SET_GPR_U32(ctx, 31, 0x14D6F4u);
    ctx->pc = 0x14D6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D6ECu;
    // 0x14d6f0: 0x24a530a0  addiu       $a1, $a1, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14D6ECu, 0x14D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D6F4u;
label_14d6f4:
    // 0x14d6f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14d6f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d6f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d6fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14d6fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14d700: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14d700u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d704: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14d704u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d708: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14d708u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d70c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14d70cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d710: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x14d710u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d714: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x14d714u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14d718: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14d718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d71c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D71Cu;
        // 0x14d720: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D724u;
label_14d724:
    // 0x14d724: 0x32af0001  andi        $t7, $s5, 0x1
    ctx->pc = 0x14d724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x14d728: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14d728u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14d72c: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x14d72cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d730: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14d730u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x14d734: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x14D734u;
    {
        const bool branch_taken_0x14d734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D734u;
        // 0x14d738: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d734) {
            ctx->pc = 0x14D6E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d6e0;
        }
    }
    ctx->pc = 0x14D73Cu;
label_14d73c:
    // 0x14d73c: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x14d73cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x14d740: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14d740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14d744: 0x448f6800  mtc1        $t7, $f13
    ctx->pc = 0x14d744u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d748: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14d748u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x14d74c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x14D74Cu;
    {
        const bool branch_taken_0x14d74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D74Cu;
        // 0x14d750: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d74c) {
            ctx->pc = 0x14D6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d6d0;
        }
    }
    ctx->pc = 0x14D754u;
label_14d754:
    // 0x14d754: 0x326f0001  andi        $t7, $s3, 0x1
    ctx->pc = 0x14d754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x14d758: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14d758u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14d75c: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14d75cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d760: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14d760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x14d764: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x14D764u;
    {
        const bool branch_taken_0x14d764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D764u;
        // 0x14d768: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d764) {
            ctx->pc = 0x14D6C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d6c0;
        }
    }
    ctx->pc = 0x14D76Cu;
label_14d76c:
    // 0x14d76c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x14D76Cu;
    {
        const bool branch_taken_0x14d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D76Cu;
        // 0x14d770: 0x8c970010  lw          $s7, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d76c) {
            ctx->pc = 0x14D648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d648;
        }
    }
    ctx->pc = 0x14D774u;
    // 0x14d774: 0x0  nop
    ctx->pc = 0x14d774u;
    // NOP
    ctx->pc = 0x14d778u;
}
