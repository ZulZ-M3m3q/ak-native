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

// Function: sub_0024E4E0
// Address: 0x24e4e0 - 0x24e5b0
void sub_0024E4E0_0x24e4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E4E0_0x24e4e0");
#endif

    switch (ctx->pc) {
        case 0x24e534u: goto label_24e534;
        case 0x24e550u: goto label_24e550;
        case 0x24e568u: goto label_24e568;
        case 0x24e58cu: goto label_24e58c;
        case 0x24e5a4u: goto label_24e5a4;
        case 0x24e5acu: goto label_24e5ac;
        default: break;
    }

    ctx->pc = 0x24e4e0u;

    // 0x24e4e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e4e4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24e4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24e4e8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24e4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x24e4ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24e4f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24e4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4f4: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x24e4f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e4f8: 0x25aefff4  addiu       $t6, $t5, -0xC
    ctx->pc = 0x24e4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967284));
    // 0x24e4fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x24e4fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x24e500: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x24e500u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24e504: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E504u;
    {
        const bool branch_taken_0x24e504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E504u;
        // 0x24e508: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e504) {
            ctx->pc = 0x24E518u;
            goto label_24e518;
        }
    }
    ctx->pc = 0x24E50Cu;
    // 0x24e50c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x24e50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x24e510: 0x59e00020  blezl       $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x24E510u;
    {
        const bool branch_taken_0x24e510 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x24e510) {
            ctx->pc = 0x24E514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E510u;
            // 0x24e514: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E594u;
            goto label_24e594;
        }
    }
    ctx->pc = 0x24E518u;
label_24e518:
    // 0x24e518: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24e518u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24e51c: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24e51cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x24e520: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x24e520u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24e524: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E524u;
    {
        const bool branch_taken_0x24e524 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E524u;
        // 0x24e528: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e524) {
            ctx->pc = 0x24E538u;
            goto label_24e538;
        }
    }
    ctx->pc = 0x24E52Cu;
    // 0x24e52c: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24E52Cu;
    SET_GPR_U32(ctx, 31, 0x24E534u);
    ctx->pc = 0x24E530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E52Cu;
    // 0x24e530: 0x24843788  addiu       $a0, $a0, 0x3788 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24E52Cu, 0x24E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E534u;
label_24e534:
    // 0x24e534: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x24e534u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_24e538:
    // 0x24e538: 0x8daefff4  lw          $t6, -0xC($t5)
    ctx->pc = 0x24e538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x24e53c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24e53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e540: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e544: 0x20e782b  sltu        $t7, $s0, $t6
    ctx->pc = 0x24e544u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24e548: 0xc093502  jal         func_24D408
    ctx->pc = 0x24E548u;
    SET_GPR_U32(ctx, 31, 0x24E550u);
    ctx->pc = 0x24E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E548u;
    // 0x24e54c: 0x1cf800b  movn        $s0, $t6, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24E548u, 0x24E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E550u;
label_24e550:
    // 0x24e550: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24e550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24e554: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24e554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e558: 0x8c86fff4  lw          $a2, -0xC($a0)
    ctx->pc = 0x24e558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x24e55c: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x24e55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x24e560: 0xc094200  jal         func_250800
    ctx->pc = 0x24E560u;
    SET_GPR_U32(ctx, 31, 0x24E568u);
    ctx->pc = 0x24E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E560u;
    // 0x24e564: 0x2063023  subu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250800u, 0x24E560u, 0x24E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E568u;
label_24e568:
    // 0x24e568: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x24e568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24e56c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24e56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e570: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x24e570u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x24e574: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x24e574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24e578: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x24e578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x24e57c: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E57Cu;
    {
        const bool branch_taken_0x24e57c = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x24E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E57Cu;
        // 0x24e580: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e57c) {
            ctx->pc = 0x24E58Cu;
            goto label_24e58c;
        }
    }
    ctx->pc = 0x24E584u;
    // 0x24e584: 0xc0941d8  jal         func_250760
    ctx->pc = 0x24E584u;
    SET_GPR_U32(ctx, 31, 0x24E58Cu);
    ctx->pc = 0x24E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E584u;
    // 0x24e588: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x24E584u, 0x24E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E58Cu;
label_24e58c:
    // 0x24e58c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x24e58cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x24e590: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24e590u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24e594:
    // 0x24e594: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24e594u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e598: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e59c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E59Cu;
        // 0x24e5a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E5A4u;
label_24e5a4:
    // 0x24e5a4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x24E5A4u;
    SET_GPR_U32(ctx, 31, 0x24E5ACu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x24E5A4u, 0x24E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5ACu;
label_24e5ac:
    // 0x24e5ac: 0x0  nop
    ctx->pc = 0x24e5acu;
    // NOP
    ctx->pc = 0x24e5b0u;
}
