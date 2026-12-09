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

// Function: sub_001BD188
// Address: 0x1bd188 - 0x1bd388
void sub_001BD188_0x1bd188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD188_0x1bd188");
#endif

    switch (ctx->pc) {
        case 0x1bd188u: goto label_1bd188;
        case 0x1bd18cu: goto label_1bd18c;
        case 0x1bd190u: goto label_1bd190;
        case 0x1bd194u: goto label_1bd194;
        case 0x1bd198u: goto label_1bd198;
        case 0x1bd19cu: goto label_1bd19c;
        case 0x1bd1a0u: goto label_1bd1a0;
        case 0x1bd1a4u: goto label_1bd1a4;
        case 0x1bd1a8u: goto label_1bd1a8;
        case 0x1bd1acu: goto label_1bd1ac;
        case 0x1bd1b0u: goto label_1bd1b0;
        case 0x1bd1b4u: goto label_1bd1b4;
        case 0x1bd1b8u: goto label_1bd1b8;
        case 0x1bd1bcu: goto label_1bd1bc;
        case 0x1bd1c0u: goto label_1bd1c0;
        case 0x1bd1c4u: goto label_1bd1c4;
        case 0x1bd1c8u: goto label_1bd1c8;
        case 0x1bd1ccu: goto label_1bd1cc;
        case 0x1bd1d0u: goto label_1bd1d0;
        case 0x1bd1d4u: goto label_1bd1d4;
        case 0x1bd1d8u: goto label_1bd1d8;
        case 0x1bd1dcu: goto label_1bd1dc;
        case 0x1bd1e0u: goto label_1bd1e0;
        case 0x1bd1e4u: goto label_1bd1e4;
        case 0x1bd1e8u: goto label_1bd1e8;
        case 0x1bd1ecu: goto label_1bd1ec;
        case 0x1bd1f0u: goto label_1bd1f0;
        case 0x1bd1f4u: goto label_1bd1f4;
        case 0x1bd1f8u: goto label_1bd1f8;
        case 0x1bd1fcu: goto label_1bd1fc;
        case 0x1bd200u: goto label_1bd200;
        case 0x1bd204u: goto label_1bd204;
        case 0x1bd208u: goto label_1bd208;
        case 0x1bd20cu: goto label_1bd20c;
        case 0x1bd210u: goto label_1bd210;
        case 0x1bd214u: goto label_1bd214;
        case 0x1bd218u: goto label_1bd218;
        case 0x1bd21cu: goto label_1bd21c;
        case 0x1bd220u: goto label_1bd220;
        case 0x1bd224u: goto label_1bd224;
        case 0x1bd228u: goto label_1bd228;
        case 0x1bd22cu: goto label_1bd22c;
        case 0x1bd230u: goto label_1bd230;
        case 0x1bd234u: goto label_1bd234;
        case 0x1bd238u: goto label_1bd238;
        case 0x1bd23cu: goto label_1bd23c;
        case 0x1bd240u: goto label_1bd240;
        case 0x1bd244u: goto label_1bd244;
        case 0x1bd248u: goto label_1bd248;
        case 0x1bd24cu: goto label_1bd24c;
        case 0x1bd250u: goto label_1bd250;
        case 0x1bd254u: goto label_1bd254;
        case 0x1bd258u: goto label_1bd258;
        case 0x1bd25cu: goto label_1bd25c;
        case 0x1bd260u: goto label_1bd260;
        case 0x1bd264u: goto label_1bd264;
        case 0x1bd268u: goto label_1bd268;
        case 0x1bd26cu: goto label_1bd26c;
        case 0x1bd270u: goto label_1bd270;
        case 0x1bd274u: goto label_1bd274;
        case 0x1bd278u: goto label_1bd278;
        case 0x1bd27cu: goto label_1bd27c;
        case 0x1bd280u: goto label_1bd280;
        case 0x1bd284u: goto label_1bd284;
        case 0x1bd288u: goto label_1bd288;
        case 0x1bd28cu: goto label_1bd28c;
        case 0x1bd290u: goto label_1bd290;
        case 0x1bd294u: goto label_1bd294;
        case 0x1bd298u: goto label_1bd298;
        case 0x1bd29cu: goto label_1bd29c;
        case 0x1bd2a0u: goto label_1bd2a0;
        case 0x1bd2a4u: goto label_1bd2a4;
        case 0x1bd2a8u: goto label_1bd2a8;
        case 0x1bd2acu: goto label_1bd2ac;
        case 0x1bd2b0u: goto label_1bd2b0;
        case 0x1bd2b4u: goto label_1bd2b4;
        case 0x1bd2b8u: goto label_1bd2b8;
        case 0x1bd2bcu: goto label_1bd2bc;
        case 0x1bd2c0u: goto label_1bd2c0;
        case 0x1bd2c4u: goto label_1bd2c4;
        case 0x1bd2c8u: goto label_1bd2c8;
        case 0x1bd2ccu: goto label_1bd2cc;
        case 0x1bd2d0u: goto label_1bd2d0;
        case 0x1bd2d4u: goto label_1bd2d4;
        case 0x1bd2d8u: goto label_1bd2d8;
        case 0x1bd2dcu: goto label_1bd2dc;
        case 0x1bd2e0u: goto label_1bd2e0;
        case 0x1bd2e4u: goto label_1bd2e4;
        case 0x1bd2e8u: goto label_1bd2e8;
        case 0x1bd2ecu: goto label_1bd2ec;
        case 0x1bd2f0u: goto label_1bd2f0;
        case 0x1bd2f4u: goto label_1bd2f4;
        case 0x1bd2f8u: goto label_1bd2f8;
        case 0x1bd2fcu: goto label_1bd2fc;
        case 0x1bd300u: goto label_1bd300;
        case 0x1bd304u: goto label_1bd304;
        case 0x1bd308u: goto label_1bd308;
        case 0x1bd30cu: goto label_1bd30c;
        case 0x1bd310u: goto label_1bd310;
        case 0x1bd314u: goto label_1bd314;
        case 0x1bd318u: goto label_1bd318;
        case 0x1bd31cu: goto label_1bd31c;
        case 0x1bd320u: goto label_1bd320;
        case 0x1bd324u: goto label_1bd324;
        case 0x1bd328u: goto label_1bd328;
        case 0x1bd32cu: goto label_1bd32c;
        case 0x1bd330u: goto label_1bd330;
        case 0x1bd334u: goto label_1bd334;
        case 0x1bd338u: goto label_1bd338;
        case 0x1bd33cu: goto label_1bd33c;
        case 0x1bd340u: goto label_1bd340;
        case 0x1bd344u: goto label_1bd344;
        case 0x1bd348u: goto label_1bd348;
        case 0x1bd34cu: goto label_1bd34c;
        case 0x1bd350u: goto label_1bd350;
        case 0x1bd354u: goto label_1bd354;
        case 0x1bd358u: goto label_1bd358;
        case 0x1bd35cu: goto label_1bd35c;
        case 0x1bd360u: goto label_1bd360;
        case 0x1bd364u: goto label_1bd364;
        case 0x1bd368u: goto label_1bd368;
        case 0x1bd36cu: goto label_1bd36c;
        case 0x1bd370u: goto label_1bd370;
        case 0x1bd374u: goto label_1bd374;
        case 0x1bd378u: goto label_1bd378;
        case 0x1bd37cu: goto label_1bd37c;
        case 0x1bd380u: goto label_1bd380;
        case 0x1bd384u: goto label_1bd384;
        default: break;
    }

    ctx->pc = 0x1bd188u;

label_1bd188:
    // 0x1bd188: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bd188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1bd18c:
    // 0x1bd18c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bd18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1bd190:
    // 0x1bd190: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bd194:
    // 0x1bd194: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bd194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bd198:
    // 0x1bd198: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1bd198u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bd19c:
    // 0x1bd19c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bd19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bd1a0:
    // 0x1bd1a0: 0x3c048100  lui         $a0, 0x8100
    ctx->pc = 0x1bd1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33024 << 16));
label_1bd1a4:
    // 0x1bd1a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bd1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bd1a8:
    // 0x1bd1a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bd1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bd1ac:
    // 0x1bd1ac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bd1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1bd1b0:
    // 0x1bd1b0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bd1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1bd1b4:
    // 0x1bd1b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bd1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1bd1b8:
    // 0x1bd1b8: 0xc066b8e  jal         func_19AE38
label_1bd1bc:
    if (ctx->pc == 0x1BD1BCu) {
        ctx->pc = 0x1BD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1B8u;
        // 0x1bd1bc: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD1C0u;
        goto label_1bd1c0;
    }
    ctx->pc = 0x1BD1B8u;
    SET_GPR_U32(ctx, 31, 0x1BD1C0u);
    ctx->pc = 0x1BD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD1B8u;
    // 0x1bd1bc: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE38u, 0x1BD1B8u, 0x1BD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1C0u;
label_1bd1c0:
    // 0x1bd1c0: 0xaea20010  sw          $v0, 0x10($s5)
    ctx->pc = 0x1bd1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
label_1bd1c4:
    // 0x1bd1c4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bd1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1bd1c8:
    // 0x1bd1c8: 0x25f14580  addiu       $s1, $t7, 0x4580
    ctx->pc = 0x1bd1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
label_1bd1cc:
    // 0x1bd1cc: 0x8e2e0090  lw          $t6, 0x90($s1)
    ctx->pc = 0x1bd1ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
label_1bd1d0:
    // 0x1bd1d0: 0x26340068  addiu       $s4, $s1, 0x68
    ctx->pc = 0x1bd1d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
label_1bd1d4:
    // 0x1bd1d4: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_1bd1d8:
    if (ctx->pc == 0x1BD1D8u) {
        ctx->pc = 0x1BD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1D4u;
        // 0x1bd1d8: 0x26330090  addiu       $s3, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD1DCu;
        goto label_1bd1dc;
    }
    ctx->pc = 0x1BD1D4u;
    {
        const bool branch_taken_0x1bd1d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1D4u;
        // 0x1bd1d8: 0x26330090  addiu       $s3, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1d4) {
            ctx->pc = 0x1BD1E8u;
            goto label_1bd1e8;
        }
    }
    ctx->pc = 0x1BD1DCu;
label_1bd1dc:
    // 0x1bd1dc: 0xc07084a  jal         func_1C2128
label_1bd1e0:
    if (ctx->pc == 0x1BD1E0u) {
        ctx->pc = 0x1BD1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1DCu;
        // 0x1bd1e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD1E4u;
        goto label_1bd1e4;
    }
    ctx->pc = 0x1BD1DCu;
    SET_GPR_U32(ctx, 31, 0x1BD1E4u);
    ctx->pc = 0x1BD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD1DCu;
    // 0x1bd1e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2128u, 0x1BD1DCu, 0x1BD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1E4u;
label_1bd1e4:
    // 0x1bd1e4: 0xae200090  sw          $zero, 0x90($s1)
    ctx->pc = 0x1bd1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 0));
label_1bd1e8:
    // 0x1bd1e8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1bd1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1bd1ec:
    // 0x1bd1ec: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bd1ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1bd1f0:
    // 0x1bd1f0: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1bd1f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
label_1bd1f4:
    // 0x1bd1f4: 0x15ee0060  bne         $t7, $t6, . + 4 + (0x60 << 2)
label_1bd1f8:
    if (ctx->pc == 0x1BD1F8u) {
        ctx->pc = 0x1BD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1F4u;
        // 0x1bd1f8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD1FCu;
        goto label_1bd1fc;
    }
    ctx->pc = 0x1BD1F4u;
    {
        const bool branch_taken_0x1bd1f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1F4u;
        // 0x1bd1f8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1f4) {
            ctx->pc = 0x1BD378u;
            goto label_1bd378;
        }
    }
    ctx->pc = 0x1BD1FCu;
label_1bd1fc:
    // 0x1bd1fc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bd1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1bd200:
    // 0x1bd200: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1bd200u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1bd204:
    // 0x1bd204: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bd204u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1bd208:
    // 0x1bd208: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bd20c:
    // 0x1bd20c: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bd20cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
label_1bd210:
    // 0x1bd210: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1bd210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1bd214:
    // 0x1bd214: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bd214u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bd218:
    // 0x1bd218: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bd218u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
label_1bd21c:
    // 0x1bd21c: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bd21cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_1bd220:
    // 0x1bd220: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bd220u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1bd224:
    // 0x1bd224: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bd224u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1bd228:
    // 0x1bd228: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1bd228u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
label_1bd22c:
    // 0x1bd22c: 0x7e040000  sq          $a0, 0x0($s0)
    ctx->pc = 0x1bd22cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 4));
label_1bd230:
    // 0x1bd230: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bd230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bd234:
    // 0x1bd234: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x1bd234u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1bd238:
    // 0x1bd238: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bd238u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
label_1bd23c:
    // 0x1bd23c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bd23cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_1bd240:
    // 0x1bd240: 0x8e8e0030  lw          $t6, 0x30($s4)
    ctx->pc = 0x1bd240u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_1bd244:
    // 0x1bd244: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_1bd248:
    if (ctx->pc == 0x1BD248u) {
        ctx->pc = 0x1BD248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD244u;
        // 0x1bd248: 0x26900030  addiu       $s0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD24Cu;
        goto label_1bd24c;
    }
    ctx->pc = 0x1BD244u;
    {
        const bool branch_taken_0x1bd244 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD244u;
        // 0x1bd248: 0x26900030  addiu       $s0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd244) {
            ctx->pc = 0x1BD258u;
            goto label_1bd258;
        }
    }
    ctx->pc = 0x1BD24Cu;
label_1bd24c:
    // 0x1bd24c: 0xc070868  jal         func_1C21A0
label_1bd250:
    if (ctx->pc == 0x1BD250u) {
        ctx->pc = 0x1BD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD24Cu;
        // 0x1bd250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD254u;
        goto label_1bd254;
    }
    ctx->pc = 0x1BD24Cu;
    SET_GPR_U32(ctx, 31, 0x1BD254u);
    ctx->pc = 0x1BD250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD24Cu;
    // 0x1bd250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C21A0u, 0x1BD24Cu, 0x1BD254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD254u;
label_1bd254:
    // 0x1bd254: 0xae800030  sw          $zero, 0x30($s4)
    ctx->pc = 0x1bd254u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 0));
label_1bd258:
    // 0x1bd258: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1bd258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1bd25c:
    // 0x1bd25c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bd25cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1bd260:
    // 0x1bd260: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1bd260u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
label_1bd264:
    // 0x1bd264: 0x15ee0041  bne         $t7, $t6, . + 4 + (0x41 << 2)
label_1bd268:
    if (ctx->pc == 0x1BD268u) {
        ctx->pc = 0x1BD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD264u;
        // 0x1bd268: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD26Cu;
        goto label_1bd26c;
    }
    ctx->pc = 0x1BD264u;
    {
        const bool branch_taken_0x1bd264 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD264u;
        // 0x1bd268: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd264) {
            ctx->pc = 0x1BD36Cu;
            goto label_1bd36c;
        }
    }
    ctx->pc = 0x1BD26Cu;
label_1bd26c:
    // 0x1bd26c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bd26cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1bd270:
    // 0x1bd270: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1bd270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1bd274:
    // 0x1bd274: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bd274u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1bd278:
    // 0x1bd278: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd278u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bd27c:
    // 0x1bd27c: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bd27cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
label_1bd280:
    // 0x1bd280: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1bd280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1bd284:
    // 0x1bd284: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bd284u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bd288:
    // 0x1bd288: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bd288u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
label_1bd28c:
    // 0x1bd28c: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bd28cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_1bd290:
    // 0x1bd290: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bd290u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1bd294:
    // 0x1bd294: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bd294u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1bd298:
    // 0x1bd298: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1bd298u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
label_1bd29c:
    // 0x1bd29c: 0x7e240000  sq          $a0, 0x0($s1)
    ctx->pc = 0x1bd29cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 4));
label_1bd2a0:
    // 0x1bd2a0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bd2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bd2a4:
    // 0x1bd2a4: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x1bd2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1bd2a8:
    // 0x1bd2a8: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1bd2a8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_1bd2ac:
    // 0x1bd2ac: 0x3c0c6c02  lui         $t4, 0x6C02
    ctx->pc = 0x1bd2acu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27650 << 16));
label_1bd2b0:
    // 0x1bd2b0: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bd2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
label_1bd2b4:
    // 0x1bd2b4: 0x25ad4580  addiu       $t5, $t5, 0x4580
    ctx->pc = 0x1bd2b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17792));
label_1bd2b8:
    // 0x1bd2b8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bd2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_1bd2bc:
    // 0x1bd2bc: 0x25ad00d8  addiu       $t5, $t5, 0xD8
    ctx->pc = 0x1bd2bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 216));
label_1bd2c0:
    // 0x1bd2c0: 0x358c8000  ori         $t4, $t4, 0x8000
    ctx->pc = 0x1bd2c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32768);
label_1bd2c4:
    // 0x1bd2c4: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x1bd2c4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
label_1bd2c8:
    // 0x1bd2c8: 0x8ea70010  lw          $a3, 0x10($s5)
    ctx->pc = 0x1bd2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_1bd2cc:
    // 0x1bd2cc: 0x356b0002  ori         $t3, $t3, 0x2
    ctx->pc = 0x1bd2ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)2);
label_1bd2d0:
    // 0x1bd2d0: 0x94ef0002  lhu         $t7, 0x2($a3)
    ctx->pc = 0x1bd2d0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_1bd2d4:
    // 0x1bd2d4: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x1bd2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
label_1bd2d8:
    // 0x1bd2d8: 0x8cee0008  lw          $t6, 0x8($a3)
    ctx->pc = 0x1bd2d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bd2dc:
    // 0x1bd2dc: 0xae0e0024  sw          $t6, 0x24($s0)
    ctx->pc = 0x1bd2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 14));
label_1bd2e0:
    // 0x1bd2e0: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1bd2e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1bd2e4:
    // 0x1bd2e4: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x1bd2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
label_1bd2e8:
    // 0x1bd2e8: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1bd2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1bd2ec:
    // 0x1bd2ec: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1bd2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1bd2f0:
    // 0x1bd2f0: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1bd2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_1bd2f4:
    // 0x1bd2f4: 0xae0e002c  sw          $t6, 0x2C($s0)
    ctx->pc = 0x1bd2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 14));
label_1bd2f8:
    // 0x1bd2f8: 0x90ef0001  lbu         $t7, 0x1($a3)
    ctx->pc = 0x1bd2f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_1bd2fc:
    // 0x1bd2fc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1bd2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_1bd300:
    // 0x1bd300: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x1bd300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_1bd304:
    // 0x1bd304: 0x94ee0004  lhu         $t6, 0x4($a3)
    ctx->pc = 0x1bd304u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_1bd308:
    // 0x1bd308: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1bd308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_1bd30c:
    // 0x1bd30c: 0x9e4f0000  lwu         $t7, 0x0($s2)
    ctx->pc = 0x1bd30cu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bd310:
    // 0x1bd310: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x1bd310u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
label_1bd314:
    // 0x1bd314: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bd318:
    // 0x1bd318: 0x71eb5b89  pcpyld      $t3, $t7, $t3
    ctx->pc = 0x1bd318u;
    SET_GPR_VEC(ctx, 11, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 11)));
label_1bd31c:
    // 0x1bd31c: 0x7e2b0010  sq          $t3, 0x10($s1)
    ctx->pc = 0x1bd31cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 11));
label_1bd320:
    // 0x1bd320: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1bd320u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bd324:
    // 0x1bd324: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x1bd324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
label_1bd328:
    // 0x1bd328: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1bd328u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
label_1bd32c:
    // 0x1bd32c: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x1bd32cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_1bd330:
    // 0x1bd330: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1bd334:
    if (ctx->pc == 0x1BD334u) {
        ctx->pc = 0x1BD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD330u;
        // 0x1bd334: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD338u;
        goto label_1bd338;
    }
    ctx->pc = 0x1BD330u;
    {
        const bool branch_taken_0x1bd330 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD330u;
        // 0x1bd334: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd330) {
            ctx->pc = 0x1BD348u;
            goto label_1bd348;
        }
    }
    ctx->pc = 0x1BD338u;
label_1bd338:
    // 0x1bd338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bd338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd33c:
    // 0x1bd33c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bd33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bd340:
    // 0x1bd340: 0x1e0f809  jalr        $t7
label_1bd344:
    if (ctx->pc == 0x1BD344u) {
        ctx->pc = 0x1BD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD340u;
        // 0x1bd344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD348u;
        goto label_1bd348;
    }
    ctx->pc = 0x1BD340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BD348u);
        ctx->pc = 0x1BD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD340u;
        // 0x1bd344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD340u, 0x1BD348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BD348u;
label_1bd348:
    // 0x1bd348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bd34c:
    // 0x1bd34c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd34cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bd350:
    // 0x1bd350: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bd350u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bd354:
    // 0x1bd354: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bd354u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bd358:
    // 0x1bd358: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bd358u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bd35c:
    // 0x1bd35c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bd35cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1bd360:
    // 0x1bd360: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bd360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1bd364:
    // 0x1bd364: 0x3e00008  jr          $ra
label_1bd368:
    if (ctx->pc == 0x1BD368u) {
        ctx->pc = 0x1BD368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD364u;
        // 0x1bd368: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD36Cu;
        goto label_1bd36c;
    }
    ctx->pc = 0x1BD364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD364u;
        // 0x1bd368: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD36Cu;
label_1bd36c:
    // 0x1bd36c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bd36cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1bd370:
    // 0x1bd370: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_1bd374:
    if (ctx->pc == 0x1BD374u) {
        ctx->pc = 0x1BD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD370u;
        // 0x1bd374: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD378u;
        goto label_1bd378;
    }
    ctx->pc = 0x1BD370u;
    {
        const bool branch_taken_0x1bd370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD370u;
        // 0x1bd374: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd370) {
            ctx->pc = 0x1BD274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd274;
        }
    }
    ctx->pc = 0x1BD378u;
label_1bd378:
    // 0x1bd378: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bd378u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1bd37c:
    // 0x1bd37c: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
label_1bd380:
    if (ctx->pc == 0x1BD380u) {
        ctx->pc = 0x1BD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD37Cu;
        // 0x1bd380: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD384u;
        goto label_1bd384;
    }
    ctx->pc = 0x1BD37Cu;
    {
        const bool branch_taken_0x1bd37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD37Cu;
        // 0x1bd380: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd37c) {
            ctx->pc = 0x1BD204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd204;
        }
    }
    ctx->pc = 0x1BD384u;
label_1bd384:
    // 0x1bd384: 0x0  nop
    ctx->pc = 0x1bd384u;
    // NOP
    ctx->pc = 0x1bd388u;
}
