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

// Function: sub_0019D5A0
// Address: 0x19d5a0 - 0x19d6b0
void sub_0019D5A0_0x19d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D5A0_0x19d5a0");
#endif

    switch (ctx->pc) {
        case 0x19d5a0u: goto label_19d5a0;
        case 0x19d5a4u: goto label_19d5a4;
        case 0x19d5a8u: goto label_19d5a8;
        case 0x19d5acu: goto label_19d5ac;
        case 0x19d5b0u: goto label_19d5b0;
        case 0x19d5b4u: goto label_19d5b4;
        case 0x19d5b8u: goto label_19d5b8;
        case 0x19d5bcu: goto label_19d5bc;
        case 0x19d5c0u: goto label_19d5c0;
        case 0x19d5c4u: goto label_19d5c4;
        case 0x19d5c8u: goto label_19d5c8;
        case 0x19d5ccu: goto label_19d5cc;
        case 0x19d5d0u: goto label_19d5d0;
        case 0x19d5d4u: goto label_19d5d4;
        case 0x19d5d8u: goto label_19d5d8;
        case 0x19d5dcu: goto label_19d5dc;
        case 0x19d5e0u: goto label_19d5e0;
        case 0x19d5e4u: goto label_19d5e4;
        case 0x19d5e8u: goto label_19d5e8;
        case 0x19d5ecu: goto label_19d5ec;
        case 0x19d5f0u: goto label_19d5f0;
        case 0x19d5f4u: goto label_19d5f4;
        case 0x19d5f8u: goto label_19d5f8;
        case 0x19d5fcu: goto label_19d5fc;
        case 0x19d600u: goto label_19d600;
        case 0x19d604u: goto label_19d604;
        case 0x19d608u: goto label_19d608;
        case 0x19d60cu: goto label_19d60c;
        case 0x19d610u: goto label_19d610;
        case 0x19d614u: goto label_19d614;
        case 0x19d618u: goto label_19d618;
        case 0x19d61cu: goto label_19d61c;
        case 0x19d620u: goto label_19d620;
        case 0x19d624u: goto label_19d624;
        case 0x19d628u: goto label_19d628;
        case 0x19d62cu: goto label_19d62c;
        case 0x19d630u: goto label_19d630;
        case 0x19d634u: goto label_19d634;
        case 0x19d638u: goto label_19d638;
        case 0x19d63cu: goto label_19d63c;
        case 0x19d640u: goto label_19d640;
        case 0x19d644u: goto label_19d644;
        case 0x19d648u: goto label_19d648;
        case 0x19d64cu: goto label_19d64c;
        case 0x19d650u: goto label_19d650;
        case 0x19d654u: goto label_19d654;
        case 0x19d658u: goto label_19d658;
        case 0x19d65cu: goto label_19d65c;
        case 0x19d660u: goto label_19d660;
        case 0x19d664u: goto label_19d664;
        case 0x19d668u: goto label_19d668;
        case 0x19d66cu: goto label_19d66c;
        case 0x19d670u: goto label_19d670;
        case 0x19d674u: goto label_19d674;
        case 0x19d678u: goto label_19d678;
        case 0x19d67cu: goto label_19d67c;
        case 0x19d680u: goto label_19d680;
        case 0x19d684u: goto label_19d684;
        case 0x19d688u: goto label_19d688;
        case 0x19d68cu: goto label_19d68c;
        case 0x19d690u: goto label_19d690;
        case 0x19d694u: goto label_19d694;
        case 0x19d698u: goto label_19d698;
        case 0x19d69cu: goto label_19d69c;
        case 0x19d6a0u: goto label_19d6a0;
        case 0x19d6a4u: goto label_19d6a4;
        case 0x19d6a8u: goto label_19d6a8;
        case 0x19d6acu: goto label_19d6ac;
        default: break;
    }

    ctx->pc = 0x19d5a0u;

label_19d5a0:
    // 0x19d5a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19d5a4:
    // 0x19d5a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19d5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19d5a8:
    // 0x19d5a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19d5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19d5ac:
    // 0x19d5ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19d5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19d5b0:
    // 0x19d5b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19d5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19d5b4:
    // 0x19d5b4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x19d5b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_19d5b8:
    // 0x19d5b8: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x19d5b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_19d5bc:
    // 0x19d5bc: 0xb1782b  sltu        $t7, $a1, $s1
    ctx->pc = 0x19d5bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_19d5c0:
    // 0x19d5c0: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
label_19d5c4:
    if (ctx->pc == 0x19D5C4u) {
        ctx->pc = 0x19D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5C0u;
        // 0x19d5c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D5C8u;
        goto label_19d5c8;
    }
    ctx->pc = 0x19D5C0u;
    {
        const bool branch_taken_0x19d5c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5C0u;
        // 0x19d5c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5c0) {
            ctx->pc = 0x19D660u;
            goto label_19d660;
        }
    }
    ctx->pc = 0x19D5C8u;
label_19d5c8:
    // 0x19d5c8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x19d5c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19d5cc:
    // 0x19d5cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19d5ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19d5d0:
    // 0x19d5d0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x19d5d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19d5d4:
    // 0x19d5d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19d5d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_19d5d8:
    // 0x19d5d8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19d5d8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_19d5dc:
    // 0x19d5dc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x19d5dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_19d5e0:
    // 0x19d5e0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x19d5e0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_19d5e4:
    // 0x19d5e4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19d5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_19d5e8:
    // 0x19d5e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d5ec:
    // 0x19d5ec: 0x1e0f809  jalr        $t7
label_19d5f0:
    if (ctx->pc == 0x19D5F0u) {
        ctx->pc = 0x19D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5ECu;
        // 0x19d5f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D5F4u;
        goto label_19d5f4;
    }
    ctx->pc = 0x19D5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D5F4u);
        ctx->pc = 0x19D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5ECu;
        // 0x19d5f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D5ECu, 0x19D5F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D5F4u;
label_19d5f4:
    // 0x19d5f4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x19d5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19d5f8:
    // 0x19d5f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19d5f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_19d5fc:
    // 0x19d5fc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19d5fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_19d600:
    // 0x19d600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d604:
    // 0x19d604: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x19d604u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_19d608:
    // 0x19d608: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x19d608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_19d60c:
    // 0x19d60c: 0x1e0f809  jalr        $t7
label_19d610:
    if (ctx->pc == 0x19D610u) {
        ctx->pc = 0x19D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D60Cu;
        // 0x19d610: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D614u;
        goto label_19d614;
    }
    ctx->pc = 0x19D60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D614u);
        ctx->pc = 0x19D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D60Cu;
        // 0x19d610: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D60Cu, 0x19D614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D614u;
label_19d614:
    // 0x19d614: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x19d614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19d618:
    // 0x19d618: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19d618u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_19d61c:
    // 0x19d61c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19d61cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_19d620:
    // 0x19d620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d624:
    // 0x19d624: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x19d624u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_19d628:
    // 0x19d628: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x19d628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_19d62c:
    // 0x19d62c: 0x1e0f809  jalr        $t7
label_19d630:
    if (ctx->pc == 0x19D630u) {
        ctx->pc = 0x19D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D62Cu;
        // 0x19d630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D634u;
        goto label_19d634;
    }
    ctx->pc = 0x19D62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D634u);
        ctx->pc = 0x19D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D62Cu;
        // 0x19d630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D62Cu, 0x19D634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D634u;
label_19d634:
    // 0x19d634: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19d634u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19d638:
    // 0x19d638: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19d638u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_19d63c:
    // 0x19d63c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19d63cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_19d640:
    // 0x19d640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d644:
    // 0x19d644: 0x8dae001c  lw          $t6, 0x1C($t5)
    ctx->pc = 0x19d644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_19d648:
    // 0x19d648: 0x1c0f809  jalr        $t6
label_19d64c:
    if (ctx->pc == 0x19D64Cu) {
        ctx->pc = 0x19D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D648u;
        // 0x19d64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D650u;
        goto label_19d650;
    }
    ctx->pc = 0x19D648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19D650u);
        ctx->pc = 0x19D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D648u;
        // 0x19d64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D648u, 0x19D650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D650u;
label_19d650:
    // 0x19d650: 0x251782b  sltu        $t7, $s2, $s1
    ctx->pc = 0x19d650u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_19d654:
    // 0x19d654: 0x55e0ffdf  bnel        $t7, $zero, . + 4 + (-0x21 << 2)
label_19d658:
    if (ctx->pc == 0x19D658u) {
        ctx->pc = 0x19D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D654u;
        // 0x19d658: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D65Cu;
        goto label_19d65c;
    }
    ctx->pc = 0x19D654u;
    {
        const bool branch_taken_0x19d654 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d654) {
            ctx->pc = 0x19D658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D654u;
            // 0x19d658: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D5D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d5d4;
        }
    }
    ctx->pc = 0x19D65Cu;
label_19d65c:
    // 0x19d65c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d660:
    // 0x19d660: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x19d660u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_19d664:
    // 0x19d664: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x19d664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_19d668:
    // 0x19d668: 0xc066322  jal         func_198C88
label_19d66c:
    if (ctx->pc == 0x19D66Cu) {
        ctx->pc = 0x19D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D668u;
        // 0x19d66c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D670u;
        goto label_19d670;
    }
    ctx->pc = 0x19D668u;
    SET_GPR_U32(ctx, 31, 0x19D670u);
    ctx->pc = 0x19D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D668u;
    // 0x19d66c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198C88u, 0x19D668u, 0x19D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D670u;
label_19d670:
    // 0x19d670: 0x8e2c0010  lw          $t4, 0x10($s1)
    ctx->pc = 0x19d670u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_19d674:
    // 0x19d674: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x19d674u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19d678:
    // 0x19d678: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x19d678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_19d67c:
    // 0x19d67c: 0x358e0031  ori         $t6, $t4, 0x31
    ctx->pc = 0x19d67cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)49);
label_19d680:
    // 0x19d680: 0x15ed0003  bne         $t7, $t5, . + 4 + (0x3 << 2)
label_19d684:
    if (ctx->pc == 0x19D684u) {
        ctx->pc = 0x19D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D680u;
        // 0x19d684: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D688u;
        goto label_19d688;
    }
    ctx->pc = 0x19D680u;
    {
        const bool branch_taken_0x19d680 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x19D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D680u;
        // 0x19d684: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d680) {
            ctx->pc = 0x19D690u;
            goto label_19d690;
        }
    }
    ctx->pc = 0x19D688u;
label_19d688:
    // 0x19d688: 0x358f0035  ori         $t7, $t4, 0x35
    ctx->pc = 0x19d688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)53);
label_19d68c:
    // 0x19d68c: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x19d68cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
label_19d690:
    // 0x19d690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19d690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d694:
    // 0x19d694: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19d694u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19d698:
    // 0x19d698: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19d698u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19d69c:
    // 0x19d69c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19d69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19d6a0:
    // 0x19d6a0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x19d6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19d6a4:
    // 0x19d6a4: 0x3e00008  jr          $ra
label_19d6a8:
    if (ctx->pc == 0x19D6A8u) {
        ctx->pc = 0x19D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6A4u;
        // 0x19d6a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D6ACu;
        goto label_19d6ac;
    }
    ctx->pc = 0x19D6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6A4u;
        // 0x19d6a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D6ACu;
label_19d6ac:
    // 0x19d6ac: 0x0  nop
    ctx->pc = 0x19d6acu;
    // NOP
    ctx->pc = 0x19d6b0u;
}
