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

// Function: sub_00178C40
// Address: 0x178c40 - 0x178e58
void sub_00178C40_0x178c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178C40_0x178c40");
#endif

    switch (ctx->pc) {
        case 0x178cd8u: goto label_178cd8;
        default: break;
    }

    ctx->pc = 0x178c40u;

    // 0x178c40: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x178c40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x178c44: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x178c44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x178c48: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x178c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x178c4c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x178c4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x178c50: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x178c50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x178c54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x178c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x178c58: 0x1cfc818  mult        $t9, $t6, $t7
    ctx->pc = 0x178c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 25, (int32_t)result); }
    // 0x178c5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x178c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x178c60: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x178c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178c64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x178c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x178c68: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x178c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x178c6c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x178c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x178c70: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x178c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x178c74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x178c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c78: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x178c78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x178c7c: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x178c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x178c80: 0x1b20006e  blez        $t9, . + 4 + (0x6E << 2)
    ctx->pc = 0x178C80u;
    {
        const bool branch_taken_0x178c80 = (GPR_S64(ctx, 25) <= 0);
        ctx->pc = 0x178C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C80u;
        // 0x178c84: 0xaf8825  or          $s1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178c80) {
            ctx->pc = 0x178E3Cu;
            goto label_178e3c;
        }
    }
    ctx->pc = 0x178C88u;
    // 0x178c88: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x178c88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x178c8c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x178c8cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x178c90: 0xddf4b560  ld          $s4, -0x4AA0($t7)
    ctx->pc = 0x178c90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 15), 4294948192)));
    // 0x178c94: 0x3c181d30  lui         $t8, 0x1D30
    ctx->pc = 0x178c94u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)7472 << 16));
    // 0x178c98: 0x3c031800  lui         $v1, 0x1800
    ctx->pc = 0x178c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6144 << 16));
    // 0x178c9c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x178c9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x178ca0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x178ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x178ca4: 0x35d00064  ori         $s0, $t6, 0x64
    ctx->pc = 0x178ca4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)100);
    // 0x178ca8: 0xddf2b568  ld          $s2, -0x4A98($t7)
    ctx->pc = 0x178ca8u;
    SET_GPR_U64(ctx, 18, FAST_READ64(0x37B568u));
    // 0x178cac: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x178cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x178cb0: 0x37188000  ori         $t8, $t8, 0x8000
    ctx->pc = 0x178cb0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)32768);
    // 0x178cb4: 0x2409004c  addiu       $t1, $zero, 0x4C
    ctx->pc = 0x178cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x178cb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x178cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x178cbc: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x178cbcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x178cc0: 0xdde2b570  ld          $v0, -0x4A90($t7)
    ctx->pc = 0x178cc0u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x37B570u));
    // 0x178cc4: 0xb5e3c  dsll32      $t3, $t3, 24
    ctx->pc = 0x178cc4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 24));
    // 0x178cc8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x178cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x178ccc: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x178cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x178cd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x178cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178cd4: 0x24130042  addiu       $s3, $zero, 0x42
    ctx->pc = 0x178cd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_178cd8:
    // 0x178cd8: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x178cd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x178cdc: 0x1a66821  addu        $t5, $t5, $a2
    ctx->pc = 0x178cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x178ce0: 0xfda80028  sd          $t0, 0x28($t5)
    ctx->pc = 0x178ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 8));
    // 0x178ce4: 0x24c602b0  addiu       $a2, $a2, 0x2B0
    ctx->pc = 0x178ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 688));
    // 0x178ce8: 0x8c8f0110  lw          $t7, 0x110($a0)
    ctx->pc = 0x178ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x178cec: 0x9c8e0108  lwu         $t6, 0x108($a0)
    ctx->pc = 0x178cecu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x178cf0: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x178cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x178cf4: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x178cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x178cf8: 0xfda90038  sd          $t1, 0x38($t5)
    ctx->pc = 0x178cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 9));
    // 0x178cfc: 0x1f87825  or          $t7, $t7, $t8
    ctx->pc = 0x178cfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 24));
    // 0x178d00: 0xe717c  dsll32      $t6, $t6, 5
    ctx->pc = 0x178d00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 5));
    // 0x178d04: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x178d04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178d08: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x178d08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x178d0c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178d0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178d10: 0xf9602a  slt         $t4, $a3, $t9
    ctx->pc = 0x178d10u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x178d14: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178d14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178d18: 0x1f47825  or          $t7, $t7, $s4
    ctx->pc = 0x178d18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 20));
    // 0x178d1c: 0xfdaf0020  sd          $t7, 0x20($t5)
    ctx->pc = 0x178d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 15));
    // 0x178d20: 0x8c8e0104  lw          $t6, 0x104($a0)
    ctx->pc = 0x178d20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178d24: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x178d24u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x178d28: 0xfda90088  sd          $t1, 0x88($t5)
    ctx->pc = 0x178d28u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 136), GPR_U64(ctx, 9));
    // 0x178d2c: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x178d2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178d30: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x178d30u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x178d34: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x178d34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x178d38: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x178d38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x178d3c: 0xfdae0030  sd          $t6, 0x30($t5)
    ctx->pc = 0x178d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 14));
    // 0x178d40: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x178d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178d44: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x178d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x178d48: 0xfda50098  sd          $a1, 0x98($t5)
    ctx->pc = 0x178d48u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 152), GPR_U64(ctx, 5));
    // 0x178d4c: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x178d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x178d50: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x178d50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x178d54: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x178d54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178d58: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178d5c: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x178d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x178d60: 0xfdaf0080  sd          $t7, 0x80($t5)
    ctx->pc = 0x178d60u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 128), GPR_U64(ctx, 15));
    // 0x178d64: 0x8c8e0108  lw          $t6, 0x108($a0)
    ctx->pc = 0x178d64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x178d68: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x178d68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x178d6c: 0xfda900d8  sd          $t1, 0xD8($t5)
    ctx->pc = 0x178d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 216), GPR_U64(ctx, 9));
    // 0x178d70: 0xe717c  dsll32      $t6, $t6, 5
    ctx->pc = 0x178d70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 5));
    // 0x178d74: 0x1d27025  or          $t6, $t6, $s2
    ctx->pc = 0x178d74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 18));
    // 0x178d78: 0xfdae0090  sd          $t6, 0x90($t5)
    ctx->pc = 0x178d78u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 144), GPR_U64(ctx, 14));
    // 0x178d7c: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x178d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178d80: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x178d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x178d84: 0xfda500e8  sd          $a1, 0xE8($t5)
    ctx->pc = 0x178d84u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 232), GPR_U64(ctx, 5));
    // 0x178d88: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x178d88u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x178d8c: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x178d8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x178d90: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x178d90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178d94: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178d94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178d98: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x178d98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x178d9c: 0xfdaf00d0  sd          $t7, 0xD0($t5)
    ctx->pc = 0x178d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 208), GPR_U64(ctx, 15));
    // 0x178da0: 0x8c8e0108  lw          $t6, 0x108($a0)
    ctx->pc = 0x178da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x178da4: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x178da4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x178da8: 0xfda90138  sd          $t1, 0x138($t5)
    ctx->pc = 0x178da8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 312), GPR_U64(ctx, 9));
    // 0x178dac: 0xe717c  dsll32      $t6, $t6, 5
    ctx->pc = 0x178dacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 5));
    // 0x178db0: 0x1d27025  or          $t6, $t6, $s2
    ctx->pc = 0x178db0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 18));
    // 0x178db4: 0xfdae00e0  sd          $t6, 0xE0($t5)
    ctx->pc = 0x178db4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 224), GPR_U64(ctx, 14));
    // 0x178db8: 0x9c8f0114  lwu         $t7, 0x114($a0)
    ctx->pc = 0x178db8u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 4), 276)));
    // 0x178dbc: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x178dbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x178dc0: 0xfda80148  sd          $t0, 0x148($t5)
    ctx->pc = 0x178dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 328), GPR_U64(ctx, 8));
    // 0x178dc4: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x178dc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x178dc8: 0xfdaf0130  sd          $t7, 0x130($t5)
    ctx->pc = 0x178dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 304), GPR_U64(ctx, 15));
    // 0x178dcc: 0x9c8e0104  lwu         $t6, 0x104($a0)
    ctx->pc = 0x178dccu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178dd0: 0x1c37025  or          $t6, $t6, $v1
    ctx->pc = 0x178dd0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
    // 0x178dd4: 0xfda901b8  sd          $t1, 0x1B8($t5)
    ctx->pc = 0x178dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 440), GPR_U64(ctx, 9));
    // 0x178dd8: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x178dd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x178ddc: 0xfdae0140  sd          $t6, 0x140($t5)
    ctx->pc = 0x178ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 320), GPR_U64(ctx, 14));
    // 0x178de0: 0x9c8f0114  lwu         $t7, 0x114($a0)
    ctx->pc = 0x178de0u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 4), 276)));
    // 0x178de4: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x178de4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x178de8: 0xfda801c8  sd          $t0, 0x1C8($t5)
    ctx->pc = 0x178de8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 456), GPR_U64(ctx, 8));
    // 0x178dec: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x178decu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x178df0: 0xfdaf01b0  sd          $t7, 0x1B0($t5)
    ctx->pc = 0x178df0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 432), GPR_U64(ctx, 15));
    // 0x178df4: 0x8c8e0104  lw          $t6, 0x104($a0)
    ctx->pc = 0x178df4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178df8: 0x25ce0040  addiu       $t6, $t6, 0x40
    ctx->pc = 0x178df8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
    // 0x178dfc: 0xfda80248  sd          $t0, 0x248($t5)
    ctx->pc = 0x178dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 584), GPR_U64(ctx, 8));
    // 0x178e00: 0x1c37025  or          $t6, $t6, $v1
    ctx->pc = 0x178e00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
    // 0x178e04: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x178e04u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x178e08: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x178e08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x178e0c: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x178e0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x178e10: 0xfdae01c0  sd          $t6, 0x1C0($t5)
    ctx->pc = 0x178e10u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 448), GPR_U64(ctx, 14));
    // 0x178e14: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x178e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178e18: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x178e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x178e1c: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x178e1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x178e20: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x178e20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178e24: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178e24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178e28: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x178e28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x178e2c: 0xfdaf0240  sd          $t7, 0x240($t5)
    ctx->pc = 0x178e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 576), GPR_U64(ctx, 15));
    // 0x178e30: 0xfdb00250  sd          $s0, 0x250($t5)
    ctx->pc = 0x178e30u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 592), GPR_U64(ctx, 16));
    // 0x178e34: 0x1580ffa8  bnez        $t4, . + 4 + (-0x58 << 2)
    ctx->pc = 0x178E34u;
    {
        const bool branch_taken_0x178e34 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x178E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E34u;
        // 0x178e38: 0xfdb30258  sd          $s3, 0x258($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 600), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178e34) {
            ctx->pc = 0x178CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178cd8;
        }
    }
    ctx->pc = 0x178E3Cu;
label_178e3c:
    // 0x178e3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x178e3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178e40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x178e40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x178e44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x178e44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178e48: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x178e48u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x178e4c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x178e4cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178e50: 0x3e00008  jr          $ra
    ctx->pc = 0x178E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E50u;
        // 0x178e54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178E58u;
}
