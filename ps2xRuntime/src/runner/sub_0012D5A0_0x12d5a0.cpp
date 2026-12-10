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

// Function: sub_0012D5A0
// Address: 0x12d5a0 - 0x12d7f0
void sub_0012D5A0_0x12d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D5A0_0x12d5a0");
#endif

    switch (ctx->pc) {
        case 0x12d5bcu: goto label_12d5bc;
        case 0x12d5c8u: goto label_12d5c8;
        case 0x12d5d4u: goto label_12d5d4;
        case 0x12d5e4u: goto label_12d5e4;
        case 0x12d5f4u: goto label_12d5f4;
        case 0x12d604u: goto label_12d604;
        case 0x12d614u: goto label_12d614;
        case 0x12d63cu: goto label_12d63c;
        case 0x12d654u: goto label_12d654;
        case 0x12d65cu: goto label_12d65c;
        case 0x12d660u: goto label_12d660;
        case 0x12d664u: goto label_12d664;
        case 0x12d67cu: goto label_12d67c;
        case 0x12d684u: goto label_12d684;
        case 0x12d6b4u: goto label_12d6b4;
        case 0x12d6ccu: goto label_12d6cc;
        case 0x12d6f8u: goto label_12d6f8;
        case 0x12d700u: goto label_12d700;
        case 0x12d708u: goto label_12d708;
        case 0x12d720u: goto label_12d720;
        case 0x12d728u: goto label_12d728;
        case 0x12d730u: goto label_12d730;
        case 0x12d738u: goto label_12d738;
        case 0x12d740u: goto label_12d740;
        case 0x12d760u: goto label_12d760;
        case 0x12d774u: goto label_12d774;
        case 0x12d790u: goto label_12d790;
        case 0x12d7a0u: goto label_12d7a0;
        case 0x12d7acu: goto label_12d7ac;
        case 0x12d7bcu: goto label_12d7bc;
        case 0x12d7c4u: goto label_12d7c4;
        case 0x12d7d0u: goto label_12d7d0;
        case 0x12d7d8u: goto label_12d7d8;
        default: break;
    }

    ctx->pc = 0x12d5a0u;

    // 0x12d5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12d5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12d5a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d5a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12d5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12d5ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d5b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12d5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12d5b4: 0xc041c66  jal         func_107198
    ctx->pc = 0x12D5B4u;
    SET_GPR_U32(ctx, 31, 0x12D5BCu);
    ctx->pc = 0x12D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5B4u;
    // 0x12d5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x12D5B4u, 0x12D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5BCu;
label_12d5bc:
    // 0x12d5bc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x12d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12d5c0: 0xc05951e  jal         func_165478
    ctx->pc = 0x12D5C0u;
    SET_GPR_U32(ctx, 31, 0x12D5C8u);
    ctx->pc = 0x12D5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5C0u;
    // 0x12d5c4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12D5C0u, 0x12D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5C8u;
label_12d5c8:
    // 0x12d5c8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d5cc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D5CCu;
    SET_GPR_U32(ctx, 31, 0x12D5D4u);
    ctx->pc = 0x12D5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5CCu;
    // 0x12d5d0: 0x2484b0b0  addiu       $a0, $a0, -0x4F50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D5CCu, 0x12D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5D4u;
label_12d5d4:
    // 0x12d5d4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12d5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d5d8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d5dc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D5DCu;
    SET_GPR_U32(ctx, 31, 0x12D5E4u);
    ctx->pc = 0x12D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5DCu;
    // 0x12d5e0: 0x2484b0d0  addiu       $a0, $a0, -0x4F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D5DCu, 0x12D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5E4u;
label_12d5e4:
    // 0x12d5e4: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x12d5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x12d5e8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d5ec: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D5ECu;
    SET_GPR_U32(ctx, 31, 0x12D5F4u);
    ctx->pc = 0x12D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5ECu;
    // 0x12d5f0: 0x2484b0e8  addiu       $a0, $a0, -0x4F18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D5ECu, 0x12D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5F4u;
label_12d5f4:
    // 0x12d5f4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x12d5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12d5f8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d5fc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D5FCu;
    SET_GPR_U32(ctx, 31, 0x12D604u);
    ctx->pc = 0x12D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5FCu;
    // 0x12d600: 0x2484b100  addiu       $a0, $a0, -0x4F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D5FCu, 0x12D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D604u;
label_12d604:
    // 0x12d604: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x12d604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x12d608: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d60c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D60Cu;
    SET_GPR_U32(ctx, 31, 0x12D614u);
    ctx->pc = 0x12D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D60Cu;
    // 0x12d610: 0x2484b118  addiu       $a0, $a0, -0x4EE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D60Cu, 0x12D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D614u;
label_12d614:
    // 0x12d614: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x12d614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d618: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x12d618u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x12d61c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x12D61Cu;
    {
        const bool branch_taken_0x12d61c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D61Cu;
        // 0x12d620: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d61c) {
            ctx->pc = 0x12D660u;
            goto label_12d660;
        }
    }
    ctx->pc = 0x12D624u;
    // 0x12d624: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x12d624u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x12d628: 0x25ceb170  addiu       $t6, $t6, -0x4E90
    ctx->pc = 0x12d628u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294947184));
    // 0x12d62c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12d62cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12d630: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12d630u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12d634: 0x1a00008  jr          $t5
    ctx->pc = 0x12D634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12D63Cu: goto label_12d63c;
            case 0x12D660u: goto label_12d660;
            case 0x12D67Cu: goto label_12d67c;
            case 0x12D6D4u: goto label_12d6d4;
            case 0x12D760u: goto label_12d760;
            case 0x12D7D0u: goto label_12d7d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D634u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12D63Cu;
label_12d63c:
    // 0x12d63c: 0x920d0018  lbu         $t5, 0x18($s0)
    ctx->pc = 0x12d63cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x12d640: 0x240e0011  addiu       $t6, $zero, 0x11
    ctx->pc = 0x12d640u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x12d644: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x12d644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12d648: 0x1cd780a  movz        $t7, $t6, $t5
    ctx->pc = 0x12d648u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x12d64c: 0xc04c1fe  jal         func_1307F8
    ctx->pc = 0x12D64Cu;
    SET_GPR_U32(ctx, 31, 0x12D654u);
    ctx->pc = 0x12D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D64Cu;
    // 0x12d650: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1307F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1307F8u, 0x12D64Cu, 0x12D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D654u;
label_12d654:
    // 0x12d654: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x12d654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x12d658: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d65c:
    // 0x12d65c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12d65cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12d660:
    // 0x12d660: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x12d660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_12d664:
    // 0x12d664: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12d664u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d66c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x12d66cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12d670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12d670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d674: 0x3e00008  jr          $ra
    ctx->pc = 0x12D674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D674u;
        // 0x12d678: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D67Cu;
label_12d67c:
    // 0x12d67c: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D67Cu;
    SET_GPR_U32(ctx, 31, 0x12D684u);
    ctx->pc = 0x12D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D67Cu;
    // 0x12d680: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D67Cu, 0x12D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D684u;
label_12d684:
    // 0x12d684: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x12d684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12d688: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12d688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12d68c: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x12d68cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12d690: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x12d690u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x12d694: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x12D694u;
    {
        const bool branch_taken_0x12d694 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D694u;
        // 0x12d698: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d694) {
            ctx->pc = 0x12D660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d660;
        }
    }
    ctx->pc = 0x12D69Cu;
    // 0x12d69c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x12d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x12d6a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12d6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d6a4: 0x24a5b130  addiu       $a1, $a1, -0x4ED0
    ctx->pc = 0x12d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947120));
    // 0x12d6a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12d6a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d6ac: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x12D6ACu;
    SET_GPR_U32(ctx, 31, 0x12D6B4u);
    ctx->pc = 0x12D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D6ACu;
    // 0x12d6b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x12D6ACu, 0x12D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D6B4u;
label_12d6b4:
    // 0x12d6b4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d6b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12d6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d6bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12d6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d6c0: 0x2484b140  addiu       $a0, $a0, -0x4EC0
    ctx->pc = 0x12d6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947136));
    // 0x12d6c4: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x12D6C4u;
    SET_GPR_U32(ctx, 31, 0x12D6CCu);
    ctx->pc = 0x12D6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D6C4u;
    // 0x12d6c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x12D6C4u, 0x12D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D6CCu;
label_12d6cc:
    // 0x12d6cc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x12d6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12d6d0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12d6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12d6d4:
    // 0x12d6d4: 0x8e110014  lw          $s1, 0x14($s0)
    ctx->pc = 0x12d6d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x12d6d8: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x12D6D8u;
    {
        const bool branch_taken_0x12d6d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d6d8) {
            ctx->pc = 0x12D728u;
            goto label_12d728;
        }
    }
    ctx->pc = 0x12D6E0u;
    // 0x12d6e0: 0x1a20ffdf  blez        $s1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x12D6E0u;
    {
        const bool branch_taken_0x12d6e0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x12D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6E0u;
        // 0x12d6e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d6e0) {
            ctx->pc = 0x12D660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d660;
        }
    }
    ctx->pc = 0x12D6E8u;
    // 0x12d6e8: 0x562fffde  bnel        $s1, $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x12D6E8u;
    {
        const bool branch_taken_0x12d6e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x12d6e8) {
            ctx->pc = 0x12D6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D6E8u;
            // 0x12d6ec: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d664;
        }
    }
    ctx->pc = 0x12D6F0u;
    // 0x12d6f0: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x12D6F0u;
    SET_GPR_U32(ctx, 31, 0x12D6F8u);
    ctx->pc = 0x12D6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D6F0u;
    // 0x12d6f4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x12D6F0u, 0x12D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D6F8u;
label_12d6f8:
    // 0x12d6f8: 0xc04c320  jal         func_130C80
    ctx->pc = 0x12D6F8u;
    SET_GPR_U32(ctx, 31, 0x12D700u);
    ctx->pc = 0x12D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D6F8u;
    // 0x12d6fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130C80u, 0x12D6F8u, 0x12D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D700u;
label_12d700:
    // 0x12d700: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D700u;
    SET_GPR_U32(ctx, 31, 0x12D708u);
    ctx->pc = 0x12D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D700u;
    // 0x12d704: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D700u, 0x12D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D708u;
label_12d708:
    // 0x12d708: 0x8c4f0040  lw          $t7, 0x40($v0)
    ctx->pc = 0x12d708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12d70c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x12d70cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x12d710: 0xa1f10011  sb          $s1, 0x11($t7)
    ctx->pc = 0x12d710u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 17), (uint8_t)GPR_U32(ctx, 17));
    // 0x12d714: 0x8dcfa1cc  lw          $t7, -0x5E34($t6)
    ctx->pc = 0x12d714u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1CCu));
    // 0x12d718: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x12d718u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12d71c: 0xa1b10006  sb          $s1, 0x6($t5)
    ctx->pc = 0x12d71cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 6), (uint8_t)GPR_U32(ctx, 17));
label_12d720:
    // 0x12d720: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x12D720u;
    {
        const bool branch_taken_0x12d720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D720u;
        // 0x12d724: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d720) {
            ctx->pc = 0x12D65Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d65c;
        }
    }
    ctx->pc = 0x12D728u;
label_12d728:
    // 0x12d728: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x12D728u;
    SET_GPR_U32(ctx, 31, 0x12D730u);
    ctx->pc = 0x12D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D728u;
    // 0x12d72c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x12D728u, 0x12D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D730u;
label_12d730:
    // 0x12d730: 0xc04c320  jal         func_130C80
    ctx->pc = 0x12D730u;
    SET_GPR_U32(ctx, 31, 0x12D738u);
    ctx->pc = 0x12D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D730u;
    // 0x12d734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130C80u, 0x12D730u, 0x12D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D738u;
label_12d738:
    // 0x12d738: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D738u;
    SET_GPR_U32(ctx, 31, 0x12D740u);
    ctx->pc = 0x12D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D738u;
    // 0x12d73c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D738u, 0x12D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D740u;
label_12d740:
    // 0x12d740: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x12d740u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12d744: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d748: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x12d748u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x12d74c: 0xa1af0011  sb          $t7, 0x11($t5)
    ctx->pc = 0x12d74cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 17), (uint8_t)GPR_U32(ctx, 15));
    // 0x12d750: 0x8dcfa1cc  lw          $t7, -0x5E34($t6)
    ctx->pc = 0x12d750u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1CCu));
    // 0x12d754: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x12d754u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12d758: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x12D758u;
    {
        const bool branch_taken_0x12d758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D758u;
        // 0x12d75c: 0xa1a00006  sb          $zero, 0x6($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d758) {
            ctx->pc = 0x12D720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d720;
        }
    }
    ctx->pc = 0x12D760u;
label_12d760:
    // 0x12d760: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12d760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12d764: 0x51e0ffbf  beql        $t7, $zero, . + 4 + (-0x41 << 2)
    ctx->pc = 0x12D764u;
    {
        const bool branch_taken_0x12d764 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d764) {
            ctx->pc = 0x12D768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D764u;
            // 0x12d768: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d664;
        }
    }
    ctx->pc = 0x12D76Cu;
    // 0x12d76c: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D76Cu;
    SET_GPR_U32(ctx, 31, 0x12D774u);
    ctx->pc = 0x12D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D76Cu;
    // 0x12d770: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D76Cu, 0x12D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D774u;
label_12d774:
    // 0x12d774: 0x8c510040  lw          $s1, 0x40($v0)
    ctx->pc = 0x12d774u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12d778: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x12d778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12d77c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x12d77cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12d780: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x12D780u;
    {
        const bool branch_taken_0x12d780 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x12d780) {
            ctx->pc = 0x12D7A4u;
            goto label_12d7a4;
        }
    }
    ctx->pc = 0x12D788u;
    // 0x12d788: 0xc042a16  jal         func_10A858
    ctx->pc = 0x12D788u;
    SET_GPR_U32(ctx, 31, 0x12D790u);
    ctx->pc = 0x12D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D788u;
    // 0x12d78c: 0x26240012  addiu       $a0, $s1, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A858u, 0x12D788u, 0x12D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D790u;
label_12d790:
    // 0x12d790: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12D790u;
    {
        const bool branch_taken_0x12d790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d790) {
            ctx->pc = 0x12D794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D790u;
            // 0x12d794: 0xa2200011  sb          $zero, 0x11($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D7C4u;
            goto label_12d7c4;
        }
    }
    ctx->pc = 0x12D798u;
    // 0x12d798: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x12d798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12d79c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x12d79cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_12d7a0:
    // 0x12d7a0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x12d7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_12d7a4:
    // 0x12d7a4: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D7A4u;
    SET_GPR_U32(ctx, 31, 0x12D7ACu);
    ctx->pc = 0x12D7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D7A4u;
    // 0x12d7a8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D7A4u, 0x12D7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D7ACu;
label_12d7ac:
    // 0x12d7ac: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x12d7acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12d7b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d7b4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x12d7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12d7b8: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x12d7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_12d7bc:
    // 0x12d7bc: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x12D7BCu;
    {
        const bool branch_taken_0x12d7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D7BCu;
        // 0x12d7c0: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d7bc) {
            ctx->pc = 0x12D660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d660;
        }
    }
    ctx->pc = 0x12D7C4u;
label_12d7c4:
    // 0x12d7c4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x12D7C4u;
    {
        const bool branch_taken_0x12d7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D7C4u;
        // 0x12d7c8: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d7c4) {
            ctx->pc = 0x12D7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d7a0;
        }
    }
    ctx->pc = 0x12D7CCu;
    // 0x12d7cc: 0x0  nop
    ctx->pc = 0x12d7ccu;
    // NOP
label_12d7d0:
    // 0x12d7d0: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D7D0u;
    SET_GPR_U32(ctx, 31, 0x12D7D8u);
    ctx->pc = 0x12D7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D7D0u;
    // 0x12d7d4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D7D0u, 0x12D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D7D8u;
label_12d7d8:
    // 0x12d7d8: 0x5440ffa2  bnel        $v0, $zero, . + 4 + (-0x5E << 2)
    ctx->pc = 0x12D7D8u;
    {
        const bool branch_taken_0x12d7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d7d8) {
            ctx->pc = 0x12D7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D7D8u;
            // 0x12d7dc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d664;
        }
    }
    ctx->pc = 0x12D7E0u;
    // 0x12d7e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d7e4: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x12d7e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12d7e8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x12D7E8u;
    {
        const bool branch_taken_0x12d7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D7E8u;
        // 0x12d7ec: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d7e8) {
            ctx->pc = 0x12D7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d7bc;
        }
    }
    ctx->pc = 0x12D7F0u;
}
