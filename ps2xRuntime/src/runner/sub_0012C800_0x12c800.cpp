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

// Function: sub_0012C800
// Address: 0x12c800 - 0x12cea8
void sub_0012C800_0x12c800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C800_0x12c800");
#endif

    switch (ctx->pc) {
        case 0x12c840u: goto label_12c840;
        case 0x12c850u: goto label_12c850;
        case 0x12c858u: goto label_12c858;
        case 0x12c868u: goto label_12c868;
        case 0x12c89cu: goto label_12c89c;
        case 0x12c8a8u: goto label_12c8a8;
        case 0x12c8b4u: goto label_12c8b4;
        case 0x12c8c4u: goto label_12c8c4;
        case 0x12c8d4u: goto label_12c8d4;
        case 0x12c8e4u: goto label_12c8e4;
        case 0x12c90cu: goto label_12c90c;
        case 0x12c928u: goto label_12c928;
        case 0x12c934u: goto label_12c934;
        case 0x12c944u: goto label_12c944;
        case 0x12c94cu: goto label_12c94c;
        case 0x12c95cu: goto label_12c95c;
        case 0x12c964u: goto label_12c964;
        case 0x12c974u: goto label_12c974;
        case 0x12c97cu: goto label_12c97c;
        case 0x12c984u: goto label_12c984;
        case 0x12ca10u: goto label_12ca10;
        case 0x12ca18u: goto label_12ca18;
        case 0x12ca34u: goto label_12ca34;
        case 0x12ca38u: goto label_12ca38;
        case 0x12ca3cu: goto label_12ca3c;
        case 0x12ca40u: goto label_12ca40;
        case 0x12ca64u: goto label_12ca64;
        case 0x12ca98u: goto label_12ca98;
        case 0x12cae8u: goto label_12cae8;
        case 0x12caf0u: goto label_12caf0;
        case 0x12cafcu: goto label_12cafc;
        case 0x12cb2cu: goto label_12cb2c;
        case 0x12cb38u: goto label_12cb38;
        case 0x12cb68u: goto label_12cb68;
        case 0x12cb84u: goto label_12cb84;
        case 0x12cb94u: goto label_12cb94;
        case 0x12cba8u: goto label_12cba8;
        case 0x12cbb0u: goto label_12cbb0;
        case 0x12cbb8u: goto label_12cbb8;
        case 0x12cbd8u: goto label_12cbd8;
        case 0x12cbf0u: goto label_12cbf0;
        case 0x12cbf8u: goto label_12cbf8;
        case 0x12cc08u: goto label_12cc08;
        case 0x12cc10u: goto label_12cc10;
        case 0x12cc24u: goto label_12cc24;
        case 0x12cc5cu: goto label_12cc5c;
        case 0x12cc64u: goto label_12cc64;
        case 0x12cc6cu: goto label_12cc6c;
        case 0x12cc84u: goto label_12cc84;
        case 0x12cc94u: goto label_12cc94;
        case 0x12cc9cu: goto label_12cc9c;
        case 0x12ccacu: goto label_12ccac;
        case 0x12ccb4u: goto label_12ccb4;
        case 0x12ccc4u: goto label_12ccc4;
        case 0x12ccccu: goto label_12cccc;
        case 0x12ccdcu: goto label_12ccdc;
        case 0x12cce4u: goto label_12cce4;
        case 0x12ccecu: goto label_12ccec;
        case 0x12ccfcu: goto label_12ccfc;
        case 0x12cd04u: goto label_12cd04;
        case 0x12cd0cu: goto label_12cd0c;
        case 0x12cd24u: goto label_12cd24;
        case 0x12cd2cu: goto label_12cd2c;
        case 0x12cd3cu: goto label_12cd3c;
        case 0x12cd44u: goto label_12cd44;
        case 0x12cd54u: goto label_12cd54;
        case 0x12cd64u: goto label_12cd64;
        case 0x12cd78u: goto label_12cd78;
        case 0x12cd80u: goto label_12cd80;
        case 0x12cd90u: goto label_12cd90;
        case 0x12cd98u: goto label_12cd98;
        case 0x12cda0u: goto label_12cda0;
        case 0x12cdb4u: goto label_12cdb4;
        case 0x12cdf4u: goto label_12cdf4;
        case 0x12cdfcu: goto label_12cdfc;
        case 0x12ce04u: goto label_12ce04;
        case 0x12ce20u: goto label_12ce20;
        case 0x12ce30u: goto label_12ce30;
        case 0x12ce3cu: goto label_12ce3c;
        case 0x12ce48u: goto label_12ce48;
        case 0x12ce84u: goto label_12ce84;
        case 0x12cea0u: goto label_12cea0;
        default: break;
    }

    ctx->pc = 0x12c800u;

    // 0x12c800: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x12c800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x12c804: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12c804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12c808: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x12c808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x12c80c: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x12c80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x12c810: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x12c810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x12c814: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12c814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c818: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x12c818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x12c81c: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x12c81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x12c820: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12c820u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c824: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x12c824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
    // 0x12c828: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x12c828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x12c82c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12c82cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12c830: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12c830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12c834: 0x25f30020  addiu       $s3, $t7, 0x20
    ctx->pc = 0x12c834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x12c838: 0xc044828  jal         func_1120A0
    ctx->pc = 0x12C838u;
    SET_GPR_U32(ctx, 31, 0x12C840u);
    ctx->pc = 0x12C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C838u;
    // 0x12c83c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x12C838u, 0x12C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C840u;
label_12c840:
    // 0x12c840: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C840u;
    {
        const bool branch_taken_0x12c840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c840) {
            ctx->pc = 0x12C850u;
            goto label_12c850;
        }
    }
    ctx->pc = 0x12C848u;
    // 0x12c848: 0xc04141c  jal         func_105070
    ctx->pc = 0x12C848u;
    SET_GPR_U32(ctx, 31, 0x12C850u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x12C848u, 0x12C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C850u;
label_12c850:
    // 0x12c850: 0xc044828  jal         func_1120A0
    ctx->pc = 0x12C850u;
    SET_GPR_U32(ctx, 31, 0x12C858u);
    ctx->pc = 0x12C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C850u;
    // 0x12c854: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x12C850u, 0x12C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C858u;
label_12c858:
    // 0x12c858: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C858u;
    {
        const bool branch_taken_0x12c858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c858) {
            ctx->pc = 0x12C85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C858u;
            // 0x12c85c: 0x8e4f000c  lw          $t7, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C87Cu;
            goto label_12c87c;
        }
    }
    ctx->pc = 0x12C860u;
    // 0x12c860: 0xc04141c  jal         func_105070
    ctx->pc = 0x12C860u;
    SET_GPR_U32(ctx, 31, 0x12C868u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x12C860u, 0x12C868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C868u;
label_12c868:
    // 0x12c868: 0x8e6f0ae4  lw          $t7, 0xAE4($s3)
    ctx->pc = 0x12c868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2788)));
    // 0x12c86c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12c86cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c870: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x12c870u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12c874: 0x1cfa00a  movz        $s4, $t6, $t7
    ctx->pc = 0x12c874u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 14));
    // 0x12c878: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x12c878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_12c87c:
    // 0x12c87c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12c87cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c880: 0x1d4a823  subu        $s5, $t6, $s4
    ctx->pc = 0x12c880u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x12c884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12c884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c888: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x12c888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x12c88c: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x12c88cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x12c890: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x12c890u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x12c894: 0xc041c66  jal         func_107198
    ctx->pc = 0x12C894u;
    SET_GPR_U32(ctx, 31, 0x12C89Cu);
    ctx->pc = 0x12C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C894u;
    // 0x12c898: 0xae4f000c  sw          $t7, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x12C894u, 0x12C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C89Cu;
label_12c89c:
    // 0x12c89c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x12c89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12c8a0: 0xc05951e  jal         func_165478
    ctx->pc = 0x12C8A0u;
    SET_GPR_U32(ctx, 31, 0x12C8A8u);
    ctx->pc = 0x12C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C8A0u;
    // 0x12c8a4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12C8A0u, 0x12C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8A8u;
label_12c8a8:
    // 0x12c8a8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c8ac: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12C8ACu;
    SET_GPR_U32(ctx, 31, 0x12C8B4u);
    ctx->pc = 0x12C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C8ACu;
    // 0x12c8b0: 0x2484ab30  addiu       $a0, $a0, -0x54D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12C8ACu, 0x12C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8B4u;
label_12c8b4:
    // 0x12c8b4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x12c8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12c8b8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c8bc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12C8BCu;
    SET_GPR_U32(ctx, 31, 0x12C8C4u);
    ctx->pc = 0x12C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C8BCu;
    // 0x12c8c0: 0x2484ab48  addiu       $a0, $a0, -0x54B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12C8BCu, 0x12C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8C4u;
label_12c8c4:
    // 0x12c8c4: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x12c8c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x12c8c8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c8cc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12C8CCu;
    SET_GPR_U32(ctx, 31, 0x12C8D4u);
    ctx->pc = 0x12C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C8CCu;
    // 0x12c8d0: 0x2484ab60  addiu       $a0, $a0, -0x54A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12C8CCu, 0x12C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8D4u;
label_12c8d4:
    // 0x12c8d4: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x12c8d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x12c8d8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c8dc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12C8DCu;
    SET_GPR_U32(ctx, 31, 0x12C8E4u);
    ctx->pc = 0x12C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C8DCu;
    // 0x12c8e0: 0x2484ab78  addiu       $a0, $a0, -0x5488 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12C8DCu, 0x12C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8E4u;
label_12c8e4:
    // 0x12c8e4: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x12c8e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12c8e8: 0x2dcf000a  sltiu       $t7, $t6, 0xA
    ctx->pc = 0x12c8e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x12c8ec: 0x11e00053  beqz        $t7, . + 4 + (0x53 << 2)
    ctx->pc = 0x12C8ECu;
    {
        const bool branch_taken_0x12c8ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C8ECu;
        // 0x12c8f0: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c8ec) {
            ctx->pc = 0x12CA3Cu;
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12C8F4u;
    // 0x12c8f4: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x12c8f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x12c8f8: 0x25ceacb0  addiu       $t6, $t6, -0x5350
    ctx->pc = 0x12c8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945968));
    // 0x12c8fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12c8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12c900: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12c900u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12c904: 0x1a00008  jr          $t5
    ctx->pc = 0x12C904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12C90Cu: goto label_12c90c;
            case 0x12CA3Cu: goto label_12ca3c;
            case 0x12CB8Cu: goto label_12cb8c;
            case 0x12CBB0u: goto label_12cbb0;
            case 0x12CC24u: goto label_12cc24;
            case 0x12CD04u: goto label_12cd04;
            case 0x12CD24u: goto label_12cd24;
            case 0x12CD5Cu: goto label_12cd5c;
            case 0x12CD78u: goto label_12cd78;
            case 0x12CE48u: goto label_12ce48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C904u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12C90Cu;
label_12c90c:
    // 0x12c90c: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x12c90cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x12c910: 0x266606c8  addiu       $a2, $s3, 0x6C8
    ctx->pc = 0x12c910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1736));
    // 0x12c914: 0x2631ab90  addiu       $s1, $s1, -0x5470
    ctx->pc = 0x12c914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945680));
    // 0x12c918: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12c918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c91c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12c91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c920: 0xc08040e  jal         func_201038
    ctx->pc = 0x12C920u;
    SET_GPR_U32(ctx, 31, 0x12C928u);
    ctx->pc = 0x12C924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C920u;
    // 0x12c924: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12C920u, 0x12C928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C928u;
label_12c928:
    // 0x12c928: 0x2610aba8  addiu       $s0, $s0, -0x5458
    ctx->pc = 0x12c928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945704));
    // 0x12c92c: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x12C92Cu;
    SET_GPR_U32(ctx, 31, 0x12C934u);
    ctx->pc = 0x12C930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C92Cu;
    // 0x12c930: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x12C92Cu, 0x12C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C934u;
label_12c934:
    // 0x12c934: 0x266606b8  addiu       $a2, $s3, 0x6B8
    ctx->pc = 0x12c934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1720));
    // 0x12c938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12c938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c93c: 0xc08040e  jal         func_201038
    ctx->pc = 0x12C93Cu;
    SET_GPR_U32(ctx, 31, 0x12C944u);
    ctx->pc = 0x12C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C93Cu;
    // 0x12c940: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12C93Cu, 0x12C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C944u;
label_12c944:
    // 0x12c944: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x12C944u;
    SET_GPR_U32(ctx, 31, 0x12C94Cu);
    ctx->pc = 0x12C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C944u;
    // 0x12c948: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x12C944u, 0x12C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C94Cu;
label_12c94c:
    // 0x12c94c: 0x2666018c  addiu       $a2, $s3, 0x18C
    ctx->pc = 0x12c94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 396));
    // 0x12c950: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12c950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c954: 0xc08040e  jal         func_201038
    ctx->pc = 0x12C954u;
    SET_GPR_U32(ctx, 31, 0x12C95Cu);
    ctx->pc = 0x12C958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C954u;
    // 0x12c958: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12C954u, 0x12C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C95Cu;
label_12c95c:
    // 0x12c95c: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x12C95Cu;
    SET_GPR_U32(ctx, 31, 0x12C964u);
    ctx->pc = 0x12C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C95Cu;
    // 0x12c960: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x12C95Cu, 0x12C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C964u;
label_12c964:
    // 0x12c964: 0x2666017c  addiu       $a2, $s3, 0x17C
    ctx->pc = 0x12c964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 380));
    // 0x12c968: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12c968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c96c: 0xc08040e  jal         func_201038
    ctx->pc = 0x12C96Cu;
    SET_GPR_U32(ctx, 31, 0x12C974u);
    ctx->pc = 0x12C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C96Cu;
    // 0x12c970: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12C96Cu, 0x12C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C974u;
label_12c974:
    // 0x12c974: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x12C974u;
    SET_GPR_U32(ctx, 31, 0x12C97Cu);
    ctx->pc = 0x12C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C974u;
    // 0x12c978: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x12C974u, 0x12C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C97Cu;
label_12c97c:
    // 0x12c97c: 0xc041468  jal         func_1051A0
    ctx->pc = 0x12C97Cu;
    SET_GPR_U32(ctx, 31, 0x12C984u);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x12C97Cu, 0x12C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C984u;
label_12c984:
    // 0x12c984: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x12c984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x12c988: 0x266d00c0  addiu       $t5, $s3, 0xC0
    ctx->pc = 0x12c988u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
    // 0x12c98c: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x12c98cu;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x12c990: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x12c990u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12c994: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12C994u;
    {
        const bool branch_taken_0x12c994 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c994) {
            ctx->pc = 0x12C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C994u;
            // 0x12c998: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C99Cu;
            goto label_12c99c;
        }
    }
    ctx->pc = 0x12C99Cu;
label_12c99c:
    // 0x12c99c: 0x8dae0140  lw          $t6, 0x140($t5)
    ctx->pc = 0x12c99cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 320)));
    // 0x12c9a0: 0x11cc0004  beq         $t6, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x12C9A0u;
    {
        const bool branch_taken_0x12c9a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x12C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9A0u;
        // 0x12c9a4: 0x1012  mflo        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9a0) {
            ctx->pc = 0x12C9B4u;
            goto label_12c9b4;
        }
    }
    ctx->pc = 0x12C9A8u;
    // 0x12c9a8: 0x8daf0144  lw          $t7, 0x144($t5)
    ctx->pc = 0x12c9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 324)));
    // 0x12c9ac: 0x15ec0002  bne         $t7, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C9ACu;
    {
        const bool branch_taken_0x12c9ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x12C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9ACu;
        // 0x12c9b0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9ac) {
            ctx->pc = 0x12C9B8u;
            goto label_12c9b8;
        }
    }
    ctx->pc = 0x12C9B4u;
label_12c9b4:
    // 0x12c9b4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12c9b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12c9b8:
    // 0x12c9b8: 0x31cc00ff  andi        $t4, $t6, 0xFF
    ctx->pc = 0x12c9b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x12c9bc: 0x8daf0140  lw          $t7, 0x140($t5)
    ctx->pc = 0x12c9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 320)));
    // 0x12c9c0: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x12c9c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x12c9c4: 0x51ee0005  beql        $t7, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C9C4u;
    {
        const bool branch_taken_0x12c9c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x12c9c4) {
            ctx->pc = 0x12C9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C9C4u;
            // 0x12c9c8: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C9DCu;
            goto label_12c9dc;
        }
    }
    ctx->pc = 0x12C9CCu;
    // 0x12c9cc: 0x8daf0144  lw          $t7, 0x144($t5)
    ctx->pc = 0x12c9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 324)));
    // 0x12c9d0: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C9D0u;
    {
        const bool branch_taken_0x12c9d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x12C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9D0u;
        // 0x12c9d4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9d0) {
            ctx->pc = 0x12C9DCu;
            goto label_12c9dc;
        }
    }
    ctx->pc = 0x12C9D8u;
    // 0x12c9d8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x12c9d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12c9dc:
    // 0x12c9dc: 0x926e1084  lbu         $t6, 0x1084($s3)
    ctx->pc = 0x12c9dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4228)));
    // 0x12c9e0: 0x11c00020  beqz        $t6, . + 4 + (0x20 << 2)
    ctx->pc = 0x12C9E0u;
    {
        const bool branch_taken_0x12c9e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9E0u;
        // 0x12c9e4: 0x31ad00ff  andi        $t5, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9e0) {
            ctx->pc = 0x12CA64u;
            goto label_12ca64;
        }
    }
    ctx->pc = 0x12C9E8u;
    // 0x12c9e8: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x12c9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x12c9ec: 0x15e0001e  bnez        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x12C9ECu;
    {
        const bool branch_taken_0x12c9ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9ECu;
        // 0x12c9f0: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9ec) {
            ctx->pc = 0x12CA68u;
            goto label_12ca68;
        }
    }
    ctx->pc = 0x12C9F4u;
    // 0x12c9f4: 0x1180001b  beqz        $t4, . + 4 + (0x1B << 2)
    ctx->pc = 0x12C9F4u;
    {
        const bool branch_taken_0x12c9f4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9F4u;
        // 0x12c9f8: 0x244ffff6  addiu       $t7, $v0, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9f4) {
            ctx->pc = 0x12CA64u;
            goto label_12ca64;
        }
    }
    ctx->pc = 0x12C9FCu;
    // 0x12c9fc: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x12c9fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x12ca00: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x12CA00u;
    {
        const bool branch_taken_0x12ca00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA00u;
        // 0x12ca04: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca00) {
            ctx->pc = 0x12CA64u;
            goto label_12ca64;
        }
    }
    ctx->pc = 0x12CA08u;
    // 0x12ca08: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12CA08u;
    SET_GPR_U32(ctx, 31, 0x12CA10u);
    ctx->pc = 0x12CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA08u;
    // 0x12ca0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12CA08u, 0x12CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CA10u;
label_12ca10:
    // 0x12ca10: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12ca10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12ca14: 0x2484abd0  addiu       $a0, $a0, -0x5430
    ctx->pc = 0x12ca14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945744));
label_12ca18:
    // 0x12ca18: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x12ca18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x12ca1c: 0x3c080013  lui         $t0, 0x13
    ctx->pc = 0x12ca1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19 << 16));
    // 0x12ca20: 0x24c6a380  addiu       $a2, $a2, -0x5C80
    ctx->pc = 0x12ca20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943616));
    // 0x12ca24: 0x2508c610  addiu       $t0, $t0, -0x39F0
    ctx->pc = 0x12ca24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952464));
    // 0x12ca28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12ca28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ca2c: 0xc050744  jal         func_141D10
    ctx->pc = 0x12CA2Cu;
    SET_GPR_U32(ctx, 31, 0x12CA34u);
    ctx->pc = 0x12CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA2Cu;
    // 0x12ca30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12CA2Cu, 0x12CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CA34u;
label_12ca34:
    // 0x12ca34: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x12ca34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12ca38:
    // 0x12ca38: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x12ca38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_12ca3c:
    // 0x12ca3c: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x12ca3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
label_12ca40:
    // 0x12ca40: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x12ca40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x12ca44: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x12ca44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x12ca48: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x12ca48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x12ca4c: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x12ca4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x12ca50: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x12ca50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x12ca54: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x12ca54u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x12ca58: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x12ca58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x12ca5c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA5Cu;
        // 0x12ca60: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CA64u;
label_12ca64:
    // 0x12ca64: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x12ca64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_12ca68:
    // 0x12ca68: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x12CA68u;
    {
        const bool branch_taken_0x12ca68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA68u;
        // 0x12ca6c: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca68) {
            ctx->pc = 0x12CAACu;
            goto label_12caac;
        }
    }
    ctx->pc = 0x12CA70u;
    // 0x12ca70: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x12ca70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x12ca74: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x12CA74u;
    {
        const bool branch_taken_0x12ca74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA74u;
        // 0x12ca78: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca74) {
            ctx->pc = 0x12CAACu;
            goto label_12caac;
        }
    }
    ctx->pc = 0x12CA7Cu;
    // 0x12ca7c: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x12CA7Cu;
    {
        const bool branch_taken_0x12ca7c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA7Cu;
        // 0x12ca80: 0x244ffff5  addiu       $t7, $v0, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca7c) {
            ctx->pc = 0x12CAA8u;
            goto label_12caa8;
        }
    }
    ctx->pc = 0x12CA84u;
    // 0x12ca84: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x12ca84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x12ca88: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x12CA88u;
    {
        const bool branch_taken_0x12ca88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA88u;
        // 0x12ca8c: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca88) {
            ctx->pc = 0x12CAA8u;
            goto label_12caa8;
        }
    }
    ctx->pc = 0x12CA90u;
    // 0x12ca90: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12CA90u;
    SET_GPR_U32(ctx, 31, 0x12CA98u);
    ctx->pc = 0x12CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA90u;
    // 0x12ca94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12CA90u, 0x12CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CA98u;
label_12ca98:
    // 0x12ca98: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12ca98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12ca9c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x12CA9Cu;
    {
        const bool branch_taken_0x12ca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA9Cu;
        // 0x12caa0: 0x2484abf8  addiu       $a0, $a0, -0x5408 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca9c) {
            ctx->pc = 0x12CA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca18;
        }
    }
    ctx->pc = 0x12CAA4u;
    // 0x12caa4: 0x0  nop
    ctx->pc = 0x12caa4u;
    // NOP
label_12caa8:
    // 0x12caa8: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x12caa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_12caac:
    // 0x12caac: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x12CAACu;
    {
        const bool branch_taken_0x12caac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAACu;
        // 0x12cab0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12caac) {
            ctx->pc = 0x12CAFCu;
            goto label_12cafc;
        }
    }
    ctx->pc = 0x12CAB4u;
    // 0x12cab4: 0x8e6d0040  lw          $t5, 0x40($s3)
    ctx->pc = 0x12cab4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x12cab8: 0x15af0003  bne         $t5, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12CAB8u;
    {
        const bool branch_taken_0x12cab8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x12CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAB8u;
        // 0x12cabc: 0x240f000d  addiu       $t7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cab8) {
            ctx->pc = 0x12CAC8u;
            goto label_12cac8;
        }
    }
    ctx->pc = 0x12CAC0u;
    // 0x12cac0: 0x104f0007  beq         $v0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x12CAC0u;
    {
        const bool branch_taken_0x12cac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x12CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAC0u;
        // 0x12cac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cac0) {
            ctx->pc = 0x12CAE0u;
            goto label_12cae0;
        }
    }
    ctx->pc = 0x12CAC8u;
label_12cac8:
    // 0x12cac8: 0x15a0000d  bnez        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x12CAC8u;
    {
        const bool branch_taken_0x12cac8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x12CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAC8u;
        // 0x12cacc: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cac8) {
            ctx->pc = 0x12CB00u;
            goto label_12cb00;
        }
    }
    ctx->pc = 0x12CAD0u;
    // 0x12cad0: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x12cad0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x12cad4: 0x144f000a  bne         $v0, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x12CAD4u;
    {
        const bool branch_taken_0x12cad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x12CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAD4u;
        // 0x12cad8: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cad4) {
            ctx->pc = 0x12CB00u;
            goto label_12cb00;
        }
    }
    ctx->pc = 0x12CADCu;
    // 0x12cadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12cae0:
    // 0x12cae0: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12CAE0u;
    SET_GPR_U32(ctx, 31, 0x12CAE8u);
    ctx->pc = 0x12CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAE0u;
    // 0x12cae4: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12CAE0u, 0x12CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAE8u;
label_12cae8:
    // 0x12cae8: 0xc050678  jal         func_1419E0
    ctx->pc = 0x12CAE8u;
    SET_GPR_U32(ctx, 31, 0x12CAF0u);
    ctx->pc = 0x12CAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAE8u;
    // 0x12caec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x12CAE8u, 0x12CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAF0u;
label_12caf0:
    // 0x12caf0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12caf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12caf4: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x12CAF4u;
    {
        const bool branch_taken_0x12caf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAF4u;
        // 0x12caf8: 0x2484ac20  addiu       $a0, $a0, -0x53E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12caf4) {
            ctx->pc = 0x12CA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca18;
        }
    }
    ctx->pc = 0x12CAFCu;
label_12cafc:
    // 0x12cafc: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x12cafcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_12cb00:
    // 0x12cb00: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x12CB00u;
    {
        const bool branch_taken_0x12cb00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB00u;
        // 0x12cb04: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb00) {
            ctx->pc = 0x12CB38u;
            goto label_12cb38;
        }
    }
    ctx->pc = 0x12CB08u;
    // 0x12cb08: 0x8e6e0040  lw          $t6, 0x40($s3)
    ctx->pc = 0x12cb08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x12cb0c: 0x15cf000b  bne         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x12CB0Cu;
    {
        const bool branch_taken_0x12cb0c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB0Cu;
        // 0x12cb10: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb0c) {
            ctx->pc = 0x12CB3Cu;
            goto label_12cb3c;
        }
    }
    ctx->pc = 0x12CB14u;
    // 0x12cb14: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x12cb14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x12cb18: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x12CB18u;
    {
        const bool branch_taken_0x12cb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x12CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB18u;
        // 0x12cb1c: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb18) {
            ctx->pc = 0x12CB3Cu;
            goto label_12cb3c;
        }
    }
    ctx->pc = 0x12CB20u;
    // 0x12cb20: 0x240401f4  addiu       $a0, $zero, 0x1F4
    ctx->pc = 0x12cb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x12cb24: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12CB24u;
    SET_GPR_U32(ctx, 31, 0x12CB2Cu);
    ctx->pc = 0x12CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB24u;
    // 0x12cb28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12CB24u, 0x12CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB2Cu;
label_12cb2c:
    // 0x12cb2c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12cb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12cb30: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x12CB30u;
    {
        const bool branch_taken_0x12cb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB30u;
        // 0x12cb34: 0x2484ac40  addiu       $a0, $a0, -0x53C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb30) {
            ctx->pc = 0x12CA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca18;
        }
    }
    ctx->pc = 0x12CB38u;
label_12cb38:
    // 0x12cb38: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x12cb38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_12cb3c:
    // 0x12cb3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12cb3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb40: 0x2af7018  mult        $t6, $s5, $t7
    ctx->pc = 0x12cb40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x12cb44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12cb44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12cb48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb4c: 0x728f7818  mult1       $t7, $s4, $t7
    ctx->pc = 0x12cb4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12cb50: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x12cb50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x12cb54: 0x8dc500c4  lw          $a1, 0xC4($t6)
    ctx->pc = 0x12cb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
    // 0x12cb58: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x12cb58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x12cb5c: 0x8de60238  lw          $a2, 0x238($t7)
    ctx->pc = 0x12cb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 568)));
    // 0x12cb60: 0xc05068c  jal         func_141A30
    ctx->pc = 0x12CB60u;
    SET_GPR_U32(ctx, 31, 0x12CB68u);
    ctx->pc = 0x12CB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB60u;
    // 0x12cb64: 0x8de400c4  lw          $a0, 0xC4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x12CB60u, 0x12CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB68u;
label_12cb68:
    // 0x12cb68: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12cb6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12cb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb74: 0x2484ac68  addiu       $a0, $a0, -0x5398
    ctx->pc = 0x12cb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945896));
    // 0x12cb78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12cb78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb7c: 0xc050744  jal         func_141D10
    ctx->pc = 0x12CB7Cu;
    SET_GPR_U32(ctx, 31, 0x12CB84u);
    ctx->pc = 0x12CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB7Cu;
    // 0x12cb80: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12CB7Cu, 0x12CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB84u;
label_12cb84:
    // 0x12cb84: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12cb84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cb88: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x12cb88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_12cb8c:
    // 0x12cb8c: 0xc050784  jal         func_141E10
    ctx->pc = 0x12CB8Cu;
    SET_GPR_U32(ctx, 31, 0x12CB94u);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x12CB8Cu, 0x12CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB94u;
label_12cb94:
    // 0x12cb94: 0x1040ffa9  beqz        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x12CB94u;
    {
        const bool branch_taken_0x12cb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB94u;
        // 0x12cb98: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb94) {
            ctx->pc = 0x12CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12CB9Cu;
    // 0x12cb9c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x12cb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x12cba0: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x12CBA0u;
    SET_GPR_U32(ctx, 31, 0x12CBA8u);
    ctx->pc = 0x12CBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBA0u;
    // 0x12cba4: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x12CBA0u, 0x12CBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBA8u;
label_12cba8:
    // 0x12cba8: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x12CBA8u;
    {
        const bool branch_taken_0x12cba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CBA8u;
        // 0x12cbac: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cba8) {
            ctx->pc = 0x12CA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca38;
        }
    }
    ctx->pc = 0x12CBB0u;
label_12cbb0:
    // 0x12cbb0: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CBB0u;
    SET_GPR_U32(ctx, 31, 0x12CBB8u);
    ctx->pc = 0x12CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBB0u;
    // 0x12cbb4: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CBB0u, 0x12CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBB8u;
label_12cbb8:
    // 0x12cbb8: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x12cbb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12cbbc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12cbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12cbc0: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x12cbc0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12cbc4: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x12cbc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x12cbc8: 0x51e0ff9d  beql        $t7, $zero, . + 4 + (-0x63 << 2)
    ctx->pc = 0x12CBC8u;
    {
        const bool branch_taken_0x12cbc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cbc8) {
            ctx->pc = 0x12CBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CBC8u;
            // 0x12cbcc: 0x92420005  lbu         $v0, 0x5($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca40;
        }
    }
    ctx->pc = 0x12CBD0u;
    // 0x12cbd0: 0xc04c324  jal         func_130C90
    ctx->pc = 0x12CBD0u;
    SET_GPR_U32(ctx, 31, 0x12CBD8u);
    ctx->pc = 0x12CBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBD0u;
    // 0x12cbd4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130C90u, 0x12CBD0u, 0x12CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBD8u;
label_12cbd8:
    // 0x12cbd8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12cbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12cbdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12cbdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbe0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cbe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbe4: 0x2484ac80  addiu       $a0, $a0, -0x5380
    ctx->pc = 0x12cbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945920));
    // 0x12cbe8: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x12CBE8u;
    SET_GPR_U32(ctx, 31, 0x12CBF0u);
    ctx->pc = 0x12CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBE8u;
    // 0x12cbec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x12CBE8u, 0x12CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBF0u;
label_12cbf0:
    // 0x12cbf0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12CBF0u;
    SET_GPR_U32(ctx, 31, 0x12CBF8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12CBF0u, 0x12CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBF8u;
label_12cbf8:
    // 0x12cbf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12cbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbfc: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x12cbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x12cc00: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x12CC00u;
    SET_GPR_U32(ctx, 31, 0x12CC08u);
    ctx->pc = 0x12CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC00u;
    // 0x12cc04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x12CC00u, 0x12CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC08u;
label_12cc08:
    // 0x12cc08: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x12CC08u;
    SET_GPR_U32(ctx, 31, 0x12CC10u);
    ctx->pc = 0x12CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC08u;
    // 0x12cc0c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x12CC08u, 0x12CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC10u;
label_12cc10:
    // 0x12cc10: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x12cc10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12cc14: 0x240e001e  addiu       $t6, $zero, 0x1E
    ctx->pc = 0x12cc14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x12cc18: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x12cc18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x12cc1c: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x12CC1Cu;
    {
        const bool branch_taken_0x12cc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC1Cu;
        // 0x12cc20: 0xae4e000c  sw          $t6, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cc1c) {
            ctx->pc = 0x12CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12CC24u;
label_12cc24:
    // 0x12cc24: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x12cc24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x12cc28: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12CC28u;
    {
        const bool branch_taken_0x12cc28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cc28) {
            ctx->pc = 0x12CC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CC28u;
            // 0x12cc2c: 0x924f0004  lbu         $t7, 0x4($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CC4Cu;
            goto label_12cc4c;
        }
    }
    ctx->pc = 0x12CC30u;
    // 0x12cc30: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x12cc30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x12cc34: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x12cc34u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A4Cu));
    // 0x12cc38: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x12cc38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
    // 0x12cc3c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12CC3Cu;
    {
        const bool branch_taken_0x12cc3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC3Cu;
        // 0x12cc40: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cc3c) {
            ctx->pc = 0x12CC48u;
            goto label_12cc48;
        }
    }
    ctx->pc = 0x12CC44u;
    // 0x12cc44: 0xa24f0004  sb          $t7, 0x4($s2)
    ctx->pc = 0x12cc44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 15));
label_12cc48:
    // 0x12cc48: 0x924f0004  lbu         $t7, 0x4($s2)
    ctx->pc = 0x12cc48u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_12cc4c:
    // 0x12cc4c: 0x11e0ff7b  beqz        $t7, . + 4 + (-0x85 << 2)
    ctx->pc = 0x12CC4Cu;
    {
        const bool branch_taken_0x12cc4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC4Cu;
        // 0x12cc50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cc4c) {
            ctx->pc = 0x12CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12CC54u;
    // 0x12cc54: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12CC54u;
    SET_GPR_U32(ctx, 31, 0x12CC5Cu);
    ctx->pc = 0x12CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC54u;
    // 0x12cc58: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12CC54u, 0x12CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC5Cu;
label_12cc5c:
    // 0x12cc5c: 0xc05064e  jal         func_141938
    ctx->pc = 0x12CC5Cu;
    SET_GPR_U32(ctx, 31, 0x12CC64u);
    ctx->pc = 0x12CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC5Cu;
    // 0x12cc60: 0x3c110036  lui         $s1, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141938u, 0x12CC5Cu, 0x12CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC64u;
label_12cc64:
    // 0x12cc64: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12CC64u;
    SET_GPR_U32(ctx, 31, 0x12CC6Cu);
    ctx->pc = 0x12CC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC64u;
    // 0x12cc68: 0x2631aba8  addiu       $s1, $s1, -0x5458 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12CC64u, 0x12CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC6Cu;
label_12cc6c:
    // 0x12cc6c: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x12cc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x12cc70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12cc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cc74: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x12cc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x12cc78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12cc78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cc7c: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x12CC7Cu;
    SET_GPR_U32(ctx, 31, 0x12CC84u);
    ctx->pc = 0x12CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC7Cu;
    // 0x12cc80: 0x2610ab90  addiu       $s0, $s0, -0x5470 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x12CC7Cu, 0x12CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC84u;
label_12cc84:
    // 0x12cc84: 0x2666017c  addiu       $a2, $s3, 0x17C
    ctx->pc = 0x12cc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 380));
    // 0x12cc88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12cc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cc8c: 0xc08040e  jal         func_201038
    ctx->pc = 0x12CC8Cu;
    SET_GPR_U32(ctx, 31, 0x12CC94u);
    ctx->pc = 0x12CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC8Cu;
    // 0x12cc90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12CC8Cu, 0x12CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC94u;
label_12cc94:
    // 0x12cc94: 0xc04fcb6  jal         func_13F2D8
    ctx->pc = 0x12CC94u;
    SET_GPR_U32(ctx, 31, 0x12CC9Cu);
    ctx->pc = 0x12CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC94u;
    // 0x12cc98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2D8u, 0x12CC94u, 0x12CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC9Cu;
label_12cc9c:
    // 0x12cc9c: 0x2666018c  addiu       $a2, $s3, 0x18C
    ctx->pc = 0x12cc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 396));
    // 0x12cca0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12cca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cca4: 0xc08040e  jal         func_201038
    ctx->pc = 0x12CCA4u;
    SET_GPR_U32(ctx, 31, 0x12CCACu);
    ctx->pc = 0x12CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCA4u;
    // 0x12cca8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12CCA4u, 0x12CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCACu;
label_12ccac:
    // 0x12ccac: 0xc04fcb6  jal         func_13F2D8
    ctx->pc = 0x12CCACu;
    SET_GPR_U32(ctx, 31, 0x12CCB4u);
    ctx->pc = 0x12CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCACu;
    // 0x12ccb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2D8u, 0x12CCACu, 0x12CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCB4u;
label_12ccb4:
    // 0x12ccb4: 0x266606b8  addiu       $a2, $s3, 0x6B8
    ctx->pc = 0x12ccb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1720));
    // 0x12ccb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12ccb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ccbc: 0xc08040e  jal         func_201038
    ctx->pc = 0x12CCBCu;
    SET_GPR_U32(ctx, 31, 0x12CCC4u);
    ctx->pc = 0x12CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCBCu;
    // 0x12ccc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12CCBCu, 0x12CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCC4u;
label_12ccc4:
    // 0x12ccc4: 0xc04fcb6  jal         func_13F2D8
    ctx->pc = 0x12CCC4u;
    SET_GPR_U32(ctx, 31, 0x12CCCCu);
    ctx->pc = 0x12CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCC4u;
    // 0x12ccc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2D8u, 0x12CCC4u, 0x12CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCCCu;
label_12cccc:
    // 0x12cccc: 0x266606c8  addiu       $a2, $s3, 0x6C8
    ctx->pc = 0x12ccccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1736));
    // 0x12ccd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12ccd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ccd4: 0xc08040e  jal         func_201038
    ctx->pc = 0x12CCD4u;
    SET_GPR_U32(ctx, 31, 0x12CCDCu);
    ctx->pc = 0x12CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCD4u;
    // 0x12ccd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12CCD4u, 0x12CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCDCu;
label_12ccdc:
    // 0x12ccdc: 0xc04fcb6  jal         func_13F2D8
    ctx->pc = 0x12CCDCu;
    SET_GPR_U32(ctx, 31, 0x12CCE4u);
    ctx->pc = 0x12CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCDCu;
    // 0x12cce0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2D8u, 0x12CCDCu, 0x12CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCE4u;
label_12cce4:
    // 0x12cce4: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CCE4u;
    SET_GPR_U32(ctx, 31, 0x12CCECu);
    ctx->pc = 0x12CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCE4u;
    // 0x12cce8: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CCE4u, 0x12CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCECu;
label_12ccec:
    // 0x12ccec: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x12ccecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12ccf0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12ccf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ccf4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x12ccf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12ccf8: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x12ccf8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_12ccfc:
    // 0x12ccfc: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
    ctx->pc = 0x12CCFCu;
    {
        const bool branch_taken_0x12ccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CCFCu;
        // 0x12cd00: 0xae4e0000  sw          $t6, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ccfc) {
            ctx->pc = 0x12CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12CD04u;
label_12cd04:
    // 0x12cd04: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CD04u;
    SET_GPR_U32(ctx, 31, 0x12CD0Cu);
    ctx->pc = 0x12CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD04u;
    // 0x12cd08: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CD04u, 0x12CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD0Cu;
label_12cd0c:
    // 0x12cd0c: 0x5440ff4c  bnel        $v0, $zero, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x12CD0Cu;
    {
        const bool branch_taken_0x12cd0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cd0c) {
            ctx->pc = 0x12CD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CD0Cu;
            // 0x12cd10: 0x92420005  lbu         $v0, 0x5($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca40;
        }
    }
    ctx->pc = 0x12CD14u;
    // 0x12cd14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12cd14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cd18: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x12cd18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12cd1c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12CD1Cu;
    {
        const bool branch_taken_0x12cd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CD1Cu;
        // 0x12cd20: 0xa24f0005  sb          $t7, 0x5($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cd1c) {
            ctx->pc = 0x12CCFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ccfc;
        }
    }
    ctx->pc = 0x12CD24u;
label_12cd24:
    // 0x12cd24: 0xc050784  jal         func_141E10
    ctx->pc = 0x12CD24u;
    SET_GPR_U32(ctx, 31, 0x12CD2Cu);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x12CD24u, 0x12CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD2Cu;
label_12cd2c:
    // 0x12cd2c: 0x5040ff44  beql        $v0, $zero, . + 4 + (-0xBC << 2)
    ctx->pc = 0x12CD2Cu;
    {
        const bool branch_taken_0x12cd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cd2c) {
            ctx->pc = 0x12CD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CD2Cu;
            // 0x12cd30: 0x92420005  lbu         $v0, 0x5($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca40;
        }
    }
    ctx->pc = 0x12CD34u;
    // 0x12cd34: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x12CD34u;
    SET_GPR_U32(ctx, 31, 0x12CD3Cu);
    ctx->pc = 0x12CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD34u;
    // 0x12cd38: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x12CD34u, 0x12CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD3Cu;
label_12cd3c:
    // 0x12cd3c: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CD3Cu;
    SET_GPR_U32(ctx, 31, 0x12CD44u);
    ctx->pc = 0x12CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD3Cu;
    // 0x12cd40: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CD3Cu, 0x12CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD44u;
label_12cd44:
    // 0x12cd44: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12CD44u;
    {
        const bool branch_taken_0x12cd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cd44) {
            ctx->pc = 0x12CD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CD44u;
            // 0x12cd48: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CD58u;
            goto label_12cd58;
        }
    }
    ctx->pc = 0x12CD4Cu;
    // 0x12cd4c: 0xc04c324  jal         func_130C90
    ctx->pc = 0x12CD4Cu;
    SET_GPR_U32(ctx, 31, 0x12CD54u);
    ctx->pc = 0x12CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD4Cu;
    // 0x12cd50: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130C90u, 0x12CD4Cu, 0x12CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD54u;
label_12cd54:
    // 0x12cd54: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x12cd54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_12cd58:
    // 0x12cd58: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x12cd58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_12cd5c:
    // 0x12cd5c: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CD5Cu;
    SET_GPR_U32(ctx, 31, 0x12CD64u);
    ctx->pc = 0x12CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD5Cu;
    // 0x12cd60: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CD5Cu, 0x12CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD64u;
label_12cd64:
    // 0x12cd64: 0x1040ff34  beqz        $v0, . + 4 + (-0xCC << 2)
    ctx->pc = 0x12CD64u;
    {
        const bool branch_taken_0x12cd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CD64u;
        // 0x12cd68: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cd64) {
            ctx->pc = 0x12CA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca38;
        }
    }
    ctx->pc = 0x12CD6Cu;
    // 0x12cd6c: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x12CD6Cu;
    {
        const bool branch_taken_0x12cd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CD6Cu;
        // 0x12cd70: 0x92420005  lbu         $v0, 0x5($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cd6c) {
            ctx->pc = 0x12CA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca40;
        }
    }
    ctx->pc = 0x12CD74u;
    // 0x12cd74: 0x0  nop
    ctx->pc = 0x12cd74u;
    // NOP
label_12cd78:
    // 0x12cd78: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CD78u;
    SET_GPR_U32(ctx, 31, 0x12CD80u);
    ctx->pc = 0x12CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD78u;
    // 0x12cd7c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CD78u, 0x12CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD80u;
label_12cd80:
    // 0x12cd80: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x12CD80u;
    {
        const bool branch_taken_0x12cd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cd80) {
            ctx->pc = 0x12CDACu;
            goto label_12cdac;
        }
    }
    ctx->pc = 0x12CD88u;
    // 0x12cd88: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x12CD88u;
    SET_GPR_U32(ctx, 31, 0x12CD90u);
    ctx->pc = 0x12CD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD88u;
    // 0x12cd8c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x12CD88u, 0x12CD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD90u;
label_12cd90:
    // 0x12cd90: 0xc04c320  jal         func_130C80
    ctx->pc = 0x12CD90u;
    SET_GPR_U32(ctx, 31, 0x12CD98u);
    ctx->pc = 0x12CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD90u;
    // 0x12cd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130C80u, 0x12CD90u, 0x12CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD98u;
label_12cd98:
    // 0x12cd98: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CD98u;
    SET_GPR_U32(ctx, 31, 0x12CDA0u);
    ctx->pc = 0x12CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD98u;
    // 0x12cd9c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CD98u, 0x12CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CDA0u;
label_12cda0:
    // 0x12cda0: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x12cda0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12cda4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12cda4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cda8: 0xa1cf0011  sb          $t7, 0x11($t6)
    ctx->pc = 0x12cda8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 17), (uint8_t)GPR_U32(ctx, 15));
label_12cdac:
    // 0x12cdac: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CDACu;
    SET_GPR_U32(ctx, 31, 0x12CDB4u);
    ctx->pc = 0x12CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CDACu;
    // 0x12cdb0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CDACu, 0x12CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CDB4u;
label_12cdb4:
    // 0x12cdb4: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x12cdb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12cdb8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12cdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12cdbc: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x12cdbcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12cdc0: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x12cdc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x12cdc4: 0x11e0ff1d  beqz        $t7, . + 4 + (-0xE3 << 2)
    ctx->pc = 0x12CDC4u;
    {
        const bool branch_taken_0x12cdc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CDC4u;
        // 0x12cdc8: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cdc4) {
            ctx->pc = 0x12CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12CDCCu;
    // 0x12cdcc: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x12cdccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
    // 0x12cdd0: 0x31ef0090  andi        $t7, $t7, 0x90
    ctx->pc = 0x12cdd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)144);
    // 0x12cdd4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12CDD4u;
    {
        const bool branch_taken_0x12cdd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CDD4u;
        // 0x12cdd8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cdd4) {
            ctx->pc = 0x12CDE0u;
            goto label_12cde0;
        }
    }
    ctx->pc = 0x12CDDCu;
    // 0x12cddc: 0xa24f0014  sb          $t7, 0x14($s2)
    ctx->pc = 0x12cddcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 15));
label_12cde0:
    // 0x12cde0: 0x924f0014  lbu         $t7, 0x14($s2)
    ctx->pc = 0x12cde0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x12cde4: 0x11e0ff15  beqz        $t7, . + 4 + (-0xEB << 2)
    ctx->pc = 0x12CDE4u;
    {
        const bool branch_taken_0x12cde4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CDE4u;
        // 0x12cde8: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cde4) {
            ctx->pc = 0x12CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12CDECu;
    // 0x12cdec: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12CDECu;
    SET_GPR_U32(ctx, 31, 0x12CDF4u);
    ctx->pc = 0x12CDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CDECu;
    // 0x12cdf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12CDECu, 0x12CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CDF4u;
label_12cdf4:
    // 0x12cdf4: 0xc05064e  jal         func_141938
    ctx->pc = 0x12CDF4u;
    SET_GPR_U32(ctx, 31, 0x12CDFCu);
    ctx->pc = 0x141938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141938u, 0x12CDF4u, 0x12CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CDFCu;
label_12cdfc:
    // 0x12cdfc: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12CDFCu;
    SET_GPR_U32(ctx, 31, 0x12CE04u);
    ctx->pc = 0x12CE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CDFCu;
    // 0x12ce00: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12CDFCu, 0x12CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CE04u;
label_12ce04:
    // 0x12ce04: 0x8c500040  lw          $s0, 0x40($v0)
    ctx->pc = 0x12ce04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12ce08: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x12ce08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12ce0c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x12ce0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12ce10: 0x15cfff09  bne         $t6, $t7, . + 4 + (-0xF7 << 2)
    ctx->pc = 0x12CE10u;
    {
        const bool branch_taken_0x12ce10 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CE10u;
        // 0x12ce14: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ce10) {
            ctx->pc = 0x12CA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca38;
        }
    }
    ctx->pc = 0x12CE18u;
    // 0x12ce18: 0xc042a16  jal         func_10A858
    ctx->pc = 0x12CE18u;
    SET_GPR_U32(ctx, 31, 0x12CE20u);
    ctx->pc = 0x12CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CE18u;
    // 0x12ce1c: 0x26040012  addiu       $a0, $s0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A858u, 0x12CE18u, 0x12CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CE20u;
label_12ce20:
    // 0x12ce20: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x12CE20u;
    {
        const bool branch_taken_0x12ce20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ce20) {
            ctx->pc = 0x12CE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CE20u;
            // 0x12ce24: 0xa2000011  sb          $zero, 0x11($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CE3Cu;
            goto label_12ce3c;
        }
    }
    ctx->pc = 0x12CE28u;
    // 0x12ce28: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x12ce28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12ce2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x12ce2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_12ce30:
    // 0x12ce30: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12ce30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x12ce34: 0x1000ff00  b           . + 4 + (-0x100 << 2)
    ctx->pc = 0x12CE34u;
    {
        const bool branch_taken_0x12ce34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CE34u;
        // 0x12ce38: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ce34) {
            ctx->pc = 0x12CA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca38;
        }
    }
    ctx->pc = 0x12CE3Cu;
label_12ce3c:
    // 0x12ce3c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x12CE3Cu;
    {
        const bool branch_taken_0x12ce3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CE3Cu;
        // 0x12ce40: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ce3c) {
            ctx->pc = 0x12CE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ce30;
        }
    }
    ctx->pc = 0x12CE44u;
    // 0x12ce44: 0x0  nop
    ctx->pc = 0x12ce44u;
    // NOP
label_12ce48:
    // 0x12ce48: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x12ce48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x12ce4c: 0x5de0fefc  bgtzl       $t7, . + 4 + (-0x104 << 2)
    ctx->pc = 0x12CE4Cu;
    {
        const bool branch_taken_0x12ce4c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x12ce4c) {
            ctx->pc = 0x12CE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CE4Cu;
            // 0x12ce50: 0x92420005  lbu         $v0, 0x5($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca40;
        }
    }
    ctx->pc = 0x12CE54u;
    // 0x12ce54: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x12ce54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12ce58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12ce58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce5c: 0x2af7018  mult        $t6, $s5, $t7
    ctx->pc = 0x12ce5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x12ce60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12ce60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce64: 0x728f7818  mult1       $t7, $s4, $t7
    ctx->pc = 0x12ce64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12ce68: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x12ce68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x12ce6c: 0x8dc70238  lw          $a3, 0x238($t6)
    ctx->pc = 0x12ce6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 568)));
    // 0x12ce70: 0x8dc500c4  lw          $a1, 0xC4($t6)
    ctx->pc = 0x12ce70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
    // 0x12ce74: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x12ce74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x12ce78: 0x8de60238  lw          $a2, 0x238($t7)
    ctx->pc = 0x12ce78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 568)));
    // 0x12ce7c: 0xc05068c  jal         func_141A30
    ctx->pc = 0x12CE7Cu;
    SET_GPR_U32(ctx, 31, 0x12CE84u);
    ctx->pc = 0x12CE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CE7Cu;
    // 0x12ce80: 0x8de400c4  lw          $a0, 0xC4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x12CE7Cu, 0x12CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CE84u;
label_12ce84:
    // 0x12ce84: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12ce88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12ce88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12ce8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce90: 0x2484ac68  addiu       $a0, $a0, -0x5398
    ctx->pc = 0x12ce90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945896));
    // 0x12ce94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12ce94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce98: 0xc050744  jal         func_141D10
    ctx->pc = 0x12CE98u;
    SET_GPR_U32(ctx, 31, 0x12CEA0u);
    ctx->pc = 0x12CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CE98u;
    // 0x12ce9c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12CE98u, 0x12CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CEA0u;
label_12cea0:
    // 0x12cea0: 0x1000fee5  b           . + 4 + (-0x11B << 2)
    ctx->pc = 0x12CEA0u;
    {
        const bool branch_taken_0x12cea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CEA0u;
        // 0x12cea4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cea0) {
            ctx->pc = 0x12CA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca38;
        }
    }
    ctx->pc = 0x12CEA8u;
}
