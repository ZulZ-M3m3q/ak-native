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

// Function: sub_001788B0
// Address: 0x1788b0 - 0x178a38
void sub_001788B0_0x1788b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001788B0_0x1788b0");
#endif

    switch (ctx->pc) {
        case 0x178954u: goto label_178954;
        default: break;
    }

    ctx->pc = 0x1788b0u;

    // 0x1788b0: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x1788b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1788b4: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x1788b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1788b8: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x1788b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1788bc: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1788bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1788c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1788c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1788c4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1788c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1788c8: 0x1cf1018  mult        $v0, $t6, $t7
    ctx->pc = 0x1788c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1788cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1788ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1788d0: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1788d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1788d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1788d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1788d8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1788d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1788dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1788dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1788e0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1788e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1788e4: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1788e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1788e8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1788e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1788ec: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x1788ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1788f0: 0x18400049  blez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1788F0u;
    {
        const bool branch_taken_0x1788f0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1788F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1788F0u;
        // 0x1788f4: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1788f0) {
            ctx->pc = 0x178A18u;
            goto label_178a18;
        }
    }
    ctx->pc = 0x1788F8u;
    // 0x1788f8: 0xe783c  dsll32      $t7, $t6, 0
    ctx->pc = 0x1788f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1788fc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1788fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x178900: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x178900u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x178904: 0xddb3b558  ld          $s3, -0x4AA8($t5)
    ctx->pc = 0x178904u;
    SET_GPR_U64(ctx, 19, FAST_READ64(0x37B558u));
    // 0x178908: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x178908u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x17890c: 0xddd4b550  ld          $s4, -0x4AB0($t6)
    ctx->pc = 0x17890cu;
    SET_GPR_U64(ctx, 20, FAST_READ64(0x37B550u));
    // 0x178910: 0x3c10ff00  lui         $s0, 0xFF00
    ctx->pc = 0x178910u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65280 << 16));
    // 0x178914: 0x3c061d30  lui         $a2, 0x1D30
    ctx->pc = 0x178914u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)7472 << 16));
    // 0x178918: 0x3c071800  lui         $a3, 0x1800
    ctx->pc = 0x178918u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)6144 << 16));
    // 0x17891c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x17891cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x178920: 0x363100ff  ori         $s1, $s1, 0xFF
    ctx->pc = 0x178920u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)255);
    // 0x178924: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x178924u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x178928: 0x35e30064  ori         $v1, $t7, 0x64
    ctx->pc = 0x178928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)100);
    // 0x17892c: 0x24180006  addiu       $t8, $zero, 0x6
    ctx->pc = 0x17892cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x178930: 0x34c68000  ori         $a2, $a2, 0x8000
    ctx->pc = 0x178930u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
    // 0x178934: 0x2408004c  addiu       $t0, $zero, 0x4C
    ctx->pc = 0x178934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x178938: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x178938u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x17893c: 0x12923c  dsll32      $s2, $s2, 8
    ctx->pc = 0x17893cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 8));
    // 0x178940: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x178940u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x178944: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x178944u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x178948: 0x34e74000  ori         $a3, $a3, 0x4000
    ctx->pc = 0x178948u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16384);
    // 0x17894c: 0x24190042  addiu       $t9, $zero, 0x42
    ctx->pc = 0x17894cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x178950: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x178950u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_178954:
    // 0x178954: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x178954u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x178958: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x178958u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x17895c: 0xfdb80028  sd          $t8, 0x28($t5)
    ctx->pc = 0x17895cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 24));
    // 0x178960: 0x256b01a0  addiu       $t3, $t3, 0x1A0
    ctx->pc = 0x178960u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 416));
    // 0x178964: 0x8c8e0110  lw          $t6, 0x110($a0)
    ctx->pc = 0x178964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x178968: 0x9c8f0108  lwu         $t7, 0x108($a0)
    ctx->pc = 0x178968u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x17896c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x17896cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x178970: 0xe7140  sll         $t6, $t6, 5
    ctx->pc = 0x178970u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x178974: 0xfda80038  sd          $t0, 0x38($t5)
    ctx->pc = 0x178974u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 8));
    // 0x178978: 0x1c67025  or          $t6, $t6, $a2
    ctx->pc = 0x178978u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 6));
    // 0x17897c: 0xf797c  dsll32      $t7, $t7, 5
    ctx->pc = 0x17897cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 5));
    // 0x178980: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x178980u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x178984: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x178984u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x178988: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x178988u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x17898c: 0x142602a  slt         $t4, $t2, $v0
    ctx->pc = 0x17898cu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178990: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x178990u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x178994: 0x1d47025  or          $t6, $t6, $s4
    ctx->pc = 0x178994u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 20));
    // 0x178998: 0xfdae0020  sd          $t6, 0x20($t5)
    ctx->pc = 0x178998u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 14));
    // 0x17899c: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x17899cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x1789a0: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x1789a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1789a4: 0xfda80088  sd          $t0, 0x88($t5)
    ctx->pc = 0x1789a4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 136), GPR_U64(ctx, 8));
    // 0x1789a8: 0x1e97825  or          $t7, $t7, $t1
    ctx->pc = 0x1789a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 9));
    // 0x1789ac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1789acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1789b0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1789b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1789b4: 0x1f27825  or          $t7, $t7, $s2
    ctx->pc = 0x1789b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 18));
    // 0x1789b8: 0xfdaf0030  sd          $t7, 0x30($t5)
    ctx->pc = 0x1789b8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 15));
    // 0x1789bc: 0x8c8e0104  lw          $t6, 0x104($a0)
    ctx->pc = 0x1789bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x1789c0: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x1789c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x1789c4: 0xfda800c8  sd          $t0, 0xC8($t5)
    ctx->pc = 0x1789c4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 200), GPR_U64(ctx, 8));
    // 0x1789c8: 0x1c97025  or          $t6, $t6, $t1
    ctx->pc = 0x1789c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 9));
    // 0x1789cc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1789ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1789d0: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1789d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1789d4: 0x1d17025  or          $t6, $t6, $s1
    ctx->pc = 0x1789d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 17));
    // 0x1789d8: 0xfdae0080  sd          $t6, 0x80($t5)
    ctx->pc = 0x1789d8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 128), GPR_U64(ctx, 14));
    // 0x1789dc: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x1789dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x1789e0: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x1789e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1789e4: 0xfdb80118  sd          $t8, 0x118($t5)
    ctx->pc = 0x1789e4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 280), GPR_U64(ctx, 24));
    // 0x1789e8: 0x1e97825  or          $t7, $t7, $t1
    ctx->pc = 0x1789e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 9));
    // 0x1789ec: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1789ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1789f0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1789f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1789f4: 0x1f07825  or          $t7, $t7, $s0
    ctx->pc = 0x1789f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 16));
    // 0x1789f8: 0xfdaf00c0  sd          $t7, 0xC0($t5)
    ctx->pc = 0x1789f8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 192), GPR_U64(ctx, 15));
    // 0x1789fc: 0x9c8e0104  lwu         $t6, 0x104($a0)
    ctx->pc = 0x1789fcu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178a00: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x178a00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x178a04: 0xfda30120  sd          $v1, 0x120($t5)
    ctx->pc = 0x178a04u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 288), GPR_U64(ctx, 3));
    // 0x178a08: 0x1d37025  or          $t6, $t6, $s3
    ctx->pc = 0x178a08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 19));
    // 0x178a0c: 0xfdb90128  sd          $t9, 0x128($t5)
    ctx->pc = 0x178a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 296), GPR_U64(ctx, 25));
    // 0x178a10: 0x1580ffd0  bnez        $t4, . + 4 + (-0x30 << 2)
    ctx->pc = 0x178A10u;
    {
        const bool branch_taken_0x178a10 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x178A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A10u;
        // 0x178a14: 0xfdae0110  sd          $t6, 0x110($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 272), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a10) {
            ctx->pc = 0x178954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178954;
        }
    }
    ctx->pc = 0x178A18u;
label_178a18:
    // 0x178a18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x178a18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178a1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x178a1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x178a20: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x178a20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178a24: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x178a24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x178a28: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x178a28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x178A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A2Cu;
        // 0x178a30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178A34u;
    // 0x178a34: 0x0  nop
    ctx->pc = 0x178a34u;
    // NOP
    ctx->pc = 0x178a38u;
}
