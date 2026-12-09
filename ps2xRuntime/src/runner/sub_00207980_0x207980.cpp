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

// Function: sub_00207980
// Address: 0x207980 - 0x207bb0
void sub_00207980_0x207980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207980_0x207980");
#endif

    switch (ctx->pc) {
        case 0x207a08u: goto label_207a08;
        case 0x207a94u: goto label_207a94;
        case 0x207ab8u: goto label_207ab8;
        case 0x207ad4u: goto label_207ad4;
        case 0x207b68u: goto label_207b68;
        default: break;
    }

    ctx->pc = 0x207980u;

    // 0x207980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x207980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x207984: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x207984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207988: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x207988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x20798c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x20798cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x207990: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x207990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x207994: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x207994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x207998: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x207998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x20799c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x20799cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x2079a0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x2079a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x2079a4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x2079a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x2079a8: 0x8cb20010  lw          $s2, 0x10($a1)
    ctx->pc = 0x2079a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2079ac: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x2079acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2079b0: 0x1f2782a  slt         $t7, $t7, $s2
    ctx->pc = 0x2079b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2079b4: 0x15e00074  bnez        $t7, . + 4 + (0x74 << 2)
    ctx->pc = 0x2079B4u;
    {
        const bool branch_taken_0x2079b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2079B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2079B4u;
        // 0x2079b8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2079b4) {
            ctx->pc = 0x207B88u;
            goto label_207b88;
        }
    }
    ctx->pc = 0x2079BCu;
    // 0x2079bc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2079bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2079c0: 0x24a70014  addiu       $a3, $a1, 0x14
    ctx->pc = 0x2079c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x2079c4: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x2079c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2079c8: 0x24930014  addiu       $s3, $a0, 0x14
    ctx->pc = 0x2079c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x2079cc: 0xef8021  addu        $s0, $a3, $t7
    ctx->pc = 0x2079ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x2079d0: 0x26f2021  addu        $a0, $s3, $t7
    ctx->pc = 0x2079d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x2079d4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2079d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2079d8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2079d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2079dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2079dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2079e0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2079e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2079e4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2079e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2079e8: 0x6e001b  divu        $zero, $v1, $t6
    ctx->pc = 0x2079e8u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2079ec: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2079ECu;
    {
        const bool branch_taken_0x2079ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2079ec) {
            ctx->pc = 0x2079F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2079ECu;
            // 0x2079f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2079F4u;
            goto label_2079f4;
        }
    }
    ctx->pc = 0x2079F4u;
label_2079f4:
    // 0x2079f4: 0x8812  mflo        $s1
    ctx->pc = 0x2079f4u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x2079f8: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2079F8u;
    {
        const bool branch_taken_0x2079f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2079FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2079F8u;
        // 0x2079fc: 0xa812  mflo        $s5 (Delay Slot)
        SET_GPR_U64(ctx, 21, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2079f8) {
            ctx->pc = 0x207AB0u;
            goto label_207ab0;
        }
    }
    ctx->pc = 0x207A00u;
    // 0x207a00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x207a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207a04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x207a04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_207a08:
    // 0x207a08: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x207a08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x207a0c: 0x8d0c0000  lw          $t4, 0x0($t0)
    ctx->pc = 0x207a0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x207a10: 0x316fffff  andi        $t7, $t3, 0xFFFF
    ctx->pc = 0x207a10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x207a14: 0xb6c02  srl         $t5, $t3, 16
    ctx->pc = 0x207a14u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x207a18: 0x1f17818  mult        $t7, $t7, $s1
    ctx->pc = 0x207a18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x207a1c: 0x71b16818  mult1       $t5, $t5, $s1
    ctx->pc = 0x207a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 17); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x207a20: 0x318effff  andi        $t6, $t4, 0xFFFF
    ctx->pc = 0x207a20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x207a24: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x207a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x207a28: 0xc6402  srl         $t4, $t4, 16
    ctx->pc = 0x207a28u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x207a2c: 0x207502b  sltu        $t2, $s0, $a3
    ctx->pc = 0x207a2cu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x207a30: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x207a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x207a34: 0x31ebffff  andi        $t3, $t7, 0xFFFF
    ctx->pc = 0x207a34u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x207a38: 0xf7c02  srl         $t7, $t7, 16
    ctx->pc = 0x207a38u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x207a3c: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x207a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x207a40: 0x1af4821  addu        $t1, $t5, $t7
    ctx->pc = 0x207a40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x207a44: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x207a44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x207a48: 0x312fffff  andi        $t7, $t1, 0xFFFF
    ctx->pc = 0x207a48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x207a4c: 0xa50e0000  sh          $t6, 0x0($t0)
    ctx->pc = 0x207a4cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x207a50: 0xe3403  sra         $a2, $t6, 16
    ctx->pc = 0x207a50u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 14), 16));
    // 0x207a54: 0x18f6023  subu        $t4, $t4, $t7
    ctx->pc = 0x207a54u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x207a58: 0x1866021  addu        $t4, $t4, $a2
    ctx->pc = 0x207a58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x207a5c: 0x94c02  srl         $t1, $t1, 16
    ctx->pc = 0x207a5cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x207a60: 0xa50c0002  sh          $t4, 0x2($t0)
    ctx->pc = 0x207a60u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x207a64: 0xc3403  sra         $a2, $t4, 16
    ctx->pc = 0x207a64u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 12), 16));
    // 0x207a68: 0x1140ffe7  beqz        $t2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x207A68u;
    {
        const bool branch_taken_0x207a68 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A68u;
        // 0x207a6c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a68) {
            ctx->pc = 0x207A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207a08;
        }
    }
    ctx->pc = 0x207A70u;
    // 0x207a70: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x207A70u;
    {
        const bool branch_taken_0x207a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x207A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A70u;
        // 0x207a74: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a70) {
            ctx->pc = 0x207AB0u;
            goto label_207ab0;
        }
    }
    ctx->pc = 0x207A78u;
    // 0x207a78: 0x264782b  sltu        $t7, $s3, $a0
    ctx->pc = 0x207a78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x207a7c: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x207A7Cu;
    {
        const bool branch_taken_0x207a7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x207a7c) {
            ctx->pc = 0x207A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207A7Cu;
            // 0x207a80: 0xae920010  sw          $s2, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207AB0u;
            goto label_207ab0;
        }
    }
    ctx->pc = 0x207A84u;
    // 0x207a84: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x207a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207a88: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x207A88u;
    {
        const bool branch_taken_0x207a88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207a88) {
            ctx->pc = 0x207A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207A88u;
            // 0x207a8c: 0xae920010  sw          $s2, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207AB0u;
            goto label_207ab0;
        }
    }
    ctx->pc = 0x207A90u;
    // 0x207a90: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x207a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_207a94:
    // 0x207a94: 0x264782b  sltu        $t7, $s3, $a0
    ctx->pc = 0x207a94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x207a98: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x207A98u;
    {
        const bool branch_taken_0x207a98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A98u;
        // 0x207a9c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a98) {
            ctx->pc = 0x207AACu;
            goto label_207aac;
        }
    }
    ctx->pc = 0x207AA0u;
    // 0x207aa0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x207aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207aa4: 0x11e0fffb  beqz        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x207AA4u;
    {
        const bool branch_taken_0x207aa4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AA4u;
        // 0x207aa8: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207aa4) {
            ctx->pc = 0x207A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207a94;
        }
    }
    ctx->pc = 0x207AACu;
label_207aac:
    // 0x207aac: 0xae920010  sw          $s2, 0x10($s4)
    ctx->pc = 0x207aacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
label_207ab0:
    // 0x207ab0: 0xc0825e4  jal         func_209790
    ctx->pc = 0x207AB0u;
    SET_GPR_U32(ctx, 31, 0x207AB8u);
    ctx->pc = 0x207AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207AB0u;
    // 0x207ab4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x207AB0u, 0x207AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AB8u;
label_207ab8:
    // 0x207ab8: 0x4400033  bltz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x207AB8u;
    {
        const bool branch_taken_0x207ab8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x207ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AB8u;
        // 0x207abc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ab8) {
            ctx->pc = 0x207B88u;
            goto label_207b88;
        }
    }
    ctx->pc = 0x207AC0u;
    // 0x207ac0: 0x26350001  addiu       $s5, $s1, 0x1
    ctx->pc = 0x207ac0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x207ac4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x207ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207ac8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x207ac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207acc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x207accu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207ad0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x207ad0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_207ad4:
    // 0x207ad4: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x207ad4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x207ad8: 0x8d0d0000  lw          $t5, 0x0($t0)
    ctx->pc = 0x207ad8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x207adc: 0x316fffff  andi        $t7, $t3, 0xFFFF
    ctx->pc = 0x207adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x207ae0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x207ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x207ae4: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x207ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x207ae8: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x207ae8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x207aec: 0x31ecffff  andi        $t4, $t7, 0xFFFF
    ctx->pc = 0x207aecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x207af0: 0xb5c02  srl         $t3, $t3, 16
    ctx->pc = 0x207af0u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x207af4: 0xf7c02  srl         $t7, $t7, 16
    ctx->pc = 0x207af4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x207af8: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x207af8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x207afc: 0x16f4821  addu        $t1, $t3, $t7
    ctx->pc = 0x207afcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x207b00: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x207b00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x207b04: 0x312fffff  andi        $t7, $t1, 0xFFFF
    ctx->pc = 0x207b04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x207b08: 0xa50e0000  sh          $t6, 0x0($t0)
    ctx->pc = 0x207b08u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x207b0c: 0xd6c02  srl         $t5, $t5, 16
    ctx->pc = 0x207b0cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x207b10: 0xe3403  sra         $a2, $t6, 16
    ctx->pc = 0x207b10u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 14), 16));
    // 0x207b14: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x207b14u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x207b18: 0x94c02  srl         $t1, $t1, 16
    ctx->pc = 0x207b18u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x207b1c: 0x1a66021  addu        $t4, $t5, $a2
    ctx->pc = 0x207b1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x207b20: 0x207782b  sltu        $t7, $s0, $a3
    ctx->pc = 0x207b20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x207b24: 0xa50c0002  sh          $t4, 0x2($t0)
    ctx->pc = 0x207b24u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x207b28: 0xc3403  sra         $a2, $t4, 16
    ctx->pc = 0x207b28u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 12), 16));
    // 0x207b2c: 0x11e0ffe9  beqz        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x207B2Cu;
    {
        const bool branch_taken_0x207b2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B2Cu;
        // 0x207b30: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b2c) {
            ctx->pc = 0x207AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ad4;
        }
    }
    ctx->pc = 0x207B34u;
    // 0x207b34: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x207b34u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x207b38: 0x26f2021  addu        $a0, $s3, $t7
    ctx->pc = 0x207b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x207b3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x207b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207b40: 0x15c00011  bnez        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x207B40u;
    {
        const bool branch_taken_0x207b40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B40u;
        // 0x207b44: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b40) {
            ctx->pc = 0x207B88u;
            goto label_207b88;
        }
    }
    ctx->pc = 0x207B48u;
    // 0x207b48: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x207b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x207b4c: 0x264782b  sltu        $t7, $s3, $a0
    ctx->pc = 0x207b4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x207b50: 0x51e0000d  beql        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x207B50u;
    {
        const bool branch_taken_0x207b50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x207b50) {
            ctx->pc = 0x207B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207B50u;
            // 0x207b54: 0xae920010  sw          $s2, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207B88u;
            goto label_207b88;
        }
    }
    ctx->pc = 0x207B58u;
    // 0x207b58: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x207b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207b5c: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x207B5Cu;
    {
        const bool branch_taken_0x207b5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207b5c) {
            ctx->pc = 0x207B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207B5Cu;
            // 0x207b60: 0xae920010  sw          $s2, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207B88u;
            goto label_207b88;
        }
    }
    ctx->pc = 0x207B64u;
    // 0x207b64: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x207b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_207b68:
    // 0x207b68: 0x264782b  sltu        $t7, $s3, $a0
    ctx->pc = 0x207b68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x207b6c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x207B6Cu;
    {
        const bool branch_taken_0x207b6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B6Cu;
        // 0x207b70: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b6c) {
            ctx->pc = 0x207B80u;
            goto label_207b80;
        }
    }
    ctx->pc = 0x207B74u;
    // 0x207b74: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x207b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207b78: 0x51e0fffb  beql        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x207B78u;
    {
        const bool branch_taken_0x207b78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x207b78) {
            ctx->pc = 0x207B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207B78u;
            // 0x207b7c: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207b68;
        }
    }
    ctx->pc = 0x207B80u;
label_207b80:
    // 0x207b80: 0xae920010  sw          $s2, 0x10($s4)
    ctx->pc = 0x207b80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
    // 0x207b84: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x207b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_207b88:
    // 0x207b88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x207b88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207b8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x207b8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207b90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x207b90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207b94: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x207b94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x207b98: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x207b98u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207b9c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x207b9cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x207ba0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x207ba0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207ba4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x207ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x207ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x207BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BA8u;
        // 0x207bac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207BB0u;
}
