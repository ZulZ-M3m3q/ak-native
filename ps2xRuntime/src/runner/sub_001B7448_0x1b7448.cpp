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

// Function: sub_001B7448
// Address: 0x1b7448 - 0x1b7498
void sub_001B7448_0x1b7448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7448_0x1b7448");
#endif

    switch (ctx->pc) {
        case 0x1b7448u: goto label_1b7448;
        case 0x1b744cu: goto label_1b744c;
        case 0x1b7450u: goto label_1b7450;
        case 0x1b7454u: goto label_1b7454;
        case 0x1b7458u: goto label_1b7458;
        case 0x1b745cu: goto label_1b745c;
        case 0x1b7460u: goto label_1b7460;
        case 0x1b7464u: goto label_1b7464;
        case 0x1b7468u: goto label_1b7468;
        case 0x1b746cu: goto label_1b746c;
        case 0x1b7470u: goto label_1b7470;
        case 0x1b7474u: goto label_1b7474;
        case 0x1b7478u: goto label_1b7478;
        case 0x1b747cu: goto label_1b747c;
        case 0x1b7480u: goto label_1b7480;
        case 0x1b7484u: goto label_1b7484;
        case 0x1b7488u: goto label_1b7488;
        case 0x1b748cu: goto label_1b748c;
        case 0x1b7490u: goto label_1b7490;
        case 0x1b7494u: goto label_1b7494;
        default: break;
    }

    ctx->pc = 0x1b7448u;

label_1b7448:
    // 0x1b7448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b744c:
    // 0x1b744c: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1b744cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_1b7450:
    // 0x1b7450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b7454:
    // 0x1b7454: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1b7454u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b7458:
    // 0x1b7458: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1b7458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1b745c:
    // 0x1b745c: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1b745cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1b7460:
    // 0x1b7460: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x1b7460u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_1b7464:
    // 0x1b7464: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_1b7468:
    if (ctx->pc == 0x1B7468u) {
        ctx->pc = 0x1B7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7464u;
        // 0x1b7468: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B746Cu;
        goto label_1b746c;
    }
    ctx->pc = 0x1B7464u;
    {
        const bool branch_taken_0x1b7464 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7464u;
        // 0x1b7468: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7464) {
            ctx->pc = 0x1B7474u;
            goto label_1b7474;
        }
    }
    ctx->pc = 0x1B746Cu;
label_1b746c:
    // 0x1b746c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b746cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_1b7470:
    // 0x1b7470: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b7470u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7474:
    // 0x1b7474: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
label_1b7478:
    if (ctx->pc == 0x1B7478u) {
        ctx->pc = 0x1B7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7474u;
        // 0x1b7478: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B747Cu;
        goto label_1b747c;
    }
    ctx->pc = 0x1B7474u;
    {
        const bool branch_taken_0x1b7474 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7474u;
        // 0x1b7478: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7474) {
            ctx->pc = 0x1B7490u;
            goto label_1b7490;
        }
    }
    ctx->pc = 0x1B747Cu;
label_1b747c:
    // 0x1b747c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1b747cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1b7480:
    // 0x1b7480: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1b7480u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1b7484:
    // 0x1b7484: 0x1c0f809  jalr        $t6
label_1b7488:
    if (ctx->pc == 0x1B7488u) {
        ctx->pc = 0x1B748Cu;
        goto label_1b748c;
    }
    ctx->pc = 0x1B7484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B748Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7484u, 0x1B748Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B748Cu;
label_1b748c:
    // 0x1b748c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b748cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b7490:
    // 0x1b7490: 0x3e00008  jr          $ra
label_1b7494:
    if (ctx->pc == 0x1B7494u) {
        ctx->pc = 0x1B7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7490u;
        // 0x1b7494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7498u;
        goto label_fallthrough_0x1b7490;
    }
    ctx->pc = 0x1B7490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7490u;
        // 0x1b7494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b7490:
    ctx->pc = 0x1B7498u;
}
