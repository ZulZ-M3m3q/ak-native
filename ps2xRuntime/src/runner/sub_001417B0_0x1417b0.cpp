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

// Function: sub_001417B0
// Address: 0x1417b0 - 0x141938
void sub_001417B0_0x1417b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001417B0_0x1417b0");
#endif

    switch (ctx->pc) {
        case 0x1417d8u: goto label_1417d8;
        case 0x1417ecu: goto label_1417ec;
        case 0x1417f8u: goto label_1417f8;
        case 0x141800u: goto label_141800;
        case 0x141810u: goto label_141810;
        case 0x141820u: goto label_141820;
        case 0x141860u: goto label_141860;
        case 0x141868u: goto label_141868;
        case 0x141870u: goto label_141870;
        case 0x1418d4u: goto label_1418d4;
        case 0x1418e8u: goto label_1418e8;
        case 0x141910u: goto label_141910;
        case 0x141928u: goto label_141928;
        default: break;
    }

    ctx->pc = 0x1417b0u;

    // 0x1417b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1417b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1417b4: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x1417b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x1417b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1417b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1417bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1417bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1417c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1417c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1417c4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1417c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1417c8: 0x25f17c14  addiu       $s1, $t7, 0x7C14
    ctx->pc = 0x1417c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 31764));
    // 0x1417cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1417ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1417d0: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1417D0u;
    SET_GPR_U32(ctx, 31, 0x1417D8u);
    ctx->pc = 0x1417D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1417D0u;
    // 0x1417d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1417D0u, 0x1417D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1417D8u;
label_1417d8:
    // 0x1417d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1417d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1417dc: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1417DCu;
    {
        const bool branch_taken_0x1417dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1417E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1417DCu;
        // 0x1417e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1417dc) {
            ctx->pc = 0x1418D4u;
            goto label_1418d4;
        }
    }
    ctx->pc = 0x1417E4u;
    // 0x1417e4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1417E4u;
    SET_GPR_U32(ctx, 31, 0x1417ECu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1417E4u, 0x1417ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1417ECu;
label_1417ec:
    // 0x1417ec: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1417ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x1417f0: 0xc052e36  jal         func_14B8D8
    ctx->pc = 0x1417F0u;
    SET_GPR_U32(ctx, 31, 0x1417F8u);
    ctx->pc = 0x1417F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1417F0u;
    // 0x1417f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D8u, 0x1417F0u, 0x1417F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1417F8u;
label_1417f8:
    // 0x1417f8: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x1417F8u;
    SET_GPR_U32(ctx, 31, 0x141800u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x1417F8u, 0x141800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141800u;
label_141800:
    // 0x141800: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x141800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x141804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141808: 0xc052984  jal         func_14A610
    ctx->pc = 0x141808u;
    SET_GPR_U32(ctx, 31, 0x141810u);
    ctx->pc = 0x14180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141808u;
    // 0x14180c: 0xac4f0030  sw          $t7, 0x30($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A610u, 0x141808u, 0x141810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141810u;
label_141810:
    // 0x141810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x141810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141814: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x141814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141818: 0xc059b40  jal         func_166D00
    ctx->pc = 0x141818u;
    SET_GPR_U32(ctx, 31, 0x141820u);
    ctx->pc = 0x14181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141818u;
    // 0x14181c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x141818u, 0x141820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141820u;
label_141820:
    // 0x141820: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x141820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x141824: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x141824u;
    {
        const bool branch_taken_0x141824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141824u;
        // 0x141828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141824) {
            ctx->pc = 0x141858u;
            goto label_141858;
        }
    }
    ctx->pc = 0x14182Cu;
    // 0x14182c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14182cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x141830: 0x25effba0  addiu       $t7, $t7, -0x460
    ctx->pc = 0x141830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294966176));
    // 0x141834: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x141834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x141838: 0x8e0e003c  lw          $t6, 0x3C($s0)
    ctx->pc = 0x141838u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14183c: 0xadc0001c  sw          $zero, 0x1C($t6)
    ctx->pc = 0x14183cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 0));
    // 0x141840: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x141840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x141844: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x141844u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 0));
    // 0x141848: 0x8e0e003c  lw          $t6, 0x3C($s0)
    ctx->pc = 0x141848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14184c: 0xadc00020  sw          $zero, 0x20($t6)
    ctx->pc = 0x14184cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 0));
    // 0x141850: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x141850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x141854: 0xa5e00006  sh          $zero, 0x6($t7)
    ctx->pc = 0x141854u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 6), (uint16_t)GPR_U32(ctx, 0));
label_141858:
    // 0x141858: 0xc054ed2  jal         func_153B48
    ctx->pc = 0x141858u;
    SET_GPR_U32(ctx, 31, 0x141860u);
    ctx->pc = 0x153B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153B48u, 0x141858u, 0x141860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141860u;
label_141860:
    // 0x141860: 0xc0513e2  jal         func_144F88
    ctx->pc = 0x141860u;
    SET_GPR_U32(ctx, 31, 0x141868u);
    ctx->pc = 0x141864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141860u;
    // 0x141864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144F88u, 0x141860u, 0x141868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141868u;
label_141868:
    // 0x141868: 0xc04f822  jal         func_13E088
    ctx->pc = 0x141868u;
    SET_GPR_U32(ctx, 31, 0x141870u);
    ctx->pc = 0x14186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141868u;
    // 0x14186c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E088u, 0x141868u, 0x141870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141870u;
label_141870:
    // 0x141870: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x141870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x141874: 0x960d0006  lhu         $t5, 0x6($s0)
    ctx->pc = 0x141874u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x141878: 0x25effbb0  addiu       $t7, $t7, -0x450
    ctx->pc = 0x141878u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294966192));
    // 0x14187c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14187cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141880: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x141880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x141884: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x141884u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x141888: 0x25ce13f8  addiu       $t6, $t6, 0x13F8
    ctx->pc = 0x141888u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 5112));
    // 0x14188c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14188cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141890: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x141890u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x141894: 0xae0e0024  sw          $t6, 0x24($s0)
    ctx->pc = 0x141894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 14));
    // 0x141898: 0x25ef0af8  addiu       $t7, $t7, 0xAF8
    ctx->pc = 0x141898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2808));
    // 0x14189c: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x14189cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x1418a0: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x1418a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x1418a4: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x1418a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x1418a8: 0x25ce1508  addiu       $t6, $t6, 0x1508
    ctx->pc = 0x1418a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 5384));
    // 0x1418ac: 0xa60d0006  sh          $t5, 0x6($s0)
    ctx->pc = 0x1418acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x1418b0: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x1418b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x1418b4: 0xae0e0028  sw          $t6, 0x28($s0)
    ctx->pc = 0x1418b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 14));
    // 0x1418b8: 0x25ef14e8  addiu       $t7, $t7, 0x14E8
    ctx->pc = 0x1418b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5352));
    // 0x1418bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1418bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1418c0: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x1418c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
    // 0x1418c4: 0xaf908c88  sw          $s0, -0x7378($gp)
    ctx->pc = 0x1418c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937736), GPR_U32(ctx, 16));
    // 0x1418c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1418c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1418cc: 0x8050aaa  j           func_142AA8
    ctx->pc = 0x1418CCu;
    ctx->pc = 0x1418D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1418CCu;
    // 0x1418d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA8u, 0x1418CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1418D4u;
label_1418d4:
    // 0x1418d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1418d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1418d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1418d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1418dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1418dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1418e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1418E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1418E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1418E0u;
        // 0x1418e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1418E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1418E8u;
label_1418e8:
    // 0x1418e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1418e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1418ec: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x1418ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1418f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1418f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1418f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1418f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1418f8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1418F8u;
    {
        const bool branch_taken_0x1418f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1418FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1418F8u;
        // 0x1418fc: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1418f8) {
            ctx->pc = 0x141928u;
            goto label_141928;
        }
    }
    ctx->pc = 0x141900u;
    // 0x141900: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x141900u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x141904: 0x26107c14  addiu       $s0, $s0, 0x7C14
    ctx->pc = 0x141904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31764));
    // 0x141908: 0xc059c30  jal         func_1670C0
    ctx->pc = 0x141908u;
    SET_GPR_U32(ctx, 31, 0x141910u);
    ctx->pc = 0x14190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141908u;
    // 0x14190c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x141908u, 0x141910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141910u;
label_141910:
    // 0x141910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x141910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141914: 0x8f858c88  lw          $a1, -0x7378($gp)
    ctx->pc = 0x141914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141918: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14191c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14191cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141920: 0x8059c1c  j           func_167070
    ctx->pc = 0x141920u;
    ctx->pc = 0x141924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141920u;
    // 0x141924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x141928u;
label_141928:
    // 0x141928: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14192c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14192cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141930: 0x3e00008  jr          $ra
    ctx->pc = 0x141930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141930u;
        // 0x141934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141938u;
}
