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

// Function: sub_00163748
// Address: 0x163748 - 0x1638a8
void sub_00163748_0x163748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163748_0x163748");
#endif

    switch (ctx->pc) {
        case 0x1637acu: goto label_1637ac;
        case 0x1637b8u: goto label_1637b8;
        case 0x1637dcu: goto label_1637dc;
        case 0x1637f0u: goto label_1637f0;
        case 0x163808u: goto label_163808;
        case 0x16381cu: goto label_16381c;
        case 0x163864u: goto label_163864;
        default: break;
    }

    ctx->pc = 0x163748u;

    // 0x163748: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x163748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x16374c: 0x30af0007  andi        $t7, $a1, 0x7
    ctx->pc = 0x16374cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x163750: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x163750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x163754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x163754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x163758: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x163758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x16375c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x16375cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x163760: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x163760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x163764: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x163764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x163768: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x163768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x16376c: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x16376cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x163770: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x163770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
    // 0x163774: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x163774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x163778: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x163778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
    // 0x16377c: 0x15e0003e  bnez        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x16377Cu;
    {
        const bool branch_taken_0x16377c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16377Cu;
        // 0x163780: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16377c) {
            ctx->pc = 0x163878u;
            goto label_163878;
        }
    }
    ctx->pc = 0x163784u;
    // 0x163784: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x163784u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x163788: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x163788u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16378c: 0x10a00039  beqz        $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x16378Cu;
    {
        const bool branch_taken_0x16378c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x163790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16378Cu;
        // 0x163790: 0xafa50060  sw          $a1, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16378c) {
            ctx->pc = 0x163874u;
            goto label_163874;
        }
    }
    ctx->pc = 0x163794u;
    // 0x163794: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x163794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163798: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x163798u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x16379c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x16379cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1637a0: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x1637a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1637a4: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x1637a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1637a8: 0x24150010  addiu       $s5, $zero, 0x10
    ctx->pc = 0x1637a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1637ac:
    // 0x1637ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1637acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637b0: 0xc058cc2  jal         func_163308
    ctx->pc = 0x1637B0u;
    SET_GPR_U32(ctx, 31, 0x1637B8u);
    ctx->pc = 0x1637B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1637B0u;
    // 0x1637b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163308u, 0x1637B0u, 0x1637B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1637B8u;
label_1637b8:
    // 0x1637b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1637b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637bc: 0x8a2c0003  lwl         $t4, 0x3($s1)
    ctx->pc = 0x1637bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x1637c0: 0x9a2c0000  lwr         $t4, 0x0($s1)
    ctx->pc = 0x1637c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x1637c4: 0xabac0003  swl         $t4, 0x3($sp)
    ctx->pc = 0x1637c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1637c8: 0xbbac0000  swr         $t4, 0x0($sp)
    ctx->pc = 0x1637c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1637cc: 0x8a2c0007  lwl         $t4, 0x7($s1)
    ctx->pc = 0x1637ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x1637d0: 0x9a2c0004  lwr         $t4, 0x4($s1)
    ctx->pc = 0x1637d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x1637d4: 0xabac0013  swl         $t4, 0x13($sp)
    ctx->pc = 0x1637d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1637d8: 0xbbac0010  swr         $t4, 0x10($sp)
    ctx->pc = 0x1637d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_1637dc:
    // 0x1637dc: 0x2b02823  subu        $a1, $s5, $s0
    ctx->pc = 0x1637dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1637e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1637e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1637e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637e8: 0xc058cf6  jal         func_1633D8
    ctx->pc = 0x1637E8u;
    SET_GPR_U32(ctx, 31, 0x1637F0u);
    ctx->pc = 0x1637ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1637E8u;
    // 0x1637ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1633D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633D8u, 0x1637E8u, 0x1637F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1637F0u;
label_1637f0:
    // 0x1637f0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1637f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1637f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1637f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1637f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1637fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163800: 0xc058caa  jal         func_1632A8
    ctx->pc = 0x163800u;
    SET_GPR_U32(ctx, 31, 0x163808u);
    ctx->pc = 0x163804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163800u;
    // 0x163804: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1632A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1632A8u, 0x163800u, 0x163808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163808u;
label_163808:
    // 0x163808: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x163808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16380c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x16380cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163810: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x163810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163814: 0xc058ba8  jal         func_162EA0
    ctx->pc = 0x163814u;
    SET_GPR_U32(ctx, 31, 0x16381Cu);
    ctx->pc = 0x163818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163814u;
    // 0x163818: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162EA0u, 0x163814u, 0x16381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16381Cu;
label_16381c:
    // 0x16381c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x16381cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163820: 0x2e0d0010  sltiu       $t5, $s0, 0x10
    ctx->pc = 0x163820u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x163824: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x163824u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163828: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x163828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x16382c: 0x15a0ffeb  bnez        $t5, . + 4 + (-0x15 << 2)
    ctx->pc = 0x16382Cu;
    {
        const bool branch_taken_0x16382c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x163830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16382Cu;
        // 0x163830: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16382c) {
            ctx->pc = 0x1637DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1637dc;
        }
    }
    ctx->pc = 0x163834u;
    // 0x163834: 0x8bac0003  lwl         $t4, 0x3($sp)
    ctx->pc = 0x163834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x163838: 0x9bac0000  lwr         $t4, 0x0($sp)
    ctx->pc = 0x163838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x16383c: 0xaa2c0003  swl         $t4, 0x3($s1)
    ctx->pc = 0x16383cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x163840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163844: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163848: 0xba2c0000  swr         $t4, 0x0($s1)
    ctx->pc = 0x163848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16384c: 0x8bac0013  lwl         $t4, 0x13($sp)
    ctx->pc = 0x16384cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x163850: 0x9bac0010  lwr         $t4, 0x10($sp)
    ctx->pc = 0x163850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x163854: 0xaa2c0007  swl         $t4, 0x7($s1)
    ctx->pc = 0x163854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x163858: 0xba2c0004  swr         $t4, 0x4($s1)
    ctx->pc = 0x163858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16385c: 0xc058cca  jal         func_163328
    ctx->pc = 0x16385Cu;
    SET_GPR_U32(ctx, 31, 0x163864u);
    ctx->pc = 0x163860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16385Cu;
    // 0x163860: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163328u, 0x16385Cu, 0x163864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163864u;
label_163864:
    // 0x163864: 0x8fac0060  lw          $t4, 0x60($sp)
    ctx->pc = 0x163864u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163868: 0x3cc782b  sltu        $t7, $fp, $t4
    ctx->pc = 0x163868u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x16386c: 0x15e0ffcf  bnez        $t7, . + 4 + (-0x31 << 2)
    ctx->pc = 0x16386Cu;
    {
        const bool branch_taken_0x16386c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16386Cu;
        // 0x163870: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16386c) {
            ctx->pc = 0x1637ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1637ac;
        }
    }
    ctx->pc = 0x163874u;
label_163874:
    // 0x163874: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x163874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163878:
    // 0x163878: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x163878u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16387c: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x16387cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x163880: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x163880u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x163884: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x163884u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x163888: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x163888u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16388c: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x16388cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x163890: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x163890u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x163894: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x163894u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x163898: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x163898u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16389c: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x16389cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1638a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1638A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1638A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1638A0u;
        // 0x1638a4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1638A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1638A8u;
}
