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

// Function: sub_001EC120
// Address: 0x1ec120 - 0x1ec250
void sub_001EC120_0x1ec120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC120_0x1ec120");
#endif

    switch (ctx->pc) {
        case 0x1ec120u: goto label_1ec120;
        case 0x1ec124u: goto label_1ec124;
        case 0x1ec128u: goto label_1ec128;
        case 0x1ec12cu: goto label_1ec12c;
        case 0x1ec130u: goto label_1ec130;
        case 0x1ec134u: goto label_1ec134;
        case 0x1ec138u: goto label_1ec138;
        case 0x1ec13cu: goto label_1ec13c;
        case 0x1ec140u: goto label_1ec140;
        case 0x1ec144u: goto label_1ec144;
        case 0x1ec148u: goto label_1ec148;
        case 0x1ec14cu: goto label_1ec14c;
        case 0x1ec150u: goto label_1ec150;
        case 0x1ec154u: goto label_1ec154;
        case 0x1ec158u: goto label_1ec158;
        case 0x1ec15cu: goto label_1ec15c;
        case 0x1ec160u: goto label_1ec160;
        case 0x1ec164u: goto label_1ec164;
        case 0x1ec168u: goto label_1ec168;
        case 0x1ec16cu: goto label_1ec16c;
        case 0x1ec170u: goto label_1ec170;
        case 0x1ec174u: goto label_1ec174;
        case 0x1ec178u: goto label_1ec178;
        case 0x1ec17cu: goto label_1ec17c;
        case 0x1ec180u: goto label_1ec180;
        case 0x1ec184u: goto label_1ec184;
        case 0x1ec188u: goto label_1ec188;
        case 0x1ec18cu: goto label_1ec18c;
        case 0x1ec190u: goto label_1ec190;
        case 0x1ec194u: goto label_1ec194;
        case 0x1ec198u: goto label_1ec198;
        case 0x1ec19cu: goto label_1ec19c;
        case 0x1ec1a0u: goto label_1ec1a0;
        case 0x1ec1a4u: goto label_1ec1a4;
        case 0x1ec1a8u: goto label_1ec1a8;
        case 0x1ec1acu: goto label_1ec1ac;
        case 0x1ec1b0u: goto label_1ec1b0;
        case 0x1ec1b4u: goto label_1ec1b4;
        case 0x1ec1b8u: goto label_1ec1b8;
        case 0x1ec1bcu: goto label_1ec1bc;
        case 0x1ec1c0u: goto label_1ec1c0;
        case 0x1ec1c4u: goto label_1ec1c4;
        case 0x1ec1c8u: goto label_1ec1c8;
        case 0x1ec1ccu: goto label_1ec1cc;
        case 0x1ec1d0u: goto label_1ec1d0;
        case 0x1ec1d4u: goto label_1ec1d4;
        case 0x1ec1d8u: goto label_1ec1d8;
        case 0x1ec1dcu: goto label_1ec1dc;
        case 0x1ec1e0u: goto label_1ec1e0;
        case 0x1ec1e4u: goto label_1ec1e4;
        case 0x1ec1e8u: goto label_1ec1e8;
        case 0x1ec1ecu: goto label_1ec1ec;
        case 0x1ec1f0u: goto label_1ec1f0;
        case 0x1ec1f4u: goto label_1ec1f4;
        case 0x1ec1f8u: goto label_1ec1f8;
        case 0x1ec1fcu: goto label_1ec1fc;
        case 0x1ec200u: goto label_1ec200;
        case 0x1ec204u: goto label_1ec204;
        case 0x1ec208u: goto label_1ec208;
        case 0x1ec20cu: goto label_1ec20c;
        case 0x1ec210u: goto label_1ec210;
        case 0x1ec214u: goto label_1ec214;
        case 0x1ec218u: goto label_1ec218;
        case 0x1ec21cu: goto label_1ec21c;
        case 0x1ec220u: goto label_1ec220;
        case 0x1ec224u: goto label_1ec224;
        case 0x1ec228u: goto label_1ec228;
        case 0x1ec22cu: goto label_1ec22c;
        case 0x1ec230u: goto label_1ec230;
        case 0x1ec234u: goto label_1ec234;
        case 0x1ec238u: goto label_1ec238;
        case 0x1ec23cu: goto label_1ec23c;
        case 0x1ec240u: goto label_1ec240;
        case 0x1ec244u: goto label_1ec244;
        case 0x1ec248u: goto label_1ec248;
        case 0x1ec24cu: goto label_1ec24c;
        default: break;
    }

    ctx->pc = 0x1ec120u;

label_1ec120:
    // 0x1ec120: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ec120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1ec124:
    // 0x1ec124: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ec124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1ec128:
    // 0x1ec128: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1ec128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1ec12c:
    // 0x1ec12c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1ec12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1ec130:
    // 0x1ec130: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ec130u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ec134:
    // 0x1ec134: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1ec134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1ec138:
    // 0x1ec138: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ec138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ec13c:
    // 0x1ec13c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ec13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ec140:
    // 0x1ec140: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1ec140u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1ec144:
    // 0x1ec144: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ec144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1ec148:
    // 0x1ec148: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ec148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1ec14c:
    // 0x1ec14c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1ec14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1ec150:
    // 0x1ec150: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1ec150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1ec154:
    // 0x1ec154: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1ec154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1ec158:
    // 0x1ec158: 0x14c80005  bne         $a2, $t0, . + 4 + (0x5 << 2)
label_1ec15c:
    if (ctx->pc == 0x1EC15Cu) {
        ctx->pc = 0x1EC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC158u;
        // 0x1ec15c: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC160u;
        goto label_1ec160;
    }
    ctx->pc = 0x1EC158u;
    {
        const bool branch_taken_0x1ec158 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x1EC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC158u;
        // 0x1ec15c: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec158) {
            ctx->pc = 0x1EC170u;
            goto label_1ec170;
        }
    }
    ctx->pc = 0x1EC160u;
label_1ec160:
    // 0x1ec160: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1ec160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1ec164:
    // 0x1ec164: 0x8cef0004  lw          $t7, 0x4($a3)
    ctx->pc = 0x1ec164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1ec168:
    // 0x1ec168: 0x11cf002d  beq         $t6, $t7, . + 4 + (0x2D << 2)
label_1ec16c:
    if (ctx->pc == 0x1EC16Cu) {
        ctx->pc = 0x1EC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC168u;
        // 0x1ec16c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC170u;
        goto label_1ec170;
    }
    ctx->pc = 0x1EC168u;
    {
        const bool branch_taken_0x1ec168 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC168u;
        // 0x1ec16c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec168) {
            ctx->pc = 0x1EC220u;
            goto label_1ec220;
        }
    }
    ctx->pc = 0x1EC170u;
label_1ec170:
    // 0x1ec170: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x1ec170u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ec174:
    // 0x1ec174: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ec174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ec178:
    // 0x1ec178: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1ec178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1ec17c:
    // 0x1ec17c: 0x120f0027  beq         $s0, $t7, . + 4 + (0x27 << 2)
label_1ec180:
    if (ctx->pc == 0x1EC180u) {
        ctx->pc = 0x1EC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC17Cu;
        // 0x1ec180: 0x107900  sll         $t7, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC184u;
        goto label_1ec184;
    }
    ctx->pc = 0x1EC17Cu;
    {
        const bool branch_taken_0x1ec17c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC17Cu;
        // 0x1ec180: 0x107900  sll         $t7, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec17c) {
            ctx->pc = 0x1EC21Cu;
            goto label_1ec21c;
        }
    }
    ctx->pc = 0x1EC184u;
label_1ec184:
    // 0x1ec184: 0x241efffd  addiu       $fp, $zero, -0x3
    ctx->pc = 0x1ec184u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1ec188:
    // 0x1ec188: 0x1e48821  addu        $s1, $t7, $a0
    ctx->pc = 0x1ec188u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_1ec18c:
    // 0x1ec18c: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x1ec18cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ec190:
    // 0x1ec190: 0xde2e0018  ld          $t6, 0x18($s1)
    ctx->pc = 0x1ec190u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 24)));
label_1ec194:
    // 0x1ec194: 0xe7ff8  dsll        $t7, $t6, 31
    ctx->pc = 0x1ec194u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << 31);
label_1ec198:
    // 0x1ec198: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1ec198u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1ec19c:
    // 0x1ec19c: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x1ec19cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_1ec1a0:
    // 0x1ec1a0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ec1a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1ec1a4:
    // 0x1ec1a4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ec1a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1ec1a8:
    // 0x1ec1a8: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
label_1ec1ac:
    if (ctx->pc == 0x1EC1ACu) {
        ctx->pc = 0x1EC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1A8u;
        // 0x1ec1ac: 0x31d200ff  andi        $s2, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC1B0u;
        goto label_1ec1b0;
    }
    ctx->pc = 0x1EC1A8u;
    {
        const bool branch_taken_0x1ec1a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1A8u;
        // 0x1ec1ac: 0x31d200ff  andi        $s2, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec1a8) {
            ctx->pc = 0x1EC210u;
            goto label_1ec210;
        }
    }
    ctx->pc = 0x1EC1B0u;
label_1ec1b0:
    // 0x1ec1b0: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x1ec1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_1ec1b4:
    // 0x1ec1b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ec1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ec1b8:
    // 0x1ec1b8: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x1ec1b8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
label_1ec1bc:
    // 0x1ec1bc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_1ec1c0:
    if (ctx->pc == 0x1EC1C0u) {
        ctx->pc = 0x1EC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1BCu;
        // 0x1ec1c0: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC1C4u;
        goto label_1ec1c4;
    }
    ctx->pc = 0x1EC1BCu;
    {
        const bool branch_taken_0x1ec1bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1BCu;
        // 0x1ec1c0: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec1bc) {
            ctx->pc = 0x1EC1CCu;
            goto label_1ec1cc;
        }
    }
    ctx->pc = 0x1EC1C4u;
label_1ec1c4:
    // 0x1ec1c4: 0x529e0013  beql        $s4, $fp, . + 4 + (0x13 << 2)
label_1ec1c8:
    if (ctx->pc == 0x1EC1C8u) {
        ctx->pc = 0x1EC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1C4u;
        // 0x1ec1c8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC1CCu;
        goto label_1ec1cc;
    }
    ctx->pc = 0x1EC1C4u;
    {
        const bool branch_taken_0x1ec1c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 30));
        if (branch_taken_0x1ec1c4) {
            ctx->pc = 0x1EC1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC1C4u;
            // 0x1ec1c8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC214u;
            goto label_1ec214;
        }
    }
    ctx->pc = 0x1EC1CCu;
label_1ec1cc:
    // 0x1ec1cc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_1ec1d0:
    if (ctx->pc == 0x1EC1D0u) {
        ctx->pc = 0x1EC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1CCu;
        // 0x1ec1d0: 0x8e2e0010  lw          $t6, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC1D4u;
        goto label_1ec1d4;
    }
    ctx->pc = 0x1EC1CCu;
    {
        const bool branch_taken_0x1ec1cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1CCu;
        // 0x1ec1d0: 0x8e2e0010  lw          $t6, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec1cc) {
            ctx->pc = 0x1EC1E0u;
            goto label_1ec1e0;
        }
    }
    ctx->pc = 0x1EC1D4u;
label_1ec1d4:
    // 0x1ec1d4: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1ec1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1ec1d8:
    // 0x1ec1d8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1ec1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1ec1dc:
    // 0x1ec1dc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1ec1dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ec1e0:
    // 0x1ec1e0: 0x26d3021  addu        $a2, $s3, $t5
    ctx->pc = 0x1ec1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
label_1ec1e4:
    // 0x1ec1e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ec1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ec1e8:
    // 0x1ec1e8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1ec1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ec1ec:
    // 0x1ec1ec: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1ec1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ec1f0:
    // 0x1ec1f0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1ec1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1ec1f4:
    // 0x1ec1f4: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x1ec1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1ec1f8:
    // 0x1ec1f8: 0x40f809  jalr        $v0
label_1ec1fc:
    if (ctx->pc == 0x1EC1FCu) {
        ctx->pc = 0x1EC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1F8u;
        // 0x1ec1fc: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC200u;
        goto label_1ec200;
    }
    ctx->pc = 0x1EC1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC200u);
        ctx->pc = 0x1EC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1F8u;
        // 0x1ec1fc: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC1F8u, 0x1EC200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC200u;
label_1ec200:
    // 0x1ec200: 0x284f0004  slti        $t7, $v0, 0x4
    ctx->pc = 0x1ec200u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ec204:
    // 0x1ec204: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec204u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec208:
    // 0x1ec208: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
label_1ec20c:
    if (ctx->pc == 0x1EC20Cu) {
        ctx->pc = 0x1EC20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC208u;
        // 0x1ec20c: 0x521025  or          $v0, $v0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC210u;
        goto label_1ec210;
    }
    ctx->pc = 0x1EC208u;
    {
        const bool branch_taken_0x1ec208 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec208) {
            ctx->pc = 0x1EC20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC208u;
            // 0x1ec20c: 0x521025  or          $v0, $v0, $s2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC220u;
            goto label_1ec220;
        }
    }
    ctx->pc = 0x1EC210u;
label_1ec210:
    // 0x1ec210: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1ec210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1ec214:
    // 0x1ec214: 0x1616ffde  bne         $s0, $s6, . + 4 + (-0x22 << 2)
label_1ec218:
    if (ctx->pc == 0x1EC218u) {
        ctx->pc = 0x1EC218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC214u;
        // 0x1ec218: 0x2631fff0  addiu       $s1, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC21Cu;
        goto label_1ec21c;
    }
    ctx->pc = 0x1EC214u;
    {
        const bool branch_taken_0x1ec214 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x1EC218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC214u;
        // 0x1ec218: 0x2631fff0  addiu       $s1, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec214) {
            ctx->pc = 0x1EC190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec190;
        }
    }
    ctx->pc = 0x1EC21Cu;
label_1ec21c:
    // 0x1ec21c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec220:
    // 0x1ec220: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ec220u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec224:
    // 0x1ec224: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ec224u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ec228:
    // 0x1ec228: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ec228u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ec22c:
    // 0x1ec22c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ec22cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ec230:
    // 0x1ec230: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ec230u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ec234:
    // 0x1ec234: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1ec234u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ec238:
    // 0x1ec238: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1ec238u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ec23c:
    // 0x1ec23c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1ec23cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ec240:
    // 0x1ec240: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1ec240u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ec244:
    // 0x1ec244: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1ec244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1ec248:
    // 0x1ec248: 0x3e00008  jr          $ra
label_1ec24c:
    if (ctx->pc == 0x1EC24Cu) {
        ctx->pc = 0x1EC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC248u;
        // 0x1ec24c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC250u;
        goto label_fallthrough_0x1ec248;
    }
    ctx->pc = 0x1EC248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC248u;
        // 0x1ec24c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ec248:
    ctx->pc = 0x1EC250u;
}
