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

// Function: sub_001392A0
// Address: 0x1392a0 - 0x1393d0
void sub_001392A0_0x1392a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001392A0_0x1392a0");
#endif

    switch (ctx->pc) {
        case 0x1392a0u: goto label_1392a0;
        case 0x1392a4u: goto label_1392a4;
        case 0x1392a8u: goto label_1392a8;
        case 0x1392acu: goto label_1392ac;
        case 0x1392b0u: goto label_1392b0;
        case 0x1392b4u: goto label_1392b4;
        case 0x1392b8u: goto label_1392b8;
        case 0x1392bcu: goto label_1392bc;
        case 0x1392c0u: goto label_1392c0;
        case 0x1392c4u: goto label_1392c4;
        case 0x1392c8u: goto label_1392c8;
        case 0x1392ccu: goto label_1392cc;
        case 0x1392d0u: goto label_1392d0;
        case 0x1392d4u: goto label_1392d4;
        case 0x1392d8u: goto label_1392d8;
        case 0x1392dcu: goto label_1392dc;
        case 0x1392e0u: goto label_1392e0;
        case 0x1392e4u: goto label_1392e4;
        case 0x1392e8u: goto label_1392e8;
        case 0x1392ecu: goto label_1392ec;
        case 0x1392f0u: goto label_1392f0;
        case 0x1392f4u: goto label_1392f4;
        case 0x1392f8u: goto label_1392f8;
        case 0x1392fcu: goto label_1392fc;
        case 0x139300u: goto label_139300;
        case 0x139304u: goto label_139304;
        case 0x139308u: goto label_139308;
        case 0x13930cu: goto label_13930c;
        case 0x139310u: goto label_139310;
        case 0x139314u: goto label_139314;
        case 0x139318u: goto label_139318;
        case 0x13931cu: goto label_13931c;
        case 0x139320u: goto label_139320;
        case 0x139324u: goto label_139324;
        case 0x139328u: goto label_139328;
        case 0x13932cu: goto label_13932c;
        case 0x139330u: goto label_139330;
        case 0x139334u: goto label_139334;
        case 0x139338u: goto label_139338;
        case 0x13933cu: goto label_13933c;
        case 0x139340u: goto label_139340;
        case 0x139344u: goto label_139344;
        case 0x139348u: goto label_139348;
        case 0x13934cu: goto label_13934c;
        case 0x139350u: goto label_139350;
        case 0x139354u: goto label_139354;
        case 0x139358u: goto label_139358;
        case 0x13935cu: goto label_13935c;
        case 0x139360u: goto label_139360;
        case 0x139364u: goto label_139364;
        case 0x139368u: goto label_139368;
        case 0x13936cu: goto label_13936c;
        case 0x139370u: goto label_139370;
        case 0x139374u: goto label_139374;
        case 0x139378u: goto label_139378;
        case 0x13937cu: goto label_13937c;
        case 0x139380u: goto label_139380;
        case 0x139384u: goto label_139384;
        case 0x139388u: goto label_139388;
        case 0x13938cu: goto label_13938c;
        case 0x139390u: goto label_139390;
        case 0x139394u: goto label_139394;
        case 0x139398u: goto label_139398;
        case 0x13939cu: goto label_13939c;
        case 0x1393a0u: goto label_1393a0;
        case 0x1393a4u: goto label_1393a4;
        case 0x1393a8u: goto label_1393a8;
        case 0x1393acu: goto label_1393ac;
        case 0x1393b0u: goto label_1393b0;
        case 0x1393b4u: goto label_1393b4;
        case 0x1393b8u: goto label_1393b8;
        case 0x1393bcu: goto label_1393bc;
        case 0x1393c0u: goto label_1393c0;
        case 0x1393c4u: goto label_1393c4;
        case 0x1393c8u: goto label_1393c8;
        case 0x1393ccu: goto label_1393cc;
        default: break;
    }

    ctx->pc = 0x1392a0u;

label_1392a0:
    // 0x1392a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1392a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1392a4:
    // 0x1392a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1392a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1392a8:
    // 0x1392a8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1392a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1392ac:
    // 0x1392ac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1392acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1392b0:
    // 0x1392b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1392b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1392b4:
    // 0x1392b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1392b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1392b8:
    // 0x1392b8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1392b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1392bc:
    // 0x1392bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1392bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1392c0:
    // 0x1392c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1392c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1392c4:
    // 0x1392c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1392c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1392c8:
    // 0x1392c8: 0x14a00021  bnez        $a1, . + 4 + (0x21 << 2)
label_1392cc:
    if (ctx->pc == 0x1392CCu) {
        ctx->pc = 0x1392CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392C8u;
        // 0x1392cc: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1392D0u;
        goto label_1392d0;
    }
    ctx->pc = 0x1392C8u;
    {
        const bool branch_taken_0x1392c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1392CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392C8u;
        // 0x1392cc: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1392c8) {
            ctx->pc = 0x139350u;
            goto label_139350;
        }
    }
    ctx->pc = 0x1392D0u;
label_1392d0:
    // 0x1392d0: 0xc04e2e0  jal         func_138B80
label_1392d4:
    if (ctx->pc == 0x1392D4u) {
        ctx->pc = 0x1392D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392D0u;
        // 0x1392d4: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1392D8u;
        goto label_1392d8;
    }
    ctx->pc = 0x1392D0u;
    SET_GPR_U32(ctx, 31, 0x1392D8u);
    ctx->pc = 0x1392D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1392D0u;
    // 0x1392d4: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x1392D0u, 0x1392D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1392D8u;
label_1392d8:
    // 0x1392d8: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1392d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1392dc:
    // 0x1392dc: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1392dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1392e0:
    // 0x1392e0: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x1392e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1392e4:
    // 0x1392e4: 0x40f809  jalr        $v0
label_1392e8:
    if (ctx->pc == 0x1392E8u) {
        ctx->pc = 0x1392E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392E4u;
        // 0x1392e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1392ECu;
        goto label_1392ec;
    }
    ctx->pc = 0x1392E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1392ECu);
        ctx->pc = 0x1392E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392E4u;
        // 0x1392e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1392E4u, 0x1392ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1392ECu;
label_1392ec:
    // 0x1392ec: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1392ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1392f0:
    // 0x1392f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1392f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1392f4:
    // 0x1392f4: 0xc04e254  jal         func_138950
label_1392f8:
    if (ctx->pc == 0x1392F8u) {
        ctx->pc = 0x1392F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392F4u;
        // 0x1392f8: 0x1e2800a  movz        $s0, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1392FCu;
        goto label_1392fc;
    }
    ctx->pc = 0x1392F4u;
    SET_GPR_U32(ctx, 31, 0x1392FCu);
    ctx->pc = 0x1392F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1392F4u;
    // 0x1392f8: 0x1e2800a  movz        $s0, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1392F4u, 0x1392FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1392FCu;
label_1392fc:
    // 0x1392fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1392fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139300:
    // 0x139300: 0xc04e37c  jal         func_138DF0
label_139304:
    if (ctx->pc == 0x139304u) {
        ctx->pc = 0x139304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139300u;
        // 0x139304: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139308u;
        goto label_139308;
    }
    ctx->pc = 0x139300u;
    SET_GPR_U32(ctx, 31, 0x139308u);
    ctx->pc = 0x139304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139300u;
    // 0x139304: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139300u, 0x139308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139308u;
label_139308:
    // 0x139308: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x139308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13930c:
    // 0x13930c: 0xc04e46c  jal         func_1391B0
label_139310:
    if (ctx->pc == 0x139310u) {
        ctx->pc = 0x139310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13930Cu;
        // 0x139310: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139314u;
        goto label_139314;
    }
    ctx->pc = 0x13930Cu;
    SET_GPR_U32(ctx, 31, 0x139314u);
    ctx->pc = 0x139310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13930Cu;
    // 0x139310: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1391B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1391B0u, 0x13930Cu, 0x139314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139314u;
label_139314:
    // 0x139314: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x139314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139318:
    // 0x139318: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x139318u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13931c:
    // 0x13931c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13931cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_139320:
    // 0x139320: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x139320u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139324:
    // 0x139324: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x139324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_139328:
    // 0x139328: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139328u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13932c:
    // 0x13932c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x13932cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_139330:
    // 0x139330: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x139330u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_139334:
    // 0x139334: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x139334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139338:
    // 0x139338: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x139338u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13933c:
    // 0x13933c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13933cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139340:
    // 0x139340: 0x2482b  sltu        $t1, $zero, $v0
    ctx->pc = 0x139340u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_139344:
    // 0x139344: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x139344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_139348:
    // 0x139348: 0x804dc4a  j           func_137128
label_13934c:
    if (ctx->pc == 0x13934Cu) {
        ctx->pc = 0x13934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139348u;
        // 0x13934c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139350u;
        goto label_139350;
    }
    ctx->pc = 0x139348u;
    ctx->pc = 0x13934Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139348u;
    // 0x13934c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137128u;
    sub_00137128_0x137128(rdram, ctx, runtime); return;
    ctx->pc = 0x139350u;
label_139350:
    // 0x139350: 0xc04e254  jal         func_138950
label_139354:
    if (ctx->pc == 0x139354u) {
        ctx->pc = 0x139358u;
        goto label_139358;
    }
    ctx->pc = 0x139350u;
    SET_GPR_U32(ctx, 31, 0x139358u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139350u, 0x139358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139358u;
label_139358:
    // 0x139358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13935c:
    // 0x13935c: 0xc04e37c  jal         func_138DF0
label_139360:
    if (ctx->pc == 0x139360u) {
        ctx->pc = 0x139360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13935Cu;
        // 0x139360: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139364u;
        goto label_139364;
    }
    ctx->pc = 0x13935Cu;
    SET_GPR_U32(ctx, 31, 0x139364u);
    ctx->pc = 0x139360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13935Cu;
    // 0x139360: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13935Cu, 0x139364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139364u;
label_139364:
    // 0x139364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139368:
    // 0x139368: 0xc04dc18  jal         func_137060
label_13936c:
    if (ctx->pc == 0x13936Cu) {
        ctx->pc = 0x13936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139368u;
        // 0x13936c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139370u;
        goto label_139370;
    }
    ctx->pc = 0x139368u;
    SET_GPR_U32(ctx, 31, 0x139370u);
    ctx->pc = 0x13936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139368u;
    // 0x13936c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137060u, 0x139368u, 0x139370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139370u;
label_139370:
    // 0x139370: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x139370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_139374:
    // 0x139374: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139374u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139378:
    // 0x139378: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x139378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_13937c:
    // 0x13937c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13937cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139380:
    // 0x139380: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x139380u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_139384:
    // 0x139384: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x139384u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139388:
    // 0x139388: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x139388u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13938c:
    // 0x13938c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13938cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_139390:
    // 0x139390: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x139390u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_139394:
    // 0x139394: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x139394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_139398:
    // 0x139398: 0x3e00008  jr          $ra
label_13939c:
    if (ctx->pc == 0x13939Cu) {
        ctx->pc = 0x13939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139398u;
        // 0x13939c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1393A0u;
        goto label_1393a0;
    }
    ctx->pc = 0x139398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139398u;
        // 0x13939c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1393A0u;
label_1393a0:
    // 0x1393a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1393a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1393a4:
    // 0x1393a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1393a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1393a8:
    // 0x1393a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1393a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1393ac:
    // 0x1393ac: 0xc04e1e6  jal         func_138798
label_1393b0:
    if (ctx->pc == 0x1393B0u) {
        ctx->pc = 0x1393B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393ACu;
        // 0x1393b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1393B4u;
        goto label_1393b4;
    }
    ctx->pc = 0x1393ACu;
    SET_GPR_U32(ctx, 31, 0x1393B4u);
    ctx->pc = 0x1393B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1393ACu;
    // 0x1393b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x1393ACu, 0x1393B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1393B4u;
label_1393b4:
    // 0x1393b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1393b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1393b8:
    // 0x1393b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1393b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1393bc:
    // 0x1393bc: 0x25ef6520  addiu       $t7, $t7, 0x6520
    ctx->pc = 0x1393bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25888));
label_1393c0:
    // 0x1393c0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1393c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1393c4:
    // 0x1393c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1393c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1393c8:
    // 0x1393c8: 0x3e00008  jr          $ra
label_1393cc:
    if (ctx->pc == 0x1393CCu) {
        ctx->pc = 0x1393CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393C8u;
        // 0x1393cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1393D0u;
        goto label_fallthrough_0x1393c8;
    }
    ctx->pc = 0x1393C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1393CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393C8u;
        // 0x1393cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1393C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1393c8:
    ctx->pc = 0x1393D0u;
}
