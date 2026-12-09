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

// Function: sub_001FB4A8
// Address: 0x1fb4a8 - 0x1fb630
void sub_001FB4A8_0x1fb4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB4A8_0x1fb4a8");
#endif

    switch (ctx->pc) {
        case 0x1fb4fcu: goto label_1fb4fc;
        case 0x1fb510u: goto label_1fb510;
        case 0x1fb54cu: goto label_1fb54c;
        case 0x1fb55cu: goto label_1fb55c;
        case 0x1fb574u: goto label_1fb574;
        case 0x1fb578u: goto label_1fb578;
        case 0x1fb5b4u: goto label_1fb5b4;
        case 0x1fb5d8u: goto label_1fb5d8;
        case 0x1fb5ecu: goto label_1fb5ec;
        case 0x1fb5f4u: goto label_1fb5f4;
        case 0x1fb610u: goto label_1fb610;
        case 0x1fb628u: goto label_1fb628;
        default: break;
    }

    ctx->pc = 0x1fb4a8u;

    // 0x1fb4a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fb4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fb4ac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fb4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fb4b0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fb4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fb4b4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fb4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fb4b8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1fb4b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb4bc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fb4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1fb4c0: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fb4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1fb4c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fb4c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb4c8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1fb4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1fb4cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fb4ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb4d0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fb4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fb4d4: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1fb4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1fb4d8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1fb4d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb4dc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1fb4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1fb4e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1fb4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb4e4: 0xdc8f0010  ld          $t7, 0x10($a0)
    ctx->pc = 0x1fb4e4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fb4e8: 0xf78fa  dsrl        $t7, $t7, 3
    ctx->pc = 0x1fb4e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 3);
    // 0x1fb4ec: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1fb4ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1fb4f0: 0xf903c  dsll32      $s2, $t7, 0
    ctx->pc = 0x1fb4f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb4f4: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB4F4u;
    SET_GPR_U32(ctx, 31, 0x1FB4FCu);
    ctx->pc = 0x1FB4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB4F4u;
    // 0x1fb4f8: 0x31e400ff  andi        $a0, $t7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB4F4u, 0x1FB4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4FCu;
label_1fb4fc:
    // 0x1fb4fc: 0x12903f  dsra32      $s2, $s2, 0
    ctx->pc = 0x1fb4fcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1fb500: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1fb500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fb504: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1FB504u;
    {
        const bool branch_taken_0x1fb504 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB504u;
        // 0x1fb508: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb504) {
            ctx->pc = 0x1FB588u;
            goto label_1fb588;
        }
    }
    ctx->pc = 0x1FB50Cu;
    // 0x1fb50c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1fb50cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb510:
    // 0x1fb510: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x1fb510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1fb514: 0x51c00018  beql        $t6, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FB514u;
    {
        const bool branch_taken_0x1fb514 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb514) {
            ctx->pc = 0x1FB518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB514u;
            // 0x1fb518: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB578u;
            goto label_1fb578;
        }
    }
    ctx->pc = 0x1FB51Cu;
    // 0x1fb51c: 0xde6f0010  ld          $t7, 0x10($s3)
    ctx->pc = 0x1fb51cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1fb520: 0xf78ba  dsrl        $t7, $t7, 2
    ctx->pc = 0x1fb520u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 2);
    // 0x1fb524: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1fb524u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1fb528: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fb528u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb52c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fb52cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fb530: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FB530u;
    {
        const bool branch_taken_0x1fb530 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB530u;
        // 0x1fb534: 0x22e7823  subu        $t7, $s1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb530) {
            ctx->pc = 0x1FB560u;
            goto label_1fb560;
        }
    }
    ctx->pc = 0x1FB538u;
    // 0x1fb538: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1fb538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1fb53c: 0x11f40008  beq         $t7, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB53Cu;
    {
        const bool branch_taken_0x1fb53c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        ctx->pc = 0x1FB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB53Cu;
        // 0x1fb540: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb53c) {
            ctx->pc = 0x1FB560u;
            goto label_1fb560;
        }
    }
    ctx->pc = 0x1FB544u;
    // 0x1fb544: 0xc07eb84  jal         func_1FAE10
    ctx->pc = 0x1FB544u;
    SET_GPR_U32(ctx, 31, 0x1FB54Cu);
    ctx->pc = 0x1FB548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB544u;
    // 0x1fb548: 0x1e0a02d  daddu       $s4, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE10u, 0x1FB544u, 0x1FB54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB54Cu;
label_1fb54c:
    // 0x1fb54c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fb54cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb550: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1fb550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fb554: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB554u;
    SET_GPR_U32(ctx, 31, 0x1FB55Cu);
    ctx->pc = 0x1FB558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB554u;
    // 0x1fb558: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB554u, 0x1FB55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB55Cu;
label_1fb55c:
    // 0x1fb55c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1fb55cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb560:
    // 0x1fb560: 0x1640001d  bnez        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FB560u;
    {
        const bool branch_taken_0x1fb560 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB560u;
        // 0x1fb564: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb560) {
            ctx->pc = 0x1FB5D8u;
            goto label_1fb5d8;
        }
    }
    ctx->pc = 0x1FB568u;
    // 0x1fb568: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1fb568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1fb56c: 0x55e00011  bnel        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FB56Cu;
    {
        const bool branch_taken_0x1fb56c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb56c) {
            ctx->pc = 0x1FB570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB56Cu;
            // 0x1fb570: 0x8ecd0000  lw          $t5, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB5B4u;
            goto label_1fb5b4;
        }
    }
    ctx->pc = 0x1FB574u;
label_1fb574:
    // 0x1fb574: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1fb574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb578:
    // 0x1fb578: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x1fb578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1fb57c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1fb57cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1fb580: 0x15c0ffe3  bnez        $t6, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1FB580u;
    {
        const bool branch_taken_0x1fb580 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB580u;
        // 0x1fb584: 0x25f10004  addiu       $s1, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb580) {
            ctx->pc = 0x1FB510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb510;
        }
    }
    ctx->pc = 0x1FB588u;
label_1fb588:
    // 0x1fb588: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fb588u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb58c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fb58cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fb590: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fb590u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb594: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fb594u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fb598: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fb598u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb59c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fb59cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fb5a0: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1fb5a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fb5a4: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1fb5a4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1fb5a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1fb5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fb5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5ACu;
        // 0x1fb5b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB5B4u;
label_1fb5b4:
    // 0x1fb5b4: 0x51a0fff0  beql        $t5, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1FB5B4u;
    {
        const bool branch_taken_0x1fb5b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb5b4) {
            ctx->pc = 0x1FB5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB5B4u;
            // 0x1fb5b8: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb578;
        }
    }
    ctx->pc = 0x1FB5BCu;
    // 0x1fb5bc: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1fb5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1fb5c0: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1fb5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1fb5c4: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1fb5c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1fb5c8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1fb5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1fb5cc: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1fb5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1fb5d0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1FB5D0u;
    {
        const bool branch_taken_0x1fb5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5D0u;
        // 0x1fb5d4: 0xadd10008  sw          $s1, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb5d0) {
            ctx->pc = 0x1FB574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb574;
        }
    }
    ctx->pc = 0x1FB5D8u;
label_1fb5d8:
    // 0x1fb5d8: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x1fb5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1fb5dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1fb5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb5e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fb5e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb5e4: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB5E4u;
    SET_GPR_U32(ctx, 31, 0x1FB5ECu);
    ctx->pc = 0x1FB5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5E4u;
    // 0x1fb5e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB5E4u, 0x1FB5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5ECu;
label_1fb5ec:
    // 0x1fb5ec: 0xc07ea12  jal         func_1FA848
    ctx->pc = 0x1FB5ECu;
    SET_GPR_U32(ctx, 31, 0x1FB5F4u);
    ctx->pc = 0x1FB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5ECu;
    // 0x1fb5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA848u, 0x1FB5ECu, 0x1FB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5F4u;
label_1fb5f4:
    // 0x1fb5f4: 0x2c4f0004  sltiu       $t7, $v0, 0x4
    ctx->pc = 0x1fb5f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1fb5f8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FB5F8u;
    {
        const bool branch_taken_0x1fb5f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5F8u;
        // 0x1fb5fc: 0x278c0  sll         $t7, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb5f8) {
            ctx->pc = 0x1FB628u;
            goto label_1fb628;
        }
    }
    ctx->pc = 0x1FB600u;
    // 0x1fb600: 0x1f77814  dsllv       $t7, $s7, $t7
    ctx->pc = 0x1fb600u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x1fb604: 0x65efffff  daddiu      $t7, $t7, -0x1
    ctx->pc = 0x1fb604u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)4294967295);
    // 0x1fb608: 0xf103c  dsll32      $v0, $t7, 0
    ctx->pc = 0x1fb608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb60c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1fb60cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1fb610:
    // 0x1fb610: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1fb610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb614: 0x1e27824  and         $t7, $t7, $v0
    ctx->pc = 0x1fb614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 2));
    // 0x1fb618: 0x51e0ffd7  beql        $t7, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1FB618u;
    {
        const bool branch_taken_0x1fb618 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb618) {
            ctx->pc = 0x1FB61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB618u;
            // 0x1fb61c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb578;
        }
    }
    ctx->pc = 0x1FB620u;
    // 0x1fb620: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1FB620u;
    {
        const bool branch_taken_0x1fb620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB620u;
        // 0x1fb624: 0x8ecd0000  lw          $t5, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb620) {
            ctx->pc = 0x1FB5B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb5b4;
        }
    }
    ctx->pc = 0x1FB628u;
label_1fb628:
    // 0x1fb628: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1FB628u;
    {
        const bool branch_taken_0x1fb628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB628u;
        // 0x1fb62c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb628) {
            ctx->pc = 0x1FB610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb610;
        }
    }
    ctx->pc = 0x1FB630u;
}
