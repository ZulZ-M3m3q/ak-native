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

// Function: sub_001635F0
// Address: 0x1635f0 - 0x163748
void sub_001635F0_0x1635f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001635F0_0x1635f0");
#endif

    switch (ctx->pc) {
        case 0x16364cu: goto label_16364c;
        case 0x163658u: goto label_163658;
        case 0x16367cu: goto label_16367c;
        case 0x163690u: goto label_163690;
        case 0x1636a8u: goto label_1636a8;
        case 0x1636bcu: goto label_1636bc;
        case 0x163704u: goto label_163704;
        default: break;
    }

    ctx->pc = 0x1635f0u;

    // 0x1635f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1635f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1635f4: 0x30af0007  andi        $t7, $a1, 0x7
    ctx->pc = 0x1635f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1635f8: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1635f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1635fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1635fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x163600: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x163600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x163604: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x163604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x163608: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x163608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x16360c: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x16360cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x163610: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x163610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x163614: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x163614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x163618: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x163618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x16361c: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x16361cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x163620: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x163620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x163624: 0x15e0003b  bnez        $t7, . + 4 + (0x3B << 2)
    ctx->pc = 0x163624u;
    {
        const bool branch_taken_0x163624 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163624u;
        // 0x163628: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163624) {
            ctx->pc = 0x163714u;
            goto label_163714;
        }
    }
    ctx->pc = 0x16362Cu;
    // 0x16362c: 0x5f0c2  srl         $fp, $a1, 3
    ctx->pc = 0x16362cu;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x163630: 0x13c00037  beqz        $fp, . + 4 + (0x37 << 2)
    ctx->pc = 0x163630u;
    {
        const bool branch_taken_0x163630 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x163634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163630u;
        // 0x163634: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163630) {
            ctx->pc = 0x163710u;
            goto label_163710;
        }
    }
    ctx->pc = 0x163638u;
    // 0x163638: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x163638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16363c: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x16363cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x163640: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x163640u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x163644: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x163644u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x163648: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x163648u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_16364c:
    // 0x16364c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16364cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163650: 0xc058cc2  jal         func_163308
    ctx->pc = 0x163650u;
    SET_GPR_U32(ctx, 31, 0x163658u);
    ctx->pc = 0x163654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163650u;
    // 0x163654: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163308u, 0x163650u, 0x163658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163658u;
label_163658:
    // 0x163658: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x163658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16365c: 0x8a2c0003  lwl         $t4, 0x3($s1)
    ctx->pc = 0x16365cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x163660: 0x9a2c0000  lwr         $t4, 0x0($s1)
    ctx->pc = 0x163660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x163664: 0xabac0003  swl         $t4, 0x3($sp)
    ctx->pc = 0x163664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x163668: 0xbbac0000  swr         $t4, 0x0($sp)
    ctx->pc = 0x163668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16366c: 0x8a2c0007  lwl         $t4, 0x7($s1)
    ctx->pc = 0x16366cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x163670: 0x9a2c0004  lwr         $t4, 0x4($s1)
    ctx->pc = 0x163670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x163674: 0xabac0013  swl         $t4, 0x13($sp)
    ctx->pc = 0x163674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x163678: 0xbbac0010  swr         $t4, 0x10($sp)
    ctx->pc = 0x163678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_16367c:
    // 0x16367c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16367cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x163680: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x163680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163684: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x163684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163688: 0xc058cf6  jal         func_1633D8
    ctx->pc = 0x163688u;
    SET_GPR_U32(ctx, 31, 0x163690u);
    ctx->pc = 0x16368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163688u;
    // 0x16368c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1633D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633D8u, 0x163688u, 0x163690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163690u;
label_163690:
    // 0x163690: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x163690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163698: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x163698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16369c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16369cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1636a0: 0xc058caa  jal         func_1632A8
    ctx->pc = 0x1636A0u;
    SET_GPR_U32(ctx, 31, 0x1636A8u);
    ctx->pc = 0x1636A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636A0u;
    // 0x1636a4: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1632A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1632A8u, 0x1636A0u, 0x1636A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636A8u;
label_1636a8:
    // 0x1636a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1636a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1636ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1636acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1636b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1636b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1636b4: 0xc058ba8  jal         func_162EA0
    ctx->pc = 0x1636B4u;
    SET_GPR_U32(ctx, 31, 0x1636BCu);
    ctx->pc = 0x1636B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636B4u;
    // 0x1636b8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162EA0u, 0x1636B4u, 0x1636BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636BCu;
label_1636bc:
    // 0x1636bc: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1636bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1636c0: 0x2e0d0010  sltiu       $t5, $s0, 0x10
    ctx->pc = 0x1636c0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1636c4: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1636c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1636c8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1636c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1636cc: 0x15a0ffeb  bnez        $t5, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1636CCu;
    {
        const bool branch_taken_0x1636cc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1636D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636CCu;
        // 0x1636d0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1636cc) {
            ctx->pc = 0x16367Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16367c;
        }
    }
    ctx->pc = 0x1636D4u;
    // 0x1636d4: 0x8bac0003  lwl         $t4, 0x3($sp)
    ctx->pc = 0x1636d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x1636d8: 0x9bac0000  lwr         $t4, 0x0($sp)
    ctx->pc = 0x1636d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x1636dc: 0xaa2c0003  swl         $t4, 0x3($s1)
    ctx->pc = 0x1636dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1636e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1636e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1636e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1636e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1636e8: 0xba2c0000  swr         $t4, 0x0($s1)
    ctx->pc = 0x1636e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1636ec: 0x8bac0013  lwl         $t4, 0x13($sp)
    ctx->pc = 0x1636ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x1636f0: 0x9bac0010  lwr         $t4, 0x10($sp)
    ctx->pc = 0x1636f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x1636f4: 0xaa2c0007  swl         $t4, 0x7($s1)
    ctx->pc = 0x1636f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1636f8: 0xba2c0004  swr         $t4, 0x4($s1)
    ctx->pc = 0x1636f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1636fc: 0xc058cca  jal         func_163328
    ctx->pc = 0x1636FCu;
    SET_GPR_U32(ctx, 31, 0x163704u);
    ctx->pc = 0x163700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636FCu;
    // 0x163700: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163328u, 0x1636FCu, 0x163704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163704u;
label_163704:
    // 0x163704: 0x2fe782b  sltu        $t7, $s7, $fp
    ctx->pc = 0x163704u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x163708: 0x15e0ffd0  bnez        $t7, . + 4 + (-0x30 << 2)
    ctx->pc = 0x163708u;
    {
        const bool branch_taken_0x163708 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163708u;
        // 0x16370c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163708) {
            ctx->pc = 0x16364Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16364c;
        }
    }
    ctx->pc = 0x163710u;
label_163710:
    // 0x163710: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x163710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163714:
    // 0x163714: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x163714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163718: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x163718u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x16371c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x16371cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x163720: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x163720u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x163724: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x163724u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x163728: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x163728u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16372c: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x16372cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x163730: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x163730u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x163734: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x163734u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x163738: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x163738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x16373c: 0x3e00008  jr          $ra
    ctx->pc = 0x16373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16373Cu;
        // 0x163740: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163744u;
    // 0x163744: 0x0  nop
    ctx->pc = 0x163744u;
    // NOP
    ctx->pc = 0x163748u;
}
