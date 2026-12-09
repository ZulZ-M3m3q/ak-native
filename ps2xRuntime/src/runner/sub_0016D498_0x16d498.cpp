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

// Function: sub_0016D498
// Address: 0x16d498 - 0x16d5a0
void sub_0016D498_0x16d498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D498_0x16d498");
#endif

    switch (ctx->pc) {
        case 0x16d498u: goto label_16d498;
        case 0x16d49cu: goto label_16d49c;
        case 0x16d4a0u: goto label_16d4a0;
        case 0x16d4a4u: goto label_16d4a4;
        case 0x16d4a8u: goto label_16d4a8;
        case 0x16d4acu: goto label_16d4ac;
        case 0x16d4b0u: goto label_16d4b0;
        case 0x16d4b4u: goto label_16d4b4;
        case 0x16d4b8u: goto label_16d4b8;
        case 0x16d4bcu: goto label_16d4bc;
        case 0x16d4c0u: goto label_16d4c0;
        case 0x16d4c4u: goto label_16d4c4;
        case 0x16d4c8u: goto label_16d4c8;
        case 0x16d4ccu: goto label_16d4cc;
        case 0x16d4d0u: goto label_16d4d0;
        case 0x16d4d4u: goto label_16d4d4;
        case 0x16d4d8u: goto label_16d4d8;
        case 0x16d4dcu: goto label_16d4dc;
        case 0x16d4e0u: goto label_16d4e0;
        case 0x16d4e4u: goto label_16d4e4;
        case 0x16d4e8u: goto label_16d4e8;
        case 0x16d4ecu: goto label_16d4ec;
        case 0x16d4f0u: goto label_16d4f0;
        case 0x16d4f4u: goto label_16d4f4;
        case 0x16d4f8u: goto label_16d4f8;
        case 0x16d4fcu: goto label_16d4fc;
        case 0x16d500u: goto label_16d500;
        case 0x16d504u: goto label_16d504;
        case 0x16d508u: goto label_16d508;
        case 0x16d50cu: goto label_16d50c;
        case 0x16d510u: goto label_16d510;
        case 0x16d514u: goto label_16d514;
        case 0x16d518u: goto label_16d518;
        case 0x16d51cu: goto label_16d51c;
        case 0x16d520u: goto label_16d520;
        case 0x16d524u: goto label_16d524;
        case 0x16d528u: goto label_16d528;
        case 0x16d52cu: goto label_16d52c;
        case 0x16d530u: goto label_16d530;
        case 0x16d534u: goto label_16d534;
        case 0x16d538u: goto label_16d538;
        case 0x16d53cu: goto label_16d53c;
        case 0x16d540u: goto label_16d540;
        case 0x16d544u: goto label_16d544;
        case 0x16d548u: goto label_16d548;
        case 0x16d54cu: goto label_16d54c;
        case 0x16d550u: goto label_16d550;
        case 0x16d554u: goto label_16d554;
        case 0x16d558u: goto label_16d558;
        case 0x16d55cu: goto label_16d55c;
        case 0x16d560u: goto label_16d560;
        case 0x16d564u: goto label_16d564;
        case 0x16d568u: goto label_16d568;
        case 0x16d56cu: goto label_16d56c;
        case 0x16d570u: goto label_16d570;
        case 0x16d574u: goto label_16d574;
        case 0x16d578u: goto label_16d578;
        case 0x16d57cu: goto label_16d57c;
        case 0x16d580u: goto label_16d580;
        case 0x16d584u: goto label_16d584;
        case 0x16d588u: goto label_16d588;
        case 0x16d58cu: goto label_16d58c;
        case 0x16d590u: goto label_16d590;
        case 0x16d594u: goto label_16d594;
        case 0x16d598u: goto label_16d598;
        case 0x16d59cu: goto label_16d59c;
        default: break;
    }

    ctx->pc = 0x16d498u;

label_16d498:
    // 0x16d498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16d498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16d49c:
    // 0x16d49c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16d49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16d4a0:
    // 0x16d4a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16d4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16d4a4:
    // 0x16d4a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16d4a8:
    // 0x16d4a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16d4a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16d4ac:
    // 0x16d4ac: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16d4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16d4b0:
    // 0x16d4b0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x16d4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16d4b4:
    // 0x16d4b4: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x16d4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
label_16d4b8:
    // 0x16d4b8: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x16d4b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_16d4bc:
    // 0x16d4bc: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_16d4c0:
    if (ctx->pc == 0x16D4C0u) {
        ctx->pc = 0x16D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4BCu;
        // 0x16d4c0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D4C4u;
        goto label_16d4c4;
    }
    ctx->pc = 0x16D4BCu;
    {
        const bool branch_taken_0x16d4bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4BCu;
        // 0x16d4c0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d4bc) {
            ctx->pc = 0x16D4E8u;
            goto label_16d4e8;
        }
    }
    ctx->pc = 0x16D4C4u;
label_16d4c4:
    // 0x16d4c4: 0x8c9000e8  lw          $s0, 0xE8($a0)
    ctx->pc = 0x16d4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
label_16d4c8:
    // 0x16d4c8: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_16d4cc:
    if (ctx->pc == 0x16D4CCu) {
        ctx->pc = 0x16D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4C8u;
        // 0x16d4cc: 0x8e4401a8  lw          $a0, 0x1A8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D4D0u;
        goto label_16d4d0;
    }
    ctx->pc = 0x16D4C8u;
    {
        const bool branch_taken_0x16d4c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d4c8) {
            ctx->pc = 0x16D4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D4C8u;
            // 0x16d4cc: 0x8e4401a8  lw          $a0, 0x1A8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 424)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D4ECu;
            goto label_16d4ec;
        }
    }
    ctx->pc = 0x16D4D0u;
label_16d4d0:
    // 0x16d4d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d4d4:
    // 0x16d4d4: 0xc05b526  jal         func_16D498
label_16d4d8:
    if (ctx->pc == 0x16D4D8u) {
        ctx->pc = 0x16D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4D4u;
        // 0x16d4d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D4DCu;
        goto label_16d4dc;
    }
    ctx->pc = 0x16D4D4u;
    SET_GPR_U32(ctx, 31, 0x16D4DCu);
    ctx->pc = 0x16D4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D4D4u;
    // 0x16d4d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D498u;
    goto label_16d498;
    ctx->pc = 0x16D4DCu;
label_16d4dc:
    // 0x16d4dc: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x16d4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_16d4e0:
    // 0x16d4e0: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_16d4e4:
    if (ctx->pc == 0x16D4E4u) {
        ctx->pc = 0x16D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4E0u;
        // 0x16d4e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D4E8u;
        goto label_16d4e8;
    }
    ctx->pc = 0x16D4E0u;
    {
        const bool branch_taken_0x16d4e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4E0u;
        // 0x16d4e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d4e0) {
            ctx->pc = 0x16D4D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d4d4;
        }
    }
    ctx->pc = 0x16D4E8u;
label_16d4e8:
    // 0x16d4e8: 0x8e4401a8  lw          $a0, 0x1A8($s2)
    ctx->pc = 0x16d4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 424)));
label_16d4ec:
    // 0x16d4ec: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_16d4f0:
    if (ctx->pc == 0x16D4F0u) {
        ctx->pc = 0x16D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4ECu;
        // 0x16d4f0: 0x8e4401ac  lw          $a0, 0x1AC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D4F4u;
        goto label_16d4f4;
    }
    ctx->pc = 0x16D4ECu;
    {
        const bool branch_taken_0x16d4ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d4ec) {
            ctx->pc = 0x16D4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D4ECu;
            // 0x16d4f0: 0x8e4401ac  lw          $a0, 0x1AC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D508u;
            goto label_16d508;
        }
    }
    ctx->pc = 0x16D4F4u;
label_16d4f4:
    // 0x16d4f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d4f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d4f8:
    // 0x16d4f8: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x16d4f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_16d4fc:
    // 0x16d4fc: 0x1e0f809  jalr        $t7
label_16d500:
    if (ctx->pc == 0x16D500u) {
        ctx->pc = 0x16D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4FCu;
        // 0x16d500: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D504u;
        goto label_16d504;
    }
    ctx->pc = 0x16D4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D504u);
        ctx->pc = 0x16D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4FCu;
        // 0x16d500: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D4FCu, 0x16D504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D504u;
label_16d504:
    // 0x16d504: 0x8e4401ac  lw          $a0, 0x1AC($s2)
    ctx->pc = 0x16d504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 428)));
label_16d508:
    // 0x16d508: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_16d50c:
    if (ctx->pc == 0x16D50Cu) {
        ctx->pc = 0x16D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D508u;
        // 0x16d50c: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D510u;
        goto label_16d510;
    }
    ctx->pc = 0x16D508u;
    {
        const bool branch_taken_0x16d508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d508) {
            ctx->pc = 0x16D50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D508u;
            // 0x16d50c: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D51Cu;
            goto label_16d51c;
        }
    }
    ctx->pc = 0x16D510u;
label_16d510:
    // 0x16d510: 0xc05ae04  jal         func_16B810
label_16d514:
    if (ctx->pc == 0x16D514u) {
        ctx->pc = 0x16D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D510u;
        // 0x16d514: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D518u;
        goto label_16d518;
    }
    ctx->pc = 0x16D510u;
    SET_GPR_U32(ctx, 31, 0x16D518u);
    ctx->pc = 0x16D514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D510u;
    // 0x16d514: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x16D510u, 0x16D518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D518u;
label_16d518:
    // 0x16d518: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x16d518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16d51c:
    // 0x16d51c: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x16d51cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_16d520:
    // 0x16d520: 0x11cf000d  beq         $t6, $t7, . + 4 + (0xD << 2)
label_16d524:
    if (ctx->pc == 0x16D524u) {
        ctx->pc = 0x16D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D520u;
        // 0x16d524: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D528u;
        goto label_16d528;
    }
    ctx->pc = 0x16D520u;
    {
        const bool branch_taken_0x16d520 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D520u;
        // 0x16d524: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d520) {
            ctx->pc = 0x16D558u;
            goto label_16d558;
        }
    }
    ctx->pc = 0x16D528u;
label_16d528:
    // 0x16d528: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
label_16d52c:
    if (ctx->pc == 0x16D52Cu) {
        ctx->pc = 0x16D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D528u;
        // 0x16d52c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D530u;
        goto label_16d530;
    }
    ctx->pc = 0x16D528u;
    {
        const bool branch_taken_0x16d528 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D528u;
        // 0x16d52c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d528) {
            ctx->pc = 0x16D548u;
            goto label_16d548;
        }
    }
    ctx->pc = 0x16D530u;
label_16d530:
    // 0x16d530: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d530u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d534:
    // 0x16d534: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d534u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16d538:
    // 0x16d538: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16d538u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16d53c:
    // 0x16d53c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16d53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16d540:
    // 0x16d540: 0x3e00008  jr          $ra
label_16d544:
    if (ctx->pc == 0x16D544u) {
        ctx->pc = 0x16D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D540u;
        // 0x16d544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D548u;
        goto label_16d548;
    }
    ctx->pc = 0x16D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D540u;
        // 0x16d544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D548u;
label_16d548:
    // 0x16d548: 0xc05b898  jal         func_16E260
label_16d54c:
    if (ctx->pc == 0x16D54Cu) {
        ctx->pc = 0x16D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D548u;
        // 0x16d54c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D550u;
        goto label_16d550;
    }
    ctx->pc = 0x16D548u;
    SET_GPR_U32(ctx, 31, 0x16D550u);
    ctx->pc = 0x16D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D548u;
    // 0x16d54c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E260u, 0x16D548u, 0x16D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D550u;
label_16d550:
    // 0x16d550: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_16d554:
    if (ctx->pc == 0x16D554u) {
        ctx->pc = 0x16D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D550u;
        // 0x16d554: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D558u;
        goto label_16d558;
    }
    ctx->pc = 0x16D550u;
    {
        const bool branch_taken_0x16d550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D550u;
        // 0x16d554: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d550) {
            ctx->pc = 0x16D534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d534;
        }
    }
    ctx->pc = 0x16D558u;
label_16d558:
    // 0x16d558: 0x8e5000f4  lw          $s0, 0xF4($s2)
    ctx->pc = 0x16d558u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
label_16d55c:
    // 0x16d55c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_16d560:
    if (ctx->pc == 0x16D560u) {
        ctx->pc = 0x16D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D55Cu;
        // 0x16d560: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D564u;
        goto label_16d564;
    }
    ctx->pc = 0x16D55Cu;
    {
        const bool branch_taken_0x16d55c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D55Cu;
        // 0x16d560: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d55c) {
            ctx->pc = 0x16D584u;
            goto label_16d584;
        }
    }
    ctx->pc = 0x16D564u;
label_16d564:
    // 0x16d564: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x16d564u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_16d568:
    // 0x16d568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d56c:
    // 0x16d56c: 0xc05bdc4  jal         func_16F710
label_16d570:
    if (ctx->pc == 0x16D570u) {
        ctx->pc = 0x16D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D56Cu;
        // 0x16d570: 0x34a51000  ori         $a1, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D574u;
        goto label_16d574;
    }
    ctx->pc = 0x16D56Cu;
    SET_GPR_U32(ctx, 31, 0x16D574u);
    ctx->pc = 0x16D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D56Cu;
    // 0x16d570: 0x34a51000  ori         $a1, $a1, 0x1000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F710u, 0x16D56Cu, 0x16D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D574u;
label_16d574:
    // 0x16d574: 0x8e100028  lw          $s0, 0x28($s0)
    ctx->pc = 0x16d574u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_16d578:
    // 0x16d578: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_16d57c:
    if (ctx->pc == 0x16D57Cu) {
        ctx->pc = 0x16D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D578u;
        // 0x16d57c: 0x92250004  lbu         $a1, 0x4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D580u;
        goto label_16d580;
    }
    ctx->pc = 0x16D578u;
    {
        const bool branch_taken_0x16d578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d578) {
            ctx->pc = 0x16D57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D578u;
            // 0x16d57c: 0x92250004  lbu         $a1, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d568;
        }
    }
    ctx->pc = 0x16D580u;
label_16d580:
    // 0x16d580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16d580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16d584:
    // 0x16d584: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d588:
    // 0x16d588: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d588u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16d58c:
    // 0x16d58c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x16d58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_16d590:
    // 0x16d590: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16d590u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16d594:
    // 0x16d594: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16d594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16d598:
    // 0x16d598: 0x805b898  j           func_16E260
label_16d59c:
    if (ctx->pc == 0x16D59Cu) {
        ctx->pc = 0x16D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D598u;
        // 0x16d59c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D5A0u;
        goto label_fallthrough_0x16d598;
    }
    ctx->pc = 0x16D598u;
    ctx->pc = 0x16D59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D598u;
    // 0x16d59c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E260u;
    sub_0016E260_0x16e260(rdram, ctx, runtime); return;
label_fallthrough_0x16d598:
    ctx->pc = 0x16D5A0u;
}
