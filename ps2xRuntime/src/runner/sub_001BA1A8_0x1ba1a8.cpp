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

// Function: sub_001BA1A8
// Address: 0x1ba1a8 - 0x1ba2e8
void sub_001BA1A8_0x1ba1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA1A8_0x1ba1a8");
#endif

    switch (ctx->pc) {
        case 0x1ba1a8u: goto label_1ba1a8;
        case 0x1ba1acu: goto label_1ba1ac;
        case 0x1ba1b0u: goto label_1ba1b0;
        case 0x1ba1b4u: goto label_1ba1b4;
        case 0x1ba1b8u: goto label_1ba1b8;
        case 0x1ba1bcu: goto label_1ba1bc;
        case 0x1ba1c0u: goto label_1ba1c0;
        case 0x1ba1c4u: goto label_1ba1c4;
        case 0x1ba1c8u: goto label_1ba1c8;
        case 0x1ba1ccu: goto label_1ba1cc;
        case 0x1ba1d0u: goto label_1ba1d0;
        case 0x1ba1d4u: goto label_1ba1d4;
        case 0x1ba1d8u: goto label_1ba1d8;
        case 0x1ba1dcu: goto label_1ba1dc;
        case 0x1ba1e0u: goto label_1ba1e0;
        case 0x1ba1e4u: goto label_1ba1e4;
        case 0x1ba1e8u: goto label_1ba1e8;
        case 0x1ba1ecu: goto label_1ba1ec;
        case 0x1ba1f0u: goto label_1ba1f0;
        case 0x1ba1f4u: goto label_1ba1f4;
        case 0x1ba1f8u: goto label_1ba1f8;
        case 0x1ba1fcu: goto label_1ba1fc;
        case 0x1ba200u: goto label_1ba200;
        case 0x1ba204u: goto label_1ba204;
        case 0x1ba208u: goto label_1ba208;
        case 0x1ba20cu: goto label_1ba20c;
        case 0x1ba210u: goto label_1ba210;
        case 0x1ba214u: goto label_1ba214;
        case 0x1ba218u: goto label_1ba218;
        case 0x1ba21cu: goto label_1ba21c;
        case 0x1ba220u: goto label_1ba220;
        case 0x1ba224u: goto label_1ba224;
        case 0x1ba228u: goto label_1ba228;
        case 0x1ba22cu: goto label_1ba22c;
        case 0x1ba230u: goto label_1ba230;
        case 0x1ba234u: goto label_1ba234;
        case 0x1ba238u: goto label_1ba238;
        case 0x1ba23cu: goto label_1ba23c;
        case 0x1ba240u: goto label_1ba240;
        case 0x1ba244u: goto label_1ba244;
        case 0x1ba248u: goto label_1ba248;
        case 0x1ba24cu: goto label_1ba24c;
        case 0x1ba250u: goto label_1ba250;
        case 0x1ba254u: goto label_1ba254;
        case 0x1ba258u: goto label_1ba258;
        case 0x1ba25cu: goto label_1ba25c;
        case 0x1ba260u: goto label_1ba260;
        case 0x1ba264u: goto label_1ba264;
        case 0x1ba268u: goto label_1ba268;
        case 0x1ba26cu: goto label_1ba26c;
        case 0x1ba270u: goto label_1ba270;
        case 0x1ba274u: goto label_1ba274;
        case 0x1ba278u: goto label_1ba278;
        case 0x1ba27cu: goto label_1ba27c;
        case 0x1ba280u: goto label_1ba280;
        case 0x1ba284u: goto label_1ba284;
        case 0x1ba288u: goto label_1ba288;
        case 0x1ba28cu: goto label_1ba28c;
        case 0x1ba290u: goto label_1ba290;
        case 0x1ba294u: goto label_1ba294;
        case 0x1ba298u: goto label_1ba298;
        case 0x1ba29cu: goto label_1ba29c;
        case 0x1ba2a0u: goto label_1ba2a0;
        case 0x1ba2a4u: goto label_1ba2a4;
        case 0x1ba2a8u: goto label_1ba2a8;
        case 0x1ba2acu: goto label_1ba2ac;
        case 0x1ba2b0u: goto label_1ba2b0;
        case 0x1ba2b4u: goto label_1ba2b4;
        case 0x1ba2b8u: goto label_1ba2b8;
        case 0x1ba2bcu: goto label_1ba2bc;
        case 0x1ba2c0u: goto label_1ba2c0;
        case 0x1ba2c4u: goto label_1ba2c4;
        case 0x1ba2c8u: goto label_1ba2c8;
        case 0x1ba2ccu: goto label_1ba2cc;
        case 0x1ba2d0u: goto label_1ba2d0;
        case 0x1ba2d4u: goto label_1ba2d4;
        case 0x1ba2d8u: goto label_1ba2d8;
        case 0x1ba2dcu: goto label_1ba2dc;
        case 0x1ba2e0u: goto label_1ba2e0;
        case 0x1ba2e4u: goto label_1ba2e4;
        default: break;
    }

    ctx->pc = 0x1ba1a8u;

label_1ba1a8:
    // 0x1ba1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ba1ac:
    // 0x1ba1ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba1b0:
    // 0x1ba1b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ba1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1ba1b4:
    // 0x1ba1b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ba1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1ba1b8:
    // 0x1ba1b8: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1ba1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1ba1bc:
    // 0x1ba1bc: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1ba1bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
label_1ba1c0:
    // 0x1ba1c0: 0x15e00023  bnez        $t7, . + 4 + (0x23 << 2)
label_1ba1c4:
    if (ctx->pc == 0x1BA1C4u) {
        ctx->pc = 0x1BA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1C0u;
        // 0x1ba1c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA1C8u;
        goto label_1ba1c8;
    }
    ctx->pc = 0x1BA1C0u;
    {
        const bool branch_taken_0x1ba1c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1C0u;
        // 0x1ba1c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba1c0) {
            ctx->pc = 0x1BA250u;
            goto label_1ba250;
        }
    }
    ctx->pc = 0x1BA1C8u;
label_1ba1c8:
    // 0x1ba1c8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1ba1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ba1cc:
    // 0x1ba1cc: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1ba1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1ba1d0:
    // 0x1ba1d0: 0x40f809  jalr        $v0
label_1ba1d4:
    if (ctx->pc == 0x1BA1D4u) {
        ctx->pc = 0x1BA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1D0u;
        // 0x1ba1d4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA1D8u;
        goto label_1ba1d8;
    }
    ctx->pc = 0x1BA1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA1D8u);
        ctx->pc = 0x1BA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1D0u;
        // 0x1ba1d4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA1D0u, 0x1BA1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA1D8u;
label_1ba1d8:
    // 0x1ba1d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ba1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba1dc:
    // 0x1ba1dc: 0x440001c  bltz        $v0, . + 4 + (0x1C << 2)
label_1ba1e0:
    if (ctx->pc == 0x1BA1E0u) {
        ctx->pc = 0x1BA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1DCu;
        // 0x1ba1e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA1E4u;
        goto label_1ba1e4;
    }
    ctx->pc = 0x1BA1DCu;
    {
        const bool branch_taken_0x1ba1dc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1DCu;
        // 0x1ba1e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba1dc) {
            ctx->pc = 0x1BA250u;
            goto label_1ba250;
        }
    }
    ctx->pc = 0x1BA1E4u;
label_1ba1e4:
    // 0x1ba1e4: 0xc06e830  jal         func_1BA0C0
label_1ba1e8:
    if (ctx->pc == 0x1BA1E8u) {
        ctx->pc = 0x1BA1ECu;
        goto label_1ba1ec;
    }
    ctx->pc = 0x1BA1E4u;
    SET_GPR_U32(ctx, 31, 0x1BA1ECu);
    ctx->pc = 0x1BA0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0C0u, 0x1BA1E4u, 0x1BA1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1ECu;
label_1ba1ec:
    // 0x1ba1ec: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1ba1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba1f0:
    // 0x1ba1f0: 0x35ee0008  ori         $t6, $t7, 0x8
    ctx->pc = 0x1ba1f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
label_1ba1f4:
    // 0x1ba1f4: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1ba1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_1ba1f8:
    // 0x1ba1f8: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
label_1ba1fc:
    if (ctx->pc == 0x1BA1FCu) {
        ctx->pc = 0x1BA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1F8u;
        // 0x1ba1fc: 0x35ef000c  ori         $t7, $t7, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA200u;
        goto label_1ba200;
    }
    ctx->pc = 0x1BA1F8u;
    {
        const bool branch_taken_0x1ba1f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1F8u;
        // 0x1ba1fc: 0x35ef000c  ori         $t7, $t7, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba1f8) {
            ctx->pc = 0x1BA204u;
            goto label_1ba204;
        }
    }
    ctx->pc = 0x1BA200u;
label_1ba200:
    // 0x1ba200: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1ba200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_1ba204:
    // 0x1ba204: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x1ba204u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba208:
    // 0x1ba208: 0x240fff7f  addiu       $t7, $zero, -0x81
    ctx->pc = 0x1ba208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
label_1ba20c:
    // 0x1ba20c: 0x240efeff  addiu       $t6, $zero, -0x101
    ctx->pc = 0x1ba20cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_1ba210:
    // 0x1ba210: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x1ba210u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1ba214:
    // 0x1ba214: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1ba214u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
label_1ba218:
    // 0x1ba218: 0x1ae6824  and         $t5, $t5, $t6
    ctx->pc = 0x1ba218u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1ba21c:
    // 0x1ba21c: 0x240fffbf  addiu       $t7, $zero, -0x41
    ctx->pc = 0x1ba21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
label_1ba220:
    // 0x1ba220: 0xae0d0010  sw          $t5, 0x10($s0)
    ctx->pc = 0x1ba220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 13));
label_1ba224:
    // 0x1ba224: 0x1af7024  and         $t6, $t5, $t7
    ctx->pc = 0x1ba224u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
label_1ba228:
    // 0x1ba228: 0x8d8f0030  lw          $t7, 0x30($t4)
    ctx->pc = 0x1ba228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 48)));
label_1ba22c:
    // 0x1ba22c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
label_1ba230:
    if (ctx->pc == 0x1BA230u) {
        ctx->pc = 0x1BA230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA22Cu;
        // 0x1ba230: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA234u;
        goto label_1ba234;
    }
    ctx->pc = 0x1BA22Cu;
    {
        const bool branch_taken_0x1ba22c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba22c) {
            ctx->pc = 0x1BA230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA22Cu;
            // 0x1ba230: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA250u;
            goto label_1ba250;
        }
    }
    ctx->pc = 0x1BA234u;
label_1ba234:
    // 0x1ba234: 0x1e0f809  jalr        $t7
label_1ba238:
    if (ctx->pc == 0x1BA238u) {
        ctx->pc = 0x1BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA234u;
        // 0x1ba238: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA23Cu;
        goto label_1ba23c;
    }
    ctx->pc = 0x1BA234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BA23Cu);
        ctx->pc = 0x1BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA234u;
        // 0x1ba238: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA234u, 0x1BA23Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA23Cu;
label_1ba23c:
    // 0x1ba23c: 0x58400009  blezl       $v0, . + 4 + (0x9 << 2)
label_1ba240:
    if (ctx->pc == 0x1BA240u) {
        ctx->pc = 0x1BA240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA23Cu;
        // 0x1ba240: 0x8e0e0010  lw          $t6, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA244u;
        goto label_1ba244;
    }
    ctx->pc = 0x1BA23Cu;
    {
        const bool branch_taken_0x1ba23c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1ba23c) {
            ctx->pc = 0x1BA240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA23Cu;
            // 0x1ba240: 0x8e0e0010  lw          $t6, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA264u;
            goto label_1ba264;
        }
    }
    ctx->pc = 0x1BA244u;
label_1ba244:
    // 0x1ba244: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1ba244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba248:
    // 0x1ba248: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x1ba248u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
label_1ba24c:
    // 0x1ba24c: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1ba24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_1ba250:
    // 0x1ba250: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba250u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba254:
    // 0x1ba254: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba254u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba258:
    // 0x1ba258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba25c:
    // 0x1ba25c: 0x3e00008  jr          $ra
label_1ba260:
    if (ctx->pc == 0x1BA260u) {
        ctx->pc = 0x1BA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA25Cu;
        // 0x1ba260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA264u;
        goto label_1ba264;
    }
    ctx->pc = 0x1BA25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA25Cu;
        // 0x1ba260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA264u;
label_1ba264:
    // 0x1ba264: 0x240fffbf  addiu       $t7, $zero, -0x41
    ctx->pc = 0x1ba264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
label_1ba268:
    // 0x1ba268: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1ba268u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba26c:
    // 0x1ba26c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_1ba270:
    if (ctx->pc == 0x1BA270u) {
        ctx->pc = 0x1BA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA26Cu;
        // 0x1ba270: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA274u;
        goto label_1ba274;
    }
    ctx->pc = 0x1BA26Cu;
    {
        const bool branch_taken_0x1ba26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA26Cu;
        // 0x1ba270: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba26c) {
            ctx->pc = 0x1BA250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba250;
        }
    }
    ctx->pc = 0x1BA274u;
label_1ba274:
    // 0x1ba274: 0x0  nop
    ctx->pc = 0x1ba274u;
    // NOP
label_1ba278:
    // 0x1ba278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ba27c:
    // 0x1ba27c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba280:
    // 0x1ba280: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ba280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1ba284:
    // 0x1ba284: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1ba284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1ba288:
    // 0x1ba288: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1ba288u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1ba28c:
    // 0x1ba28c: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1ba290:
    if (ctx->pc == 0x1BA290u) {
        ctx->pc = 0x1BA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA28Cu;
        // 0x1ba290: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA294u;
        goto label_1ba294;
    }
    ctx->pc = 0x1BA28Cu;
    {
        const bool branch_taken_0x1ba28c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA28Cu;
        // 0x1ba290: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba28c) {
            ctx->pc = 0x1BA2D8u;
            goto label_1ba2d8;
        }
    }
    ctx->pc = 0x1BA294u;
label_1ba294:
    // 0x1ba294: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1ba294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ba298:
    // 0x1ba298: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1ba298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1ba29c:
    // 0x1ba29c: 0x40f809  jalr        $v0
label_1ba2a0:
    if (ctx->pc == 0x1BA2A0u) {
        ctx->pc = 0x1BA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA29Cu;
        // 0x1ba2a0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2A4u;
        goto label_1ba2a4;
    }
    ctx->pc = 0x1BA29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA2A4u);
        ctx->pc = 0x1BA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA29Cu;
        // 0x1ba2a0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA29Cu, 0x1BA2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA2A4u;
label_1ba2a4:
    // 0x1ba2a4: 0x440000c  bltz        $v0, . + 4 + (0xC << 2)
label_1ba2a8:
    if (ctx->pc == 0x1BA2A8u) {
        ctx->pc = 0x1BA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2A4u;
        // 0x1ba2a8: 0x240ffffb  addiu       $t7, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2ACu;
        goto label_1ba2ac;
    }
    ctx->pc = 0x1BA2A4u;
    {
        const bool branch_taken_0x1ba2a4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2A4u;
        // 0x1ba2a8: 0x240ffffb  addiu       $t7, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba2a4) {
            ctx->pc = 0x1BA2D8u;
            goto label_1ba2d8;
        }
    }
    ctx->pc = 0x1BA2ACu;
label_1ba2ac:
    // 0x1ba2ac: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ba2acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba2b0:
    // 0x1ba2b0: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1ba2b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba2b4:
    // 0x1ba2b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1ba2b8:
    if (ctx->pc == 0x1BA2B8u) {
        ctx->pc = 0x1BA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2B4u;
        // 0x1ba2b8: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2BCu;
        goto label_1ba2bc;
    }
    ctx->pc = 0x1BA2B4u;
    {
        const bool branch_taken_0x1ba2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2B4u;
        // 0x1ba2b8: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba2b4) {
            ctx->pc = 0x1BA2C8u;
            goto label_1ba2c8;
        }
    }
    ctx->pc = 0x1BA2BCu;
label_1ba2bc:
    // 0x1ba2bc: 0x240ffff7  addiu       $t7, $zero, -0x9
    ctx->pc = 0x1ba2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_1ba2c0:
    // 0x1ba2c0: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1ba2c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba2c4:
    // 0x1ba2c4: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1ba2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_1ba2c8:
    // 0x1ba2c8: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1ba2c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba2cc:
    // 0x1ba2cc: 0x240effbf  addiu       $t6, $zero, -0x41
    ctx->pc = 0x1ba2ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
label_1ba2d0:
    // 0x1ba2d0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1ba2d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_1ba2d4:
    // 0x1ba2d4: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1ba2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_1ba2d8:
    // 0x1ba2d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba2d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba2dc:
    // 0x1ba2dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba2e0:
    // 0x1ba2e0: 0x3e00008  jr          $ra
label_1ba2e4:
    if (ctx->pc == 0x1BA2E4u) {
        ctx->pc = 0x1BA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2E0u;
        // 0x1ba2e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2E8u;
        goto label_fallthrough_0x1ba2e0;
    }
    ctx->pc = 0x1BA2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2E0u;
        // 0x1ba2e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ba2e0:
    ctx->pc = 0x1BA2E8u;
}
