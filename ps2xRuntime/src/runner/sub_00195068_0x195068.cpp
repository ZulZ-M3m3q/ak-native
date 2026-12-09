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

// Function: sub_00195068
// Address: 0x195068 - 0x1952b0
void sub_00195068_0x195068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195068_0x195068");
#endif

    switch (ctx->pc) {
        case 0x195084u: goto label_195084;
        case 0x1950dcu: goto label_1950dc;
        case 0x195108u: goto label_195108;
        case 0x195144u: goto label_195144;
        case 0x195168u: goto label_195168;
        case 0x1951b4u: goto label_1951b4;
        case 0x1951e0u: goto label_1951e0;
        case 0x195218u: goto label_195218;
        case 0x195250u: goto label_195250;
        case 0x19525cu: goto label_19525c;
        case 0x195268u: goto label_195268;
        case 0x195278u: goto label_195278;
        case 0x195284u: goto label_195284;
        case 0x195290u: goto label_195290;
        case 0x1952a0u: goto label_1952a0;
        default: break;
    }

    ctx->pc = 0x195068u;

    // 0x195068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19506c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19506cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x195070: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x195070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x195074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195078: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x195078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19507c: 0xc065402  jal         func_195008
    ctx->pc = 0x19507Cu;
    SET_GPR_U32(ctx, 31, 0x195084u);
    ctx->pc = 0x195080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19507Cu;
    // 0x195080: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195008u, 0x19507Cu, 0x195084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195084u;
label_195084:
    // 0x195084: 0x8e2f0418  lw          $t7, 0x418($s1)
    ctx->pc = 0x195084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1048)));
    // 0x195088: 0x11e00085  beqz        $t7, . + 4 + (0x85 << 2)
    ctx->pc = 0x195088u;
    {
        const bool branch_taken_0x195088 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195088u;
        // 0x19508c: 0x240c0009  addiu       $t4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195088) {
            ctx->pc = 0x1952A0u;
            goto label_1952a0;
        }
    }
    ctx->pc = 0x195090u;
    // 0x195090: 0x3c07002e  lui         $a3, 0x2E
    ctx->pc = 0x195090u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)46 << 16));
    // 0x195094: 0x24ed3c80  addiu       $t5, $a3, 0x3C80
    ctx->pc = 0x195094u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 15488));
    // 0x195098: 0xc6738  dsll        $t4, $t4, 28
    ctx->pc = 0x195098u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 28);
    // 0x19509c: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x19509cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1950a0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1950a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950a4: 0x25caffe0  addiu       $t2, $t6, -0x20
    ctx->pc = 0x1950a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967264));
    // 0x1950a8: 0xadaa0018  sw          $t2, 0x18($t5)
    ctx->pc = 0x1950a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 10));
    // 0x1950ac: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1950acu;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
    // 0x1950b0: 0x7dccffe0  sq          $t4, -0x20($t6)
    ctx->pc = 0x1950b0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 4294967264), GPR_VEC(ctx, 12));
    // 0x1950b4: 0x8dab003c  lw          $t3, 0x3C($t5)
    ctx->pc = 0x1950b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
    // 0x1950b8: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1950b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1950bc: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x1950bcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
    // 0x1950c0: 0x25c9fff0  addiu       $t1, $t6, -0x10
    ctx->pc = 0x1950c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967280));
    // 0x1950c4: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x1950c4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1950c8: 0x14c7824  and         $t7, $t2, $t4
    ctx->pc = 0x1950c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 12));
    // 0x1950cc: 0x15ec0070  bne         $t7, $t4, . + 4 + (0x70 << 2)
    ctx->pc = 0x1950CCu;
    {
        const bool branch_taken_0x1950cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1950D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950CCu;
        // 0x1950d0: 0x25ad003c  addiu       $t5, $t5, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950cc) {
            ctx->pc = 0x195290u;
            goto label_195290;
        }
    }
    ctx->pc = 0x1950D4u;
    // 0x1950d4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1950d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1950d8: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x1950d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_1950dc:
    // 0x1950dc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1950dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1950e0: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1950e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1950e4: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1950e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1950e8: 0xfd6e0000  sd          $t6, 0x0($t3)
    ctx->pc = 0x1950e8u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 14));
    // 0x1950ec: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x1950ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1950f0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1950f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1950f4: 0x18e7824  and         $t7, $t4, $t6
    ctx->pc = 0x1950f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1950f8: 0x15ee0062  bne         $t7, $t6, . + 4 + (0x62 << 2)
    ctx->pc = 0x1950F8u;
    {
        const bool branch_taken_0x1950f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1950FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950F8u;
        // 0x1950fc: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950f8) {
            ctx->pc = 0x195284u;
            goto label_195284;
        }
    }
    ctx->pc = 0x195100u;
    // 0x195100: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195100u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x195104: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x195104u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_195108:
    // 0x195108: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195108u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19510c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x19510cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x195110: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195110u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x195114: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195114u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195118: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195118u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x19511c: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x19511cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x195120: 0xada90000  sw          $t1, 0x0($t5)
    ctx->pc = 0x195120u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 9));
    // 0x195124: 0x3c080032  lui         $t0, 0x32
    ctx->pc = 0x195124u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)50 << 16));
    // 0x195128: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195128u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x19512c: 0x250d53c0  addiu       $t5, $t0, 0x53C0
    ctx->pc = 0x19512cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 21440));
    // 0x195130: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x195130u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x195134: 0x15ee0050  bne         $t7, $t6, . + 4 + (0x50 << 2)
    ctx->pc = 0x195134u;
    {
        const bool branch_taken_0x195134 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195134u;
        // 0x195138: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195134) {
            ctx->pc = 0x195278u;
            goto label_195278;
        }
    }
    ctx->pc = 0x19513Cu;
    // 0x19513c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19513cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x195140: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195140u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195144:
    // 0x195144: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x195144u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x195148: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195148u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19514c: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x19514cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x195150: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195150u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x195154: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195154u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195158: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195158u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x19515c: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x19515cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x195160: 0xae200418  sw          $zero, 0x418($s1)
    ctx->pc = 0x195160u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1048), GPR_U32(ctx, 0));
    // 0x195164: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x195164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_195168:
    // 0x195168: 0x24ed3c80  addiu       $t5, $a3, 0x3C80
    ctx->pc = 0x195168u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 15488));
    // 0x19516c: 0x240c0009  addiu       $t4, $zero, 0x9
    ctx->pc = 0x19516cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x195170: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x195170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x195174: 0xc6738  dsll        $t4, $t4, 28
    ctx->pc = 0x195174u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 28);
    // 0x195178: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195178u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19517c: 0x25caffe0  addiu       $t2, $t6, -0x20
    ctx->pc = 0x19517cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967264));
    // 0x195180: 0xadaa0018  sw          $t2, 0x18($t5)
    ctx->pc = 0x195180u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 10));
    // 0x195184: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x195184u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
    // 0x195188: 0x7dccffe0  sq          $t4, -0x20($t6)
    ctx->pc = 0x195188u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 4294967264), GPR_VEC(ctx, 12));
    // 0x19518c: 0x8dab003c  lw          $t3, 0x3C($t5)
    ctx->pc = 0x19518cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
    // 0x195190: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195190u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x195194: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x195194u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
    // 0x195198: 0x25c9fff0  addiu       $t1, $t6, -0x10
    ctx->pc = 0x195198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967280));
    // 0x19519c: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x19519cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1951a0: 0x14c7824  and         $t7, $t2, $t4
    ctx->pc = 0x1951a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 12));
    // 0x1951a4: 0x15ec0030  bne         $t7, $t4, . + 4 + (0x30 << 2)
    ctx->pc = 0x1951A4u;
    {
        const bool branch_taken_0x1951a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1951A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1951A4u;
        // 0x1951a8: 0x25ad003c  addiu       $t5, $t5, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1951a4) {
            ctx->pc = 0x195268u;
            goto label_195268;
        }
    }
    ctx->pc = 0x1951ACu;
    // 0x1951ac: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1951acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1951b0: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x1951b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_1951b4:
    // 0x1951b4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1951b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1951b8: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1951b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1951bc: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1951bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1951c0: 0xfd6e0000  sd          $t6, 0x0($t3)
    ctx->pc = 0x1951c0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 14));
    // 0x1951c4: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x1951c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1951c8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1951c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1951cc: 0x18e7824  and         $t7, $t4, $t6
    ctx->pc = 0x1951ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1951d0: 0x15ee0022  bne         $t7, $t6, . + 4 + (0x22 << 2)
    ctx->pc = 0x1951D0u;
    {
        const bool branch_taken_0x1951d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1951D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1951D0u;
        // 0x1951d4: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1951d0) {
            ctx->pc = 0x19525Cu;
            goto label_19525c;
        }
    }
    ctx->pc = 0x1951D8u;
    // 0x1951d8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1951d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1951dc: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x1951dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1951e0:
    // 0x1951e0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1951e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1951e4: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1951e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1951e8: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1951e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1951ec: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1951ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951f0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1951f0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1951f4: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x1951f4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x1951f8: 0xada90000  sw          $t1, 0x0($t5)
    ctx->pc = 0x1951f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 9));
    // 0x1951fc: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1951fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x195200: 0x250d53c0  addiu       $t5, $t0, 0x53C0
    ctx->pc = 0x195200u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 21440));
    // 0x195204: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x195204u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x195208: 0x15ee0011  bne         $t7, $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x195208u;
    {
        const bool branch_taken_0x195208 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x19520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195208u;
        // 0x19520c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195208) {
            ctx->pc = 0x195250u;
            goto label_195250;
        }
    }
    ctx->pc = 0x195210u;
    // 0x195210: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x195214: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195218:
    // 0x195218: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x195218u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x19521c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19521cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x195220: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x195220u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x195224: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195224u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x195228: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195228u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19522c: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x19522cu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x195230: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x195230u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x195234: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x195234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x195238: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x195238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19523c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19523cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195244: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x195244u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195248: 0x3e00008  jr          $ra
    ctx->pc = 0x195248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195248u;
        // 0x19524c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195250u;
label_195250:
    // 0x195250: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195250u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195254: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x195254u;
    {
        const bool branch_taken_0x195254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195254u;
        // 0x195258: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195254) {
            ctx->pc = 0x195218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195218;
        }
    }
    ctx->pc = 0x19525Cu;
label_19525c:
    // 0x19525c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19525cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195260: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x195260u;
    {
        const bool branch_taken_0x195260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195260u;
        // 0x195264: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195260) {
            ctx->pc = 0x1951E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1951e0;
        }
    }
    ctx->pc = 0x195268u;
label_195268:
    // 0x195268: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195268u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x19526c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19526cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195270: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x195270u;
    {
        const bool branch_taken_0x195270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195270u;
        // 0x195274: 0x14f7824  and         $t7, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195270) {
            ctx->pc = 0x1951B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1951b4;
        }
    }
    ctx->pc = 0x195278u;
label_195278:
    // 0x195278: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195278u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x19527c: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x19527Cu;
    {
        const bool branch_taken_0x19527c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19527Cu;
        // 0x195280: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19527c) {
            ctx->pc = 0x195144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195144;
        }
    }
    ctx->pc = 0x195284u;
label_195284:
    // 0x195284: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195288: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x195288u;
    {
        const bool branch_taken_0x195288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195288u;
        // 0x19528c: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195288) {
            ctx->pc = 0x195108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195108;
        }
    }
    ctx->pc = 0x195290u;
label_195290:
    // 0x195290: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195290u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x195294: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195294u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195298: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x195298u;
    {
        const bool branch_taken_0x195298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195298u;
        // 0x19529c: 0x14f7824  and         $t7, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195298) {
            ctx->pc = 0x1950DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1950dc;
        }
    }
    ctx->pc = 0x1952A0u;
label_1952a0:
    // 0x1952a0: 0x3c07002e  lui         $a3, 0x2E
    ctx->pc = 0x1952a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)46 << 16));
    // 0x1952a4: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x1952A4u;
    {
        const bool branch_taken_0x1952a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1952A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1952A4u;
        // 0x1952a8: 0x3c080032  lui         $t0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1952a4) {
            ctx->pc = 0x195168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195168;
        }
    }
    ctx->pc = 0x1952ACu;
    // 0x1952ac: 0x0  nop
    ctx->pc = 0x1952acu;
    // NOP
    ctx->pc = 0x1952b0u;
}
