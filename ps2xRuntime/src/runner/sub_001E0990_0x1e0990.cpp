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

// Function: sub_001E0990
// Address: 0x1e0990 - 0x1e0e18
void sub_001E0990_0x1e0990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0990_0x1e0990");
#endif

    switch (ctx->pc) {
        case 0x1e0a44u: goto label_1e0a44;
        case 0x1e0b18u: goto label_1e0b18;
        case 0x1e0b4cu: goto label_1e0b4c;
        case 0x1e0b98u: goto label_1e0b98;
        case 0x1e0c24u: goto label_1e0c24;
        case 0x1e0cb4u: goto label_1e0cb4;
        case 0x1e0ce8u: goto label_1e0ce8;
        case 0x1e0d30u: goto label_1e0d30;
        case 0x1e0d54u: goto label_1e0d54;
        default: break;
    }

    ctx->pc = 0x1e0990u;

    // 0x1e0990: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e0990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e0994: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1e0994u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0998: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x1e0998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x1e099c: 0x25e306cc  addiu       $v1, $t7, 0x6CC
    ctx->pc = 0x1e099cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1740));
    // 0x1e09a0: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x1e09a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x1e09a4: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1e09a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e09a8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1e09a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1e09ac: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x1e09acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09b0: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1e09b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1e09b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1e09b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09b8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1e09b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1e09bc: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x1e09bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09c0: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x1e09c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x1e09c4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1e09c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09c8: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x1e09c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x1e09cc: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x1e09ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x1e09d0: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1e09d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x1e09d4: 0x8df30820  lw          $s3, 0x820($t7)
    ctx->pc = 0x1e09d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x1e09d8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1e09d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1e09dc: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x1e09dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e09e0: 0x8fbe00b0  lw          $fp, 0xB0($sp)
    ctx->pc = 0x1e09e0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e09e4: 0x8de40830  lw          $a0, 0x830($t7)
    ctx->pc = 0x1e09e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2096)));
    // 0x1e09e8: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x1e09e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x1e09ec: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1e09ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1e09f0: 0x1e5043  sra         $t2, $fp, 1
    ctx->pc = 0x1e09f0u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 30), 1));
    // 0x1e09f4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1e09f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1e09f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e09f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e09fc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x1e09fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1e0a00: 0x244205a0  addiu       $v0, $v0, 0x5A0
    ctx->pc = 0x1e0a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1440));
    // 0x1e0a04: 0x8c790000  lw          $t9, 0x0($v1)
    ctx->pc = 0x1e0a04u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0a08: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x1e0a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1e0a0c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1e0a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e0a10: 0x3242018  mult        $a0, $t9, $a0
    ctx->pc = 0x1e0a10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e0a14: 0x8fb800c0  lw          $t8, 0xC0($sp)
    ctx->pc = 0x1e0a14u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e0a18: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1e0a18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1e0a1c: 0x8fb500b8  lw          $s5, 0xB8($sp)
    ctx->pc = 0x1e0a1cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1e0a20: 0x248300b8  addiu       $v1, $a0, 0xB8
    ctx->pc = 0x1e0a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 184));
    // 0x1e0a24: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x1e0a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x1e0a28: 0x436821  addu        $t5, $v0, $v1
    ctx->pc = 0x1e0a28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0a2c: 0x13000005  beqz        $t8, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0A2Cu;
    {
        const bool branch_taken_0x1e0a2c = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A2Cu;
        // 0x1e0a30: 0x446021  addu        $t4, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a2c) {
            ctx->pc = 0x1E0A44u;
            goto label_1e0a44;
        }
    }
    ctx->pc = 0x1E0A34u;
    // 0x1e0a34: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x1e0a34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x1e0a38: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1e0a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1e0a3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0A3Cu;
    {
        const bool branch_taken_0x1e0a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A3Cu;
        // 0x1e0a40: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a3c) {
            ctx->pc = 0x1E0A4Cu;
            goto label_1e0a4c;
        }
    }
    ctx->pc = 0x1E0A44u;
label_1e0a44:
    // 0x1e0a44: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x1e0a44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x1e0a48: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1e0a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_1e0a4c:
    // 0x1e0a4c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e0a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e0a50: 0x435821  addu        $t3, $v0, $v1
    ctx->pc = 0x1e0a50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0a54: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x1e0a54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1e0a58: 0xab103  sra         $s6, $t2, 4
    ctx->pc = 0x1e0a58u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 10), 4));
    // 0x1e0a5c: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1e0a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e0a60: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x1e0a60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e0a64: 0x2c71818  mult        $v1, $s6, $a3
    ctx->pc = 0x1e0a64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e0a68: 0x72621018  mult1       $v0, $s3, $v0
    ctx->pc = 0x1e0a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e0a6c: 0xbb903  sra         $s7, $t3, 4
    ctx->pc = 0x1e0a6cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1e0a70: 0x194080  sll         $t0, $t9, 2
    ctx->pc = 0x1e0a70u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 25), 2));
    // 0x1e0a74: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x1e0a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x1e0a78: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x1e0a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x1e0a7c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e0a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0a80: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1e0a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1e0a84: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x1e0a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x1e0a88: 0x664018  mult        $t0, $v1, $a2
    ctx->pc = 0x1e0a88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1e0a8c: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x1e0a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1e0a90: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1e0a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e0a94: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1e0a94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1e0a98: 0x663818  mult        $a3, $v1, $a2
    ctx->pc = 0x1e0a98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1e0a9c: 0x162900  sll         $a1, $s6, 4
    ctx->pc = 0x1e0a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x1e0aa0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1e0aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e0aa4: 0x1452823  subu        $a1, $t2, $a1
    ctx->pc = 0x1e0aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x1e0aa8: 0x1289821  addu        $s3, $t1, $t0
    ctx->pc = 0x1e0aa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1e0aac: 0x32aa0001  andi        $t2, $s5, 0x1
    ctx->pc = 0x1e0aacu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x1e0ab0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1e0ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0ab4: 0xad850004  sw          $a1, 0x4($t4)
    ctx->pc = 0x1e0ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 5));
    // 0x1e0ab8: 0xe9a021  addu        $s4, $a3, $t1
    ctx->pc = 0x1e0ab8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x1e0abc: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x1e0abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1e0ac0: 0x1e23821  addu        $a3, $t7, $v0
    ctx->pc = 0x1e0ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1e0ac4: 0x1635823  subu        $t3, $t3, $v1
    ctx->pc = 0x1e0ac4u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x1e0ac8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1e0ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0acc: 0xacf305a8  sw          $s3, 0x5A8($a3)
    ctx->pc = 0x1e0accu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1448), GPR_U32(ctx, 19));
    // 0x1e0ad0: 0x33c70001  andi        $a3, $fp, 0x1
    ctx->pc = 0x1e0ad0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x1e0ad4: 0xac5405b8  sw          $s4, 0x5B8($v0)
    ctx->pc = 0x1e0ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1464), GPR_U32(ctx, 20));
    // 0x1e0ad8: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x1E0AD8u;
    {
        const bool branch_taken_0x1e0ad8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AD8u;
        // 0x1e0adc: 0xad840000  sw          $a0, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ad8) {
            ctx->pc = 0x1E0B18u;
            goto label_1e0b18;
        }
    }
    ctx->pc = 0x1E0AE0u;
    // 0x1e0ae0: 0x30e1004  sllv        $v0, $t6, $t8
    ctx->pc = 0x1e0ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0ae4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x1e0ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1e0ae8: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x1e0ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1e0aec: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E0AECu;
    {
        const bool branch_taken_0x1e0aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0aec) {
            ctx->pc = 0x1E0AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0AECu;
            // 0x1e0af0: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0B4Cu;
            goto label_1e0b4c;
        }
    }
    ctx->pc = 0x1E0AF4u;
    // 0x1e0af4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e0af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e0af8: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x1e0af8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0afc: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x1e0afcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0b00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e0b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0b04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e0b08: 0x1c21823  subu        $v1, $t6, $v0
    ctx->pc = 0x1e0b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x1e0b0c: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x1e0b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x1e0b10: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E0B10u;
    {
        const bool branch_taken_0x1e0b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B10u;
        // 0x1e0b14: 0xad83000c  sw          $v1, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b10) {
            ctx->pc = 0x1E0B50u;
            goto label_1e0b50;
        }
    }
    ctx->pc = 0x1E0B18u;
label_1e0b18:
    // 0x1e0b18: 0x30e1004  sllv        $v0, $t6, $t8
    ctx->pc = 0x1e0b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0b1c: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x1e0b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1e0b20: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x1e0b20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e0b24: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0B24u;
    {
        const bool branch_taken_0x1e0b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b24) {
            ctx->pc = 0x1E0B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0B24u;
            // 0x1e0b28: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0B4Cu;
            goto label_1e0b4c;
        }
    }
    ctx->pc = 0x1E0B2Cu;
    // 0x1e0b2c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e0b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e0b30: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x1e0b30u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0b34: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x1e0b34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0b38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e0b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0b3c: 0x1c22023  subu        $a0, $t6, $v0
    ctx->pc = 0x1e0b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x1e0b40: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x1e0b40u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x1e0b44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0B44u;
    {
        const bool branch_taken_0x1e0b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B44u;
        // 0x1e0b48: 0xad84000c  sw          $a0, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b44) {
            ctx->pc = 0x1E0B50u;
            goto label_1e0b50;
        }
    }
    ctx->pc = 0x1E0B4Cu;
label_1e0b4c:
    // 0x1e0b4c: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x1e0b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
label_1e0b50:
    // 0x1e0b50: 0x8de2087c  lw          $v0, 0x87C($t7)
    ctx->pc = 0x1e0b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2172)));
    // 0x1e0b54: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E0B54u;
    {
        const bool branch_taken_0x1e0b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B54u;
        // 0x1e0b58: 0xb1100  sll         $v0, $t3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b54) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B5Cu;
    // 0x1e0b5c: 0x8de60820  lw          $a2, 0x820($t7)
    ctx->pc = 0x1e0b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x1e0b60: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1e0b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e0b64: 0x24030600  addiu       $v1, $zero, 0x600
    ctx->pc = 0x1e0b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x1e0b68: 0xb2900  sll         $a1, $t3, 4
    ctx->pc = 0x1e0b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1e0b6c: 0xc22018  mult        $a0, $a2, $v0
    ctx->pc = 0x1e0b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e0b70: 0x3231818  mult        $v1, $t9, $v1
    ctx->pc = 0x1e0b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e0b74: 0x8f3021  addu        $a2, $a0, $t7
    ctx->pc = 0x1e0b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1e0b78: 0x8cc205a0  lw          $v0, 0x5A0($a2)
    ctx->pc = 0x1e0b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1440)));
    // 0x1e0b7c: 0x24a40300  addiu       $a0, $a1, 0x300
    ctx->pc = 0x1e0b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
    // 0x1e0b80: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x1e0b80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0b84: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x1e0b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1e0b88: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x1e0b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1e0b8c: 0xad850014  sw          $a1, 0x14($t4)
    ctx->pc = 0x1e0b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 5));
    // 0x1e0b90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0B90u;
    {
        const bool branch_taken_0x1e0b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B90u;
        // 0x1e0b94: 0xad840018  sw          $a0, 0x18($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b90) {
            ctx->pc = 0x1E0BACu;
            goto label_1e0bac;
        }
    }
    ctx->pc = 0x1E0B98u;
label_1e0b98:
    // 0x1e0b98: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1e0b98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0b9c: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x1e0b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1e0ba0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1e0ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1e0ba4: 0xad830018  sw          $v1, 0x18($t4)
    ctx->pc = 0x1e0ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 3));
    // 0x1e0ba8: 0xad820014  sw          $v0, 0x14($t4)
    ctx->pc = 0x1e0ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 2));
label_1e0bac:
    // 0x1e0bac: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x1e0bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1e0bb0: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x1e0bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e0bb4: 0x1e27c2  srl         $a0, $fp, 31
    ctx->pc = 0x1e0bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 30), 31));
    // 0x1e0bb8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1e0bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e0bbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e0bc0: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x1e0bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x1e0bc4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1e0bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1e0bc8: 0x4c843  sra         $t9, $a0, 1
    ctx->pc = 0x1e0bc8u;
    SET_GPR_S32(ctx, 25, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1e0bcc: 0x1517c2  srl         $v0, $s5, 31
    ctx->pc = 0x1e0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x1e0bd0: 0x3052804  sllv        $a1, $a1, $t8
    ctx->pc = 0x1e0bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0bd4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1e0bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e0bd8: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x1e0bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e0bdc: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x1e0bdcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x1e0be0: 0x6a843  sra         $s5, $a2, 1
    ctx->pc = 0x1e0be0u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1e0be4: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x1e0be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1e0be8: 0xe4843  sra         $t1, $t6, 1
    ctx->pc = 0x1e0be8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 14), 1));
    // 0x1e0bec: 0x6af025  or          $fp, $v1, $t2
    ctx->pc = 0x1e0becu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x1e0bf0: 0x103843  sra         $a3, $s0, 1
    ctx->pc = 0x1e0bf0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 16), 1));
    // 0x1e0bf4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1e0bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e0bf8: 0xad850010  sw          $a1, 0x10($t4)
    ctx->pc = 0x1e0bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 5));
    // 0x1e0bfc: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1e0bfcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e0c00: 0x13000008  beqz        $t8, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0C00u;
    {
        const bool branch_taken_0x1e0c00 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C00u;
        // 0x1e0c04: 0x825021  addu        $t2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c00) {
            ctx->pc = 0x1E0C24u;
            goto label_1e0c24;
        }
    }
    ctx->pc = 0x1E0C08u;
    // 0x1e0c08: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x1e0c08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x1e0c0c: 0x112043  sra         $a0, $s1, 1
    ctx->pc = 0x1e0c0cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 1));
    // 0x1e0c10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e0c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e0c14: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x1e0c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x1e0c18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e0c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e0c1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0C1Cu;
    {
        const bool branch_taken_0x1e0c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C1Cu;
        // 0x1e0c20: 0x435821  addu        $t3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c1c) {
            ctx->pc = 0x1E0C38u;
            goto label_1e0c38;
        }
    }
    ctx->pc = 0x1E0C24u;
label_1e0c24:
    // 0x1e0c24: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x1e0c24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x1e0c28: 0x111843  sra         $v1, $s1, 1
    ctx->pc = 0x1e0c28u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
    // 0x1e0c2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0c30: 0xf22021  addu        $a0, $a3, $s2
    ctx->pc = 0x1e0c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x1e0c34: 0x445821  addu        $t3, $v0, $a0
    ctx->pc = 0x1e0c34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1e0c38:
    // 0x1e0c38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1e0c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0c3c: 0xa30c3  sra         $a2, $t2, 3
    ctx->pc = 0x1e0c3cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 10), 3));
    // 0x1e0c40: 0xb28c3  sra         $a1, $t3, 3
    ctx->pc = 0x1e0c40u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 11), 3));
    // 0x1e0c44: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x1e0c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1e0c48: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1e0c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1e0c4c: 0x1431823  subu        $v1, $t2, $v1
    ctx->pc = 0x1e0c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1e0c50: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1e0c50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e0c54: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e0c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e0c58: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x1e0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x1e0c5c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1e0c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1e0c60: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1e0c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1e0c64: 0x1645823  subu        $t3, $t3, $a0
    ctx->pc = 0x1e0c64u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x1e0c68: 0x33270001  andi        $a3, $t9, 0x1
    ctx->pc = 0x1e0c68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)1);
    // 0x1e0c6c: 0x32aa0001  andi        $t2, $s5, 0x1
    ctx->pc = 0x1e0c6cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x1e0c70: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x1e0c70u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x1e0c74: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x1E0C74u;
    {
        const bool branch_taken_0x1e0c74 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C74u;
        // 0x1e0c78: 0xada20000  sw          $v0, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c74) {
            ctx->pc = 0x1E0CB4u;
            goto label_1e0cb4;
        }
    }
    ctx->pc = 0x1E0C7Cu;
    // 0x1e0c7c: 0x3091004  sllv        $v0, $t1, $t8
    ctx->pc = 0x1e0c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0c80: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x1e0c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1e0c84: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x1e0c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e0c88: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E0C88u;
    {
        const bool branch_taken_0x1e0c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0c88) {
            ctx->pc = 0x1E0C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0C88u;
            // 0x1e0c8c: 0xada90008  sw          $t1, 0x8($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CE8u;
            goto label_1e0ce8;
        }
    }
    ctx->pc = 0x1E0C90u;
    // 0x1e0c90: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1e0c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e0c94: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x1e0c94u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0c98: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x1e0c98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0c9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e0c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0ca0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e0ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e0ca4: 0x1221823  subu        $v1, $t1, $v0
    ctx->pc = 0x1e0ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1e0ca8: 0xada20008  sw          $v0, 0x8($t5)
    ctx->pc = 0x1e0ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
    // 0x1e0cac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E0CACu;
    {
        const bool branch_taken_0x1e0cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0CACu;
        // 0x1e0cb0: 0xada3000c  sw          $v1, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0cac) {
            ctx->pc = 0x1E0CECu;
            goto label_1e0cec;
        }
    }
    ctx->pc = 0x1E0CB4u;
label_1e0cb4:
    // 0x1e0cb4: 0x3091004  sllv        $v0, $t1, $t8
    ctx->pc = 0x1e0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0cb8: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x1e0cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1e0cbc: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1e0cbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e0cc0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0CC0u;
    {
        const bool branch_taken_0x1e0cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cc0) {
            ctx->pc = 0x1E0CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0CC0u;
            // 0x1e0cc4: 0xada90008  sw          $t1, 0x8($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CE8u;
            goto label_1e0ce8;
        }
    }
    ctx->pc = 0x1E0CC8u;
    // 0x1e0cc8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1e0cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e0ccc: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x1e0cccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0cd0: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x1e0cd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0cd4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e0cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0cd8: 0x1222023  subu        $a0, $t1, $v0
    ctx->pc = 0x1e0cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1e0cdc: 0xada20008  sw          $v0, 0x8($t5)
    ctx->pc = 0x1e0cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
    // 0x1e0ce0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0CE0u;
    {
        const bool branch_taken_0x1e0ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0CE0u;
        // 0x1e0ce4: 0xada4000c  sw          $a0, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ce0) {
            ctx->pc = 0x1E0CECu;
            goto label_1e0cec;
        }
    }
    ctx->pc = 0x1E0CE8u;
label_1e0ce8:
    // 0x1e0ce8: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x1e0ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
label_1e0cec:
    // 0x1e0cec: 0xd61023  subu        $v0, $a2, $s6
    ctx->pc = 0x1e0cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x1e0cf0: 0xb71823  subu        $v1, $a1, $s7
    ctx->pc = 0x1e0cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x1e0cf4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e0cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e0cf8: 0x24040180  addiu       $a0, $zero, 0x180
    ctx->pc = 0x1e0cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x1e0cfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0d00: 0x8de5087c  lw          $a1, 0x87C($t7)
    ctx->pc = 0x1e0d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2172)));
    // 0x1e0d04: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x1e0d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e0d08: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0D08u;
    {
        const bool branch_taken_0x1e0d08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D08u;
        // 0x1e0d0c: 0x1032021  addu        $a0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d08) {
            ctx->pc = 0x1E0D30u;
            goto label_1e0d30;
        }
    }
    ctx->pc = 0x1E0D10u;
    // 0x1e0d10: 0xb10c0  sll         $v0, $t3, 3
    ctx->pc = 0x1e0d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x1e0d14: 0x24430400  addiu       $v1, $v0, 0x400
    ctx->pc = 0x1e0d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x1e0d18: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1e0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1e0d1c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1e0d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e0d20: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1e0d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e0d24: 0xada30018  sw          $v1, 0x18($t5)
    ctx->pc = 0x1e0d24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 3));
    // 0x1e0d28: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E0D28u;
    {
        const bool branch_taken_0x1e0d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D28u;
        // 0x1e0d2c: 0xada20014  sw          $v0, 0x14($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d28) {
            ctx->pc = 0x1E0D70u;
            goto label_1e0d70;
        }
    }
    ctx->pc = 0x1E0D30u;
label_1e0d30:
    // 0x1e0d30: 0xb20c0  sll         $a0, $t3, 3
    ctx->pc = 0x1e0d30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x1e0d34: 0x24850100  addiu       $a1, $a0, 0x100
    ctx->pc = 0x1e0d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x1e0d38: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1e0d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e0d3c: 0x2c420301  sltiu       $v0, $v0, 0x301
    ctx->pc = 0x1e0d3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)769) ? 1 : 0);
    // 0x1e0d40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0D40u;
    {
        const bool branch_taken_0x1e0d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D40u;
        // 0x1e0d44: 0x2631021  addu        $v0, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d40) {
            ctx->pc = 0x1E0D54u;
            goto label_1e0d54;
        }
    }
    ctx->pc = 0x1E0D48u;
    // 0x1e0d48: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e0d4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0D4Cu;
    {
        const bool branch_taken_0x1e0d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D4Cu;
        // 0x1e0d50: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d4c) {
            ctx->pc = 0x1E0D60u;
            goto label_1e0d60;
        }
    }
    ctx->pc = 0x1E0D54u;
label_1e0d54:
    // 0x1e0d54: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1e0d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1e0d58: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1e0d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e0d5c: 0x2442fd00  addiu       $v0, $v0, -0x300
    ctx->pc = 0x1e0d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966528));
label_1e0d60:
    // 0x1e0d60: 0xada20014  sw          $v0, 0x14($t5)
    ctx->pc = 0x1e0d60u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 2));
    // 0x1e0d64: 0x24820100  addiu       $v0, $a0, 0x100
    ctx->pc = 0x1e0d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x1e0d68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e0d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e0d6c: 0xada20018  sw          $v0, 0x18($t5)
    ctx->pc = 0x1e0d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 2));
label_1e0d70:
    // 0x1e0d70: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1e0d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e0d74: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x1e0d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x1e0d78: 0x3021004  sllv        $v0, $v0, $t8
    ctx->pc = 0x1e0d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x1e0d7c: 0x248410f8  addiu       $a0, $a0, 0x10F8
    ctx->pc = 0x1e0d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4344));
    // 0x1e0d80: 0xada20010  sw          $v0, 0x10($t5)
    ctx->pc = 0x1e0d80u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 2));
    // 0x1e0d84: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x1e0d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e0d88: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x1e0d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x1e0d8c: 0x24060140  addiu       $a2, $zero, 0x140
    ctx->pc = 0x1e0d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e0d90: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1e0d90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e0d94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e0d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e0d98: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1e0d98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0d9c: 0x8de50820  lw          $a1, 0x820($t7)
    ctx->pc = 0x1e0d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x1e0da0: 0x1031825  or          $v1, $t0, $v1
    ctx->pc = 0x1e0da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1e0da4: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x1e0da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x1e0da8: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1e0da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1e0dac: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x1e0dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e0db0: 0x24421118  addiu       $v0, $v0, 0x1118
    ctx->pc = 0x1e0db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4376));
    // 0x1e0db4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e0db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0db8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x1e0db8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1e0dbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e0dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e0dc0: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x1e0dc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e0dc4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1e0dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0dc8: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x1e0dc8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e0dcc: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1e0dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e0dd0: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x1e0dd0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e0dd4: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1e0dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1e0dd8: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x1e0dd8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e0ddc: 0x1e43021  addu        $a2, $t7, $a0
    ctx->pc = 0x1e0ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1e0de0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1e0de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e0de4: 0xacc705c8  sw          $a3, 0x5C8($a2)
    ctx->pc = 0x1e0de4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1480), GPR_U32(ctx, 7));
    // 0x1e0de8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1e0de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0dec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e0decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e0df0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x1e0df0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0df4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1e0df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0df8: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1e0df8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0dfc: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1e0dfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0e00: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1e0e00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e0e04: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1e0e04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0e08: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1e0e08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1e0e0c: 0xac8605d8  sw          $a2, 0x5D8($a0)
    ctx->pc = 0x1e0e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1496), GPR_U32(ctx, 6));
    // 0x1e0e10: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E10u;
        // 0x1e0e14: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0E18u;
}
