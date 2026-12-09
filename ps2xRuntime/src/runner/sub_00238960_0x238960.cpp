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

// Function: sub_00238960
// Address: 0x238960 - 0x238cf0
void sub_00238960_0x238960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238960_0x238960");
#endif

    switch (ctx->pc) {
        case 0x238ac0u: goto label_238ac0;
        case 0x238ad0u: goto label_238ad0;
        case 0x238b68u: goto label_238b68;
        case 0x238b84u: goto label_238b84;
        case 0x238ba8u: goto label_238ba8;
        case 0x238bd8u: goto label_238bd8;
        case 0x238bf0u: goto label_238bf0;
        case 0x238c84u: goto label_238c84;
        case 0x238c9cu: goto label_238c9c;
        case 0x238cacu: goto label_238cac;
        case 0x238cd0u: goto label_238cd0;
        default: break;
    }

    ctx->pc = 0x238960u;

    // 0x238960: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x238960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x238964: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x238964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x238968: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x238968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x23896c: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x23896cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x238970: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238974: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x238974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x238978: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x238978u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23897c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x23897cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x238980: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x238980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238984: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x238984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x238988: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x238988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x23898c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x23898cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x238990: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x238990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x238994: 0x10ef0084  beq         $a3, $t7, . + 4 + (0x84 << 2)
    ctx->pc = 0x238994u;
    {
        const bool branch_taken_0x238994 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x238998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238994u;
        // 0x238998: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238994) {
            ctx->pc = 0x238BA8u;
            goto label_238ba8;
        }
    }
    ctx->pc = 0x23899Cu;
    // 0x23899c: 0x10e00020  beqz        $a3, . + 4 + (0x20 << 2)
    ctx->pc = 0x23899Cu;
    {
        const bool branch_taken_0x23899c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2389A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23899Cu;
        // 0x2389a0: 0x24e8ffc8  addiu       $t0, $a3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23899c) {
            ctx->pc = 0x238A20u;
            goto label_238a20;
        }
    }
    ctx->pc = 0x2389A4u;
    // 0x2389a4: 0x8d0e0004  lw          $t6, 0x4($t0)
    ctx->pc = 0x2389a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2389a8: 0x24ebffd4  addiu       $t3, $a3, -0x2C
    ctx->pc = 0x2389a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967252));
    // 0x2389ac: 0x8d0d0008  lw          $t5, 0x8($t0)
    ctx->pc = 0x2389acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2389b0: 0x24ea000c  addiu       $t2, $a3, 0xC
    ctx->pc = 0x2389b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x2389b4: 0x8cefffc8  lw          $t7, -0x38($a3)
    ctx->pc = 0x2389b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967240)));
    // 0x2389b8: 0xaced0008  sw          $t5, 0x8($a3)
    ctx->pc = 0x2389b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 13));
    // 0x2389bc: 0xacee0004  sw          $t6, 0x4($a3)
    ctx->pc = 0x2389bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 14));
    // 0x2389c0: 0xacef0000  sw          $t7, 0x0($a3)
    ctx->pc = 0x2389c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
    // 0x2389c4: 0x8cecffd4  lw          $t4, -0x2C($a3)
    ctx->pc = 0x2389c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967252)));
    // 0x2389c8: 0x8d6f0008  lw          $t7, 0x8($t3)
    ctx->pc = 0x2389c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x2389cc: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x2389ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x2389d0: 0xad4f0008  sw          $t7, 0x8($t2)
    ctx->pc = 0x2389d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 15));
    // 0x2389d4: 0xad4e0004  sw          $t6, 0x4($t2)
    ctx->pc = 0x2389d4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 14));
    // 0x2389d8: 0xacec000c  sw          $t4, 0xC($a3)
    ctx->pc = 0x2389d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 12));
    // 0x2389dc: 0x8d0f0034  lw          $t7, 0x34($t0)
    ctx->pc = 0x2389dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x2389e0: 0x8d0e0018  lw          $t6, 0x18($t0)
    ctx->pc = 0x2389e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x2389e4: 0x8d0d001c  lw          $t5, 0x1C($t0)
    ctx->pc = 0x2389e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x2389e8: 0x8d0c0020  lw          $t4, 0x20($t0)
    ctx->pc = 0x2389e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x2389ec: 0x8d0b0024  lw          $t3, 0x24($t0)
    ctx->pc = 0x2389ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x2389f0: 0x8d0a0028  lw          $t2, 0x28($t0)
    ctx->pc = 0x2389f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x2389f4: 0x8d09002c  lw          $t1, 0x2C($t0)
    ctx->pc = 0x2389f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x2389f8: 0xacef0034  sw          $t7, 0x34($a3)
    ctx->pc = 0x2389f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 15));
    // 0x2389fc: 0x8d080030  lw          $t0, 0x30($t0)
    ctx->pc = 0x2389fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x238a00: 0xacee0018  sw          $t6, 0x18($a3)
    ctx->pc = 0x238a00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 14));
    // 0x238a04: 0xaced001c  sw          $t5, 0x1C($a3)
    ctx->pc = 0x238a04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 13));
    // 0x238a08: 0xacec0020  sw          $t4, 0x20($a3)
    ctx->pc = 0x238a08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 12));
    // 0x238a0c: 0xaceb0024  sw          $t3, 0x24($a3)
    ctx->pc = 0x238a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 11));
    // 0x238a10: 0xacea0028  sw          $t2, 0x28($a3)
    ctx->pc = 0x238a10u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 10));
    // 0x238a14: 0xace9002c  sw          $t1, 0x2C($a3)
    ctx->pc = 0x238a14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 9));
    // 0x238a18: 0xace80030  sw          $t0, 0x30($a3)
    ctx->pc = 0x238a18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 8));
    // 0x238a1c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x238a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_238a20:
    // 0x238a20: 0x248f0038  addiu       $t7, $a0, 0x38
    ctx->pc = 0x238a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x238a24: 0x2492ffc8  addiu       $s2, $a0, -0x38
    ctx->pc = 0x238a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967240));
    // 0x238a28: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x238a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x238a2c: 0x2547023  subu        $t6, $s2, $s4
    ctx->pc = 0x238a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x238a30: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x238a30u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x238a34: 0x266d000c  addiu       $t5, $s3, 0xC
    ctx->pc = 0x238a34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x238a38: 0x3c0fb6db  lui         $t7, 0xB6DB
    ctx->pc = 0x238a38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46811 << 16));
    // 0x238a3c: 0x8da30008  lw          $v1, 0x8($t5)
    ctx->pc = 0x238a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x238a40: 0x35ef6db7  ori         $t7, $t7, 0x6DB7
    ctx->pc = 0x238a40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)28087);
    // 0x238a44: 0x8daa0004  lw          $t2, 0x4($t5)
    ctx->pc = 0x238a44u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x238a48: 0x1cf8818  mult        $s1, $t6, $t7
    ctx->pc = 0x238a48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x238a4c: 0x8e6b000c  lw          $t3, 0xC($s3)
    ctx->pc = 0x238a4cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x238a50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a54: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x238a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x238a58: 0x8e6c0008  lw          $t4, 0x8($s3)
    ctx->pc = 0x238a58u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x238a5c: 0x8e690018  lw          $t1, 0x18($s3)
    ctx->pc = 0x238a5cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x238a60: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x238a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x238a64: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x238a64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x238a68: 0x8e6d001c  lw          $t5, 0x1C($s3)
    ctx->pc = 0x238a68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x238a6c: 0x8e680020  lw          $t0, 0x20($s3)
    ctx->pc = 0x238a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x238a70: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x238a70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x238a74: 0x8e660028  lw          $a2, 0x28($s3)
    ctx->pc = 0x238a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x238a78: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x238a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x238a7c: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x238a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x238a80: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x238a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x238a84: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x238a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x238a88: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x238a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x238a8c: 0xafab000c  sw          $t3, 0xC($sp)
    ctx->pc = 0x238a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 11));
    // 0x238a90: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x238a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x238a94: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x238a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x238a98: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x238a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x238a9c: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x238a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
    // 0x238aa0: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x238aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x238aa4: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x238aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x238aa8: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x238aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x238aac: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x238aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x238ab0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x238ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x238ab4: 0x1a200009  blez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x238AB4u;
    {
        const bool branch_taken_0x238ab4 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x238AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AB4u;
        // 0x238ab8: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ab4) {
            ctx->pc = 0x238ADCu;
            goto label_238adc;
        }
    }
    ctx->pc = 0x238ABCu;
    // 0x238abc: 0x2610ffc8  addiu       $s0, $s0, -0x38
    ctx->pc = 0x238abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
label_238ac0:
    // 0x238ac0: 0x2652ffc8  addiu       $s2, $s2, -0x38
    ctx->pc = 0x238ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967240));
    // 0x238ac4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x238ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ac8: 0xc08e9f2  jal         func_23A7C8
    ctx->pc = 0x238AC8u;
    SET_GPR_U32(ctx, 31, 0x238AD0u);
    ctx->pc = 0x238ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238AC8u;
    // 0x238acc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C8u, 0x238AC8u, 0x238AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238AD0u;
label_238ad0:
    // 0x238ad0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x238ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x238ad4: 0x5e20fffa  bgtzl       $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x238AD4u;
    {
        const bool branch_taken_0x238ad4 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x238ad4) {
            ctx->pc = 0x238AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238AD4u;
            // 0x238ad8: 0x2610ffc8  addiu       $s0, $s0, -0x38 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238ac0;
        }
    }
    ctx->pc = 0x238ADCu;
label_238adc:
    // 0x238adc: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x238adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x238ae0: 0x268c000c  addiu       $t4, $s4, 0xC
    ctx->pc = 0x238ae0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x238ae4: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x238ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x238ae8: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x238ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x238aec: 0xae8f0004  sw          $t7, 0x4($s4)
    ctx->pc = 0x238aecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
    // 0x238af0: 0xae8e0008  sw          $t6, 0x8($s4)
    ctx->pc = 0x238af0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 14));
    // 0x238af4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x238af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238af8: 0x8fad000c  lw          $t5, 0xC($sp)
    ctx->pc = 0x238af8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x238afc: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x238afcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x238b00: 0xae8d000c  sw          $t5, 0xC($s4)
    ctx->pc = 0x238b00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 13));
    // 0x238b04: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x238b04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238b08: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x238b08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x238b0c: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x238b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x238b10: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x238b10u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x238b14: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x238b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x238b18: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x238b18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x238b1c: 0xae8f0018  sw          $t7, 0x18($s4)
    ctx->pc = 0x238b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 15));
    // 0x238b20: 0xae8e0034  sw          $t6, 0x34($s4)
    ctx->pc = 0x238b20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 14));
    // 0x238b24: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x238b24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x238b28: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x238b28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238b2c: 0xae8f001c  sw          $t7, 0x1C($s4)
    ctx->pc = 0x238b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 15));
    // 0x238b30: 0xae8e0020  sw          $t6, 0x20($s4)
    ctx->pc = 0x238b30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 14));
    // 0x238b34: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x238b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x238b38: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x238b38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x238b3c: 0xae8f0024  sw          $t7, 0x24($s4)
    ctx->pc = 0x238b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 15));
    // 0x238b40: 0xae8e0028  sw          $t6, 0x28($s4)
    ctx->pc = 0x238b40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 14));
    // 0x238b44: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x238b44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x238b48: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x238b48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238b4c: 0xae8f002c  sw          $t7, 0x2C($s4)
    ctx->pc = 0x238b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 15));
    // 0x238b50: 0xae8e0030  sw          $t6, 0x30($s4)
    ctx->pc = 0x238b50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 14));
    // 0x238b54: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x238b54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238b58: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x238b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x238b5c: 0x11ee000a  beq         $t7, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x238B5Cu;
    {
        const bool branch_taken_0x238b5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x238B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238B5Cu;
        // 0x238b60: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238b5c) {
            ctx->pc = 0x238B88u;
            goto label_238b88;
        }
    }
    ctx->pc = 0x238B64u;
    // 0x238b64: 0x25ef0024  addiu       $t7, $t7, 0x24
    ctx->pc = 0x238b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
label_238b68:
    // 0x238b68: 0x0  nop
    ctx->pc = 0x238b68u;
    // NOP
    // 0x238b6c: 0x0  nop
    ctx->pc = 0x238b6cu;
    // NOP
    // 0x238b70: 0x0  nop
    ctx->pc = 0x238b70u;
    // NOP
    // 0x238b74: 0x0  nop
    ctx->pc = 0x238b74u;
    // NOP
    // 0x238b78: 0x0  nop
    ctx->pc = 0x238b78u;
    // NOP
    // 0x238b7c: 0x55eefffa  bnel        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x238B7Cu;
    {
        const bool branch_taken_0x238b7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x238b7c) {
            ctx->pc = 0x238B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238B7Cu;
            // 0x238b80: 0x25ef0024  addiu       $t7, $t7, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238b68;
        }
    }
    ctx->pc = 0x238B84u;
label_238b84:
    // 0x238b84: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x238b84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_238b88:
    // 0x238b88: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x238b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x238b8c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x238b8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x238b90: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x238b90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x238b94: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x238b94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x238b98: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x238b98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x238b9c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x238b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x238ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x238BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238BA0u;
        // 0x238ba4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238BA8u;
label_238ba8:
    // 0x238ba8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x238ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x238bac: 0x3c0db6db  lui         $t5, 0xB6DB
    ctx->pc = 0x238bacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46811 << 16));
    // 0x238bb0: 0x35ad6db7  ori         $t5, $t5, 0x6DB7
    ctx->pc = 0x238bb0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)28087);
    // 0x238bb4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x238bb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238bb8: 0xef7823  subu        $t7, $a3, $t7
    ctx->pc = 0x238bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x238bbc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x238bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x238bc0: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x238bc0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
    // 0x238bc4: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x238bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x238bc8: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x238bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x238bcc: 0x1cfa80b  movn        $s5, $t6, $t7
    ctx->pc = 0x238bccu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 14));
    // 0x238bd0: 0xc089a4c  jal         func_226930
    ctx->pc = 0x238BD0u;
    SET_GPR_U32(ctx, 31, 0x238BD8u);
    ctx->pc = 0x238BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238BD0u;
    // 0x238bd4: 0x2a42018  mult        $a0, $s5, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x238BD0u, 0x238BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238BD8u;
label_238bd8:
    // 0x238bd8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x238bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x238bdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x238bdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238be0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x238be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238be4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x238be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238be8: 0xc08e8b2  jal         func_23A2C8
    ctx->pc = 0x238BE8u;
    SET_GPR_U32(ctx, 31, 0x238BF0u);
    ctx->pc = 0x238BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238BE8u;
    // 0x238bec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A2C8u, 0x238BE8u, 0x238BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238BF0u;
label_238bf0:
    // 0x238bf0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x238BF0u;
    {
        const bool branch_taken_0x238bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238BF0u;
        // 0x238bf4: 0x266c000c  addiu       $t4, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238bf0) {
            ctx->pc = 0x238C6Cu;
            goto label_238c6c;
        }
    }
    ctx->pc = 0x238BF8u;
    // 0x238bf8: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x238bf8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x238bfc: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x238bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x238c00: 0x244b000c  addiu       $t3, $v0, 0xC
    ctx->pc = 0x238c00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x238c04: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x238c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x238c08: 0xac4d0000  sw          $t5, 0x0($v0)
    ctx->pc = 0x238c08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
    // 0x238c0c: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x238c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
    // 0x238c10: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x238c10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x238c14: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x238c14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x238c18: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x238c18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x238c1c: 0x8e6d000c  lw          $t5, 0xC($s3)
    ctx->pc = 0x238c1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x238c20: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x238c20u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x238c24: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x238c24u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x238c28: 0xac4d000c  sw          $t5, 0xC($v0)
    ctx->pc = 0x238c28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 13));
    // 0x238c2c: 0x8e680034  lw          $t0, 0x34($s3)
    ctx->pc = 0x238c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x238c30: 0x8e6f0018  lw          $t7, 0x18($s3)
    ctx->pc = 0x238c30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x238c34: 0x8e6e001c  lw          $t6, 0x1C($s3)
    ctx->pc = 0x238c34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x238c38: 0x8e6d0020  lw          $t5, 0x20($s3)
    ctx->pc = 0x238c38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x238c3c: 0x8e6c0024  lw          $t4, 0x24($s3)
    ctx->pc = 0x238c3cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x238c40: 0x8e6b0028  lw          $t3, 0x28($s3)
    ctx->pc = 0x238c40u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x238c44: 0x8e6a002c  lw          $t2, 0x2C($s3)
    ctx->pc = 0x238c44u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x238c48: 0x8e690030  lw          $t1, 0x30($s3)
    ctx->pc = 0x238c48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x238c4c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x238c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x238c50: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x238c50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x238c54: 0xac4d0020  sw          $t5, 0x20($v0)
    ctx->pc = 0x238c54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 13));
    // 0x238c58: 0xac4c0024  sw          $t4, 0x24($v0)
    ctx->pc = 0x238c58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 12));
    // 0x238c5c: 0xac4b0028  sw          $t3, 0x28($v0)
    ctx->pc = 0x238c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 11));
    // 0x238c60: 0xac4a002c  sw          $t2, 0x2C($v0)
    ctx->pc = 0x238c60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 10));
    // 0x238c64: 0xac490030  sw          $t1, 0x30($v0)
    ctx->pc = 0x238c64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 9));
    // 0x238c68: 0xac480034  sw          $t0, 0x34($v0)
    ctx->pc = 0x238c68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 8));
label_238c6c:
    // 0x238c6c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x238c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x238c70: 0x24420038  addiu       $v0, $v0, 0x38
    ctx->pc = 0x238c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x238c74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x238c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x238c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c7c: 0xc08e8b2  jal         func_23A2C8
    ctx->pc = 0x238C7Cu;
    SET_GPR_U32(ctx, 31, 0x238C84u);
    ctx->pc = 0x238C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238C7Cu;
    // 0x238c80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A2C8u, 0x238C7Cu, 0x238C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C84u;
label_238c84:
    // 0x238c84: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x238c84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c88: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x238c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x238c8c: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x238c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x238c90: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x238c90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x238c94: 0x1091000a  beq         $a0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x238C94u;
    {
        const bool branch_taken_0x238c94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x238C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238C94u;
        // 0x238c98: 0x80782d  daddu       $t7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238c94) {
            ctx->pc = 0x238CC0u;
            goto label_238cc0;
        }
    }
    ctx->pc = 0x238C9Cu;
label_238c9c:
    // 0x238c9c: 0x25e4000c  addiu       $a0, $t7, 0xC
    ctx->pc = 0x238c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x238ca0: 0x8de5000c  lw          $a1, 0xC($t7)
    ctx->pc = 0x238ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x238ca4: 0xc08eb66  jal         func_23AD98
    ctx->pc = 0x238CA4u;
    SET_GPR_U32(ctx, 31, 0x238CACu);
    ctx->pc = 0x238CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238CA4u;
    // 0x238ca8: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD98u, 0x238CA4u, 0x238CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CACu;
label_238cac:
    // 0x238cac: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x238cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x238cb0: 0x25ef0038  addiu       $t7, $t7, 0x38
    ctx->pc = 0x238cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 56));
    // 0x238cb4: 0x15f1fff9  bne         $t7, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x238CB4u;
    {
        const bool branch_taken_0x238cb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x238CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238CB4u;
        // 0x238cb8: 0xafaf0044  sw          $t7, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238cb4) {
            ctx->pc = 0x238C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238c9c;
        }
    }
    ctx->pc = 0x238CBCu;
    // 0x238cbc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x238cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_238cc0:
    // 0x238cc0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x238CC0u;
    {
        const bool branch_taken_0x238cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x238cc0) {
            ctx->pc = 0x238CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238CC0u;
            // 0x238cc4: 0x240f0038  addiu       $t7, $zero, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238CD4u;
            goto label_238cd4;
        }
    }
    ctx->pc = 0x238CC8u;
    // 0x238cc8: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x238CC8u;
    SET_GPR_U32(ctx, 31, 0x238CD0u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x238CC8u, 0x238CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CD0u;
label_238cd0:
    // 0x238cd0: 0x240f0038  addiu       $t7, $zero, 0x38
    ctx->pc = 0x238cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_238cd4:
    // 0x238cd4: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x238cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x238cd8: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x238cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x238cdc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x238cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x238ce0: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x238ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x238ce4: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x238CE4u;
    {
        const bool branch_taken_0x238ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238CE4u;
        // 0x238ce8: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ce4) {
            ctx->pc = 0x238B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238b84;
        }
    }
    ctx->pc = 0x238CECu;
    // 0x238cec: 0x0  nop
    ctx->pc = 0x238cecu;
    // NOP
    ctx->pc = 0x238cf0u;
}
