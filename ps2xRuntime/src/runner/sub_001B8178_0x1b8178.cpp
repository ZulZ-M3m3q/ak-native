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

// Function: sub_001B8178
// Address: 0x1b8178 - 0x1b8278
void sub_001B8178_0x1b8178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8178_0x1b8178");
#endif

    switch (ctx->pc) {
        case 0x1b8178u: goto label_1b8178;
        case 0x1b817cu: goto label_1b817c;
        case 0x1b8180u: goto label_1b8180;
        case 0x1b8184u: goto label_1b8184;
        case 0x1b8188u: goto label_1b8188;
        case 0x1b818cu: goto label_1b818c;
        case 0x1b8190u: goto label_1b8190;
        case 0x1b8194u: goto label_1b8194;
        case 0x1b8198u: goto label_1b8198;
        case 0x1b819cu: goto label_1b819c;
        case 0x1b81a0u: goto label_1b81a0;
        case 0x1b81a4u: goto label_1b81a4;
        case 0x1b81a8u: goto label_1b81a8;
        case 0x1b81acu: goto label_1b81ac;
        case 0x1b81b0u: goto label_1b81b0;
        case 0x1b81b4u: goto label_1b81b4;
        case 0x1b81b8u: goto label_1b81b8;
        case 0x1b81bcu: goto label_1b81bc;
        case 0x1b81c0u: goto label_1b81c0;
        case 0x1b81c4u: goto label_1b81c4;
        case 0x1b81c8u: goto label_1b81c8;
        case 0x1b81ccu: goto label_1b81cc;
        case 0x1b81d0u: goto label_1b81d0;
        case 0x1b81d4u: goto label_1b81d4;
        case 0x1b81d8u: goto label_1b81d8;
        case 0x1b81dcu: goto label_1b81dc;
        case 0x1b81e0u: goto label_1b81e0;
        case 0x1b81e4u: goto label_1b81e4;
        case 0x1b81e8u: goto label_1b81e8;
        case 0x1b81ecu: goto label_1b81ec;
        case 0x1b81f0u: goto label_1b81f0;
        case 0x1b81f4u: goto label_1b81f4;
        case 0x1b81f8u: goto label_1b81f8;
        case 0x1b81fcu: goto label_1b81fc;
        case 0x1b8200u: goto label_1b8200;
        case 0x1b8204u: goto label_1b8204;
        case 0x1b8208u: goto label_1b8208;
        case 0x1b820cu: goto label_1b820c;
        case 0x1b8210u: goto label_1b8210;
        case 0x1b8214u: goto label_1b8214;
        case 0x1b8218u: goto label_1b8218;
        case 0x1b821cu: goto label_1b821c;
        case 0x1b8220u: goto label_1b8220;
        case 0x1b8224u: goto label_1b8224;
        case 0x1b8228u: goto label_1b8228;
        case 0x1b822cu: goto label_1b822c;
        case 0x1b8230u: goto label_1b8230;
        case 0x1b8234u: goto label_1b8234;
        case 0x1b8238u: goto label_1b8238;
        case 0x1b823cu: goto label_1b823c;
        case 0x1b8240u: goto label_1b8240;
        case 0x1b8244u: goto label_1b8244;
        case 0x1b8248u: goto label_1b8248;
        case 0x1b824cu: goto label_1b824c;
        case 0x1b8250u: goto label_1b8250;
        case 0x1b8254u: goto label_1b8254;
        case 0x1b8258u: goto label_1b8258;
        case 0x1b825cu: goto label_1b825c;
        case 0x1b8260u: goto label_1b8260;
        case 0x1b8264u: goto label_1b8264;
        case 0x1b8268u: goto label_1b8268;
        case 0x1b826cu: goto label_1b826c;
        case 0x1b8270u: goto label_1b8270;
        case 0x1b8274u: goto label_1b8274;
        default: break;
    }

    ctx->pc = 0x1b8178u;

label_1b8178:
    // 0x1b8178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b8178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b817c:
    // 0x1b817c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b817cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b8180:
    // 0x1b8180: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b8180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b8184:
    // 0x1b8184: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b8184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b8188:
    // 0x1b8188: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b8188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b818c:
    // 0x1b818c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b818cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b8190:
    // 0x1b8190: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b8190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b8194:
    // 0x1b8194: 0xc064eee  jal         func_193BB8
label_1b8198:
    if (ctx->pc == 0x1B8198u) {
        ctx->pc = 0x1B8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8194u;
        // 0x1b8198: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B819Cu;
        goto label_1b819c;
    }
    ctx->pc = 0x1B8194u;
    SET_GPR_U32(ctx, 31, 0x1B819Cu);
    ctx->pc = 0x1B8198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8194u;
    // 0x1b8198: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB8u, 0x1B8194u, 0x1B819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B819Cu;
label_1b819c:
    // 0x1b819c: 0xc06cfe6  jal         func_1B3F98
label_1b81a0:
    if (ctx->pc == 0x1B81A0u) {
        ctx->pc = 0x1B81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B819Cu;
        // 0x1b81a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81A4u;
        goto label_1b81a4;
    }
    ctx->pc = 0x1B819Cu;
    SET_GPR_U32(ctx, 31, 0x1B81A4u);
    ctx->pc = 0x1B81A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B819Cu;
    // 0x1b81a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F98u, 0x1B819Cu, 0x1B81A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81A4u;
label_1b81a4:
    // 0x1b81a4: 0x8e4f0060  lw          $t7, 0x60($s2)
    ctx->pc = 0x1b81a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1b81a8:
    // 0x1b81a8: 0x11e2000b  beq         $t7, $v0, . + 4 + (0xB << 2)
label_1b81ac:
    if (ctx->pc == 0x1B81ACu) {
        ctx->pc = 0x1B81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81A8u;
        // 0x1b81ac: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81B0u;
        goto label_1b81b0;
    }
    ctx->pc = 0x1B81A8u;
    {
        const bool branch_taken_0x1b81a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81A8u;
        // 0x1b81ac: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b81a8) {
            ctx->pc = 0x1B81D8u;
            goto label_1b81d8;
        }
    }
    ctx->pc = 0x1B81B0u;
label_1b81b0:
    // 0x1b81b0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b81b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1b81b4:
    // 0x1b81b4: 0x24a5deb0  addiu       $a1, $a1, -0x2150
    ctx->pc = 0x1b81b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958768));
label_1b81b8:
    // 0x1b81b8: 0x240600a3  addiu       $a2, $zero, 0xA3
    ctx->pc = 0x1b81b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
label_1b81bc:
    // 0x1b81bc: 0xc0833b4  jal         func_20CED0
label_1b81c0:
    if (ctx->pc == 0x1B81C0u) {
        ctx->pc = 0x1B81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81BCu;
        // 0x1b81c0: 0x2484dea0  addiu       $a0, $a0, -0x2160 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81C4u;
        goto label_1b81c4;
    }
    ctx->pc = 0x1B81BCu;
    SET_GPR_U32(ctx, 31, 0x1B81C4u);
    ctx->pc = 0x1B81C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81BCu;
    // 0x1b81c0: 0x2484dea0  addiu       $a0, $a0, -0x2160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B81BCu, 0x1B81C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81C4u;
label_1b81c4:
    // 0x1b81c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b81c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b81c8:
    // 0x1b81c8: 0xc0833b4  jal         func_20CED0
label_1b81cc:
    if (ctx->pc == 0x1B81CCu) {
        ctx->pc = 0x1B81CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81C8u;
        // 0x1b81cc: 0x2484ded8  addiu       $a0, $a0, -0x2128 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81D0u;
        goto label_1b81d0;
    }
    ctx->pc = 0x1B81C8u;
    SET_GPR_U32(ctx, 31, 0x1B81D0u);
    ctx->pc = 0x1B81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81C8u;
    // 0x1b81cc: 0x2484ded8  addiu       $a0, $a0, -0x2128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B81C8u, 0x1B81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81D0u;
label_1b81d0:
    // 0x1b81d0: 0x0  nop
    ctx->pc = 0x1b81d0u;
    // NOP
label_1b81d4:
    // 0x1b81d4: 0xd  break       0
    ctx->pc = 0x1b81d4u;
    runtime->handleBreak(rdram, ctx);
label_1b81d8:
    // 0x1b81d8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1b81d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b81dc:
    // 0x1b81dc: 0xc06cfe6  jal         func_1B3F98
label_1b81e0:
    if (ctx->pc == 0x1B81E0u) {
        ctx->pc = 0x1B81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81DCu;
        // 0x1b81e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81E4u;
        goto label_1b81e4;
    }
    ctx->pc = 0x1B81DCu;
    SET_GPR_U32(ctx, 31, 0x1B81E4u);
    ctx->pc = 0x1B81E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81DCu;
    // 0x1b81e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F98u, 0x1B81DCu, 0x1B81E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81E4u;
label_1b81e4:
    // 0x1b81e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b81e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b81e8:
    // 0x1b81e8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1b81e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1b81ec:
    // 0x1b81ec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1b81f0:
    if (ctx->pc == 0x1B81F0u) {
        ctx->pc = 0x1B81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81ECu;
        // 0x1b81f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B81F4u;
        goto label_1b81f4;
    }
    ctx->pc = 0x1B81ECu;
    {
        const bool branch_taken_0x1b81ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81ECu;
        // 0x1b81f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b81ec) {
            ctx->pc = 0x1B8214u;
            goto label_1b8214;
        }
    }
    ctx->pc = 0x1B81F4u;
label_1b81f4:
    // 0x1b81f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b81f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b81f8:
    // 0x1b81f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b81f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b81fc:
    // 0x1b81fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b81fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b8200:
    // 0x1b8200: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b8200u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8204:
    // 0x1b8204: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b8204u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b8208:
    // 0x1b8208: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b8208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b820c:
    // 0x1b820c: 0x3e00008  jr          $ra
label_1b8210:
    if (ctx->pc == 0x1B8210u) {
        ctx->pc = 0x1B8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B820Cu;
        // 0x1b8210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8214u;
        goto label_1b8214;
    }
    ctx->pc = 0x1B820Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B820Cu;
        // 0x1b8210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B820Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8214u;
label_1b8214:
    // 0x1b8214: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b8214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1b8218:
    // 0x1b8218: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b8218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b821c:
    // 0x1b821c: 0x40f809  jalr        $v0
label_1b8220:
    if (ctx->pc == 0x1B8220u) {
        ctx->pc = 0x1B8224u;
        goto label_1b8224;
    }
    ctx->pc = 0x1B821Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8224u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B821Cu, 0x1B8224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8224u;
label_1b8224:
    // 0x1b8224: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1b8224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b8228:
    // 0x1b8228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b822c:
    // 0x1b822c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b822cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8230:
    // 0x1b8230: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b8230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b8234:
    // 0x1b8234: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1b8234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b8238:
    // 0x1b8238: 0x40f809  jalr        $v0
label_1b823c:
    if (ctx->pc == 0x1B823Cu) {
        ctx->pc = 0x1B823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8238u;
        // 0x1b823c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8240u;
        goto label_1b8240;
    }
    ctx->pc = 0x1B8238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8240u);
        ctx->pc = 0x1B823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8238u;
        // 0x1b823c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8238u, 0x1B8240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8240u;
label_1b8240:
    // 0x1b8240: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b8240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b8244:
    // 0x1b8244: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1b8248:
    if (ctx->pc == 0x1B8248u) {
        ctx->pc = 0x1B8248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8244u;
        // 0x1b8248: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B824Cu;
        goto label_1b824c;
    }
    ctx->pc = 0x1B8244u;
    {
        const bool branch_taken_0x1b8244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8244u;
        // 0x1b8248: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8244) {
            ctx->pc = 0x1B8270u;
            goto label_1b8270;
        }
    }
    ctx->pc = 0x1B824Cu;
label_1b824c:
    // 0x1b824c: 0xc06cfe8  jal         func_1B3FA0
label_1b8250:
    if (ctx->pc == 0x1B8250u) {
        ctx->pc = 0x1B8254u;
        goto label_1b8254;
    }
    ctx->pc = 0x1B824Cu;
    SET_GPR_U32(ctx, 31, 0x1B8254u);
    ctx->pc = 0x1B3FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FA0u, 0x1B824Cu, 0x1B8254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8254u;
label_1b8254:
    // 0x1b8254: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b8254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b8258:
    // 0x1b8258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b8258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b825c:
    // 0x1b825c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b825cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b8260:
    // 0x1b8260: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b8260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b8264:
    // 0x1b8264: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1b8264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1b8268:
    // 0x1b8268: 0x40f809  jalr        $v0
label_1b826c:
    if (ctx->pc == 0x1B826Cu) {
        ctx->pc = 0x1B826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8268u;
        // 0x1b826c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8270u;
        goto label_1b8270;
    }
    ctx->pc = 0x1B8268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8270u);
        ctx->pc = 0x1B826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8268u;
        // 0x1b826c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8268u, 0x1B8270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8270u;
label_1b8270:
    // 0x1b8270: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_1b8274:
    if (ctx->pc == 0x1B8274u) {
        ctx->pc = 0x1B8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8270u;
        // 0x1b8274: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8278u;
        goto label_fallthrough_0x1b8270;
    }
    ctx->pc = 0x1B8270u;
    {
        const bool branch_taken_0x1b8270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8270u;
        // 0x1b8274: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8270) {
            ctx->pc = 0x1B81DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b81dc;
        }
    }
label_fallthrough_0x1b8270:
    ctx->pc = 0x1B8278u;
}
