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

// Function: sub_0022C4C0
// Address: 0x22c4c0 - 0x22c598
void sub_0022C4C0_0x22c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C4C0_0x22c4c0");
#endif

    switch (ctx->pc) {
        case 0x22c4c0u: goto label_22c4c0;
        case 0x22c4c4u: goto label_22c4c4;
        case 0x22c4c8u: goto label_22c4c8;
        case 0x22c4ccu: goto label_22c4cc;
        case 0x22c4d0u: goto label_22c4d0;
        case 0x22c4d4u: goto label_22c4d4;
        case 0x22c4d8u: goto label_22c4d8;
        case 0x22c4dcu: goto label_22c4dc;
        case 0x22c4e0u: goto label_22c4e0;
        case 0x22c4e4u: goto label_22c4e4;
        case 0x22c4e8u: goto label_22c4e8;
        case 0x22c4ecu: goto label_22c4ec;
        case 0x22c4f0u: goto label_22c4f0;
        case 0x22c4f4u: goto label_22c4f4;
        case 0x22c4f8u: goto label_22c4f8;
        case 0x22c4fcu: goto label_22c4fc;
        case 0x22c500u: goto label_22c500;
        case 0x22c504u: goto label_22c504;
        case 0x22c508u: goto label_22c508;
        case 0x22c50cu: goto label_22c50c;
        case 0x22c510u: goto label_22c510;
        case 0x22c514u: goto label_22c514;
        case 0x22c518u: goto label_22c518;
        case 0x22c51cu: goto label_22c51c;
        case 0x22c520u: goto label_22c520;
        case 0x22c524u: goto label_22c524;
        case 0x22c528u: goto label_22c528;
        case 0x22c52cu: goto label_22c52c;
        case 0x22c530u: goto label_22c530;
        case 0x22c534u: goto label_22c534;
        case 0x22c538u: goto label_22c538;
        case 0x22c53cu: goto label_22c53c;
        case 0x22c540u: goto label_22c540;
        case 0x22c544u: goto label_22c544;
        case 0x22c548u: goto label_22c548;
        case 0x22c54cu: goto label_22c54c;
        case 0x22c550u: goto label_22c550;
        case 0x22c554u: goto label_22c554;
        case 0x22c558u: goto label_22c558;
        case 0x22c55cu: goto label_22c55c;
        case 0x22c560u: goto label_22c560;
        case 0x22c564u: goto label_22c564;
        case 0x22c568u: goto label_22c568;
        case 0x22c56cu: goto label_22c56c;
        case 0x22c570u: goto label_22c570;
        case 0x22c574u: goto label_22c574;
        case 0x22c578u: goto label_22c578;
        case 0x22c57cu: goto label_22c57c;
        case 0x22c580u: goto label_22c580;
        case 0x22c584u: goto label_22c584;
        case 0x22c588u: goto label_22c588;
        case 0x22c58cu: goto label_22c58c;
        case 0x22c590u: goto label_22c590;
        case 0x22c594u: goto label_22c594;
        default: break;
    }

    ctx->pc = 0x22c4c0u;

label_22c4c0:
    // 0x22c4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_22c4c4:
    // 0x22c4c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22c4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_22c4c8:
    // 0x22c4c8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x22c4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_22c4cc:
    // 0x22c4cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_22c4d0:
    // 0x22c4d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22c4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22c4d4:
    // 0x22c4d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c4d8:
    // 0x22c4d8: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x22c4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_22c4dc:
    // 0x22c4dc: 0x1e0f809  jalr        $t7
label_22c4e0:
    if (ctx->pc == 0x22C4E0u) {
        ctx->pc = 0x22C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4DCu;
        // 0x22c4e0: 0x24910138  addiu       $s1, $a0, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C4E4u;
        goto label_22c4e4;
    }
    ctx->pc = 0x22C4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C4E4u);
        ctx->pc = 0x22C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4DCu;
        // 0x22c4e0: 0x24910138  addiu       $s1, $a0, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C4DCu, 0x22C4E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C4E4u;
label_22c4e4:
    // 0x22c4e4: 0x8e0e0140  lw          $t6, 0x140($s0)
    ctx->pc = 0x22c4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22c4e8:
    // 0x22c4e8: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x22c4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
label_22c4ec:
    // 0x22c4ec: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x22c4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_22c4f0:
    // 0x22c4f0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22c4f4:
    if (ctx->pc == 0x22C4F4u) {
        ctx->pc = 0x22C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4F0u;
        // 0x22c4f4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C4F8u;
        goto label_22c4f8;
    }
    ctx->pc = 0x22C4F0u;
    {
        const bool branch_taken_0x22c4f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4F0u;
        // 0x22c4f4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c4f0) {
            ctx->pc = 0x22C508u;
            goto label_22c508;
        }
    }
    ctx->pc = 0x22C4F8u;
label_22c4f8:
    // 0x22c4f8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22c4f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22c4fc:
    // 0x22c4fc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x22c4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22c500:
    // 0x22c500: 0x1c0f809  jalr        $t6
label_22c504:
    if (ctx->pc == 0x22C504u) {
        ctx->pc = 0x22C508u;
        goto label_22c508;
    }
    ctx->pc = 0x22C500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22C508u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C500u, 0x22C508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C508u;
label_22c508:
    // 0x22c508: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22c508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22c50c:
    // 0x22c50c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c510:
    // 0x22c510: 0xc08eed0  jal         func_23BB40
label_22c514:
    if (ctx->pc == 0x22C514u) {
        ctx->pc = 0x22C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C510u;
        // 0x22c514: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C518u;
        goto label_22c518;
    }
    ctx->pc = 0x22C510u;
    SET_GPR_U32(ctx, 31, 0x22C518u);
    ctx->pc = 0x22C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C510u;
    // 0x22c514: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C510u, 0x22C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C518u;
label_22c518:
    // 0x22c518: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c51c:
    // 0x22c51c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c51cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c520:
    // 0x22c520: 0x8dcf005c  lw          $t7, 0x5C($t6)
    ctx->pc = 0x22c520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 92)));
label_22c524:
    // 0x22c524: 0x1e0f809  jalr        $t7
label_22c528:
    if (ctx->pc == 0x22C528u) {
        ctx->pc = 0x22C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C524u;
        // 0x22c528: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C52Cu;
        goto label_22c52c;
    }
    ctx->pc = 0x22C524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C52Cu);
        ctx->pc = 0x22C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C524u;
        // 0x22c528: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C524u, 0x22C52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C52Cu;
label_22c52c:
    // 0x22c52c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22c52cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c530:
    // 0x22c530: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_22c534:
    if (ctx->pc == 0x22C534u) {
        ctx->pc = 0x22C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C530u;
        // 0x22c534: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C538u;
        goto label_22c538;
    }
    ctx->pc = 0x22C530u;
    {
        const bool branch_taken_0x22c530 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C530u;
        // 0x22c534: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c530) {
            ctx->pc = 0x22C584u;
            goto label_22c584;
        }
    }
    ctx->pc = 0x22C538u;
label_22c538:
    // 0x22c538: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22c538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22c53c:
    // 0x22c53c: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x22c53cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_22c540:
    // 0x22c540: 0x1c0f809  jalr        $t6
label_22c544:
    if (ctx->pc == 0x22C544u) {
        ctx->pc = 0x22C548u;
        goto label_22c548;
    }
    ctx->pc = 0x22C540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22C548u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C540u, 0x22C548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C548u;
label_22c548:
    // 0x22c548: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c54c:
    // 0x22c54c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c54cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c550:
    // 0x22c550: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c554:
    // 0x22c554: 0x40f809  jalr        $v0
label_22c558:
    if (ctx->pc == 0x22C558u) {
        ctx->pc = 0x22C55Cu;
        goto label_22c55c;
    }
    ctx->pc = 0x22C554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C55Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C554u, 0x22C55Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C55Cu;
label_22c55c:
    // 0x22c55c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c560:
    if (ctx->pc == 0x22C560u) {
        ctx->pc = 0x22C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C55Cu;
        // 0x22c560: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C564u;
        goto label_22c564;
    }
    ctx->pc = 0x22C55Cu;
    {
        const bool branch_taken_0x22c55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c55c) {
            ctx->pc = 0x22C560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C55Cu;
            // 0x22c560: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C584u;
            goto label_22c584;
        }
    }
    ctx->pc = 0x22C564u;
label_22c564:
    // 0x22c564: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22c564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c568:
    // 0x22c568: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22c56c:
    if (ctx->pc == 0x22C56Cu) {
        ctx->pc = 0x22C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C568u;
        // 0x22c56c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C570u;
        goto label_22c570;
    }
    ctx->pc = 0x22C568u;
    {
        const bool branch_taken_0x22c568 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C568u;
        // 0x22c56c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c568) {
            ctx->pc = 0x22C580u;
            goto label_22c580;
        }
    }
    ctx->pc = 0x22C570u;
label_22c570:
    // 0x22c570: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22c570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22c574:
    // 0x22c574: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22c574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22c578:
    // 0x22c578: 0x1c0f809  jalr        $t6
label_22c57c:
    if (ctx->pc == 0x22C57Cu) {
        ctx->pc = 0x22C580u;
        goto label_22c580;
    }
    ctx->pc = 0x22C578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22C580u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C578u, 0x22C580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C580u;
label_22c580:
    // 0x22c580: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22c580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22c584:
    // 0x22c584: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x22c584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22c588:
    // 0x22c588: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x22c588u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_22c58c:
    // 0x22c58c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22c590:
    // 0x22c590: 0x3e00008  jr          $ra
label_22c594:
    if (ctx->pc == 0x22C594u) {
        ctx->pc = 0x22C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C590u;
        // 0x22c594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C598u;
        goto label_fallthrough_0x22c590;
    }
    ctx->pc = 0x22C590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C590u;
        // 0x22c594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x22c590:
    ctx->pc = 0x22C598u;
}
