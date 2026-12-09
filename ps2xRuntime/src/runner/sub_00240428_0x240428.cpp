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

// Function: sub_00240428
// Address: 0x240428 - 0x2404a8
void sub_00240428_0x240428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240428_0x240428");
#endif

    switch (ctx->pc) {
        case 0x240428u: goto label_240428;
        case 0x24042cu: goto label_24042c;
        case 0x240430u: goto label_240430;
        case 0x240434u: goto label_240434;
        case 0x240438u: goto label_240438;
        case 0x24043cu: goto label_24043c;
        case 0x240440u: goto label_240440;
        case 0x240444u: goto label_240444;
        case 0x240448u: goto label_240448;
        case 0x24044cu: goto label_24044c;
        case 0x240450u: goto label_240450;
        case 0x240454u: goto label_240454;
        case 0x240458u: goto label_240458;
        case 0x24045cu: goto label_24045c;
        case 0x240460u: goto label_240460;
        case 0x240464u: goto label_240464;
        case 0x240468u: goto label_240468;
        case 0x24046cu: goto label_24046c;
        case 0x240470u: goto label_240470;
        case 0x240474u: goto label_240474;
        case 0x240478u: goto label_240478;
        case 0x24047cu: goto label_24047c;
        case 0x240480u: goto label_240480;
        case 0x240484u: goto label_240484;
        case 0x240488u: goto label_240488;
        case 0x24048cu: goto label_24048c;
        case 0x240490u: goto label_240490;
        case 0x240494u: goto label_240494;
        case 0x240498u: goto label_240498;
        case 0x24049cu: goto label_24049c;
        case 0x2404a0u: goto label_2404a0;
        case 0x2404a4u: goto label_2404a4;
        default: break;
    }

    ctx->pc = 0x240428u;

label_240428:
    // 0x240428: 0x8ced000c  lw          $t5, 0xC($a3)
    ctx->pc = 0x240428u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_24042c:
    // 0x24042c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24042cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_240430:
    // 0x240430: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x240430u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_240434:
    // 0x240434: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_240438:
    // 0x240438: 0x25ef8380  addiu       $t7, $t7, -0x7C80
    ctx->pc = 0x240438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935424));
label_24043c:
    // 0x24043c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24043cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_240440:
    // 0x240440: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x240440u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_240444:
    // 0x240444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x240444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240448:
    // 0x240448: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x240448u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_24044c:
    // 0x24044c: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x24044cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_240450:
    // 0x240450: 0xffae0000  sd          $t6, 0x0($sp)
    ctx->pc = 0x240450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 14));
label_240454:
    // 0x240454: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x240454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_240458:
    // 0x240458: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x240458u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_24045c:
    // 0x24045c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x24045cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_240460:
    // 0x240460: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x240460u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_240464:
    // 0x240464: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_240468:
    if (ctx->pc == 0x240468u) {
        ctx->pc = 0x240468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240464u;
        // 0x240468: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24046Cu;
        goto label_24046c;
    }
    ctx->pc = 0x240464u;
    {
        const bool branch_taken_0x240464 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x240468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240464u;
        // 0x240468: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240464) {
            ctx->pc = 0x2404A0u;
            goto label_2404a0;
        }
    }
    ctx->pc = 0x24046Cu;
label_24046c:
    // 0x24046c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x24046cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_240470:
    // 0x240470: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x240470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_240474:
    // 0x240474: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x240474u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_240478:
    // 0x240478: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x240478u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_24047c:
    // 0x24047c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x24047cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_240480:
    // 0x240480: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x240480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_240484:
    // 0x240484: 0x1e0f809  jalr        $t7
label_240488:
    if (ctx->pc == 0x240488u) {
        ctx->pc = 0x240488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240484u;
        // 0x240488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24048Cu;
        goto label_24048c;
    }
    ctx->pc = 0x240484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24048Cu);
        ctx->pc = 0x240488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240484u;
        // 0x240488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240484u, 0x24048Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24048Cu;
label_24048c:
    // 0x24048c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24048cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_240490:
    // 0x240490: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x240490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_240494:
    // 0x240494: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x240494u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_240498:
    // 0x240498: 0x3e00008  jr          $ra
label_24049c:
    if (ctx->pc == 0x24049Cu) {
        ctx->pc = 0x24049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240498u;
        // 0x24049c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2404A0u;
        goto label_2404a0;
    }
    ctx->pc = 0x240498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240498u;
        // 0x24049c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2404A0u;
label_2404a0:
    // 0x2404a0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_2404a4:
    if (ctx->pc == 0x2404A4u) {
        ctx->pc = 0x2404A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2404A0u;
        // 0x2404a4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2404A8u;
        goto label_fallthrough_0x2404a0;
    }
    ctx->pc = 0x2404A0u;
    {
        const bool branch_taken_0x2404a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2404A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2404A0u;
        // 0x2404a4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2404a0) {
            ctx->pc = 0x240484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240484;
        }
    }
label_fallthrough_0x2404a0:
    ctx->pc = 0x2404A8u;
}
