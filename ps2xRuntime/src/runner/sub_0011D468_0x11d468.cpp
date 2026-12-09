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

// Function: sub_0011D468
// Address: 0x11d468 - 0x11d5b0
void sub_0011D468_0x11d468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D468_0x11d468");
#endif

    switch (ctx->pc) {
        case 0x11d468u: goto label_11d468;
        case 0x11d46cu: goto label_11d46c;
        case 0x11d470u: goto label_11d470;
        case 0x11d474u: goto label_11d474;
        case 0x11d478u: goto label_11d478;
        case 0x11d47cu: goto label_11d47c;
        case 0x11d480u: goto label_11d480;
        case 0x11d484u: goto label_11d484;
        case 0x11d488u: goto label_11d488;
        case 0x11d48cu: goto label_11d48c;
        case 0x11d490u: goto label_11d490;
        case 0x11d494u: goto label_11d494;
        case 0x11d498u: goto label_11d498;
        case 0x11d49cu: goto label_11d49c;
        case 0x11d4a0u: goto label_11d4a0;
        case 0x11d4a4u: goto label_11d4a4;
        case 0x11d4a8u: goto label_11d4a8;
        case 0x11d4acu: goto label_11d4ac;
        case 0x11d4b0u: goto label_11d4b0;
        case 0x11d4b4u: goto label_11d4b4;
        case 0x11d4b8u: goto label_11d4b8;
        case 0x11d4bcu: goto label_11d4bc;
        case 0x11d4c0u: goto label_11d4c0;
        case 0x11d4c4u: goto label_11d4c4;
        case 0x11d4c8u: goto label_11d4c8;
        case 0x11d4ccu: goto label_11d4cc;
        case 0x11d4d0u: goto label_11d4d0;
        case 0x11d4d4u: goto label_11d4d4;
        case 0x11d4d8u: goto label_11d4d8;
        case 0x11d4dcu: goto label_11d4dc;
        case 0x11d4e0u: goto label_11d4e0;
        case 0x11d4e4u: goto label_11d4e4;
        case 0x11d4e8u: goto label_11d4e8;
        case 0x11d4ecu: goto label_11d4ec;
        case 0x11d4f0u: goto label_11d4f0;
        case 0x11d4f4u: goto label_11d4f4;
        case 0x11d4f8u: goto label_11d4f8;
        case 0x11d4fcu: goto label_11d4fc;
        case 0x11d500u: goto label_11d500;
        case 0x11d504u: goto label_11d504;
        case 0x11d508u: goto label_11d508;
        case 0x11d50cu: goto label_11d50c;
        case 0x11d510u: goto label_11d510;
        case 0x11d514u: goto label_11d514;
        case 0x11d518u: goto label_11d518;
        case 0x11d51cu: goto label_11d51c;
        case 0x11d520u: goto label_11d520;
        case 0x11d524u: goto label_11d524;
        case 0x11d528u: goto label_11d528;
        case 0x11d52cu: goto label_11d52c;
        case 0x11d530u: goto label_11d530;
        case 0x11d534u: goto label_11d534;
        case 0x11d538u: goto label_11d538;
        case 0x11d53cu: goto label_11d53c;
        case 0x11d540u: goto label_11d540;
        case 0x11d544u: goto label_11d544;
        case 0x11d548u: goto label_11d548;
        case 0x11d54cu: goto label_11d54c;
        case 0x11d550u: goto label_11d550;
        case 0x11d554u: goto label_11d554;
        case 0x11d558u: goto label_11d558;
        case 0x11d55cu: goto label_11d55c;
        case 0x11d560u: goto label_11d560;
        case 0x11d564u: goto label_11d564;
        case 0x11d568u: goto label_11d568;
        case 0x11d56cu: goto label_11d56c;
        case 0x11d570u: goto label_11d570;
        case 0x11d574u: goto label_11d574;
        case 0x11d578u: goto label_11d578;
        case 0x11d57cu: goto label_11d57c;
        case 0x11d580u: goto label_11d580;
        case 0x11d584u: goto label_11d584;
        case 0x11d588u: goto label_11d588;
        case 0x11d58cu: goto label_11d58c;
        case 0x11d590u: goto label_11d590;
        case 0x11d594u: goto label_11d594;
        case 0x11d598u: goto label_11d598;
        case 0x11d59cu: goto label_11d59c;
        case 0x11d5a0u: goto label_11d5a0;
        case 0x11d5a4u: goto label_11d5a4;
        case 0x11d5a8u: goto label_11d5a8;
        case 0x11d5acu: goto label_11d5ac;
        default: break;
    }

    ctx->pc = 0x11d468u;

label_11d468:
    // 0x11d468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_11d46c:
    // 0x11d46c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_11d470:
    // 0x11d470: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11d470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_11d474:
    // 0x11d474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11d478:
    // 0x11d478: 0xc041c66  jal         func_107198
label_11d47c:
    if (ctx->pc == 0x11D47Cu) {
        ctx->pc = 0x11D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D478u;
        // 0x11d47c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D480u;
        goto label_11d480;
    }
    ctx->pc = 0x11D478u;
    SET_GPR_U32(ctx, 31, 0x11D480u);
    ctx->pc = 0x11D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D478u;
    // 0x11d47c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11D478u, 0x11D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D480u;
label_11d480:
    // 0x11d480: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x11d480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11d484:
    // 0x11d484: 0xc05951e  jal         func_165478
label_11d488:
    if (ctx->pc == 0x11D488u) {
        ctx->pc = 0x11D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D484u;
        // 0x11d488: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D48Cu;
        goto label_11d48c;
    }
    ctx->pc = 0x11D484u;
    SET_GPR_U32(ctx, 31, 0x11D48Cu);
    ctx->pc = 0x11D488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D484u;
    // 0x11d488: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11D484u, 0x11D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D48Cu;
label_11d48c:
    // 0x11d48c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11d48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_11d490:
    // 0x11d490: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11d494:
    // 0x11d494: 0x24a57010  addiu       $a1, $a1, 0x7010
    ctx->pc = 0x11d494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28688));
label_11d498:
    // 0x11d498: 0xc0594e8  jal         func_1653A0
label_11d49c:
    if (ctx->pc == 0x11D49Cu) {
        ctx->pc = 0x11D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D498u;
        // 0x11d49c: 0x24847020  addiu       $a0, $a0, 0x7020 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D4A0u;
        goto label_11d4a0;
    }
    ctx->pc = 0x11D498u;
    SET_GPR_U32(ctx, 31, 0x11D4A0u);
    ctx->pc = 0x11D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D498u;
    // 0x11d49c: 0x24847020  addiu       $a0, $a0, 0x7020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D498u, 0x11D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4A0u;
label_11d4a0:
    // 0x11d4a0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x11d4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11d4a4:
    // 0x11d4a4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11d4a8:
    // 0x11d4a8: 0xc0594e8  jal         func_1653A0
label_11d4ac:
    if (ctx->pc == 0x11D4ACu) {
        ctx->pc = 0x11D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4A8u;
        // 0x11d4ac: 0x24847030  addiu       $a0, $a0, 0x7030 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D4B0u;
        goto label_11d4b0;
    }
    ctx->pc = 0x11D4A8u;
    SET_GPR_U32(ctx, 31, 0x11D4B0u);
    ctx->pc = 0x11D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D4A8u;
    // 0x11d4ac: 0x24847030  addiu       $a0, $a0, 0x7030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D4A8u, 0x11D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4B0u;
label_11d4b0:
    // 0x11d4b0: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x11d4b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_11d4b4:
    // 0x11d4b4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11d4b8:
    // 0x11d4b8: 0xc0594e8  jal         func_1653A0
label_11d4bc:
    if (ctx->pc == 0x11D4BCu) {
        ctx->pc = 0x11D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4B8u;
        // 0x11d4bc: 0x24847048  addiu       $a0, $a0, 0x7048 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D4C0u;
        goto label_11d4c0;
    }
    ctx->pc = 0x11D4B8u;
    SET_GPR_U32(ctx, 31, 0x11D4C0u);
    ctx->pc = 0x11D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D4B8u;
    // 0x11d4bc: 0x24847048  addiu       $a0, $a0, 0x7048 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D4B8u, 0x11D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4C0u;
label_11d4c0:
    // 0x11d4c0: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x11d4c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_11d4c4:
    // 0x11d4c4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11d4c8:
    // 0x11d4c8: 0xc0594e8  jal         func_1653A0
label_11d4cc:
    if (ctx->pc == 0x11D4CCu) {
        ctx->pc = 0x11D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4C8u;
        // 0x11d4cc: 0x24847060  addiu       $a0, $a0, 0x7060 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D4D0u;
        goto label_11d4d0;
    }
    ctx->pc = 0x11D4C8u;
    SET_GPR_U32(ctx, 31, 0x11D4D0u);
    ctx->pc = 0x11D4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D4C8u;
    // 0x11d4cc: 0x24847060  addiu       $a0, $a0, 0x7060 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D4C8u, 0x11D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4D0u;
label_11d4d0:
    // 0x11d4d0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x11d4d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11d4d4:
    // 0x11d4d4: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x11d4d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_11d4d8:
    // 0x11d4d8: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_11d4dc:
    if (ctx->pc == 0x11D4DCu) {
        ctx->pc = 0x11D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4D8u;
        // 0x11d4dc: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D4E0u;
        goto label_11d4e0;
    }
    ctx->pc = 0x11D4D8u;
    {
        const bool branch_taken_0x11d4d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4D8u;
        // 0x11d4dc: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d4d8) {
            ctx->pc = 0x11D52Cu;
            goto label_11d52c;
        }
    }
    ctx->pc = 0x11D4E0u;
label_11d4e0:
    // 0x11d4e0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11d4e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
label_11d4e4:
    // 0x11d4e4: 0x25ce7074  addiu       $t6, $t6, 0x7074
    ctx->pc = 0x11d4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28788));
label_11d4e8:
    // 0x11d4e8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11d4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_11d4ec:
    // 0x11d4ec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11d4ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_11d4f0:
    // 0x11d4f0: 0x1a00008  jr          $t5
label_11d4f4:
    if (ctx->pc == 0x11D4F4u) {
        ctx->pc = 0x11D4F8u;
        goto label_11d4f8;
    }
    ctx->pc = 0x11D4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11D4F8u: goto label_11d4f8;
            case 0x11D52Cu: goto label_11d52c;
            case 0x11D540u: goto label_11d540;
            case 0x11D564u: goto label_11d564;
            case 0x11D590u: goto label_11d590;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D4F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11D4F8u;
label_11d4f8:
    // 0x11d4f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d4f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_11d4fc:
    // 0x11d4fc: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x11d4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_11d500:
    // 0x11d500: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x11d500u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11d504:
    // 0x11d504: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x11d504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_11d508:
    // 0x11d508: 0x40f809  jalr        $v0
label_11d50c:
    if (ctx->pc == 0x11D50Cu) {
        ctx->pc = 0x11D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D508u;
        // 0x11d50c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D510u;
        goto label_11d510;
    }
    ctx->pc = 0x11D508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11D510u);
        ctx->pc = 0x11D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D508u;
        // 0x11d50c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D508u, 0x11D510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11D510u;
label_11d510:
    // 0x11d510: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_11d514:
    if (ctx->pc == 0x11D514u) {
        ctx->pc = 0x11D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D510u;
        // 0x11d514: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D518u;
        goto label_11d518;
    }
    ctx->pc = 0x11D510u;
    {
        const bool branch_taken_0x11d510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d510) {
            ctx->pc = 0x11D514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D510u;
            // 0x11d514: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D530u;
            goto label_11d530;
        }
    }
    ctx->pc = 0x11D518u;
label_11d518:
    // 0x11d518: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x11d518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_11d51c:
    // 0x11d51c: 0xc04b790  jal         func_12DE40
label_11d520:
    if (ctx->pc == 0x11D520u) {
        ctx->pc = 0x11D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D51Cu;
        // 0x11d520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D524u;
        goto label_11d524;
    }
    ctx->pc = 0x11D51Cu;
    SET_GPR_U32(ctx, 31, 0x11D524u);
    ctx->pc = 0x11D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D51Cu;
    // 0x11d520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x11D51Cu, 0x11D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D524u;
label_11d524:
    // 0x11d524: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11d524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11d528:
    // 0x11d528: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11d528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_11d52c:
    // 0x11d52c: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x11d52cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_11d530:
    // 0x11d530: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_11d534:
    // 0x11d534: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d534u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11d538:
    // 0x11d538: 0x3e00008  jr          $ra
label_11d53c:
    if (ctx->pc == 0x11D53Cu) {
        ctx->pc = 0x11D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D538u;
        // 0x11d53c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D540u;
        goto label_11d540;
    }
    ctx->pc = 0x11D538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D538u;
        // 0x11d53c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D540u;
label_11d540:
    // 0x11d540: 0xc04b75e  jal         func_12DD78
label_11d544:
    if (ctx->pc == 0x11D544u) {
        ctx->pc = 0x11D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D540u;
        // 0x11d544: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D548u;
        goto label_11d548;
    }
    ctx->pc = 0x11D540u;
    SET_GPR_U32(ctx, 31, 0x11D548u);
    ctx->pc = 0x11D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D540u;
    // 0x11d544: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11D540u, 0x11D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D548u;
label_11d548:
    // 0x11d548: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x11d548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_11d54c:
    // 0x11d54c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11d54cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11d550:
    // 0x11d550: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x11d550u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
label_11d554:
    // 0x11d554: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x11d554u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_11d558:
    // 0x11d558: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
label_11d55c:
    if (ctx->pc == 0x11D55Cu) {
        ctx->pc = 0x11D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D558u;
        // 0x11d55c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D560u;
        goto label_11d560;
    }
    ctx->pc = 0x11D558u;
    {
        const bool branch_taken_0x11d558 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D558u;
        // 0x11d55c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d558) {
            ctx->pc = 0x11D52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d52c;
        }
    }
    ctx->pc = 0x11D560u;
label_11d560:
    // 0x11d560: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11d560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_11d564:
    // 0x11d564: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x11d564u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_11d568:
    // 0x11d568: 0x51e0fff1  beql        $t7, $zero, . + 4 + (-0xF << 2)
label_11d56c:
    if (ctx->pc == 0x11D56Cu) {
        ctx->pc = 0x11D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D568u;
        // 0x11d56c: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D570u;
        goto label_11d570;
    }
    ctx->pc = 0x11D568u;
    {
        const bool branch_taken_0x11d568 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d568) {
            ctx->pc = 0x11D56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D568u;
            // 0x11d56c: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d530;
        }
    }
    ctx->pc = 0x11D570u;
label_11d570:
    // 0x11d570: 0xc04b75e  jal         func_12DD78
label_11d574:
    if (ctx->pc == 0x11D574u) {
        ctx->pc = 0x11D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D570u;
        // 0x11d574: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D578u;
        goto label_11d578;
    }
    ctx->pc = 0x11D570u;
    SET_GPR_U32(ctx, 31, 0x11D578u);
    ctx->pc = 0x11D574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D570u;
    // 0x11d574: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11D570u, 0x11D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D578u;
label_11d578:
    // 0x11d578: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x11d578u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_11d57c:
    // 0x11d57c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11d57cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11d580:
    // 0x11d580: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x11d580u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_11d584:
    // 0x11d584: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x11d584u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_11d588:
    // 0x11d588: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_11d58c:
    if (ctx->pc == 0x11D58Cu) {
        ctx->pc = 0x11D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D588u;
        // 0x11d58c: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D590u;
        goto label_11d590;
    }
    ctx->pc = 0x11D588u;
    {
        const bool branch_taken_0x11d588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D588u;
        // 0x11d58c: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d588) {
            ctx->pc = 0x11D52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d52c;
        }
    }
    ctx->pc = 0x11D590u;
label_11d590:
    // 0x11d590: 0xc04b75e  jal         func_12DD78
label_11d594:
    if (ctx->pc == 0x11D594u) {
        ctx->pc = 0x11D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D590u;
        // 0x11d594: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D598u;
        goto label_11d598;
    }
    ctx->pc = 0x11D590u;
    SET_GPR_U32(ctx, 31, 0x11D598u);
    ctx->pc = 0x11D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D590u;
    // 0x11d594: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11D590u, 0x11D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D598u;
label_11d598:
    // 0x11d598: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
label_11d59c:
    if (ctx->pc == 0x11D59Cu) {
        ctx->pc = 0x11D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D598u;
        // 0x11d59c: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D5A0u;
        goto label_11d5a0;
    }
    ctx->pc = 0x11D598u;
    {
        const bool branch_taken_0x11d598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d598) {
            ctx->pc = 0x11D59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D598u;
            // 0x11d59c: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d530;
        }
    }
    ctx->pc = 0x11D5A0u;
label_11d5a0:
    // 0x11d5a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11d5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11d5a4:
    // 0x11d5a4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x11d5a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_11d5a8:
    // 0x11d5a8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_11d5ac:
    if (ctx->pc == 0x11D5ACu) {
        ctx->pc = 0x11D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5A8u;
        // 0x11d5ac: 0xa20f0005  sb          $t7, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D5B0u;
        goto label_fallthrough_0x11d5a8;
    }
    ctx->pc = 0x11D5A8u;
    {
        const bool branch_taken_0x11d5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5A8u;
        // 0x11d5ac: 0xa20f0005  sb          $t7, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d5a8) {
            ctx->pc = 0x11D588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d588;
        }
    }
label_fallthrough_0x11d5a8:
    ctx->pc = 0x11D5B0u;
}
