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

// Function: sub_00238440
// Address: 0x238440 - 0x2384d0
void sub_00238440_0x238440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238440_0x238440");
#endif

    switch (ctx->pc) {
        case 0x238440u: goto label_238440;
        case 0x238444u: goto label_238444;
        case 0x238448u: goto label_238448;
        case 0x23844cu: goto label_23844c;
        case 0x238450u: goto label_238450;
        case 0x238454u: goto label_238454;
        case 0x238458u: goto label_238458;
        case 0x23845cu: goto label_23845c;
        case 0x238460u: goto label_238460;
        case 0x238464u: goto label_238464;
        case 0x238468u: goto label_238468;
        case 0x23846cu: goto label_23846c;
        case 0x238470u: goto label_238470;
        case 0x238474u: goto label_238474;
        case 0x238478u: goto label_238478;
        case 0x23847cu: goto label_23847c;
        case 0x238480u: goto label_238480;
        case 0x238484u: goto label_238484;
        case 0x238488u: goto label_238488;
        case 0x23848cu: goto label_23848c;
        case 0x238490u: goto label_238490;
        case 0x238494u: goto label_238494;
        case 0x238498u: goto label_238498;
        case 0x23849cu: goto label_23849c;
        case 0x2384a0u: goto label_2384a0;
        case 0x2384a4u: goto label_2384a4;
        case 0x2384a8u: goto label_2384a8;
        case 0x2384acu: goto label_2384ac;
        case 0x2384b0u: goto label_2384b0;
        case 0x2384b4u: goto label_2384b4;
        case 0x2384b8u: goto label_2384b8;
        case 0x2384bcu: goto label_2384bc;
        case 0x2384c0u: goto label_2384c0;
        case 0x2384c4u: goto label_2384c4;
        case 0x2384c8u: goto label_2384c8;
        case 0x2384ccu: goto label_2384cc;
        default: break;
    }

    ctx->pc = 0x238440u;

label_238440:
    // 0x238440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_238444:
    // 0x238444: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x238444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_238448:
    // 0x238448: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x238448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_23844c:
    // 0x23844c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23844cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_238450:
    // 0x238450: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x238450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_238454:
    // 0x238454: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x238454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_238458:
    // 0x238458: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x238458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23845c:
    // 0x23845c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23845cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_238460:
    // 0x238460: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x238460u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_238464:
    // 0x238464: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x238464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_238468:
    // 0x238468: 0x11af0011  beq         $t5, $t7, . + 4 + (0x11 << 2)
label_23846c:
    if (ctx->pc == 0x23846Cu) {
        ctx->pc = 0x23846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238468u;
        // 0x23846c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238470u;
        goto label_238470;
    }
    ctx->pc = 0x238468u;
    {
        const bool branch_taken_0x238468 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238468u;
        // 0x23846c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238468) {
            ctx->pc = 0x2384B0u;
            goto label_2384b0;
        }
    }
    ctx->pc = 0x238470u;
label_238470:
    // 0x238470: 0x8db00008  lw          $s0, 0x8($t5)
    ctx->pc = 0x238470u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_238474:
    // 0x238474: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x238474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_238478:
    // 0x238478: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x238478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_23847c:
    // 0x23847c: 0x1e0f809  jalr        $t7
label_238480:
    if (ctx->pc == 0x238480u) {
        ctx->pc = 0x238480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23847Cu;
        // 0x238480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238484u;
        goto label_238484;
    }
    ctx->pc = 0x23847Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x238484u);
        ctx->pc = 0x238480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23847Cu;
        // 0x238480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23847Cu, 0x238484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238484u;
label_238484:
    // 0x238484: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x238484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_238488:
    // 0x238488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x238488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23848c:
    // 0x23848c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x23848cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_238490:
    // 0x238490: 0x1e0f809  jalr        $t7
label_238494:
    if (ctx->pc == 0x238494u) {
        ctx->pc = 0x238494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238490u;
        // 0x238494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238498u;
        goto label_238498;
    }
    ctx->pc = 0x238490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x238498u);
        ctx->pc = 0x238494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238490u;
        // 0x238494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238490u, 0x238498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238498u;
label_238498:
    // 0x238498: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x238498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23849c:
    // 0x23849c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x23849cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_2384a0:
    // 0x2384a0: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x2384a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_2384a4:
    // 0x2384a4: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x2384a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2384a8:
    // 0x2384a8: 0x15eefff1  bne         $t7, $t6, . + 4 + (-0xF << 2)
label_2384ac:
    if (ctx->pc == 0x2384ACu) {
        ctx->pc = 0x2384ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384A8u;
        // 0x2384ac: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2384B0u;
        goto label_2384b0;
    }
    ctx->pc = 0x2384A8u;
    {
        const bool branch_taken_0x2384a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x2384ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384A8u;
        // 0x2384ac: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2384a8) {
            ctx->pc = 0x238470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238470;
        }
    }
    ctx->pc = 0x2384B0u;
label_2384b0:
    // 0x2384b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2384b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2384b4:
    // 0x2384b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2384b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2384b8:
    // 0x2384b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2384b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2384bc:
    // 0x2384bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2384bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2384c0:
    // 0x2384c0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2384c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2384c4:
    // 0x2384c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2384c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2384c8:
    // 0x2384c8: 0x3e00008  jr          $ra
label_2384cc:
    if (ctx->pc == 0x2384CCu) {
        ctx->pc = 0x2384CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384C8u;
        // 0x2384cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2384D0u;
        goto label_fallthrough_0x2384c8;
    }
    ctx->pc = 0x2384C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2384CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384C8u;
        // 0x2384cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2384C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2384c8:
    ctx->pc = 0x2384D0u;
}
