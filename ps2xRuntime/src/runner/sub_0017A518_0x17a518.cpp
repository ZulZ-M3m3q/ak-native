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

// Function: sub_0017A518
// Address: 0x17a518 - 0x17a858
void sub_0017A518_0x17a518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A518_0x17a518");
#endif

    switch (ctx->pc) {
        case 0x17a5d0u: goto label_17a5d0;
        case 0x17a604u: goto label_17a604;
        case 0x17a73cu: goto label_17a73c;
        default: break;
    }

    ctx->pc = 0x17a518u;

    // 0x17a518: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x17a518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17a51c: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x17a51cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x17a520: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a520u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a524: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x17a524u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x17a528: 0x841b8  dsll        $t0, $t0, 6
    ctx->pc = 0x17a528u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 6);
    // 0x17a52c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17a52cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17a530: 0x240f4001  addiu       $t7, $zero, 0x4001
    ctx->pc = 0x17a530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
    // 0x17a534: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x17a534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x17a538: 0x3508011e  ori         $t0, $t0, 0x11E
    ctx->pc = 0x17a538u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)286);
    // 0x17a53c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x17a53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x17a540: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x17a540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x17a544: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x17a544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x17a548: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x17a548u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x17a54c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17a54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17a550: 0x843fc  dsll32      $t0, $t0, 15
    ctx->pc = 0x17a550u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 15));
    // 0x17a554: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17a554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x17a558: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x17a558u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x17a55c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x17a55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x17a560: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x17a560u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x17a564: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x17a564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17a568: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17a568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x17a56c: 0x57100  sll         $t6, $a1, 4
    ctx->pc = 0x17a56cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x17a570: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a574: 0x6a100  sll         $s4, $a2, 4
    ctx->pc = 0x17a574u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x17a578: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a578u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a57c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x17a57cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a580: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x17a580u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a584: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x17a584u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x17a588: 0x240f0bf9  addiu       $t7, $zero, 0xBF9
    ctx->pc = 0x17a588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3065));
    // 0x17a58c: 0x25c56c00  addiu       $a1, $t6, 0x6C00
    ctx->pc = 0x17a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 27648));
    // 0x17a590: 0xf7e38  dsll        $t7, $t7, 24
    ctx->pc = 0x17a590u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 24);
    // 0x17a594: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17a594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a598: 0x35ef3f7f  ori         $t7, $t7, 0x3F7F
    ctx->pc = 0x17a598u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16255);
    // 0x17a59c: 0x25c66c80  addiu       $a2, $t6, 0x6C80
    ctx->pc = 0x17a59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 27776));
    // 0x17a5a0: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a5a4: 0x241200c8  addiu       $s2, $zero, 0xC8
    ctx->pc = 0x17a5a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x17a5a8: 0x24110048  addiu       $s1, $zero, 0x48
    ctx->pc = 0x17a5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x17a5ac: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x17a5acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a5b0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x17a5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17a5b4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a5b8: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x17a5b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x17a5bc: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x17a5bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x17a5c0: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a5c4: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x17a5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x17a5c8: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a5cc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_17a5d0:
    // 0x17a5d0: 0x11c83c  dsll32      $t9, $s1, 0
    ctx->pc = 0x17a5d0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 17) << (32 + 0));
    // 0x17a5d4: 0x5c03c  dsll32      $t8, $a1, 0
    ctx->pc = 0x17a5d4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 0));
    // 0x17a5d8: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x17a5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x17a5dc: 0x6403c  dsll32      $t0, $a2, 0
    ctx->pc = 0x17a5dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 0));
    // 0x17a5e0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x17a5e0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a5e4: 0x19c83e  dsrl32      $t9, $t9, 0
    ctx->pc = 0x17a5e4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) >> (32 + 0));
    // 0x17a5e8: 0x18c03e  dsrl32      $t8, $t8, 0
    ctx->pc = 0x17a5e8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (32 + 0));
    // 0x17a5ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x17a5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x17a5f0: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x17a5f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x17a5f4: 0x268a72e0  addiu       $t2, $s4, 0x72E0
    ctx->pc = 0x17a5f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 29408));
    // 0x17a5f8: 0x266b7200  addiu       $t3, $s3, 0x7200
    ctx->pc = 0x17a5f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 29184));
    // 0x17a5fc: 0x3c030064  lui         $v1, 0x64
    ctx->pc = 0x17a5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)100 << 16));
    // 0x17a600: 0x3c0901b4  lui         $t1, 0x1B4
    ctx->pc = 0x17a600u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)436 << 16));
label_17a604:
    // 0x17a604: 0xb783c  dsll32      $t7, $t3, 0
    ctx->pc = 0x17a604u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (32 + 0));
    // 0x17a608: 0xa703c  dsll32      $t6, $t2, 0
    ctx->pc = 0x17a608u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17a60c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x17a60cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x17a610: 0x3236825  or          $t5, $t9, $v1
    ctx->pc = 0x17a610u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 25) | GPR_U64(ctx, 3));
    // 0x17a614: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x17a614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x17a618: 0xfc8d0000  sd          $t5, 0x0($a0)
    ctx->pc = 0x17a618u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 13));
    // 0x17a61c: 0x30f7825  or          $t7, $t8, $t7
    ctx->pc = 0x17a61cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) | GPR_U64(ctx, 15));
    // 0x17a620: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x17a620u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x17a624: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17a624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17a628: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x17a628u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x17a62c: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a62cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a630: 0x10e7025  or          $t6, $t0, $t6
    ctx->pc = 0x17a630u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x17a634: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17a634u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17a638: 0x3c0d0200  lui         $t5, 0x200
    ctx->pc = 0x17a638u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)512 << 16));
    // 0x17a63c: 0x497825  or          $t7, $v0, $t1
    ctx->pc = 0x17a63cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x17a640: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a644: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a644u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a648: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x17a648u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x17a64c: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a64cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a650: 0x6d182d  daddu       $v1, $v1, $t5
    ctx->pc = 0x17a650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 13));
    // 0x17a654: 0x254a0100  addiu       $t2, $t2, 0x100
    ctx->pc = 0x17a654u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 256));
    // 0x17a658: 0x12d482d  daddu       $t1, $t1, $t5
    ctx->pc = 0x17a658u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 13));
    // 0x17a65c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a660: 0x2d8f0020  sltiu       $t7, $t4, 0x20
    ctx->pc = 0x17a660u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x17a664: 0x15e0ffe7  bnez        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x17A664u;
    {
        const bool branch_taken_0x17a664 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A664u;
        // 0x17a668: 0x256b0100  addiu       $t3, $t3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a664) {
            ctx->pc = 0x17A604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a604;
        }
    }
    ctx->pc = 0x17A66Cu;
    // 0x17a66c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x17a66cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x17a670: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x17a670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x17a674: 0x26520100  addiu       $s2, $s2, 0x100
    ctx->pc = 0x17a674u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x17a678: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x17a678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x17a67c: 0x2e0f0040  sltiu       $t7, $s0, 0x40
    ctx->pc = 0x17a67cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x17a680: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x17A680u;
    {
        const bool branch_taken_0x17a680 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A680u;
        // 0x17a684: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a680) {
            ctx->pc = 0x17A5D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a5d0;
        }
    }
    ctx->pc = 0x17A688u;
    // 0x17a688: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17a688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a68c: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x17a68cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17a690: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x17a690u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x17a694: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a694u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a698: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x17a698u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x17a69c: 0x26aa0700  addiu       $t2, $s5, 0x700
    ctx->pc = 0x17a69cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), 1792));
    // 0x17a6a0: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a6a4: 0x26ab06c0  addiu       $t3, $s5, 0x6C0
    ctx->pc = 0x17a6a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), 1728));
    // 0x17a6a8: 0x26ae06d0  addiu       $t6, $s5, 0x6D0
    ctx->pc = 0x17a6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 1744));
    // 0x17a6ac: 0x26ad06e0  addiu       $t5, $s5, 0x6E0
    ctx->pc = 0x17a6acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 21), 1760));
    // 0x17a6b0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a6b4: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x17a6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17a6b8: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a6bc: 0x26ac06f0  addiu       $t4, $s5, 0x6F0
    ctx->pc = 0x17a6bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 1776));
    // 0x17a6c0: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x17a6c0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x17a6c4: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x17a6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x17a6c8: 0x240f3f77  addiu       $t7, $zero, 0x3F77
    ctx->pc = 0x17a6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16247));
    // 0x17a6cc: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x17a6ccu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x17a6d0: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a6d4: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x17a6d4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x17a6d8: 0xa5100  sll         $t2, $t2, 4
    ctx->pc = 0x17a6d8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x17a6dc: 0xb983c  dsll32      $s3, $t3, 0
    ctx->pc = 0x17a6dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 11) << (32 + 0));
    // 0x17a6e0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x17a6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17a6e4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a6e8: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x17a6e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x17a6ec: 0xe903c  dsll32      $s2, $t6, 0
    ctx->pc = 0x17a6ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 14) << (32 + 0));
    // 0x17a6f0: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x17a6f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
    // 0x17a6f4: 0xd883c  dsll32      $s1, $t5, 0
    ctx->pc = 0x17a6f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 13) << (32 + 0));
    // 0x17a6f8: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a6fc: 0xc283c  dsll32      $a1, $t4, 0
    ctx->pc = 0x17a6fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) << (32 + 0));
    // 0x17a700: 0xac83c  dsll32      $t9, $t2, 0
    ctx->pc = 0x17a700u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17a704: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17a704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a708: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x17a708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x17a70c: 0x13983e  dsrl32      $s3, $s3, 0
    ctx->pc = 0x17a70cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
    // 0x17a710: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a710u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a714: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x17a714u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x17a718: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x17a718u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x17a71c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x17a71cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x17a720: 0x167900  sll         $t7, $s6, 4
    ctx->pc = 0x17a720u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x17a724: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a728: 0x25f87220  addiu       $t8, $t7, 0x7220
    ctx->pc = 0x17a728u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 15), 29216));
    // 0x17a72c: 0x19c83e  dsrl32      $t9, $t9, 0
    ctx->pc = 0x17a72cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) >> (32 + 0));
    // 0x17a730: 0x25e67240  addiu       $a2, $t7, 0x7240
    ctx->pc = 0x17a730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 29248));
    // 0x17a734: 0x3c020068  lui         $v0, 0x68
    ctx->pc = 0x17a734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)104 << 16));
    // 0x17a738: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x17a738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_17a73c:
    // 0x17a73c: 0x18683c  dsll32      $t5, $t8, 0
    ctx->pc = 0x17a73cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) << (32 + 0));
    // 0x17a740: 0x344e0088  ori         $t6, $v0, 0x88
    ctx->pc = 0x17a740u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)136);
    // 0x17a744: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x17a744u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x17a748: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x17a748u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x17a74c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x17a74cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x17a750: 0x6583c  dsll32      $t3, $a2, 0
    ctx->pc = 0x17a750u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) << (32 + 0));
    // 0x17a754: 0x26d7825  or          $t7, $s3, $t5
    ctx->pc = 0x17a754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x17a758: 0xb583e  dsrl32      $t3, $t3, 0
    ctx->pc = 0x17a758u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 0));
    // 0x17a75c: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17a75cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17a760: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x17a760u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x17a764: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a764u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a768: 0x24b7025  or          $t6, $s2, $t3
    ctx->pc = 0x17a768u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) | GPR_U64(ctx, 11));
    // 0x17a76c: 0x346c0188  ori         $t4, $v1, 0x188
    ctx->pc = 0x17a76cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)392);
    // 0x17a770: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17a770u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17a774: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a778: 0x24d7825  or          $t7, $s2, $t5
    ctx->pc = 0x17a778u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) | GPR_U64(ctx, 13));
    // 0x17a77c: 0xfc8c0000  sd          $t4, 0x0($a0)
    ctx->pc = 0x17a77cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 12));
    // 0x17a780: 0x344a0288  ori         $t2, $v0, 0x288
    ctx->pc = 0x17a780u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)648);
    // 0x17a784: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a784u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a788: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17a788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17a78c: 0x34690388  ori         $t1, $v1, 0x388
    ctx->pc = 0x17a78cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)904);
    // 0x17a790: 0x22d6025  or          $t4, $s1, $t5
    ctx->pc = 0x17a790u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 17) | GPR_U64(ctx, 13));
    // 0x17a794: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a798: 0x22b7025  or          $t6, $s1, $t3
    ctx->pc = 0x17a798u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) | GPR_U64(ctx, 11));
    // 0x17a79c: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x17a79cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x17a7a0: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17a7a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17a7a4: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a7a8: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x17a7a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x17a7ac: 0xab5025  or          $t2, $a1, $t3
    ctx->pc = 0x17a7acu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 11));
    // 0x17a7b0: 0x34680588  ori         $t0, $v1, 0x588
    ctx->pc = 0x17a7b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1416);
    // 0x17a7b4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a7b8: 0x344f0488  ori         $t7, $v0, 0x488
    ctx->pc = 0x17a7b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1160);
    // 0x17a7bc: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x17a7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x17a7c0: 0x1475025  or          $t2, $t2, $a3
    ctx->pc = 0x17a7c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 7));
    // 0x17a7c4: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a7c8: 0xad6825  or          $t5, $a1, $t5
    ctx->pc = 0x17a7c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) | GPR_U64(ctx, 13));
    // 0x17a7cc: 0x34490688  ori         $t1, $v0, 0x688
    ctx->pc = 0x17a7ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1672);
    // 0x17a7d0: 0x1a76825  or          $t5, $t5, $a3
    ctx->pc = 0x17a7d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 7));
    // 0x17a7d4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a7d8: 0x32b5825  or          $t3, $t9, $t3
    ctx->pc = 0x17a7d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 25) | GPR_U64(ctx, 11));
    // 0x17a7dc: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a7e0: 0x346e0788  ori         $t6, $v1, 0x788
    ctx->pc = 0x17a7e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1928);
    // 0x17a7e4: 0xfc8c0008  sd          $t4, 0x8($a0)
    ctx->pc = 0x17a7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 12));
    // 0x17a7e8: 0x1675825  or          $t3, $t3, $a3
    ctx->pc = 0x17a7e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 7));
    // 0x17a7ec: 0x3c0f0080  lui         $t7, 0x80
    ctx->pc = 0x17a7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
    // 0x17a7f0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x17a7f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17a7f4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a7f8: 0x4f102d  daddu       $v0, $v0, $t7
    ctx->pc = 0x17a7f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 15));
    // 0x17a7fc: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x17a7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x17a800: 0x6f182d  daddu       $v1, $v1, $t7
    ctx->pc = 0x17a800u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 15));
    // 0x17a804: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x17a804u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x17a808: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x17a808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x17a80c: 0x27180040  addiu       $t8, $t8, 0x40
    ctx->pc = 0x17a80cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 64));
    // 0x17a810: 0x2e0f0020  sltiu       $t7, $s0, 0x20
    ctx->pc = 0x17a810u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x17a814: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a818: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x17a818u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x17a81c: 0xfc8d0008  sd          $t5, 0x8($a0)
    ctx->pc = 0x17a81cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 13));
    // 0x17a820: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a824: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x17a824u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x17a828: 0xfc8b0008  sd          $t3, 0x8($a0)
    ctx->pc = 0x17a828u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 11));
    // 0x17a82c: 0x15e0ffc3  bnez        $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x17A82Cu;
    {
        const bool branch_taken_0x17a82c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A82Cu;
        // 0x17a830: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a82c) {
            ctx->pc = 0x17A73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a73c;
        }
    }
    ctx->pc = 0x17A834u;
    // 0x17a834: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17a834u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a838: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17a838u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17a83c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17a83cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a840: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x17a840u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17a844: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x17a844u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17a848: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x17a848u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17a84c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x17a84cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17a850: 0x3e00008  jr          $ra
    ctx->pc = 0x17A850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A850u;
        // 0x17a854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A858u;
}
