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

// Function: sub_001B01A8
// Address: 0x1b01a8 - 0x1b02c0
void sub_001B01A8_0x1b01a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B01A8_0x1b01a8");
#endif

    switch (ctx->pc) {
        case 0x1b01a8u: goto label_1b01a8;
        case 0x1b01acu: goto label_1b01ac;
        case 0x1b01b0u: goto label_1b01b0;
        case 0x1b01b4u: goto label_1b01b4;
        case 0x1b01b8u: goto label_1b01b8;
        case 0x1b01bcu: goto label_1b01bc;
        case 0x1b01c0u: goto label_1b01c0;
        case 0x1b01c4u: goto label_1b01c4;
        case 0x1b01c8u: goto label_1b01c8;
        case 0x1b01ccu: goto label_1b01cc;
        case 0x1b01d0u: goto label_1b01d0;
        case 0x1b01d4u: goto label_1b01d4;
        case 0x1b01d8u: goto label_1b01d8;
        case 0x1b01dcu: goto label_1b01dc;
        case 0x1b01e0u: goto label_1b01e0;
        case 0x1b01e4u: goto label_1b01e4;
        case 0x1b01e8u: goto label_1b01e8;
        case 0x1b01ecu: goto label_1b01ec;
        case 0x1b01f0u: goto label_1b01f0;
        case 0x1b01f4u: goto label_1b01f4;
        case 0x1b01f8u: goto label_1b01f8;
        case 0x1b01fcu: goto label_1b01fc;
        case 0x1b0200u: goto label_1b0200;
        case 0x1b0204u: goto label_1b0204;
        case 0x1b0208u: goto label_1b0208;
        case 0x1b020cu: goto label_1b020c;
        case 0x1b0210u: goto label_1b0210;
        case 0x1b0214u: goto label_1b0214;
        case 0x1b0218u: goto label_1b0218;
        case 0x1b021cu: goto label_1b021c;
        case 0x1b0220u: goto label_1b0220;
        case 0x1b0224u: goto label_1b0224;
        case 0x1b0228u: goto label_1b0228;
        case 0x1b022cu: goto label_1b022c;
        case 0x1b0230u: goto label_1b0230;
        case 0x1b0234u: goto label_1b0234;
        case 0x1b0238u: goto label_1b0238;
        case 0x1b023cu: goto label_1b023c;
        case 0x1b0240u: goto label_1b0240;
        case 0x1b0244u: goto label_1b0244;
        case 0x1b0248u: goto label_1b0248;
        case 0x1b024cu: goto label_1b024c;
        case 0x1b0250u: goto label_1b0250;
        case 0x1b0254u: goto label_1b0254;
        case 0x1b0258u: goto label_1b0258;
        case 0x1b025cu: goto label_1b025c;
        case 0x1b0260u: goto label_1b0260;
        case 0x1b0264u: goto label_1b0264;
        case 0x1b0268u: goto label_1b0268;
        case 0x1b026cu: goto label_1b026c;
        case 0x1b0270u: goto label_1b0270;
        case 0x1b0274u: goto label_1b0274;
        case 0x1b0278u: goto label_1b0278;
        case 0x1b027cu: goto label_1b027c;
        case 0x1b0280u: goto label_1b0280;
        case 0x1b0284u: goto label_1b0284;
        case 0x1b0288u: goto label_1b0288;
        case 0x1b028cu: goto label_1b028c;
        case 0x1b0290u: goto label_1b0290;
        case 0x1b0294u: goto label_1b0294;
        case 0x1b0298u: goto label_1b0298;
        case 0x1b029cu: goto label_1b029c;
        case 0x1b02a0u: goto label_1b02a0;
        case 0x1b02a4u: goto label_1b02a4;
        case 0x1b02a8u: goto label_1b02a8;
        case 0x1b02acu: goto label_1b02ac;
        case 0x1b02b0u: goto label_1b02b0;
        case 0x1b02b4u: goto label_1b02b4;
        case 0x1b02b8u: goto label_1b02b8;
        case 0x1b02bcu: goto label_1b02bc;
        default: break;
    }

    ctx->pc = 0x1b01a8u;

label_1b01a8:
    // 0x1b01a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b01a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b01ac:
    // 0x1b01ac: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x1b01acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_1b01b0:
    // 0x1b01b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b01b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b01b4:
    // 0x1b01b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b01b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b01b8:
    // 0x1b01b8: 0x94af000a  lhu         $t7, 0xA($a1)
    ctx->pc = 0x1b01b8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
label_1b01bc:
    // 0x1b01bc: 0x94b00028  lhu         $s0, 0x28($a1)
    ctx->pc = 0x1b01bcu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_1b01c0:
    // 0x1b01c0: 0x94ae0008  lhu         $t6, 0x8($a1)
    ctx->pc = 0x1b01c0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_1b01c4:
    // 0x1b01c4: 0xf79ba  dsrl        $t7, $t7, 6
    ctx->pc = 0x1b01c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 6);
label_1b01c8:
    // 0x1b01c8: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1b01c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
label_1b01cc:
    // 0x1b01cc: 0x10817a  dsrl        $s0, $s0, 5
    ctx->pc = 0x1b01ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 5);
label_1b01d0:
    // 0x1b01d0: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x1b01d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
label_1b01d4:
    // 0x1b01d4: 0xe7638  dsll        $t6, $t6, 24
    ctx->pc = 0x1b01d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 24);
label_1b01d8:
    // 0x1b01d8: 0x20e8025  or          $s0, $s0, $t6
    ctx->pc = 0x1b01d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
label_1b01dc:
    // 0x1b01dc: 0xc06c12c  jal         func_1B04B0
label_1b01e0:
    if (ctx->pc == 0x1B01E0u) {
        ctx->pc = 0x1B01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01DCu;
        // 0x1b01e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B01E4u;
        goto label_1b01e4;
    }
    ctx->pc = 0x1B01DCu;
    SET_GPR_U32(ctx, 31, 0x1B01E4u);
    ctx->pc = 0x1B01E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B01DCu;
    // 0x1b01e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1B01DCu, 0x1B01E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B01E4u;
label_1b01e4:
    // 0x1b01e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b01e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b01e8:
    // 0x1b01e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b01e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b01ec:
    // 0x1b01ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b01ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b01f0:
    // 0x1b01f0: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x1b01f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_1b01f4:
    // 0x1b01f4: 0x806c12c  j           func_1B04B0
label_1b01f8:
    if (ctx->pc == 0x1B01F8u) {
        ctx->pc = 0x1B01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01F4u;
        // 0x1b01f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B01FCu;
        goto label_1b01fc;
    }
    ctx->pc = 0x1B01F4u;
    ctx->pc = 0x1B01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B01F4u;
    // 0x1b01f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    sub_001B04B0_0x1b04b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B01FCu;
label_1b01fc:
    // 0x1b01fc: 0x0  nop
    ctx->pc = 0x1b01fcu;
    // NOP
label_1b0200:
    // 0x1b0200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b0204:
    // 0x1b0204: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b0204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b0208:
    // 0x1b0208: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b020c:
    // 0x1b020c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b020cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b0210:
    // 0x1b0210: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b0214:
    // 0x1b0214: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b0214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b0218:
    // 0x1b0218: 0x10a00026  beqz        $a1, . + 4 + (0x26 << 2)
label_1b021c:
    if (ctx->pc == 0x1B021Cu) {
        ctx->pc = 0x1B021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0218u;
        // 0x1b021c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0220u;
        goto label_1b0220;
    }
    ctx->pc = 0x1B0218u;
    {
        const bool branch_taken_0x1b0218 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0218u;
        // 0x1b021c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0218) {
            ctx->pc = 0x1B02B4u;
            goto label_1b02b4;
        }
    }
    ctx->pc = 0x1B0220u;
label_1b0220:
    // 0x1b0220: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1b0220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1b0224:
    // 0x1b0224: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1b0224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1b0228:
    // 0x1b0228: 0x40f809  jalr        $v0
label_1b022c:
    if (ctx->pc == 0x1B022Cu) {
        ctx->pc = 0x1B0230u;
        goto label_1b0230;
    }
    ctx->pc = 0x1B0228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B0230u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0228u, 0x1B0230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B0230u;
label_1b0230:
    // 0x1b0230: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_1b0234:
    if (ctx->pc == 0x1B0234u) {
        ctx->pc = 0x1B0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0230u;
        // 0x1b0234: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0238u;
        goto label_1b0238;
    }
    ctx->pc = 0x1B0230u;
    {
        const bool branch_taken_0x1b0230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0230u;
        // 0x1b0234: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0230) {
            ctx->pc = 0x1B02B8u;
            goto label_1b02b8;
        }
    }
    ctx->pc = 0x1B0238u;
label_1b0238:
    // 0x1b0238: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1b0238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1b023c:
    // 0x1b023c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1b023cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b0240:
    // 0x1b0240: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_1b0244:
    if (ctx->pc == 0x1B0244u) {
        ctx->pc = 0x1B0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0240u;
        // 0x1b0244: 0x3c110003  lui         $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0248u;
        goto label_1b0248;
    }
    ctx->pc = 0x1B0240u;
    {
        const bool branch_taken_0x1b0240 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0240u;
        // 0x1b0244: 0x3c110003  lui         $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0240) {
            ctx->pc = 0x1B0294u;
            goto label_1b0294;
        }
    }
    ctx->pc = 0x1B0248u;
label_1b0248:
    // 0x1b0248: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b0248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b024c:
    // 0x1b024c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1b024cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
label_1b0250:
    // 0x1b0250: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x1b0250u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_1b0254:
    // 0x1b0254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b0254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0258:
    // 0x1b0258: 0xc06c12c  jal         func_1B04B0
label_1b025c:
    if (ctx->pc == 0x1B025Cu) {
        ctx->pc = 0x1B025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0258u;
        // 0x1b025c: 0x2404004e  addiu       $a0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0260u;
        goto label_1b0260;
    }
    ctx->pc = 0x1B0258u;
    SET_GPR_U32(ctx, 31, 0x1B0260u);
    ctx->pc = 0x1B025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0258u;
    // 0x1b025c: 0x2404004e  addiu       $a0, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1B0258u, 0x1B0260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0260u;
label_1b0260:
    // 0x1b0260: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b0260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0264:
    // 0x1b0264: 0xc06c12c  jal         func_1B04B0
label_1b0268:
    if (ctx->pc == 0x1B0268u) {
        ctx->pc = 0x1B0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0264u;
        // 0x1b0268: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B026Cu;
        goto label_1b026c;
    }
    ctx->pc = 0x1B0264u;
    SET_GPR_U32(ctx, 31, 0x1B026Cu);
    ctx->pc = 0x1B0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0264u;
    // 0x1b0268: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1B0264u, 0x1B026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B026Cu;
label_1b026c:
    // 0x1b026c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b026cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b0270:
    // 0x1b0270: 0xc06c12c  jal         func_1B04B0
label_1b0274:
    if (ctx->pc == 0x1B0274u) {
        ctx->pc = 0x1B0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0270u;
        // 0x1b0274: 0x24040047  addiu       $a0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0278u;
        goto label_1b0278;
    }
    ctx->pc = 0x1B0270u;
    SET_GPR_U32(ctx, 31, 0x1B0278u);
    ctx->pc = 0x1B0274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0270u;
    // 0x1b0274: 0x24040047  addiu       $a0, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1B0270u, 0x1B0278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0278u;
label_1b0278:
    // 0x1b0278: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b0278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b027c:
    // 0x1b027c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b027cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b0280:
    // 0x1b0280: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0280u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b0284:
    // 0x1b0284: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1b0284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_1b0288:
    // 0x1b0288: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b028c:
    // 0x1b028c: 0x806c12c  j           func_1B04B0
label_1b0290:
    if (ctx->pc == 0x1B0290u) {
        ctx->pc = 0x1B0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B028Cu;
        // 0x1b0290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0294u;
        goto label_1b0294;
    }
    ctx->pc = 0x1B028Cu;
    ctx->pc = 0x1B0290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B028Cu;
    // 0x1b0290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    sub_001B04B0_0x1b04b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B0294u;
label_1b0294:
    // 0x1b0294: 0x960e0008  lhu         $t6, 0x8($s0)
    ctx->pc = 0x1b0294u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1b0298:
    // 0x1b0298: 0x3c110005  lui         $s1, 0x5
    ctx->pc = 0x1b0298u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)5 << 16));
label_1b029c:
    // 0x1b029c: 0x960f0028  lhu         $t7, 0x28($s0)
    ctx->pc = 0x1b029cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_1b02a0:
    // 0x1b02a0: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x1b02a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_1b02a4:
    // 0x1b02a4: 0xe7638  dsll        $t6, $t6, 24
    ctx->pc = 0x1b02a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 24);
label_1b02a8:
    // 0x1b02a8: 0xf797a  dsrl        $t7, $t7, 5
    ctx->pc = 0x1b02a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 5);
label_1b02ac:
    // 0x1b02ac: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_1b02b0:
    if (ctx->pc == 0x1B02B0u) {
        ctx->pc = 0x1B02B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02ACu;
        // 0x1b02b0: 0x1ee8025  or          $s0, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B02B4u;
        goto label_1b02b4;
    }
    ctx->pc = 0x1B02ACu;
    {
        const bool branch_taken_0x1b02ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02ACu;
        // 0x1b02b0: 0x1ee8025  or          $s0, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02ac) {
            ctx->pc = 0x1B0254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0254;
        }
    }
    ctx->pc = 0x1B02B4u;
label_1b02b4:
    // 0x1b02b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b02b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b02b8:
    // 0x1b02b8: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1b02bc:
    if (ctx->pc == 0x1B02BCu) {
        ctx->pc = 0x1B02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02B8u;
        // 0x1b02bc: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B02C0u;
        goto label_fallthrough_0x1b02b8;
    }
    ctx->pc = 0x1B02B8u;
    {
        const bool branch_taken_0x1b02b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02B8u;
        // 0x1b02bc: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02b8) {
            ctx->pc = 0x1B023Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b023c;
        }
    }
label_fallthrough_0x1b02b8:
    ctx->pc = 0x1B02C0u;
}
