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

// Function: sub_0017A858
// Address: 0x17a858 - 0x17ab98
void sub_0017A858_0x17a858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A858_0x17a858");
#endif

    switch (ctx->pc) {
        case 0x17a90cu: goto label_17a90c;
        case 0x17a940u: goto label_17a940;
        case 0x17aa7cu: goto label_17aa7c;
        default: break;
    }

    ctx->pc = 0x17a858u;

    // 0x17a858: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x17a858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17a85c: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x17a85cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x17a860: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a860u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a864: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x17a864u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x17a868: 0x841b8  dsll        $t0, $t0, 6
    ctx->pc = 0x17a868u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 6);
    // 0x17a86c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17a86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17a870: 0x240f4001  addiu       $t7, $zero, 0x4001
    ctx->pc = 0x17a870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
    // 0x17a874: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17a874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17a878: 0x3508011e  ori         $t0, $t0, 0x11E
    ctx->pc = 0x17a878u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)286);
    // 0x17a87c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17a87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x17a880: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x17a880u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x17a884: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x17a884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x17a888: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x17a888u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x17a88c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17a88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x17a890: 0x843fc  dsll32      $t0, $t0, 15
    ctx->pc = 0x17a890u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 15));
    // 0x17a894: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x17a894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x17a898: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x17a898u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x17a89c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x17a89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x17a8a0: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x17a8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x17a8a4: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x17a8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17a8a8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x17a8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x17a8ac: 0x6a100  sll         $s4, $a2, 4
    ctx->pc = 0x17a8acu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x17a8b0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a8b4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x17a8b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a8b8: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a8bc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x17a8bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a8c0: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x17a8c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x17a8c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17a8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a8c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x17a8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x17a8cc: 0x241200c8  addiu       $s2, $zero, 0xC8
    ctx->pc = 0x17a8ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x17a8d0: 0xddeeb598  ld          $t6, -0x4A68($t7)
    ctx->pc = 0x17a8d0u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37B598u));
    // 0x17a8d4: 0x24110048  addiu       $s1, $zero, 0x48
    ctx->pc = 0x17a8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x17a8d8: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x17a8d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a8dc: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x17a8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x17a8e0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x17a8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17a8e4: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x17a8e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x17a8e8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a8ec: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x17a8ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x17a8f0: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a8f4: 0x57100  sll         $t6, $a1, 4
    ctx->pc = 0x17a8f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x17a8f8: 0x25c56c00  addiu       $a1, $t6, 0x6C00
    ctx->pc = 0x17a8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 27648));
    // 0x17a8fc: 0x25c66c80  addiu       $a2, $t6, 0x6C80
    ctx->pc = 0x17a8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 27776));
    // 0x17a900: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x17a900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x17a904: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a904u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a908: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_17a90c:
    // 0x17a90c: 0x11c83c  dsll32      $t9, $s1, 0
    ctx->pc = 0x17a90cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 17) << (32 + 0));
    // 0x17a910: 0x5c03c  dsll32      $t8, $a1, 0
    ctx->pc = 0x17a910u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 0));
    // 0x17a914: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x17a914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x17a918: 0x6403c  dsll32      $t0, $a2, 0
    ctx->pc = 0x17a918u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 0));
    // 0x17a91c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x17a91cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a920: 0x19c83e  dsrl32      $t9, $t9, 0
    ctx->pc = 0x17a920u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) >> (32 + 0));
    // 0x17a924: 0x18c03e  dsrl32      $t8, $t8, 0
    ctx->pc = 0x17a924u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (32 + 0));
    // 0x17a928: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x17a928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x17a92c: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x17a92cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x17a930: 0x268a7300  addiu       $t2, $s4, 0x7300
    ctx->pc = 0x17a930u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 29440));
    // 0x17a934: 0x266b7220  addiu       $t3, $s3, 0x7220
    ctx->pc = 0x17a934u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 29216));
    // 0x17a938: 0x3c030064  lui         $v1, 0x64
    ctx->pc = 0x17a938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)100 << 16));
    // 0x17a93c: 0x3c0901b4  lui         $t1, 0x1B4
    ctx->pc = 0x17a93cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)436 << 16));
label_17a940:
    // 0x17a940: 0xb783c  dsll32      $t7, $t3, 0
    ctx->pc = 0x17a940u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (32 + 0));
    // 0x17a944: 0xa703c  dsll32      $t6, $t2, 0
    ctx->pc = 0x17a944u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17a948: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x17a948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x17a94c: 0x3236825  or          $t5, $t9, $v1
    ctx->pc = 0x17a94cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 25) | GPR_U64(ctx, 3));
    // 0x17a950: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x17a950u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x17a954: 0xfc8d0000  sd          $t5, 0x0($a0)
    ctx->pc = 0x17a954u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 13));
    // 0x17a958: 0x30f7825  or          $t7, $t8, $t7
    ctx->pc = 0x17a958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) | GPR_U64(ctx, 15));
    // 0x17a95c: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x17a95cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x17a960: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17a960u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17a964: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x17a964u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x17a968: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a968u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a96c: 0x10e7025  or          $t6, $t0, $t6
    ctx->pc = 0x17a96cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x17a970: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17a970u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17a974: 0x3c0d0200  lui         $t5, 0x200
    ctx->pc = 0x17a974u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)512 << 16));
    // 0x17a978: 0x497825  or          $t7, $v0, $t1
    ctx->pc = 0x17a978u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x17a97c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a980: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a980u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a984: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x17a984u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x17a988: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a988u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a98c: 0x6d182d  daddu       $v1, $v1, $t5
    ctx->pc = 0x17a98cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 13));
    // 0x17a990: 0x254a0100  addiu       $t2, $t2, 0x100
    ctx->pc = 0x17a990u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 256));
    // 0x17a994: 0x12d482d  daddu       $t1, $t1, $t5
    ctx->pc = 0x17a994u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 13));
    // 0x17a998: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a99c: 0x2d8f0020  sltiu       $t7, $t4, 0x20
    ctx->pc = 0x17a99cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x17a9a0: 0x15e0ffe7  bnez        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x17A9A0u;
    {
        const bool branch_taken_0x17a9a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9A0u;
        // 0x17a9a4: 0x256b0100  addiu       $t3, $t3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9a0) {
            ctx->pc = 0x17A940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a940;
        }
    }
    ctx->pc = 0x17A9A8u;
    // 0x17a9a8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x17a9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x17a9ac: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x17a9acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x17a9b0: 0x26520100  addiu       $s2, $s2, 0x100
    ctx->pc = 0x17a9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x17a9b4: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x17a9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x17a9b8: 0x2e0f0040  sltiu       $t7, $s0, 0x40
    ctx->pc = 0x17a9b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x17a9bc: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x17A9BCu;
    {
        const bool branch_taken_0x17a9bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9BCu;
        // 0x17a9c0: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9bc) {
            ctx->pc = 0x17A90Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a90c;
        }
    }
    ctx->pc = 0x17A9C4u;
    // 0x17a9c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17a9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a9c8: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x17a9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17a9cc: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x17a9ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x17a9d0: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a9d4: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x17a9d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x17a9d8: 0x26aa0700  addiu       $t2, $s5, 0x700
    ctx->pc = 0x17a9d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), 1792));
    // 0x17a9dc: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a9e0: 0x26ab06c0  addiu       $t3, $s5, 0x6C0
    ctx->pc = 0x17a9e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), 1728));
    // 0x17a9e4: 0x26ae06d0  addiu       $t6, $s5, 0x6D0
    ctx->pc = 0x17a9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 1744));
    // 0x17a9e8: 0x26ad06e0  addiu       $t5, $s5, 0x6E0
    ctx->pc = 0x17a9e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 21), 1760));
    // 0x17a9ec: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a9f0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x17a9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17a9f4: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a9f8: 0x26ac06f0  addiu       $t4, $s5, 0x6F0
    ctx->pc = 0x17a9f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 1776));
    // 0x17a9fc: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x17a9fcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x17aa00: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x17aa00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x17aa04: 0x3c0f0002  lui         $t7, 0x2
    ctx->pc = 0x17aa04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
    // 0x17aa08: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x17aa08u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x17aa0c: 0x35ef3f77  ori         $t7, $t7, 0x3F77
    ctx->pc = 0x17aa0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16247);
    // 0x17aa10: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x17aa10u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x17aa14: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17aa14u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17aa18: 0xa5100  sll         $t2, $t2, 4
    ctx->pc = 0x17aa18u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x17aa1c: 0xb983c  dsll32      $s3, $t3, 0
    ctx->pc = 0x17aa1cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 11) << (32 + 0));
    // 0x17aa20: 0xe903c  dsll32      $s2, $t6, 0
    ctx->pc = 0x17aa20u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 14) << (32 + 0));
    // 0x17aa24: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x17aa24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17aa28: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17aa28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17aa2c: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x17aa2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x17aa30: 0xd883c  dsll32      $s1, $t5, 0
    ctx->pc = 0x17aa30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 13) << (32 + 0));
    // 0x17aa34: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x17aa34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
    // 0x17aa38: 0xc283c  dsll32      $a1, $t4, 0
    ctx->pc = 0x17aa38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) << (32 + 0));
    // 0x17aa3c: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17aa3cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17aa40: 0xac83c  dsll32      $t9, $t2, 0
    ctx->pc = 0x17aa40u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17aa44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17aa44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aa48: 0x13983e  dsrl32      $s3, $s3, 0
    ctx->pc = 0x17aa48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
    // 0x17aa4c: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x17aa4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x17aa50: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x17aa50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x17aa54: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17aa54u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17aa58: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x17aa58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x17aa5c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x17aa5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x17aa60: 0x19c83e  dsrl32      $t9, $t9, 0
    ctx->pc = 0x17aa60u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) >> (32 + 0));
    // 0x17aa64: 0x167900  sll         $t7, $s6, 4
    ctx->pc = 0x17aa64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x17aa68: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17aa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17aa6c: 0x25f87200  addiu       $t8, $t7, 0x7200
    ctx->pc = 0x17aa6cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 15), 29184));
    // 0x17aa70: 0x25e67220  addiu       $a2, $t7, 0x7220
    ctx->pc = 0x17aa70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 29216));
    // 0x17aa74: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x17aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x17aa78: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x17aa78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
label_17aa7c:
    // 0x17aa7c: 0x18683c  dsll32      $t5, $t8, 0
    ctx->pc = 0x17aa7cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) << (32 + 0));
    // 0x17aa80: 0x344e0088  ori         $t6, $v0, 0x88
    ctx->pc = 0x17aa80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)136);
    // 0x17aa84: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x17aa84u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x17aa88: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x17aa88u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x17aa8c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x17aa8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x17aa90: 0x6583c  dsll32      $t3, $a2, 0
    ctx->pc = 0x17aa90u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) << (32 + 0));
    // 0x17aa94: 0x26d7825  or          $t7, $s3, $t5
    ctx->pc = 0x17aa94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x17aa98: 0xb583e  dsrl32      $t3, $t3, 0
    ctx->pc = 0x17aa98u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 0));
    // 0x17aa9c: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17aa9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17aaa0: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x17aaa0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x17aaa4: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17aaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17aaa8: 0x24b7025  or          $t6, $s2, $t3
    ctx->pc = 0x17aaa8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) | GPR_U64(ctx, 11));
    // 0x17aaac: 0x346c0188  ori         $t4, $v1, 0x188
    ctx->pc = 0x17aaacu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)392);
    // 0x17aab0: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17aab0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17aab4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17aab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17aab8: 0x24d7825  or          $t7, $s2, $t5
    ctx->pc = 0x17aab8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) | GPR_U64(ctx, 13));
    // 0x17aabc: 0xfc8c0000  sd          $t4, 0x0($a0)
    ctx->pc = 0x17aabcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 12));
    // 0x17aac0: 0x344a0288  ori         $t2, $v0, 0x288
    ctx->pc = 0x17aac0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)648);
    // 0x17aac4: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17aac4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17aac8: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17aac8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17aacc: 0x34690388  ori         $t1, $v1, 0x388
    ctx->pc = 0x17aaccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)904);
    // 0x17aad0: 0x22d6025  or          $t4, $s1, $t5
    ctx->pc = 0x17aad0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 17) | GPR_U64(ctx, 13));
    // 0x17aad4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17aad8: 0x22b7025  or          $t6, $s1, $t3
    ctx->pc = 0x17aad8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) | GPR_U64(ctx, 11));
    // 0x17aadc: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x17aadcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x17aae0: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17aae0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17aae4: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17aae4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17aae8: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x17aae8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x17aaec: 0xab5025  or          $t2, $a1, $t3
    ctx->pc = 0x17aaecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 11));
    // 0x17aaf0: 0x34680588  ori         $t0, $v1, 0x588
    ctx->pc = 0x17aaf0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1416);
    // 0x17aaf4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17aaf8: 0x344f0488  ori         $t7, $v0, 0x488
    ctx->pc = 0x17aaf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1160);
    // 0x17aafc: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x17aafcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x17ab00: 0x1475025  or          $t2, $t2, $a3
    ctx->pc = 0x17ab00u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 7));
    // 0x17ab04: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17ab08: 0xad6825  or          $t5, $a1, $t5
    ctx->pc = 0x17ab08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) | GPR_U64(ctx, 13));
    // 0x17ab0c: 0x34490688  ori         $t1, $v0, 0x688
    ctx->pc = 0x17ab0cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1672);
    // 0x17ab10: 0x1a76825  or          $t5, $t5, $a3
    ctx->pc = 0x17ab10u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 7));
    // 0x17ab14: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17ab14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17ab18: 0x32b5825  or          $t3, $t9, $t3
    ctx->pc = 0x17ab18u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 25) | GPR_U64(ctx, 11));
    // 0x17ab1c: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17ab1cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17ab20: 0x346e0788  ori         $t6, $v1, 0x788
    ctx->pc = 0x17ab20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1928);
    // 0x17ab24: 0xfc8c0008  sd          $t4, 0x8($a0)
    ctx->pc = 0x17ab24u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 12));
    // 0x17ab28: 0x1675825  or          $t3, $t3, $a3
    ctx->pc = 0x17ab28u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 7));
    // 0x17ab2c: 0x3c0f0080  lui         $t7, 0x80
    ctx->pc = 0x17ab2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
    // 0x17ab30: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x17ab30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17ab34: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17ab38: 0x4f102d  daddu       $v0, $v0, $t7
    ctx->pc = 0x17ab38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 15));
    // 0x17ab3c: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x17ab3cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x17ab40: 0x6f182d  daddu       $v1, $v1, $t7
    ctx->pc = 0x17ab40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 15));
    // 0x17ab44: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x17ab44u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x17ab48: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x17ab48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x17ab4c: 0x27180040  addiu       $t8, $t8, 0x40
    ctx->pc = 0x17ab4cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 64));
    // 0x17ab50: 0x2e0f0020  sltiu       $t7, $s0, 0x20
    ctx->pc = 0x17ab50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x17ab54: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17ab54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17ab58: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x17ab58u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x17ab5c: 0xfc8d0008  sd          $t5, 0x8($a0)
    ctx->pc = 0x17ab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 13));
    // 0x17ab60: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17ab60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17ab64: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x17ab64u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x17ab68: 0xfc8b0008  sd          $t3, 0x8($a0)
    ctx->pc = 0x17ab68u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 11));
    // 0x17ab6c: 0x15e0ffc3  bnez        $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x17AB6Cu;
    {
        const bool branch_taken_0x17ab6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB6Cu;
        // 0x17ab70: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab6c) {
            ctx->pc = 0x17AA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17aa7c;
        }
    }
    ctx->pc = 0x17AB74u;
    // 0x17ab74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17ab74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ab78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17ab78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17ab7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17ab7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ab80: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x17ab80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ab84: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x17ab84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ab88: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x17ab88u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17ab8c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x17ab8cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17ab90: 0x3e00008  jr          $ra
    ctx->pc = 0x17AB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB90u;
        // 0x17ab94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AB98u;
}
