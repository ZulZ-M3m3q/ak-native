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

// Function: sub_0013E470
// Address: 0x13e470 - 0x13e6d8
void sub_0013E470_0x13e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E470_0x13e470");
#endif

    switch (ctx->pc) {
        case 0x13e4a8u: goto label_13e4a8;
        case 0x13e4c0u: goto label_13e4c0;
        case 0x13e4c8u: goto label_13e4c8;
        case 0x13e4d8u: goto label_13e4d8;
        case 0x13e4e8u: goto label_13e4e8;
        case 0x13e4f0u: goto label_13e4f0;
        case 0x13e500u: goto label_13e500;
        case 0x13e510u: goto label_13e510;
        case 0x13e520u: goto label_13e520;
        case 0x13e52cu: goto label_13e52c;
        case 0x13e544u: goto label_13e544;
        case 0x13e55cu: goto label_13e55c;
        case 0x13e564u: goto label_13e564;
        case 0x13e578u: goto label_13e578;
        case 0x13e580u: goto label_13e580;
        case 0x13e588u: goto label_13e588;
        case 0x13e590u: goto label_13e590;
        case 0x13e598u: goto label_13e598;
        case 0x13e5a0u: goto label_13e5a0;
        case 0x13e5b0u: goto label_13e5b0;
        case 0x13e5c0u: goto label_13e5c0;
        case 0x13e5d0u: goto label_13e5d0;
        case 0x13e5dcu: goto label_13e5dc;
        case 0x13e5f0u: goto label_13e5f0;
        case 0x13e620u: goto label_13e620;
        case 0x13e648u: goto label_13e648;
        case 0x13e658u: goto label_13e658;
        case 0x13e678u: goto label_13e678;
        case 0x13e690u: goto label_13e690;
        case 0x13e6b0u: goto label_13e6b0;
        case 0x13e6bcu: goto label_13e6bc;
        default: break;
    }

    ctx->pc = 0x13e470u;

    // 0x13e470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13e470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13e474: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x13e474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x13e478: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x13e478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x13e47c: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x13e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x13e480: 0x2c4f0007  sltiu       $t7, $v0, 0x7
    ctx->pc = 0x13e480u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x13e484: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x13E484u;
    {
        const bool branch_taken_0x13e484 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E484u;
        // 0x13e488: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e484) {
            ctx->pc = 0x13E4D8u;
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E48Cu;
    // 0x13e48c: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x13e48cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x13e490: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x13e490u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13e494: 0x25cef518  addiu       $t6, $t6, -0xAE8
    ctx->pc = 0x13e494u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964504));
    // 0x13e498: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13e498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13e49c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13e49cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13e4a0: 0x1a00008  jr          $t5
    ctx->pc = 0x13E4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13E4A8u: goto label_13e4a8;
            case 0x13E4D8u: goto label_13e4d8;
            case 0x13E4E8u: goto label_13e4e8;
            case 0x13E598u: goto label_13e598;
            case 0x13E5F8u: goto label_13e5f8;
            case 0x13E6B0u: goto label_13e6b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E4A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13E4A8u;
label_13e4a8:
    // 0x13e4a8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x13e4a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e4ac: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x13e4acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x13e4b0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x13e4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13e4b4: 0x24c6a780  addiu       $a2, $a2, -0x5880
    ctx->pc = 0x13e4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944640));
    // 0x13e4b8: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x13E4B8u;
    SET_GPR_U32(ctx, 31, 0x13E4C0u);
    ctx->pc = 0x13E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4B8u;
    // 0x13e4bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x13E4B8u, 0x13E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4C0u;
label_13e4c0:
    // 0x13e4c0: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x13E4C0u;
    SET_GPR_U32(ctx, 31, 0x13E4C8u);
    ctx->pc = 0x13E4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4C0u;
    // 0x13e4c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x13E4C0u, 0x13E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4C8u;
label_13e4c8:
    // 0x13e4c8: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x13e4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x13e4cc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13e4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13e4d0: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x13e4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x13e4d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13e4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13e4d8:
    // 0x13e4d8: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x13e4d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13e4dc: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x13e4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13e4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x13E4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E4E0u;
        // 0x13e4e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E4E8u;
label_13e4e8:
    // 0x13e4e8: 0xc043440  jal         func_10D100
    ctx->pc = 0x13E4E8u;
    SET_GPR_U32(ctx, 31, 0x13E4F0u);
    ctx->pc = 0x13E4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4E8u;
    // 0x13e4ec: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D100u, 0x13E4E8u, 0x13E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4F0u;
label_13e4f0:
    // 0x13e4f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E4F0u;
    {
        const bool branch_taken_0x13e4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e4f0) {
            ctx->pc = 0x13E508u;
            goto label_13e508;
        }
    }
    ctx->pc = 0x13E4F8u;
    // 0x13e4f8: 0xc043420  jal         func_10D080
    ctx->pc = 0x13E4F8u;
    SET_GPR_U32(ctx, 31, 0x13E500u);
    ctx->pc = 0x13E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4F8u;
    // 0x13e4fc: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x13E4F8u, 0x13E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E500u;
label_13e500:
    // 0x13e500: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x13E500u;
    {
        const bool branch_taken_0x13e500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e500) {
            ctx->pc = 0x13E504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E500u;
            // 0x13e504: 0x8e020040  lw          $v0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E508u;
label_13e508:
    // 0x13e508: 0xc043440  jal         func_10D100
    ctx->pc = 0x13E508u;
    SET_GPR_U32(ctx, 31, 0x13E510u);
    ctx->pc = 0x13E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E508u;
    // 0x13e50c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D100u, 0x13E508u, 0x13E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E510u;
label_13e510:
    // 0x13e510: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x13E510u;
    {
        const bool branch_taken_0x13e510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e510) {
            ctx->pc = 0x13E578u;
            goto label_13e578;
        }
    }
    ctx->pc = 0x13E518u;
    // 0x13e518: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x13E518u;
    SET_GPR_U32(ctx, 31, 0x13E520u);
    ctx->pc = 0x13E51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E518u;
    // 0x13e51c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x13E518u, 0x13E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E520u;
label_13e520:
    // 0x13e520: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x13e520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x13e524: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13E524u;
    SET_GPR_U32(ctx, 31, 0x13E52Cu);
    ctx->pc = 0x13E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E524u;
    // 0x13e528: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13E524u, 0x13E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E52Cu;
label_13e52c:
    // 0x13e52c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x13e52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x13e530: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E530u;
    {
        const bool branch_taken_0x13e530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E530u;
        // 0x13e534: 0x3c060038  lui         $a2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e530) {
            ctx->pc = 0x13E548u;
            goto label_13e548;
        }
    }
    ctx->pc = 0x13E538u;
    // 0x13e538: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x13e538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x13e53c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x13E53Cu;
    SET_GPR_U32(ctx, 31, 0x13E544u);
    ctx->pc = 0x13E540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E53Cu;
    // 0x13e540: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x13E53Cu, 0x13E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E544u;
label_13e544:
    // 0x13e544: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x13e544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_13e548:
    // 0x13e548: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x13e548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13e54c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13e54cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e550: 0x24c6a788  addiu       $a2, $a2, -0x5878
    ctx->pc = 0x13e550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944648));
    // 0x13e554: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x13E554u;
    SET_GPR_U32(ctx, 31, 0x13E55Cu);
    ctx->pc = 0x13E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E554u;
    // 0x13e558: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x13E554u, 0x13E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E55Cu;
label_13e55c:
    // 0x13e55c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x13E55Cu;
    SET_GPR_U32(ctx, 31, 0x13E564u);
    ctx->pc = 0x13E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E55Cu;
    // 0x13e560: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x13E55Cu, 0x13E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E564u;
label_13e564:
    // 0x13e564: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x13e564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x13e568: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x13e568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13e56c: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x13e56cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x13e570: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x13E570u;
    {
        const bool branch_taken_0x13e570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E570u;
        // 0x13e574: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e570) {
            ctx->pc = 0x13E4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E578u;
label_13e578:
    // 0x13e578: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13E578u;
    SET_GPR_U32(ctx, 31, 0x13E580u);
    ctx->pc = 0x13E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E578u;
    // 0x13e57c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13E578u, 0x13E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E580u;
label_13e580:
    // 0x13e580: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13e580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13e584: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x13e584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13e588:
    // 0x13e588: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x13E588u;
    {
        const bool branch_taken_0x13e588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E588u;
        // 0x13e58c: 0xae0f0040  sw          $t7, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e588) {
            ctx->pc = 0x13E4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E590u;
label_13e590:
    // 0x13e590: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x13E590u;
    {
        const bool branch_taken_0x13e590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E590u;
        // 0x13e594: 0x8e020040  lw          $v0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e590) {
            ctx->pc = 0x13E4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E598u;
label_13e598:
    // 0x13e598: 0xc043440  jal         func_10D100
    ctx->pc = 0x13E598u;
    SET_GPR_U32(ctx, 31, 0x13E5A0u);
    ctx->pc = 0x13E59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E598u;
    // 0x13e59c: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D100u, 0x13E598u, 0x13E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5A0u;
label_13e5a0:
    // 0x13e5a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E5A0u;
    {
        const bool branch_taken_0x13e5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e5a0) {
            ctx->pc = 0x13E5B8u;
            goto label_13e5b8;
        }
    }
    ctx->pc = 0x13E5A8u;
    // 0x13e5a8: 0xc043420  jal         func_10D080
    ctx->pc = 0x13E5A8u;
    SET_GPR_U32(ctx, 31, 0x13E5B0u);
    ctx->pc = 0x13E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E5A8u;
    // 0x13e5ac: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x13E5A8u, 0x13E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5B0u;
label_13e5b0:
    // 0x13e5b0: 0x5040ffc9  beql        $v0, $zero, . + 4 + (-0x37 << 2)
    ctx->pc = 0x13E5B0u;
    {
        const bool branch_taken_0x13e5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e5b0) {
            ctx->pc = 0x13E5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E5B0u;
            // 0x13e5b4: 0x8e020040  lw          $v0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E5B8u;
label_13e5b8:
    // 0x13e5b8: 0xc043440  jal         func_10D100
    ctx->pc = 0x13E5B8u;
    SET_GPR_U32(ctx, 31, 0x13E5C0u);
    ctx->pc = 0x13E5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E5B8u;
    // 0x13e5bc: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D100u, 0x13E5B8u, 0x13E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5C0u;
label_13e5c0:
    // 0x13e5c0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x13E5C0u;
    {
        const bool branch_taken_0x13e5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e5c0) {
            ctx->pc = 0x13E578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e578;
        }
    }
    ctx->pc = 0x13E5C8u;
    // 0x13e5c8: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x13E5C8u;
    SET_GPR_U32(ctx, 31, 0x13E5D0u);
    ctx->pc = 0x13E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E5C8u;
    // 0x13e5cc: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x13E5C8u, 0x13E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5D0u;
label_13e5d0:
    // 0x13e5d0: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x13e5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x13e5d4: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13E5D4u;
    SET_GPR_U32(ctx, 31, 0x13E5DCu);
    ctx->pc = 0x13E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E5D4u;
    // 0x13e5d8: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13E5D4u, 0x13E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5DCu;
label_13e5dc:
    // 0x13e5dc: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x13e5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x13e5e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E5E0u;
    {
        const bool branch_taken_0x13e5e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5E0u;
        // 0x13e5e4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e5e0) {
            ctx->pc = 0x13E5F0u;
            goto label_13e5f0;
        }
    }
    ctx->pc = 0x13E5E8u;
    // 0x13e5e8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x13E5E8u;
    SET_GPR_U32(ctx, 31, 0x13E5F0u);
    ctx->pc = 0x13E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E5E8u;
    // 0x13e5ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x13E5E8u, 0x13E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5F0u;
label_13e5f0:
    // 0x13e5f0: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x13e5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13e5f4: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x13e5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
label_13e5f8:
    // 0x13e5f8: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x13e5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x13e5fc: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x13E5FCu;
    {
        const bool branch_taken_0x13e5fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5FCu;
        // 0x13e600: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e5fc) {
            ctx->pc = 0x13E64Cu;
            goto label_13e64c;
        }
    }
    ctx->pc = 0x13E604u;
    // 0x13e604: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x13e604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x13e608: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x13E608u;
    {
        const bool branch_taken_0x13e608 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E608u;
        // 0x13e60c: 0x27a60042  addiu       $a2, $sp, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e608) {
            ctx->pc = 0x13E648u;
            goto label_13e648;
        }
    }
    ctx->pc = 0x13E610u;
    // 0x13e610: 0xa7a00042  sh          $zero, 0x42($sp)
    ctx->pc = 0x13e610u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x13e614: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x13e614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13e618: 0xc0604aa  jal         func_1812A8
    ctx->pc = 0x13E618u;
    SET_GPR_U32(ctx, 31, 0x13E620u);
    ctx->pc = 0x13E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E618u;
    // 0x13e61c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1812A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1812A8u, 0x13E618u, 0x13E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E620u;
label_13e620:
    // 0x13e620: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x13E620u;
    {
        const bool branch_taken_0x13e620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e620) {
            ctx->pc = 0x13E624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E620u;
            // 0x13e624: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E64Cu;
            goto label_13e64c;
        }
    }
    ctx->pc = 0x13E628u;
    // 0x13e628: 0x97af0042  lhu         $t7, 0x42($sp)
    ctx->pc = 0x13e628u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x13e62c: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x13e62cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13e630: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x13e630u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e634: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x13e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13e638: 0xae0e0040  sw          $t6, 0x40($s0)
    ctx->pc = 0x13e638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 14));
    // 0x13e63c: 0xa20d005c  sb          $t5, 0x5C($s0)
    ctx->pc = 0x13e63cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 13));
    // 0x13e640: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x13E640u;
    {
        const bool branch_taken_0x13e640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E640u;
        // 0x13e644: 0xae0f0050  sw          $t7, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e640) {
            ctx->pc = 0x13E4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E648u;
label_13e648:
    // 0x13e648: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13e648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_13e64c:
    // 0x13e64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e650: 0xc0805d4  jal         func_201750
    ctx->pc = 0x13E650u;
    SET_GPR_U32(ctx, 31, 0x13E658u);
    ctx->pc = 0x13E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E650u;
    // 0x13e654: 0x24a5a790  addiu       $a1, $a1, -0x5870 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x13E650u, 0x13E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E658u;
label_13e658:
    // 0x13e658: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13e658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e65c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x13e65cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x13e660: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x13e660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x13e664: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x13e664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x13e668: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E668u;
    {
        const bool branch_taken_0x13e668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e668) {
            ctx->pc = 0x13E66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E668u;
            // 0x13e66c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E680u;
            goto label_13e680;
        }
    }
    ctx->pc = 0x13E670u;
    // 0x13e670: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13E670u;
    SET_GPR_U32(ctx, 31, 0x13E678u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13E670u, 0x13E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E678u;
label_13e678:
    // 0x13e678: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x13e678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x13e67c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x13e67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_13e680:
    // 0x13e680: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E680u;
    {
        const bool branch_taken_0x13e680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e680) {
            ctx->pc = 0x13E684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E680u;
            // 0x13e684: 0xae000058  sw          $zero, 0x58($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E698u;
            goto label_13e698;
        }
    }
    ctx->pc = 0x13E688u;
    // 0x13e688: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13E688u;
    SET_GPR_U32(ctx, 31, 0x13E690u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13E688u, 0x13E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E690u;
label_13e690:
    // 0x13e690: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x13e690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x13e694: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x13e694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_13e698:
    // 0x13e698: 0xa200005c  sb          $zero, 0x5C($s0)
    ctx->pc = 0x13e698u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x13e69c: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13e69cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13e6a0: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x13e6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x13e6a4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13e6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13e6a8: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x13E6A8u;
    {
        const bool branch_taken_0x13e6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E6A8u;
        // 0x13e6ac: 0xadcf0054  sw          $t7, 0x54($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e6a8) {
            ctx->pc = 0x13E590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e590;
        }
    }
    ctx->pc = 0x13E6B0u;
label_13e6b0:
    // 0x13e6b0: 0x94840050  lhu         $a0, 0x50($a0)
    ctx->pc = 0x13e6b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x13e6b4: 0xc0604b6  jal         func_1812D8
    ctx->pc = 0x13E6B4u;
    SET_GPR_U32(ctx, 31, 0x13E6BCu);
    ctx->pc = 0x13E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E6B4u;
    // 0x13e6b8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1812D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1812D8u, 0x13E6B4u, 0x13E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6BCu;
label_13e6bc:
    // 0x13e6bc: 0x97ae0040  lhu         $t6, 0x40($sp)
    ctx->pc = 0x13e6bcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13e6c0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x13e6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13e6c4: 0x55cfff84  bnel        $t6, $t7, . + 4 + (-0x7C << 2)
    ctx->pc = 0x13E6C4u;
    {
        const bool branch_taken_0x13e6c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x13e6c4) {
            ctx->pc = 0x13E6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E6C4u;
            // 0x13e6c8: 0x8e020040  lw          $v0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e4d8;
        }
    }
    ctx->pc = 0x13E6CCu;
    // 0x13e6cc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x13e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13e6d0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x13E6D0u;
    {
        const bool branch_taken_0x13e6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E6D0u;
        // 0x13e6d4: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e6d0) {
            ctx->pc = 0x13E588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e588;
        }
    }
    ctx->pc = 0x13E6D8u;
}
