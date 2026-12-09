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

// Function: sub_0017A1D8
// Address: 0x17a1d8 - 0x17a518
void sub_0017A1D8_0x17a1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A1D8_0x17a1d8");
#endif

    switch (ctx->pc) {
        case 0x17a290u: goto label_17a290;
        case 0x17a2c4u: goto label_17a2c4;
        case 0x17a3fcu: goto label_17a3fc;
        default: break;
    }

    ctx->pc = 0x17a1d8u;

    // 0x17a1d8: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x17a1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17a1dc: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x17a1dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x17a1e0: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a1e4: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x17a1e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x17a1e8: 0x841b8  dsll        $t0, $t0, 6
    ctx->pc = 0x17a1e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 6);
    // 0x17a1ec: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17a1ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17a1f0: 0x240f4001  addiu       $t7, $zero, 0x4001
    ctx->pc = 0x17a1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
    // 0x17a1f4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x17a1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x17a1f8: 0x3508011e  ori         $t0, $t0, 0x11E
    ctx->pc = 0x17a1f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)286);
    // 0x17a1fc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x17a1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x17a200: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x17a200u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x17a204: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x17a204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x17a208: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x17a208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x17a20c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17a20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17a210: 0x843fc  dsll32      $t0, $t0, 15
    ctx->pc = 0x17a210u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 15));
    // 0x17a214: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17a214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x17a218: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x17a218u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x17a21c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x17a21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x17a220: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x17a220u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x17a224: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x17a224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17a228: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17a228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x17a22c: 0x57100  sll         $t6, $a1, 4
    ctx->pc = 0x17a22cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x17a230: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a234: 0x6a100  sll         $s4, $a2, 4
    ctx->pc = 0x17a234u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x17a238: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a238u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a23c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x17a23cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a240: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x17a240u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a244: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x17a244u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x17a248: 0x240f13f9  addiu       $t7, $zero, 0x13F9
    ctx->pc = 0x17a248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5113));
    // 0x17a24c: 0x25c56c00  addiu       $a1, $t6, 0x6C00
    ctx->pc = 0x17a24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 27648));
    // 0x17a250: 0xf7e38  dsll        $t7, $t7, 24
    ctx->pc = 0x17a250u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 24);
    // 0x17a254: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17a254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a258: 0x35ef3f7f  ori         $t7, $t7, 0x3F7F
    ctx->pc = 0x17a258u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16255);
    // 0x17a25c: 0x25c66c80  addiu       $a2, $t6, 0x6C80
    ctx->pc = 0x17a25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 27776));
    // 0x17a260: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a260u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a264: 0x241200c8  addiu       $s2, $zero, 0xC8
    ctx->pc = 0x17a264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x17a268: 0x24110048  addiu       $s1, $zero, 0x48
    ctx->pc = 0x17a268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x17a26c: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x17a26cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a270: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x17a270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17a274: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a278: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x17a278u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x17a27c: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x17a27cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x17a280: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a280u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a284: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x17a284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x17a288: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a288u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a28c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_17a290:
    // 0x17a290: 0x11c83c  dsll32      $t9, $s1, 0
    ctx->pc = 0x17a290u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 17) << (32 + 0));
    // 0x17a294: 0x5c03c  dsll32      $t8, $a1, 0
    ctx->pc = 0x17a294u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 0));
    // 0x17a298: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x17a298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x17a29c: 0x6403c  dsll32      $t0, $a2, 0
    ctx->pc = 0x17a29cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 0));
    // 0x17a2a0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x17a2a0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a2a4: 0x19c83e  dsrl32      $t9, $t9, 0
    ctx->pc = 0x17a2a4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) >> (32 + 0));
    // 0x17a2a8: 0x18c03e  dsrl32      $t8, $t8, 0
    ctx->pc = 0x17a2a8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (32 + 0));
    // 0x17a2ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x17a2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x17a2b0: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x17a2b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x17a2b4: 0x268a7300  addiu       $t2, $s4, 0x7300
    ctx->pc = 0x17a2b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 29440));
    // 0x17a2b8: 0x266b7220  addiu       $t3, $s3, 0x7220
    ctx->pc = 0x17a2b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 29216));
    // 0x17a2bc: 0x3c030064  lui         $v1, 0x64
    ctx->pc = 0x17a2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)100 << 16));
    // 0x17a2c0: 0x3c0901b4  lui         $t1, 0x1B4
    ctx->pc = 0x17a2c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)436 << 16));
label_17a2c4:
    // 0x17a2c4: 0xb783c  dsll32      $t7, $t3, 0
    ctx->pc = 0x17a2c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (32 + 0));
    // 0x17a2c8: 0xa703c  dsll32      $t6, $t2, 0
    ctx->pc = 0x17a2c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17a2cc: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x17a2ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x17a2d0: 0x3236825  or          $t5, $t9, $v1
    ctx->pc = 0x17a2d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 25) | GPR_U64(ctx, 3));
    // 0x17a2d4: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x17a2d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x17a2d8: 0xfc8d0000  sd          $t5, 0x0($a0)
    ctx->pc = 0x17a2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 13));
    // 0x17a2dc: 0x30f7825  or          $t7, $t8, $t7
    ctx->pc = 0x17a2dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) | GPR_U64(ctx, 15));
    // 0x17a2e0: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x17a2e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x17a2e4: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17a2e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17a2e8: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x17a2e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x17a2ec: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a2f0: 0x10e7025  or          $t6, $t0, $t6
    ctx->pc = 0x17a2f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x17a2f4: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17a2f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17a2f8: 0x3c0d0200  lui         $t5, 0x200
    ctx->pc = 0x17a2f8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)512 << 16));
    // 0x17a2fc: 0x497825  or          $t7, $v0, $t1
    ctx->pc = 0x17a2fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x17a300: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a304: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a304u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a308: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x17a308u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x17a30c: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a30cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a310: 0x6d182d  daddu       $v1, $v1, $t5
    ctx->pc = 0x17a310u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 13));
    // 0x17a314: 0x254a0100  addiu       $t2, $t2, 0x100
    ctx->pc = 0x17a314u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 256));
    // 0x17a318: 0x12d482d  daddu       $t1, $t1, $t5
    ctx->pc = 0x17a318u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 13));
    // 0x17a31c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a320: 0x2d8f0020  sltiu       $t7, $t4, 0x20
    ctx->pc = 0x17a320u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x17a324: 0x15e0ffe7  bnez        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x17A324u;
    {
        const bool branch_taken_0x17a324 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A324u;
        // 0x17a328: 0x256b0100  addiu       $t3, $t3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a324) {
            ctx->pc = 0x17A2C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a2c4;
        }
    }
    ctx->pc = 0x17A32Cu;
    // 0x17a32c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x17a32cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x17a330: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x17a330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x17a334: 0x26520100  addiu       $s2, $s2, 0x100
    ctx->pc = 0x17a334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x17a338: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x17a338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x17a33c: 0x2e0f0040  sltiu       $t7, $s0, 0x40
    ctx->pc = 0x17a33cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x17a340: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x17A340u;
    {
        const bool branch_taken_0x17a340 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A340u;
        // 0x17a344: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a340) {
            ctx->pc = 0x17A290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a290;
        }
    }
    ctx->pc = 0x17A348u;
    // 0x17a348: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17a348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a34c: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x17a34cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17a350: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x17a350u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x17a354: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a354u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a358: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x17a358u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x17a35c: 0x26aa0700  addiu       $t2, $s5, 0x700
    ctx->pc = 0x17a35cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), 1792));
    // 0x17a360: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a360u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a364: 0x26ab06c0  addiu       $t3, $s5, 0x6C0
    ctx->pc = 0x17a364u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), 1728));
    // 0x17a368: 0x26ae06d0  addiu       $t6, $s5, 0x6D0
    ctx->pc = 0x17a368u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 1744));
    // 0x17a36c: 0x26ad06e0  addiu       $t5, $s5, 0x6E0
    ctx->pc = 0x17a36cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 21), 1760));
    // 0x17a370: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a374: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x17a374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17a378: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a378u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a37c: 0x26ac06f0  addiu       $t4, $s5, 0x6F0
    ctx->pc = 0x17a37cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 1776));
    // 0x17a380: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x17a380u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x17a384: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x17a384u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x17a388: 0x240f3f77  addiu       $t7, $zero, 0x3F77
    ctx->pc = 0x17a388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16247));
    // 0x17a38c: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x17a38cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x17a390: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a390u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a394: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x17a394u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x17a398: 0xa5100  sll         $t2, $t2, 4
    ctx->pc = 0x17a398u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x17a39c: 0xb983c  dsll32      $s3, $t3, 0
    ctx->pc = 0x17a39cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 11) << (32 + 0));
    // 0x17a3a0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x17a3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17a3a4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a3a8: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x17a3a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x17a3ac: 0xe903c  dsll32      $s2, $t6, 0
    ctx->pc = 0x17a3acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 14) << (32 + 0));
    // 0x17a3b0: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x17a3b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
    // 0x17a3b4: 0xd883c  dsll32      $s1, $t5, 0
    ctx->pc = 0x17a3b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 13) << (32 + 0));
    // 0x17a3b8: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a3bc: 0xc283c  dsll32      $a1, $t4, 0
    ctx->pc = 0x17a3bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) << (32 + 0));
    // 0x17a3c0: 0xac83c  dsll32      $t9, $t2, 0
    ctx->pc = 0x17a3c0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17a3c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17a3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a3c8: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x17a3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x17a3cc: 0x13983e  dsrl32      $s3, $s3, 0
    ctx->pc = 0x17a3ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
    // 0x17a3d0: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a3d4: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x17a3d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x17a3d8: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x17a3d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x17a3dc: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x17a3dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x17a3e0: 0x167900  sll         $t7, $s6, 4
    ctx->pc = 0x17a3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x17a3e4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a3e8: 0x25f87200  addiu       $t8, $t7, 0x7200
    ctx->pc = 0x17a3e8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 15), 29184));
    // 0x17a3ec: 0x19c83e  dsrl32      $t9, $t9, 0
    ctx->pc = 0x17a3ecu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) >> (32 + 0));
    // 0x17a3f0: 0x25e67220  addiu       $a2, $t7, 0x7220
    ctx->pc = 0x17a3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 29216));
    // 0x17a3f4: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x17a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x17a3f8: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x17a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
label_17a3fc:
    // 0x17a3fc: 0x18683c  dsll32      $t5, $t8, 0
    ctx->pc = 0x17a3fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) << (32 + 0));
    // 0x17a400: 0x344e0088  ori         $t6, $v0, 0x88
    ctx->pc = 0x17a400u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)136);
    // 0x17a404: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x17a404u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x17a408: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x17a408u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x17a40c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x17a40cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x17a410: 0x6583c  dsll32      $t3, $a2, 0
    ctx->pc = 0x17a410u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) << (32 + 0));
    // 0x17a414: 0x26d7825  or          $t7, $s3, $t5
    ctx->pc = 0x17a414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x17a418: 0xb583e  dsrl32      $t3, $t3, 0
    ctx->pc = 0x17a418u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 0));
    // 0x17a41c: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17a41cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17a420: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x17a420u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x17a424: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a424u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a428: 0x24b7025  or          $t6, $s2, $t3
    ctx->pc = 0x17a428u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) | GPR_U64(ctx, 11));
    // 0x17a42c: 0x346c0188  ori         $t4, $v1, 0x188
    ctx->pc = 0x17a42cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)392);
    // 0x17a430: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17a430u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17a434: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a438: 0x24d7825  or          $t7, $s2, $t5
    ctx->pc = 0x17a438u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) | GPR_U64(ctx, 13));
    // 0x17a43c: 0xfc8c0000  sd          $t4, 0x0($a0)
    ctx->pc = 0x17a43cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 12));
    // 0x17a440: 0x344a0288  ori         $t2, $v0, 0x288
    ctx->pc = 0x17a440u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)648);
    // 0x17a444: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a444u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a448: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x17a448u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x17a44c: 0x34690388  ori         $t1, $v1, 0x388
    ctx->pc = 0x17a44cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)904);
    // 0x17a450: 0x22d6025  or          $t4, $s1, $t5
    ctx->pc = 0x17a450u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 17) | GPR_U64(ctx, 13));
    // 0x17a454: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a458: 0x22b7025  or          $t6, $s1, $t3
    ctx->pc = 0x17a458u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) | GPR_U64(ctx, 11));
    // 0x17a45c: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x17a45cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x17a460: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x17a460u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x17a464: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x17a464u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x17a468: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x17a468u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x17a46c: 0xab5025  or          $t2, $a1, $t3
    ctx->pc = 0x17a46cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 11));
    // 0x17a470: 0x34680588  ori         $t0, $v1, 0x588
    ctx->pc = 0x17a470u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1416);
    // 0x17a474: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a478: 0x344f0488  ori         $t7, $v0, 0x488
    ctx->pc = 0x17a478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1160);
    // 0x17a47c: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x17a47cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x17a480: 0x1475025  or          $t2, $t2, $a3
    ctx->pc = 0x17a480u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 7));
    // 0x17a484: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x17a484u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x17a488: 0xad6825  or          $t5, $a1, $t5
    ctx->pc = 0x17a488u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) | GPR_U64(ctx, 13));
    // 0x17a48c: 0x34490688  ori         $t1, $v0, 0x688
    ctx->pc = 0x17a48cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1672);
    // 0x17a490: 0x1a76825  or          $t5, $t5, $a3
    ctx->pc = 0x17a490u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 7));
    // 0x17a494: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a498: 0x32b5825  or          $t3, $t9, $t3
    ctx->pc = 0x17a498u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 25) | GPR_U64(ctx, 11));
    // 0x17a49c: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x17a49cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x17a4a0: 0x346e0788  ori         $t6, $v1, 0x788
    ctx->pc = 0x17a4a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1928);
    // 0x17a4a4: 0xfc8c0008  sd          $t4, 0x8($a0)
    ctx->pc = 0x17a4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 12));
    // 0x17a4a8: 0x1675825  or          $t3, $t3, $a3
    ctx->pc = 0x17a4a8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 7));
    // 0x17a4ac: 0x3c0f0080  lui         $t7, 0x80
    ctx->pc = 0x17a4acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
    // 0x17a4b0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x17a4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17a4b4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a4b8: 0x4f102d  daddu       $v0, $v0, $t7
    ctx->pc = 0x17a4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 15));
    // 0x17a4bc: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x17a4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x17a4c0: 0x6f182d  daddu       $v1, $v1, $t7
    ctx->pc = 0x17a4c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 15));
    // 0x17a4c4: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x17a4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x17a4c8: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x17a4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x17a4cc: 0x27180040  addiu       $t8, $t8, 0x40
    ctx->pc = 0x17a4ccu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 64));
    // 0x17a4d0: 0x2e0f0020  sltiu       $t7, $s0, 0x20
    ctx->pc = 0x17a4d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x17a4d4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a4d8: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x17a4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x17a4dc: 0xfc8d0008  sd          $t5, 0x8($a0)
    ctx->pc = 0x17a4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 13));
    // 0x17a4e0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x17a4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x17a4e4: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x17a4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x17a4e8: 0xfc8b0008  sd          $t3, 0x8($a0)
    ctx->pc = 0x17a4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 11));
    // 0x17a4ec: 0x15e0ffc3  bnez        $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x17A4ECu;
    {
        const bool branch_taken_0x17a4ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A4ECu;
        // 0x17a4f0: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a4ec) {
            ctx->pc = 0x17A3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a3fc;
        }
    }
    ctx->pc = 0x17A4F4u;
    // 0x17a4f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17a4f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a4f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17a4f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17a4fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17a4fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a500: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x17a500u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17a504: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x17a504u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17a508: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x17a508u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17a50c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x17a50cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17a510: 0x3e00008  jr          $ra
    ctx->pc = 0x17A510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A510u;
        // 0x17a514: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A518u;
}
