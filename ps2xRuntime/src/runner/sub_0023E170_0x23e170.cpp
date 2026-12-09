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

// Function: sub_0023E170
// Address: 0x23e170 - 0x23e298
void sub_0023E170_0x23e170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E170_0x23e170");
#endif

    switch (ctx->pc) {
        case 0x23e170u: goto label_23e170;
        case 0x23e174u: goto label_23e174;
        case 0x23e178u: goto label_23e178;
        case 0x23e17cu: goto label_23e17c;
        case 0x23e180u: goto label_23e180;
        case 0x23e184u: goto label_23e184;
        case 0x23e188u: goto label_23e188;
        case 0x23e18cu: goto label_23e18c;
        case 0x23e190u: goto label_23e190;
        case 0x23e194u: goto label_23e194;
        case 0x23e198u: goto label_23e198;
        case 0x23e19cu: goto label_23e19c;
        case 0x23e1a0u: goto label_23e1a0;
        case 0x23e1a4u: goto label_23e1a4;
        case 0x23e1a8u: goto label_23e1a8;
        case 0x23e1acu: goto label_23e1ac;
        case 0x23e1b0u: goto label_23e1b0;
        case 0x23e1b4u: goto label_23e1b4;
        case 0x23e1b8u: goto label_23e1b8;
        case 0x23e1bcu: goto label_23e1bc;
        case 0x23e1c0u: goto label_23e1c0;
        case 0x23e1c4u: goto label_23e1c4;
        case 0x23e1c8u: goto label_23e1c8;
        case 0x23e1ccu: goto label_23e1cc;
        case 0x23e1d0u: goto label_23e1d0;
        case 0x23e1d4u: goto label_23e1d4;
        case 0x23e1d8u: goto label_23e1d8;
        case 0x23e1dcu: goto label_23e1dc;
        case 0x23e1e0u: goto label_23e1e0;
        case 0x23e1e4u: goto label_23e1e4;
        case 0x23e1e8u: goto label_23e1e8;
        case 0x23e1ecu: goto label_23e1ec;
        case 0x23e1f0u: goto label_23e1f0;
        case 0x23e1f4u: goto label_23e1f4;
        case 0x23e1f8u: goto label_23e1f8;
        case 0x23e1fcu: goto label_23e1fc;
        case 0x23e200u: goto label_23e200;
        case 0x23e204u: goto label_23e204;
        case 0x23e208u: goto label_23e208;
        case 0x23e20cu: goto label_23e20c;
        case 0x23e210u: goto label_23e210;
        case 0x23e214u: goto label_23e214;
        case 0x23e218u: goto label_23e218;
        case 0x23e21cu: goto label_23e21c;
        case 0x23e220u: goto label_23e220;
        case 0x23e224u: goto label_23e224;
        case 0x23e228u: goto label_23e228;
        case 0x23e22cu: goto label_23e22c;
        case 0x23e230u: goto label_23e230;
        case 0x23e234u: goto label_23e234;
        case 0x23e238u: goto label_23e238;
        case 0x23e23cu: goto label_23e23c;
        case 0x23e240u: goto label_23e240;
        case 0x23e244u: goto label_23e244;
        case 0x23e248u: goto label_23e248;
        case 0x23e24cu: goto label_23e24c;
        case 0x23e250u: goto label_23e250;
        case 0x23e254u: goto label_23e254;
        case 0x23e258u: goto label_23e258;
        case 0x23e25cu: goto label_23e25c;
        case 0x23e260u: goto label_23e260;
        case 0x23e264u: goto label_23e264;
        case 0x23e268u: goto label_23e268;
        case 0x23e26cu: goto label_23e26c;
        case 0x23e270u: goto label_23e270;
        case 0x23e274u: goto label_23e274;
        case 0x23e278u: goto label_23e278;
        case 0x23e27cu: goto label_23e27c;
        case 0x23e280u: goto label_23e280;
        case 0x23e284u: goto label_23e284;
        case 0x23e288u: goto label_23e288;
        case 0x23e28cu: goto label_23e28c;
        case 0x23e290u: goto label_23e290;
        case 0x23e294u: goto label_23e294;
        default: break;
    }

    ctx->pc = 0x23e170u;

label_23e170:
    // 0x23e170: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_23e174:
    // 0x23e174: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23e174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_23e178:
    // 0x23e178: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23e178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_23e17c:
    // 0x23e17c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x23e17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_23e180:
    // 0x23e180: 0x24900024  addiu       $s0, $a0, 0x24
    ctx->pc = 0x23e180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_23e184:
    // 0x23e184: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x23e184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_23e188:
    // 0x23e188: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23e188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23e18c:
    // 0x23e18c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23e18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_23e190:
    // 0x23e190: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23e190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23e194:
    // 0x23e194: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x23e194u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_23e198:
    // 0x23e198: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23e198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23e19c:
    // 0x23e19c: 0xc08fa04  jal         func_23E810
label_23e1a0:
    if (ctx->pc == 0x23E1A0u) {
        ctx->pc = 0x23E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E19Cu;
        // 0x23e1a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E1A4u;
        goto label_23e1a4;
    }
    ctx->pc = 0x23E19Cu;
    SET_GPR_U32(ctx, 31, 0x23E1A4u);
    ctx->pc = 0x23E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E19Cu;
    // 0x23e1a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E810u, 0x23E19Cu, 0x23E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E1A4u;
label_23e1a4:
    // 0x23e1a4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23e1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23e1a8:
    // 0x23e1a8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x23e1a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e1ac:
    // 0x23e1ac: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x23e1acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e1b0:
    // 0x23e1b0: 0x11af0006  beq         $t5, $t7, . + 4 + (0x6 << 2)
label_23e1b4:
    if (ctx->pc == 0x23E1B4u) {
        ctx->pc = 0x23E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1B0u;
        // 0x23e1b4: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E1B8u;
        goto label_23e1b8;
    }
    ctx->pc = 0x23E1B0u;
    {
        const bool branch_taken_0x23e1b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1B0u;
        // 0x23e1b4: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e1b0) {
            ctx->pc = 0x23E1CCu;
            goto label_23e1cc;
        }
    }
    ctx->pc = 0x23E1B8u;
label_23e1b8:
    // 0x23e1b8: 0x8dae0020  lw          $t6, 0x20($t5)
    ctx->pc = 0x23e1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_23e1bc:
    // 0x23e1bc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23e1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23e1c0:
    // 0x23e1c0: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x23e1c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_23e1c4:
    // 0x23e1c4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_23e1c8:
    if (ctx->pc == 0x23E1C8u) {
        ctx->pc = 0x23E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1C4u;
        // 0x23e1c8: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E1CCu;
        goto label_23e1cc;
    }
    ctx->pc = 0x23E1C4u;
    {
        const bool branch_taken_0x23e1c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e1c4) {
            ctx->pc = 0x23E1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E1C4u;
            // 0x23e1c8: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E1CCu;
            goto label_23e1cc;
        }
    }
    ctx->pc = 0x23E1CCu;
label_23e1cc:
    // 0x23e1cc: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x23e1ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_23e1d0:
    // 0x23e1d0: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
label_23e1d4:
    if (ctx->pc == 0x23E1D4u) {
        ctx->pc = 0x23E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1D0u;
        // 0x23e1d4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E1D8u;
        goto label_23e1d8;
    }
    ctx->pc = 0x23E1D0u;
    {
        const bool branch_taken_0x23e1d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1D0u;
        // 0x23e1d4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e1d0) {
            ctx->pc = 0x23E28Cu;
            goto label_23e28c;
        }
    }
    ctx->pc = 0x23E1D8u;
label_23e1d8:
    // 0x23e1d8: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x23e1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_23e1dc:
    // 0x23e1dc: 0xae2f0038  sw          $t7, 0x38($s1)
    ctx->pc = 0x23e1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 15));
label_23e1e0:
    // 0x23e1e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23e1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23e1e4:
    // 0x23e1e4: 0xae33003c  sw          $s3, 0x3C($s1)
    ctx->pc = 0x23e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 19));
label_23e1e8:
    // 0x23e1e8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x23e1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_23e1ec:
    // 0x23e1ec: 0xc08f970  jal         func_23E5C0
label_23e1f0:
    if (ctx->pc == 0x23E1F0u) {
        ctx->pc = 0x23E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1ECu;
        // 0x23e1f0: 0x8da40020  lw          $a0, 0x20($t5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E1F4u;
        goto label_23e1f4;
    }
    ctx->pc = 0x23E1ECu;
    SET_GPR_U32(ctx, 31, 0x23E1F4u);
    ctx->pc = 0x23E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E1ECu;
    // 0x23e1f0: 0x8da40020  lw          $a0, 0x20($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E5C0u, 0x23E1ECu, 0x23E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E1F4u;
label_23e1f4:
    // 0x23e1f4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23e1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e1f8:
    // 0x23e1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23e1fc:
    // 0x23e1fc: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x23e1fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23e200:
    // 0x23e200: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23e200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23e204:
    // 0x23e204: 0x8de70020  lw          $a3, 0x20($t7)
    ctx->pc = 0x23e204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_23e208:
    // 0x23e208: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x23e208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
label_23e20c:
    // 0x23e20c: 0x1e0f809  jalr        $t7
label_23e210:
    if (ctx->pc == 0x23E210u) {
        ctx->pc = 0x23E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E20Cu;
        // 0x23e210: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E214u;
        goto label_23e214;
    }
    ctx->pc = 0x23E20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E214u);
        ctx->pc = 0x23E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E20Cu;
        // 0x23e210: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E20Cu, 0x23E214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E214u;
label_23e214:
    // 0x23e214: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23e214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23e218:
    // 0x23e218: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23e21c:
    if (ctx->pc == 0x23E21Cu) {
        ctx->pc = 0x23E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E218u;
        // 0x23e21c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E220u;
        goto label_23e220;
    }
    ctx->pc = 0x23E218u;
    {
        const bool branch_taken_0x23e218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E218u;
        // 0x23e21c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e218) {
            ctx->pc = 0x23E270u;
            goto label_23e270;
        }
    }
    ctx->pc = 0x23E220u;
label_23e220:
    // 0x23e220: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23e220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e224:
    // 0x23e224: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23e224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23e228:
    // 0x23e228: 0x1e0f809  jalr        $t7
label_23e22c:
    if (ctx->pc == 0x23E22Cu) {
        ctx->pc = 0x23E230u;
        goto label_23e230;
    }
    ctx->pc = 0x23E228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E230u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E228u, 0x23E230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E230u;
label_23e230:
    // 0x23e230: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23e230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23e234:
    // 0x23e234: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23e234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e238:
    // 0x23e238: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23e238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23e23c:
    // 0x23e23c: 0x40f809  jalr        $v0
label_23e240:
    if (ctx->pc == 0x23E240u) {
        ctx->pc = 0x23E244u;
        goto label_23e244;
    }
    ctx->pc = 0x23E23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23E244u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E23Cu, 0x23E244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E244u;
label_23e244:
    // 0x23e244: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23e248:
    if (ctx->pc == 0x23E248u) {
        ctx->pc = 0x23E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E244u;
        // 0x23e248: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E24Cu;
        goto label_23e24c;
    }
    ctx->pc = 0x23E244u;
    {
        const bool branch_taken_0x23e244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e244) {
            ctx->pc = 0x23E248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E244u;
            // 0x23e248: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E26Cu;
            goto label_23e26c;
        }
    }
    ctx->pc = 0x23E24Cu;
label_23e24c:
    // 0x23e24c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23e24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23e250:
    // 0x23e250: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23e254:
    if (ctx->pc == 0x23E254u) {
        ctx->pc = 0x23E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E250u;
        // 0x23e254: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E258u;
        goto label_23e258;
    }
    ctx->pc = 0x23E250u;
    {
        const bool branch_taken_0x23e250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e250) {
            ctx->pc = 0x23E254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E250u;
            // 0x23e254: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E26Cu;
            goto label_23e26c;
        }
    }
    ctx->pc = 0x23E258u;
label_23e258:
    // 0x23e258: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23e258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e25c:
    // 0x23e25c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23e25cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23e260:
    // 0x23e260: 0x1e0f809  jalr        $t7
label_23e264:
    if (ctx->pc == 0x23E264u) {
        ctx->pc = 0x23E268u;
        goto label_23e268;
    }
    ctx->pc = 0x23E260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E268u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E260u, 0x23E268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E268u;
label_23e268:
    // 0x23e268: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23e268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23e26c:
    // 0x23e26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23e270:
    // 0x23e270: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x23e270u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23e274:
    // 0x23e274: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x23e274u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23e278:
    // 0x23e278: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x23e278u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23e27c:
    // 0x23e27c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x23e27cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_23e280:
    // 0x23e280: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23e280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_23e284:
    // 0x23e284: 0x3e00008  jr          $ra
label_23e288:
    if (ctx->pc == 0x23E288u) {
        ctx->pc = 0x23E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E284u;
        // 0x23e288: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E28Cu;
        goto label_23e28c;
    }
    ctx->pc = 0x23E284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E284u;
        // 0x23e288: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E28Cu;
label_23e28c:
    // 0x23e28c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_23e290:
    if (ctx->pc == 0x23E290u) {
        ctx->pc = 0x23E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E28Cu;
        // 0x23e290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E294u;
        goto label_23e294;
    }
    ctx->pc = 0x23E28Cu;
    {
        const bool branch_taken_0x23e28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E28Cu;
        // 0x23e290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e28c) {
            ctx->pc = 0x23E270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e270;
        }
    }
    ctx->pc = 0x23E294u;
label_23e294:
    // 0x23e294: 0x0  nop
    ctx->pc = 0x23e294u;
    // NOP
    ctx->pc = 0x23e298u;
}
