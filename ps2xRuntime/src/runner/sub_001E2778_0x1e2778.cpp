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

// Function: sub_001E2778
// Address: 0x1e2778 - 0x1e29e8
void sub_001E2778_0x1e2778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2778_0x1e2778");
#endif

    switch (ctx->pc) {
        case 0x1e27dcu: goto label_1e27dc;
        case 0x1e280cu: goto label_1e280c;
        case 0x1e2838u: goto label_1e2838;
        case 0x1e2848u: goto label_1e2848;
        case 0x1e2928u: goto label_1e2928;
        case 0x1e2938u: goto label_1e2938;
        default: break;
    }

    ctx->pc = 0x1e2778u;

    // 0x1e2778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e2778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e277c: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x1e277cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e2780: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e2780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e2784: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e2784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e2788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e278c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1e278cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2790: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1e2790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e2794: 0x8c820820  lw          $v0, 0x820($a0)
    ctx->pc = 0x1e2794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2080)));
    // 0x1e2798: 0x435018  mult        $t2, $v0, $v1
    ctx->pc = 0x1e2798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1e279c: 0x1441021  addu        $v0, $t2, $a0
    ctx->pc = 0x1e279cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x1e27a0: 0xac4906dc  sw          $t1, 0x6DC($v0)
    ctx->pc = 0x1e27a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 9));
    // 0x1e27a4: 0xac8901c0  sw          $t1, 0x1C0($a0)
    ctx->pc = 0x1e27a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 9));
    // 0x1e27a8: 0x8c820160  lw          $v0, 0x160($a0)
    ctx->pc = 0x1e27a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x1e27ac: 0x54480006  bnel        $v0, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E27ACu;
    {
        const bool branch_taken_0x1e27ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x1e27ac) {
            ctx->pc = 0x1E27B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E27ACu;
            // 0x1e27b0: 0x8c830184  lw          $v1, 0x184($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E27C8u;
            goto label_1e27c8;
        }
    }
    ctx->pc = 0x1E27B4u;
    // 0x1e27b4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1e27b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1e27b8: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x1e27b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x1e27bc: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1e27bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1e27c0: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1e27c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x1e27c4: 0x8c830184  lw          $v1, 0x184($a0)
    ctx->pc = 0x1e27c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
label_1e27c8:
    // 0x1e27c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e27c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e27cc: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E27CCu;
    {
        const bool branch_taken_0x1e27cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e27cc) {
            ctx->pc = 0x1E27D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E27CCu;
            // 0x1e27d0: 0xacc90000  sw          $t1, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E27DCu;
            goto label_1e27dc;
        }
    }
    ctx->pc = 0x1E27D4u;
    // 0x1e27d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E27D4u;
    {
        const bool branch_taken_0x1e27d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E27D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E27D4u;
        // 0x1e27d8: 0xacc80000  sw          $t0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e27d4) {
            ctx->pc = 0x1E27F0u;
            goto label_1e27f0;
        }
    }
    ctx->pc = 0x1E27DCu;
label_1e27dc:
    // 0x1e27dc: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x1e27dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x1e27e0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1e27e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x1e27e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e27e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e27e8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1e27e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1e27ec: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x1e27ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_1e27f0:
    // 0x1e27f0: 0x8c830160  lw          $v1, 0x160($a0)
    ctx->pc = 0x1e27f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x1e27f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e27f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e27f8: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E27F8u;
    {
        const bool branch_taken_0x1e27f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e27f8) {
            ctx->pc = 0x1E27FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E27F8u;
            // 0x1e27fc: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2814u;
            goto label_1e2814;
        }
    }
    ctx->pc = 0x1E2800u;
    // 0x1e2800: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e2800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e2804: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E2804u;
    SET_GPR_U32(ctx, 31, 0x1E280Cu);
    ctx->pc = 0x1E2808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2804u;
    // 0x1e2808: 0x24a52fc0  addiu       $a1, $a1, 0x2FC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E2804u, 0x1E280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E280Cu;
label_1e280c:
    // 0x1e280c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e280cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2810: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1e2810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1e2814:
    // 0x1e2814: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1e2814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1e2818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e2818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e281c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x1e281cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2820: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1e2820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1e2824: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1e2824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1e2828: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e2828u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e282c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E282Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E282Cu;
        // 0x1e2830: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E282Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2834u;
    // 0x1e2834: 0x0  nop
    ctx->pc = 0x1e2834u;
    // NOP
label_1e2838:
    // 0x1e2838: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1e2838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e283c: 0x3c0a001e  lui         $t2, 0x1E
    ctx->pc = 0x1e283cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)30 << 16));
    // 0x1e2840: 0x254a29d0  addiu       $t2, $t2, 0x29D0
    ctx->pc = 0x1e2840u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 10704));
    // 0x1e2844: 0x79430000  lq          $v1, 0x0($t2)
    ctx->pc = 0x1e2844u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x1E29D0u));
label_1e2848:
    // 0x1e2848: 0x78c80000  lq          $t0, 0x0($a2)
    ctx->pc = 0x1e2848u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e284c: 0x2042fffc  addi        $v0, $v0, -0x4
    ctx->pc = 0x1e284cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x1e2850: 0x78c90010  lq          $t1, 0x10($a2)
    ctx->pc = 0x1e2850u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1e2854: 0x78ca0020  lq          $t2, 0x20($a2)
    ctx->pc = 0x1e2854u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1e2858: 0x78cb0030  lq          $t3, 0x30($a2)
    ctx->pc = 0x1e2858u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1e285c: 0x78cc0040  lq          $t4, 0x40($a2)
    ctx->pc = 0x1e285cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x1e2860: 0x78cd0050  lq          $t5, 0x50($a2)
    ctx->pc = 0x1e2860u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x1e2864: 0x78ce0060  lq          $t6, 0x60($a2)
    ctx->pc = 0x1e2864u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1e2868: 0x78cf0070  lq          $t7, 0x70($a2)
    ctx->pc = 0x1e2868u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x1e286c: 0x78b90000  lq          $t9, 0x0($a1)
    ctx->pc = 0x1e286cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2870: 0x71194108  paddh       $t0, $t0, $t9
    ctx->pc = 0x1e2870u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 25)));
    // 0x1e2874: 0x78b90010  lq          $t9, 0x10($a1)
    ctx->pc = 0x1e2874u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1e2878: 0x710341e8  pminh       $t0, $t0, $v1
    ctx->pc = 0x1e2878u;
    SET_GPR_VEC(ctx, 8, PS2_PMINH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 3)));
    // 0x1e287c: 0x710041c8  pmaxh       $t0, $t0, $zero
    ctx->pc = 0x1e287cu;
    SET_GPR_VEC(ctx, 8, PS2_PMAXH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1e2880: 0x71394908  paddh       $t1, $t1, $t9
    ctx->pc = 0x1e2880u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x1e2884: 0x78b90020  lq          $t9, 0x20($a1)
    ctx->pc = 0x1e2884u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1e2888: 0x712349e8  pminh       $t1, $t1, $v1
    ctx->pc = 0x1e2888u;
    SET_GPR_VEC(ctx, 9, PS2_PMINH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 3)));
    // 0x1e288c: 0x712049c8  pmaxh       $t1, $t1, $zero
    ctx->pc = 0x1e288cu;
    SET_GPR_VEC(ctx, 9, PS2_PMAXH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x1e2890: 0x71284ec8  ppacb       $t1, $t1, $t0
    ctx->pc = 0x1e2890u;
    SET_GPR_VEC(ctx, 9, PS2_PPACB(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e2894: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x1e2894u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x1e2898: 0x714351e8  pminh       $t2, $t2, $v1
    ctx->pc = 0x1e2898u;
    SET_GPR_VEC(ctx, 10, PS2_PMINH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 3)));
    // 0x1e289c: 0x78b90030  lq          $t9, 0x30($a1)
    ctx->pc = 0x1e289cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1e28a0: 0x714051c8  pmaxh       $t2, $t2, $zero
    ctx->pc = 0x1e28a0u;
    SET_GPR_VEC(ctx, 10, PS2_PMAXH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e28a4: 0x71795908  paddh       $t3, $t3, $t9
    ctx->pc = 0x1e28a4u;
    SET_GPR_VEC(ctx, 11, PS2_PADDH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 25)));
    // 0x1e28a8: 0x78b90040  lq          $t9, 0x40($a1)
    ctx->pc = 0x1e28a8u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x1e28ac: 0x716359e8  pminh       $t3, $t3, $v1
    ctx->pc = 0x1e28acu;
    SET_GPR_VEC(ctx, 11, PS2_PMINH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 3)));
    // 0x1e28b0: 0x716059c8  pmaxh       $t3, $t3, $zero
    ctx->pc = 0x1e28b0u;
    SET_GPR_VEC(ctx, 11, PS2_PMAXH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x1e28b4: 0x716a5ec8  ppacb       $t3, $t3, $t2
    ctx->pc = 0x1e28b4u;
    SET_GPR_VEC(ctx, 11, PS2_PPACB(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
    // 0x1e28b8: 0x71996108  paddh       $t4, $t4, $t9
    ctx->pc = 0x1e28b8u;
    SET_GPR_VEC(ctx, 12, PS2_PADDH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 25)));
    // 0x1e28bc: 0x78b90050  lq          $t9, 0x50($a1)
    ctx->pc = 0x1e28bcu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x1e28c0: 0x718361e8  pminh       $t4, $t4, $v1
    ctx->pc = 0x1e28c0u;
    SET_GPR_VEC(ctx, 12, PS2_PMINH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 3)));
    // 0x1e28c4: 0x718061c8  pmaxh       $t4, $t4, $zero
    ctx->pc = 0x1e28c4u;
    SET_GPR_VEC(ctx, 12, PS2_PMAXH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    // 0x1e28c8: 0x71b96908  paddh       $t5, $t5, $t9
    ctx->pc = 0x1e28c8u;
    SET_GPR_VEC(ctx, 13, PS2_PADDH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 25)));
    // 0x1e28cc: 0x78b90060  lq          $t9, 0x60($a1)
    ctx->pc = 0x1e28ccu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1e28d0: 0x71a369e8  pminh       $t5, $t5, $v1
    ctx->pc = 0x1e28d0u;
    SET_GPR_VEC(ctx, 13, PS2_PMINH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 3)));
    // 0x1e28d4: 0x71a069c8  pmaxh       $t5, $t5, $zero
    ctx->pc = 0x1e28d4u;
    SET_GPR_VEC(ctx, 13, PS2_PMAXH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
    // 0x1e28d8: 0x71ac6ec8  ppacb       $t5, $t5, $t4
    ctx->pc = 0x1e28d8u;
    SET_GPR_VEC(ctx, 13, PS2_PPACB(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x1e28dc: 0x71d97108  paddh       $t6, $t6, $t9
    ctx->pc = 0x1e28dcu;
    SET_GPR_VEC(ctx, 14, PS2_PADDH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 25)));
    // 0x1e28e0: 0x78b90070  lq          $t9, 0x70($a1)
    ctx->pc = 0x1e28e0u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x1e28e4: 0x71c371e8  pminh       $t6, $t6, $v1
    ctx->pc = 0x1e28e4u;
    SET_GPR_VEC(ctx, 14, PS2_PMINH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 3)));
    // 0x1e28e8: 0x71c071c8  pmaxh       $t6, $t6, $zero
    ctx->pc = 0x1e28e8u;
    SET_GPR_VEC(ctx, 14, PS2_PMAXH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 0)));
    // 0x1e28ec: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x1e28ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x1e28f0: 0x71f97908  paddh       $t7, $t7, $t9
    ctx->pc = 0x1e28f0u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x1e28f4: 0x71e379e8  pminh       $t7, $t7, $v1
    ctx->pc = 0x1e28f4u;
    SET_GPR_VEC(ctx, 15, PS2_PMINH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x1e28f8: 0x71e079c8  pmaxh       $t7, $t7, $zero
    ctx->pc = 0x1e28f8u;
    SET_GPR_VEC(ctx, 15, PS2_PMAXH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x1e28fc: 0x71ee7ec8  ppacb       $t7, $t7, $t6
    ctx->pc = 0x1e28fcu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1e2900: 0x7c8b0010  sq          $t3, 0x10($a0)
    ctx->pc = 0x1e2900u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 11));
    // 0x1e2904: 0x7c8d0020  sq          $t5, 0x20($a0)
    ctx->pc = 0x1e2904u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 13));
    // 0x1e2908: 0x7c8f0030  sq          $t7, 0x30($a0)
    ctx->pc = 0x1e2908u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 15));
    // 0x1e290c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e290cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e2910: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1e2910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1e2914: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1E2914u;
    {
        const bool branch_taken_0x1e2914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2914u;
        // 0x1e2918: 0x24c60080  addiu       $a2, $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2914) {
            ctx->pc = 0x1E2848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2848;
        }
    }
    ctx->pc = 0x1E291Cu;
    // 0x1e291c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E291Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E291Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2924u;
    // 0x1e2924: 0x0  nop
    ctx->pc = 0x1e2924u;
    // NOP
label_1e2928:
    // 0x1e2928: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1e2928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e292c: 0x3c0a001e  lui         $t2, 0x1E
    ctx->pc = 0x1e292cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)30 << 16));
    // 0x1e2930: 0x254a29d0  addiu       $t2, $t2, 0x29D0
    ctx->pc = 0x1e2930u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 10704));
    // 0x1e2934: 0x79430000  lq          $v1, 0x0($t2)
    ctx->pc = 0x1e2934u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x1E29D0u));
label_1e2938:
    // 0x1e2938: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1e2938u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e293c: 0x2042fffc  addi        $v0, $v0, -0x4
    ctx->pc = 0x1e293cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x1e2940: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x1e2940u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2944: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e2944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e2948: 0x7b290010  lq          $t1, 0x10($t9)
    ctx->pc = 0x1e2948u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 25), 16)));
    // 0x1e294c: 0x7b2a0020  lq          $t2, 0x20($t9)
    ctx->pc = 0x1e294cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 25), 32)));
    // 0x1e2950: 0x7b2b0030  lq          $t3, 0x30($t9)
    ctx->pc = 0x1e2950u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x1e2954: 0x7b2c0040  lq          $t4, 0x40($t9)
    ctx->pc = 0x1e2954u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 25), 64)));
    // 0x1e2958: 0x7b2d0050  lq          $t5, 0x50($t9)
    ctx->pc = 0x1e2958u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 25), 80)));
    // 0x1e295c: 0x7b2e0060  lq          $t6, 0x60($t9)
    ctx->pc = 0x1e295cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 25), 96)));
    // 0x1e2960: 0x7b2f0070  lq          $t7, 0x70($t9)
    ctx->pc = 0x1e2960u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 25), 112)));
    // 0x1e2964: 0x710341e8  pminh       $t0, $t0, $v1
    ctx->pc = 0x1e2964u;
    SET_GPR_VEC(ctx, 8, PS2_PMINH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 3)));
    // 0x1e2968: 0x710041c8  pmaxh       $t0, $t0, $zero
    ctx->pc = 0x1e2968u;
    SET_GPR_VEC(ctx, 8, PS2_PMAXH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1e296c: 0x712349e8  pminh       $t1, $t1, $v1
    ctx->pc = 0x1e296cu;
    SET_GPR_VEC(ctx, 9, PS2_PMINH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 3)));
    // 0x1e2970: 0x712049c8  pmaxh       $t1, $t1, $zero
    ctx->pc = 0x1e2970u;
    SET_GPR_VEC(ctx, 9, PS2_PMAXH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x1e2974: 0x71284ec8  ppacb       $t1, $t1, $t0
    ctx->pc = 0x1e2974u;
    SET_GPR_VEC(ctx, 9, PS2_PPACB(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e2978: 0x714351e8  pminh       $t2, $t2, $v1
    ctx->pc = 0x1e2978u;
    SET_GPR_VEC(ctx, 10, PS2_PMINH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 3)));
    // 0x1e297c: 0x714051c8  pmaxh       $t2, $t2, $zero
    ctx->pc = 0x1e297cu;
    SET_GPR_VEC(ctx, 10, PS2_PMAXH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e2980: 0x716359e8  pminh       $t3, $t3, $v1
    ctx->pc = 0x1e2980u;
    SET_GPR_VEC(ctx, 11, PS2_PMINH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 3)));
    // 0x1e2984: 0x716059c8  pmaxh       $t3, $t3, $zero
    ctx->pc = 0x1e2984u;
    SET_GPR_VEC(ctx, 11, PS2_PMAXH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x1e2988: 0x716a5ec8  ppacb       $t3, $t3, $t2
    ctx->pc = 0x1e2988u;
    SET_GPR_VEC(ctx, 11, PS2_PPACB(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
    // 0x1e298c: 0x718361e8  pminh       $t4, $t4, $v1
    ctx->pc = 0x1e298cu;
    SET_GPR_VEC(ctx, 12, PS2_PMINH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 3)));
    // 0x1e2990: 0x718061c8  pmaxh       $t4, $t4, $zero
    ctx->pc = 0x1e2990u;
    SET_GPR_VEC(ctx, 12, PS2_PMAXH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    // 0x1e2994: 0x71a369e8  pminh       $t5, $t5, $v1
    ctx->pc = 0x1e2994u;
    SET_GPR_VEC(ctx, 13, PS2_PMINH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 3)));
    // 0x1e2998: 0x71a069c8  pmaxh       $t5, $t5, $zero
    ctx->pc = 0x1e2998u;
    SET_GPR_VEC(ctx, 13, PS2_PMAXH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
    // 0x1e299c: 0x71ac6ec8  ppacb       $t5, $t5, $t4
    ctx->pc = 0x1e299cu;
    SET_GPR_VEC(ctx, 13, PS2_PPACB(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x1e29a0: 0x71c371e8  pminh       $t6, $t6, $v1
    ctx->pc = 0x1e29a0u;
    SET_GPR_VEC(ctx, 14, PS2_PMINH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 3)));
    // 0x1e29a4: 0x71c071c8  pmaxh       $t6, $t6, $zero
    ctx->pc = 0x1e29a4u;
    SET_GPR_VEC(ctx, 14, PS2_PMAXH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 0)));
    // 0x1e29a8: 0x71e379e8  pminh       $t7, $t7, $v1
    ctx->pc = 0x1e29a8u;
    SET_GPR_VEC(ctx, 15, PS2_PMINH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x1e29ac: 0x71e079c8  pmaxh       $t7, $t7, $zero
    ctx->pc = 0x1e29acu;
    SET_GPR_VEC(ctx, 15, PS2_PMAXH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x1e29b0: 0x71ee7ec8  ppacb       $t7, $t7, $t6
    ctx->pc = 0x1e29b0u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1e29b4: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x1e29b4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x1e29b8: 0x7c8b0010  sq          $t3, 0x10($a0)
    ctx->pc = 0x1e29b8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 11));
    // 0x1e29bc: 0x7c8d0020  sq          $t5, 0x20($a0)
    ctx->pc = 0x1e29bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 13));
    // 0x1e29c0: 0x7c8f0030  sq          $t7, 0x30($a0)
    ctx->pc = 0x1e29c0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 15));
    // 0x1e29c4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1E29C4u;
    {
        const bool branch_taken_0x1e29c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E29C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29C4u;
        // 0x1e29c8: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29c4) {
            ctx->pc = 0x1E2938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2938;
        }
    }
    ctx->pc = 0x1E29CCu;
    // 0x1e29cc: 0x0  nop
    ctx->pc = 0x1e29ccu;
    // NOP
    // 0x1e29d0: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1e29d0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x1e29d4: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1e29d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x1e29d8: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1e29d8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x1e29dc: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1e29dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x1e29e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E29E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E29E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E29E8u;
}
