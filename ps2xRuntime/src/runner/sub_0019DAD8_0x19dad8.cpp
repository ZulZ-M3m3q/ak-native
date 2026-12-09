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

// Function: sub_0019DAD8
// Address: 0x19dad8 - 0x19de00
void sub_0019DAD8_0x19dad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DAD8_0x19dad8");
#endif

    switch (ctx->pc) {
        case 0x19db7cu: goto label_19db7c;
        case 0x19db90u: goto label_19db90;
        case 0x19dbb0u: goto label_19dbb0;
        case 0x19dc1cu: goto label_19dc1c;
        case 0x19dc50u: goto label_19dc50;
        case 0x19dcb8u: goto label_19dcb8;
        case 0x19dcd0u: goto label_19dcd0;
        case 0x19dd2cu: goto label_19dd2c;
        case 0x19dd38u: goto label_19dd38;
        case 0x19dd68u: goto label_19dd68;
        case 0x19ddbcu: goto label_19ddbc;
        case 0x19ddd0u: goto label_19ddd0;
        case 0x19ddd8u: goto label_19ddd8;
        case 0x19dde0u: goto label_19dde0;
        default: break;
    }

    ctx->pc = 0x19dad8u;

    // 0x19dad8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19dad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19dadc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19dadcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19dae0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x19dae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x19dae4: 0x25ee3c80  addiu       $t6, $t7, 0x3C80
    ctx->pc = 0x19dae4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
    // 0x19dae8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x19dae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x19daec: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x19daecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x19daf0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x19daf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x19daf4: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x19daf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x19daf8: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x19daf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x19dafc: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x19dafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x19db00: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x19db00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x19db04: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x19db04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
    // 0x19db08: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x19db08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x19db0c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x19db0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x19db10: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19db10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x19db14: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x19db14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x19db18: 0x8dcb0014  lw          $t3, 0x14($t6)
    ctx->pc = 0x19db18u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x19db1c: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x19db1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
    // 0x19db20: 0xd8d50000  lqc2        $vf21, 0x0($a2)
    ctx->pc = 0x19db20u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19db24: 0x48a73800  qmtc2.ni    $a3, $vf7
    ctx->pc = 0x19db24u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x19db28: 0x48cfa800  ctc2.ni     $t7, $vi21
    ctx->pc = 0x19db28u;
    { uint32_t tmp = GPR_U32(ctx, 15); std::memcpy(&ctx->vu0_i, &tmp, sizeof(tmp)); }
    // 0x19db2c: 0x4b07393c  vitof0.x    $vf7, $vf7
    ctx->pc = 0x19db2cu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[7]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x19db30: 0x24d50020  addiu       $s5, $a2, 0x20
    ctx->pc = 0x19db30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x19db34: 0x24f3ffff  addiu       $s3, $a3, -0x1
    ctx->pc = 0x19db34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x19db38: 0x12600067  beqz        $s3, . + 4 + (0x67 << 2)
    ctx->pc = 0x19DB38u;
    {
        const bool branch_taken_0x19db38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DB38u;
        // 0x19db3c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19db38) {
            ctx->pc = 0x19DCD8u;
            goto label_19dcd8;
        }
    }
    ctx->pc = 0x19DB40u;
    // 0x19db40: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x19db40u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x19db44: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19db44u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x19db48: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x19db48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x19db4c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19db4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x19db50: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x19db50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x19db54: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x19db54u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
    // 0x19db58: 0x35ced020  ori         $t6, $t6, 0xD020
    ctx->pc = 0x19db58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)53280);
    // 0x19db5c: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x19db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x19db60: 0x358cd080  ori         $t4, $t4, 0xD080
    ctx->pc = 0x19db60u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)53376);
    // 0x19db64: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x19db64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x19db68: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19db68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19db6c: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x19db6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x19db70: 0x1e0b82d  daddu       $s7, $t7, $zero
    ctx->pc = 0x19db70u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db74: 0x1e0b02d  daddu       $s6, $t7, $zero
    ctx->pc = 0x19db74u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db78: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19db78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19db7c:
    // 0x19db7c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19db7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db80: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x19db80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x19db84: 0x3c0c002e  lui         $t4, 0x2E
    ctx->pc = 0x19db84u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)46 << 16));
    // 0x19db88: 0x258c3c40  addiu       $t4, $t4, 0x3C40
    ctx->pc = 0x19db88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15424));
    // 0x19db8c: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x19db8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_19db90:
    // 0x19db90: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19db90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x19db94: 0x11e00092  beqz        $t7, . + 4 + (0x92 << 2)
    ctx->pc = 0x19DB94u;
    {
        const bool branch_taken_0x19db94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DB94u;
        // 0x19db98: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19db94) {
            ctx->pc = 0x19DDE0u;
            goto label_19dde0;
        }
    }
    ctx->pc = 0x19DB9Cu;
    // 0x19db9c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x19db9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x19dba0: 0x2d6f0004  sltiu       $t7, $t3, 0x4
    ctx->pc = 0x19dba0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x19dba4: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19DBA4u;
    {
        const bool branch_taken_0x19dba4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBA4u;
        // 0x19dba8: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dba4) {
            ctx->pc = 0x19DB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19db90;
        }
    }
    ctx->pc = 0x19DBACu;
    // 0x19dbac: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x19dbacu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19dbb0:
    // 0x19dbb0: 0x8eee3c40  lw          $t6, 0x3C40($s7)
    ctx->pc = 0x19dbb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 15424)));
    // 0x19dbb4: 0x2e6f0030  sltiu       $t7, $s3, 0x30
    ctx->pc = 0x19dbb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x19dbb8: 0x2410002f  addiu       $s0, $zero, 0x2F
    ctx->pc = 0x19dbb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x19dbbc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x19dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19dbc0: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x19dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x19dbc4: 0x26f800b  movn        $s0, $s3, $t7
    ctx->pc = 0x19dbc4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
    // 0x19dbc8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x19dbc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x19dbcc: 0x107840  sll         $t7, $s0, 1
    ctx->pc = 0x19dbccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x19dbd0: 0xaeee3c40  sw          $t6, 0x3C40($s7)
    ctx->pc = 0x19dbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 15424), GPR_U32(ctx, 14));
    // 0x19dbd4: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x19dbd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x19dbd8: 0x3c0d6c00  lui         $t5, 0x6C00
    ctx->pc = 0x19dbd8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)27648 << 16));
    // 0x19dbdc: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x19dbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x19dbe0: 0x8fac0000  lw          $t4, 0x0($sp)
    ctx->pc = 0x19dbe0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19dbe4: 0x35ad8001  ori         $t5, $t5, 0x8001
    ctx->pc = 0x19dbe4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32769);
    // 0x19dbe8: 0x3c0e6001  lui         $t6, 0x6001
    ctx->pc = 0x19dbe8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24577 << 16));
    // 0x19dbec: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x19dbecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19dbf0: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x19dbf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x19dbf4: 0xad9e0000  sw          $fp, 0x0($t4)
    ctx->pc = 0x19dbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 30));
    // 0x19dbf8: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x19dbf8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x19dbfc: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x19dbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
    // 0x19dc00: 0xad8e0004  sw          $t6, 0x4($t4)
    ctx->pc = 0x19dc00u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
    // 0x19dc04: 0x26a6ffe0  addiu       $a2, $s5, -0x20
    ctx->pc = 0x19dc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967264));
    // 0x19dc08: 0xad870008  sw          $a3, 0x8($t4)
    ctx->pc = 0x19dc08u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 7));
    // 0x19dc0c: 0x25850010  addiu       $a1, $t4, 0x10
    ctx->pc = 0x19dc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x19dc10: 0x2709823  subu        $s3, $s3, $s0
    ctx->pc = 0x19dc10u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x19dc14: 0xc067780  jal         func_19DE00
    ctx->pc = 0x19DC14u;
    SET_GPR_U32(ctx, 31, 0x19DC1Cu);
    ctx->pc = 0x19DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DC14u;
    // 0x19dc18: 0x26f43c40  addiu       $s4, $s7, 0x3C40 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 15424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE00u, 0x19DC14u, 0x19DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC1Cu;
label_19dc1c:
    // 0x19dc1c: 0x108140  sll         $s0, $s0, 5
    ctx->pc = 0x19dc1cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x19dc20: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19dc20u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19dc24: 0x2b0a821  addu        $s5, $s5, $s0
    ctx->pc = 0x19dc24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x19dc28: 0x528823  subu        $s1, $v0, $s2
    ctx->pc = 0x19dc28u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19dc2c: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x19DC2Cu;
    {
        const bool branch_taken_0x19dc2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC2Cu;
        // 0x19dc30: 0x3c1e1400  lui         $fp, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)5120 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc2c) {
            ctx->pc = 0x19DCA0u;
            goto label_19dca0;
        }
    }
    ctx->pc = 0x19DC34u;
    // 0x19dc34: 0x3c0b002e  lui         $t3, 0x2E
    ctx->pc = 0x19dc34u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)46 << 16));
    // 0x19dc38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19dc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dc3c: 0x256b3c80  addiu       $t3, $t3, 0x3C80
    ctx->pc = 0x19dc3cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 15488));
    // 0x19dc40: 0x8d700014  lw          $s0, 0x14($t3)
    ctx->pc = 0x19dc40u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x19dc44: 0x2117821  addu        $t7, $s0, $s1
    ctx->pc = 0x19dc44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x19dc48: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x19DC48u;
    SET_GPR_U32(ctx, 31, 0x19DC50u);
    ctx->pc = 0x19DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DC48u;
    // 0x19dc4c: 0xad6f0014  sw          $t7, 0x14($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19DC48u, 0x19DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC50u;
label_19dc50:
    // 0x19dc50: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x19dc50u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19dc54: 0x117102  srl         $t6, $s1, 4
    ctx->pc = 0x19dc54u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x19dc58: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x19dc58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x19dc5c: 0x324d3fff  andi        $t5, $s2, 0x3FFF
    ctx->pc = 0x19dc5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x19dc60: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x19dc60u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x19dc64: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19dc64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x19dc68: 0x20f8024  and         $s0, $s0, $t7
    ctx->pc = 0x19dc68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x19dc6c: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x19dc6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19dc70: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x19dc70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19dc74: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19dc74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x19dc78: 0xadd00000  sw          $s0, 0x0($t6)
    ctx->pc = 0x19dc78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
    // 0x19dc7c: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x19dc7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x19dc80: 0x8fab0028  lw          $t3, 0x28($sp)
    ctx->pc = 0x19dc80u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19dc84: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19dc84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x19dc88: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x19dc88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x19dc8c: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x19dc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x19dc90: 0xae920008  sw          $s2, 0x8($s4)
    ctx->pc = 0x19dc90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
    // 0x19dc94: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x19dc94u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 12)); // MMIO: 0x1000e010
    // 0x19dc98: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19dc98u;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 12)); // MMIO: 0x1000d000
    // 0x19dc9c: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19dc9cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19dca0:
    // 0x19dca0: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x19dca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x19dca4: 0x164f004a  bne         $s2, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x19DCA4u;
    {
        const bool branch_taken_0x19dca4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x19DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCA4u;
        // 0x19dca8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dca4) {
            ctx->pc = 0x19DDD0u;
            goto label_19ddd0;
        }
    }
    ctx->pc = 0x19DCACu;
    // 0x19dcac: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x19dcacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
    // 0x19dcb0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x19dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x19dcb4: 0x8ecf3c40  lw          $t7, 0x3C40($s6)
    ctx->pc = 0x19dcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 15424)));
label_19dcb8:
    // 0x19dcb8: 0x26c43c40  addiu       $a0, $s6, 0x3C40
    ctx->pc = 0x19dcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 15424));
    // 0x19dcbc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19dcbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19dcc0: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DCC0u;
    {
        const bool branch_taken_0x19dcc0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x19DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCC0u;
        // 0x19dcc4: 0xaecf3c40  sw          $t7, 0x3C40($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dcc0) {
            ctx->pc = 0x19DCD0u;
            goto label_19dcd0;
        }
    }
    ctx->pc = 0x19DCC8u;
    // 0x19dcc8: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x19DCC8u;
    SET_GPR_U32(ctx, 31, 0x19DCD0u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19DCC8u, 0x19DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCD0u;
label_19dcd0:
    // 0x19dcd0: 0x1660ffaa  bnez        $s3, . + 4 + (-0x56 << 2)
    ctx->pc = 0x19DCD0u;
    {
        const bool branch_taken_0x19dcd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCD0u;
        // 0x19dcd4: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dcd0) {
            ctx->pc = 0x19DB7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19db7c;
        }
    }
    ctx->pc = 0x19DCD8u;
label_19dcd8:
    // 0x19dcd8: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x19dcd8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
    // 0x19dcdc: 0x25ad3c80  addiu       $t5, $t5, 0x3C80
    ctx->pc = 0x19dcdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15488));
    // 0x19dce0: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x19dce0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x19dce4: 0xadde0000  sw          $fp, 0x0($t6)
    ctx->pc = 0x19dce4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 30));
    // 0x19dce8: 0x25cc0010  addiu       $t4, $t6, 0x10
    ctx->pc = 0x19dce8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x19dcec: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x19dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x19dcf0: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x19dcf0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19dcf4: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x19dcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x19dcf8: 0x18b7823  subu        $t7, $t4, $t3
    ctx->pc = 0x19dcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x19dcfc: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x19dcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x19dd00: 0xf8103  sra         $s0, $t7, 4
    ctx->pc = 0x19dd00u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 15), 4));
    // 0x19dd04: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x19dd04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19dd08: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x19dd08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x19dd0c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x19DD0Cu;
    {
        const bool branch_taken_0x19dd0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD0Cu;
        // 0x19dd10: 0xadac0014  sw          $t4, 0x14($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dd0c) {
            ctx->pc = 0x19DD40u;
            goto label_19dd40;
        }
    }
    ctx->pc = 0x19DD14u;
    // 0x19dd14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19dd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19dd18: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19dd18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19dd1c: 0x24a5c0a8  addiu       $a1, $a1, -0x3F58
    ctx->pc = 0x19dd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951080));
    // 0x19dd20: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x19dd20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x19dd24: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19DD24u;
    SET_GPR_U32(ctx, 31, 0x19DD2Cu);
    ctx->pc = 0x19DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD24u;
    // 0x19dd28: 0x2484c098  addiu       $a0, $a0, -0x3F68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19DD24u, 0x19DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD2Cu;
label_19dd2c:
    // 0x19dd2c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19dd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19dd30: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19DD30u;
    SET_GPR_U32(ctx, 31, 0x19DD38u);
    ctx->pc = 0x19DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD30u;
    // 0x19dd34: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19DD30u, 0x19DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD38u;
label_19dd38:
    // 0x19dd38: 0x0  nop
    ctx->pc = 0x19dd38u;
    // NOP
    // 0x19dd3c: 0xd  break       0
    ctx->pc = 0x19dd3cu;
    runtime->handleBreak(rdram, ctx);
label_19dd40:
    // 0x19dd40: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x19dd40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x19dd44: 0x8fac0010  lw          $t4, 0x10($sp)
    ctx->pc = 0x19dd44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19dd48: 0x20e7025  or          $t6, $s0, $t6
    ctx->pc = 0x19dd48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
    // 0x19dd4c: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x19dd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
    // 0x19dd50: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19dd50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x19dd54: 0x18f6824  and         $t5, $t4, $t7
    ctx->pc = 0x19dd54u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x19dd58: 0x15af0018  bne         $t5, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x19DD58u;
    {
        const bool branch_taken_0x19dd58 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x19DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD58u;
        // 0x19dd5c: 0xe703e  dsrl32      $t6, $t6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dd58) {
            ctx->pc = 0x19DDBCu;
            goto label_19ddbc;
        }
    }
    ctx->pc = 0x19DD60u;
    // 0x19dd60: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19dd60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x19dd64: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x19dd64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_19dd68:
    // 0x19dd68: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19dd68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19dd6c: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x19dd6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x19dd70: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x19dd70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19dd74: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19dd74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd78: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x19dd78u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x19dd7c: 0x7dcd0000  sq          $t5, 0x0($t6)
    ctx->pc = 0x19dd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 13));
    // 0x19dd80: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x19dd80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x19dd84: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x19dd84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19dd88: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x19dd88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x19dd8c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x19dd8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x19dd90: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x19dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19dd94: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x19dd94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19dd98: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x19dd98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x19dd9c: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x19dd9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19dda0: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x19dda0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x19dda4: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x19dda4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19dda8: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x19dda8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x19ddac: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x19ddacu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19ddb0: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x19ddb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x19ddb4: 0x3e00008  jr          $ra
    ctx->pc = 0x19DDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDB4u;
        // 0x19ddb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DDBCu;
label_19ddbc:
    // 0x19ddbc: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x19ddbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x19ddc0: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x19ddc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ddc4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19ddc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x19ddc8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x19DDC8u;
    {
        const bool branch_taken_0x19ddc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDC8u;
        // 0x19ddcc: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ddc8) {
            ctx->pc = 0x19DD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19dd68;
        }
    }
    ctx->pc = 0x19DDD0u;
label_19ddd0:
    // 0x19ddd0: 0xc0928ba  jal         func_24A2E8
    ctx->pc = 0x19DDD0u;
    SET_GPR_U32(ctx, 31, 0x19DDD8u);
    ctx->pc = 0x19DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DDD0u;
    // 0x19ddd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x19DDD0u, 0x19DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DDD8u;
label_19ddd8:
    // 0x19ddd8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x19DDD8u;
    {
        const bool branch_taken_0x19ddd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDD8u;
        // 0x19dddc: 0x8ecf3c40  lw          $t7, 0x3C40($s6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ddd8) {
            ctx->pc = 0x19DCB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19dcb8;
        }
    }
    ctx->pc = 0x19DDE0u;
label_19dde0:
    // 0x19dde0: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x19dde0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x19dde4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19dde4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19dde8: 0x16d6818  mult        $t5, $t3, $t5
    ctx->pc = 0x19dde8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x19ddec: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x19ddecu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
    // 0x19ddf0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19ddf0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x19ddf4: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x19DDF4u;
    {
        const bool branch_taken_0x19ddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDF4u;
        // 0x19ddf8: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ddf4) {
            ctx->pc = 0x19DBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19dbb0;
        }
    }
    ctx->pc = 0x19DDFCu;
    // 0x19ddfc: 0x0  nop
    ctx->pc = 0x19ddfcu;
    // NOP
    ctx->pc = 0x19de00u;
}
