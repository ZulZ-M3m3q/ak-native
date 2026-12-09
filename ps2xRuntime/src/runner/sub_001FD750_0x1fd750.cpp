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

// Function: sub_001FD750
// Address: 0x1fd750 - 0x1fd850
void sub_001FD750_0x1fd750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD750_0x1fd750");
#endif

    switch (ctx->pc) {
        case 0x1fd750u: goto label_1fd750;
        case 0x1fd754u: goto label_1fd754;
        case 0x1fd758u: goto label_1fd758;
        case 0x1fd75cu: goto label_1fd75c;
        case 0x1fd760u: goto label_1fd760;
        case 0x1fd764u: goto label_1fd764;
        case 0x1fd768u: goto label_1fd768;
        case 0x1fd76cu: goto label_1fd76c;
        case 0x1fd770u: goto label_1fd770;
        case 0x1fd774u: goto label_1fd774;
        case 0x1fd778u: goto label_1fd778;
        case 0x1fd77cu: goto label_1fd77c;
        case 0x1fd780u: goto label_1fd780;
        case 0x1fd784u: goto label_1fd784;
        case 0x1fd788u: goto label_1fd788;
        case 0x1fd78cu: goto label_1fd78c;
        case 0x1fd790u: goto label_1fd790;
        case 0x1fd794u: goto label_1fd794;
        case 0x1fd798u: goto label_1fd798;
        case 0x1fd79cu: goto label_1fd79c;
        case 0x1fd7a0u: goto label_1fd7a0;
        case 0x1fd7a4u: goto label_1fd7a4;
        case 0x1fd7a8u: goto label_1fd7a8;
        case 0x1fd7acu: goto label_1fd7ac;
        case 0x1fd7b0u: goto label_1fd7b0;
        case 0x1fd7b4u: goto label_1fd7b4;
        case 0x1fd7b8u: goto label_1fd7b8;
        case 0x1fd7bcu: goto label_1fd7bc;
        case 0x1fd7c0u: goto label_1fd7c0;
        case 0x1fd7c4u: goto label_1fd7c4;
        case 0x1fd7c8u: goto label_1fd7c8;
        case 0x1fd7ccu: goto label_1fd7cc;
        case 0x1fd7d0u: goto label_1fd7d0;
        case 0x1fd7d4u: goto label_1fd7d4;
        case 0x1fd7d8u: goto label_1fd7d8;
        case 0x1fd7dcu: goto label_1fd7dc;
        case 0x1fd7e0u: goto label_1fd7e0;
        case 0x1fd7e4u: goto label_1fd7e4;
        case 0x1fd7e8u: goto label_1fd7e8;
        case 0x1fd7ecu: goto label_1fd7ec;
        case 0x1fd7f0u: goto label_1fd7f0;
        case 0x1fd7f4u: goto label_1fd7f4;
        case 0x1fd7f8u: goto label_1fd7f8;
        case 0x1fd7fcu: goto label_1fd7fc;
        case 0x1fd800u: goto label_1fd800;
        case 0x1fd804u: goto label_1fd804;
        case 0x1fd808u: goto label_1fd808;
        case 0x1fd80cu: goto label_1fd80c;
        case 0x1fd810u: goto label_1fd810;
        case 0x1fd814u: goto label_1fd814;
        case 0x1fd818u: goto label_1fd818;
        case 0x1fd81cu: goto label_1fd81c;
        case 0x1fd820u: goto label_1fd820;
        case 0x1fd824u: goto label_1fd824;
        case 0x1fd828u: goto label_1fd828;
        case 0x1fd82cu: goto label_1fd82c;
        case 0x1fd830u: goto label_1fd830;
        case 0x1fd834u: goto label_1fd834;
        case 0x1fd838u: goto label_1fd838;
        case 0x1fd83cu: goto label_1fd83c;
        case 0x1fd840u: goto label_1fd840;
        case 0x1fd844u: goto label_1fd844;
        case 0x1fd848u: goto label_1fd848;
        case 0x1fd84cu: goto label_1fd84c;
        default: break;
    }

    ctx->pc = 0x1fd750u;

label_1fd750:
    // 0x1fd750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1fd754:
    // 0x1fd754: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fd754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd758:
    // 0x1fd758: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fd75c:
    // 0x1fd75c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fd75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fd760:
    // 0x1fd760: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1fd764:
    // 0x1fd764: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_1fd768:
    if (ctx->pc == 0x1FD768u) {
        ctx->pc = 0x1FD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD764u;
        // 0x1fd768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD76Cu;
        goto label_1fd76c;
    }
    ctx->pc = 0x1FD764u;
    {
        const bool branch_taken_0x1fd764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD764u;
        // 0x1fd768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd764) {
            ctx->pc = 0x1FD83Cu;
            goto label_1fd83c;
        }
    }
    ctx->pc = 0x1FD76Cu;
label_1fd76c:
    // 0x1fd76c: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x1fd76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_1fd770:
    // 0x1fd770: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
label_1fd774:
    if (ctx->pc == 0x1FD774u) {
        ctx->pc = 0x1FD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD770u;
        // 0x1fd774: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD778u;
        goto label_1fd778;
    }
    ctx->pc = 0x1FD770u;
    {
        const bool branch_taken_0x1fd770 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd770) {
            ctx->pc = 0x1FD774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD770u;
            // 0x1fd774: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD78Cu;
            goto label_1fd78c;
        }
    }
    ctx->pc = 0x1FD778u;
label_1fd778:
    // 0x1fd778: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1fd778u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1fd77c:
    // 0x1fd77c: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1fd77cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
label_1fd780:
    // 0x1fd780: 0xae0e0054  sw          $t6, 0x54($s0)
    ctx->pc = 0x1fd780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 14));
label_1fd784:
    // 0x1fd784: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1fd784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1fd788:
    // 0x1fd788: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x1fd788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_1fd78c:
    // 0x1fd78c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_1fd790:
    if (ctx->pc == 0x1FD790u) {
        ctx->pc = 0x1FD790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD78Cu;
        // 0x1fd790: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD794u;
        goto label_1fd794;
    }
    ctx->pc = 0x1FD78Cu;
    {
        const bool branch_taken_0x1fd78c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd78c) {
            ctx->pc = 0x1FD790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD78Cu;
            // 0x1fd790: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD7A0u;
            goto label_1fd7a0;
        }
    }
    ctx->pc = 0x1FD794u;
label_1fd794:
    // 0x1fd794: 0xc07f6e8  jal         func_1FDBA0
label_1fd798:
    if (ctx->pc == 0x1FD798u) {
        ctx->pc = 0x1FD79Cu;
        goto label_1fd79c;
    }
    ctx->pc = 0x1FD794u;
    SET_GPR_U32(ctx, 31, 0x1FD79Cu);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x1FD794u, 0x1FD79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD79Cu;
label_1fd79c:
    // 0x1fd79c: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x1fd79cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fd7a0:
    // 0x1fd7a0: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
label_1fd7a4:
    if (ctx->pc == 0x1FD7A4u) {
        ctx->pc = 0x1FD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7A0u;
        // 0x1fd7a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7A8u;
        goto label_1fd7a8;
    }
    ctx->pc = 0x1FD7A0u;
    {
        const bool branch_taken_0x1fd7a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7A0u;
        // 0x1fd7a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7a0) {
            ctx->pc = 0x1FD83Cu;
            goto label_1fd83c;
        }
    }
    ctx->pc = 0x1FD7A8u;
label_1fd7a8:
    // 0x1fd7a8: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1fd7a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1fd7ac:
    // 0x1fd7ac: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_1fd7b0:
    if (ctx->pc == 0x1FD7B0u) {
        ctx->pc = 0x1FD7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7ACu;
        // 0x1fd7b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7B4u;
        goto label_1fd7b4;
    }
    ctx->pc = 0x1FD7ACu;
    {
        const bool branch_taken_0x1fd7ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7ACu;
        // 0x1fd7b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7ac) {
            ctx->pc = 0x1FD7C0u;
            goto label_1fd7c0;
        }
    }
    ctx->pc = 0x1FD7B4u;
label_1fd7b4:
    // 0x1fd7b4: 0xc07f614  jal         func_1FD850
label_1fd7b8:
    if (ctx->pc == 0x1FD7B8u) {
        ctx->pc = 0x1FD7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7B4u;
        // 0x1fd7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7BCu;
        goto label_1fd7bc;
    }
    ctx->pc = 0x1FD7B4u;
    SET_GPR_U32(ctx, 31, 0x1FD7BCu);
    ctx->pc = 0x1FD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD7B4u;
    // 0x1fd7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FD7B4u, 0x1FD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD7BCu;
label_1fd7bc:
    // 0x1fd7bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fd7bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fd7c0:
    // 0x1fd7c0: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x1fd7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1fd7c4:
    // 0x1fd7c4: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
label_1fd7c8:
    if (ctx->pc == 0x1FD7C8u) {
        ctx->pc = 0x1FD7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7C4u;
        // 0x1fd7c8: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7CCu;
        goto label_1fd7cc;
    }
    ctx->pc = 0x1FD7C4u;
    {
        const bool branch_taken_0x1fd7c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd7c4) {
            ctx->pc = 0x1FD7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD7C4u;
            // 0x1fd7c8: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD7E4u;
            goto label_1fd7e4;
        }
    }
    ctx->pc = 0x1FD7CCu;
label_1fd7cc:
    // 0x1fd7cc: 0x1e0f809  jalr        $t7
label_1fd7d0:
    if (ctx->pc == 0x1FD7D0u) {
        ctx->pc = 0x1FD7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7CCu;
        // 0x1fd7d0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7D4u;
        goto label_1fd7d4;
    }
    ctx->pc = 0x1FD7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1FD7D4u);
        ctx->pc = 0x1FD7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7CCu;
        // 0x1fd7d0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD7CCu, 0x1FD7D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD7D4u;
label_1fd7d4:
    // 0x1fd7d4: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1fd7d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_1fd7d8:
    // 0x1fd7d8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fd7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fd7dc:
    // 0x1fd7dc: 0x1e2880b  movn        $s1, $t7, $v0
    ctx->pc = 0x1fd7dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
label_1fd7e0:
    // 0x1fd7e0: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x1fd7e0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fd7e4:
    // 0x1fd7e4: 0x31ef0080  andi        $t7, $t7, 0x80
    ctx->pc = 0x1fd7e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)128);
label_1fd7e8:
    // 0x1fd7e8: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_1fd7ec:
    if (ctx->pc == 0x1FD7ECu) {
        ctx->pc = 0x1FD7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7E8u;
        // 0x1fd7ec: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7F0u;
        goto label_1fd7f0;
    }
    ctx->pc = 0x1FD7E8u;
    {
        const bool branch_taken_0x1fd7e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd7e8) {
            ctx->pc = 0x1FD7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD7E8u;
            // 0x1fd7ec: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD800u;
            goto label_1fd800;
        }
    }
    ctx->pc = 0x1FD7F0u;
label_1fd7f0:
    // 0x1fd7f0: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fd7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_1fd7f4:
    // 0x1fd7f4: 0xc07f7b2  jal         func_1FDEC8
label_1fd7f8:
    if (ctx->pc == 0x1FD7F8u) {
        ctx->pc = 0x1FD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7F4u;
        // 0x1fd7f8: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD7FCu;
        goto label_1fd7fc;
    }
    ctx->pc = 0x1FD7F4u;
    SET_GPR_U32(ctx, 31, 0x1FD7FCu);
    ctx->pc = 0x1FD7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD7F4u;
    // 0x1fd7f8: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FD7F4u, 0x1FD7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD7FCu;
label_1fd7fc:
    // 0x1fd7fc: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1fd7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1fd800:
    // 0x1fd800: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_1fd804:
    if (ctx->pc == 0x1FD804u) {
        ctx->pc = 0x1FD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD800u;
        // 0x1fd804: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD808u;
        goto label_1fd808;
    }
    ctx->pc = 0x1FD800u;
    {
        const bool branch_taken_0x1fd800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD800u;
        // 0x1fd804: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd800) {
            ctx->pc = 0x1FD81Cu;
            goto label_1fd81c;
        }
    }
    ctx->pc = 0x1FD808u;
label_1fd808:
    // 0x1fd808: 0x50af0004  beql        $a1, $t7, . + 4 + (0x4 << 2)
label_1fd80c:
    if (ctx->pc == 0x1FD80Cu) {
        ctx->pc = 0x1FD80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD808u;
        // 0x1fd80c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD810u;
        goto label_1fd810;
    }
    ctx->pc = 0x1FD808u;
    {
        const bool branch_taken_0x1fd808 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1fd808) {
            ctx->pc = 0x1FD80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD808u;
            // 0x1fd80c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD81Cu;
            goto label_1fd81c;
        }
    }
    ctx->pc = 0x1FD810u;
label_1fd810:
    // 0x1fd810: 0xc07f7b2  jal         func_1FDEC8
label_1fd814:
    if (ctx->pc == 0x1FD814u) {
        ctx->pc = 0x1FD814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD810u;
        // 0x1fd814: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD818u;
        goto label_1fd818;
    }
    ctx->pc = 0x1FD810u;
    SET_GPR_U32(ctx, 31, 0x1FD818u);
    ctx->pc = 0x1FD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD810u;
    // 0x1fd814: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FD810u, 0x1FD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD818u;
label_1fd818:
    // 0x1fd818: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1fd818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1fd81c:
    // 0x1fd81c: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x1fd81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_1fd820:
    // 0x1fd820: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_1fd824:
    if (ctx->pc == 0x1FD824u) {
        ctx->pc = 0x1FD824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD820u;
        // 0x1fd824: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD828u;
        goto label_1fd828;
    }
    ctx->pc = 0x1FD820u;
    {
        const bool branch_taken_0x1fd820 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd820) {
            ctx->pc = 0x1FD824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD820u;
            // 0x1fd824: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD838u;
            goto label_1fd838;
        }
    }
    ctx->pc = 0x1FD828u;
label_1fd828:
    // 0x1fd828: 0xc07f7b2  jal         func_1FDEC8
label_1fd82c:
    if (ctx->pc == 0x1FD82Cu) {
        ctx->pc = 0x1FD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD828u;
        // 0x1fd82c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD830u;
        goto label_1fd830;
    }
    ctx->pc = 0x1FD828u;
    SET_GPR_U32(ctx, 31, 0x1FD830u);
    ctx->pc = 0x1FD82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD828u;
    // 0x1fd82c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FD828u, 0x1FD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD830u;
label_1fd830:
    // 0x1fd830: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x1fd830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_1fd834:
    // 0x1fd834: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x1fd834u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
label_1fd838:
    // 0x1fd838: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fd838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fd83c:
    // 0x1fd83c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd83cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd840:
    // 0x1fd840: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fd840u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fd844:
    // 0x1fd844: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fd848:
    // 0x1fd848: 0x3e00008  jr          $ra
label_1fd84c:
    if (ctx->pc == 0x1FD84Cu) {
        ctx->pc = 0x1FD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD848u;
        // 0x1fd84c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD850u;
        goto label_fallthrough_0x1fd848;
    }
    ctx->pc = 0x1FD848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD848u;
        // 0x1fd84c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1fd848:
    ctx->pc = 0x1FD850u;
}
