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

// Function: sub_001943E8
// Address: 0x1943e8 - 0x194470
void sub_001943E8_0x1943e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001943E8_0x1943e8");
#endif

    switch (ctx->pc) {
        case 0x1943e8u: goto label_1943e8;
        case 0x1943ecu: goto label_1943ec;
        case 0x1943f0u: goto label_1943f0;
        case 0x1943f4u: goto label_1943f4;
        case 0x1943f8u: goto label_1943f8;
        case 0x1943fcu: goto label_1943fc;
        case 0x194400u: goto label_194400;
        case 0x194404u: goto label_194404;
        case 0x194408u: goto label_194408;
        case 0x19440cu: goto label_19440c;
        case 0x194410u: goto label_194410;
        case 0x194414u: goto label_194414;
        case 0x194418u: goto label_194418;
        case 0x19441cu: goto label_19441c;
        case 0x194420u: goto label_194420;
        case 0x194424u: goto label_194424;
        case 0x194428u: goto label_194428;
        case 0x19442cu: goto label_19442c;
        case 0x194430u: goto label_194430;
        case 0x194434u: goto label_194434;
        case 0x194438u: goto label_194438;
        case 0x19443cu: goto label_19443c;
        case 0x194440u: goto label_194440;
        case 0x194444u: goto label_194444;
        case 0x194448u: goto label_194448;
        case 0x19444cu: goto label_19444c;
        case 0x194450u: goto label_194450;
        case 0x194454u: goto label_194454;
        case 0x194458u: goto label_194458;
        case 0x19445cu: goto label_19445c;
        case 0x194460u: goto label_194460;
        case 0x194464u: goto label_194464;
        case 0x194468u: goto label_194468;
        case 0x19446cu: goto label_19446c;
        default: break;
    }

    ctx->pc = 0x1943e8u;

label_1943e8:
    // 0x1943e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1943e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1943ec:
    // 0x1943ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1943ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1943f0:
    // 0x1943f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1943f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1943f4:
    // 0x1943f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1943f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1943f8:
    // 0x1943f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1943f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1943fc:
    // 0x1943fc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1943fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_194400:
    // 0x194400: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x194400u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194404:
    // 0x194404: 0xc065126  jal         func_194498
label_194408:
    if (ctx->pc == 0x194408u) {
        ctx->pc = 0x194408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194404u;
        // 0x194408: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19440Cu;
        goto label_19440c;
    }
    ctx->pc = 0x194404u;
    SET_GPR_U32(ctx, 31, 0x19440Cu);
    ctx->pc = 0x194408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194404u;
    // 0x194408: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194498u, 0x194404u, 0x19440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19440Cu;
label_19440c:
    // 0x19440c: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x19440cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_194410:
    // 0x194410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194414:
    // 0x194414: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x194414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_194418:
    // 0x194418: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x194418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_19441c:
    // 0x19441c: 0x40f809  jalr        $v0
label_194420:
    if (ctx->pc == 0x194420u) {
        ctx->pc = 0x194420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19441Cu;
        // 0x194420: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194424u;
        goto label_194424;
    }
    ctx->pc = 0x19441Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194424u);
        ctx->pc = 0x194420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19441Cu;
        // 0x194420: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19441Cu, 0x194424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194424u;
label_194424:
    // 0x194424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194428:
    // 0x194428: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x194428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19442c:
    // 0x19442c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19442cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_194430:
    // 0x194430: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_194434:
    if (ctx->pc == 0x194434u) {
        ctx->pc = 0x194434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194430u;
        // 0x194434: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194438u;
        goto label_194438;
    }
    ctx->pc = 0x194430u;
    {
        const bool branch_taken_0x194430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194430u;
        // 0x194434: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194430) {
            ctx->pc = 0x194464u;
            goto label_194464;
        }
    }
    ctx->pc = 0x194438u;
label_194438:
    // 0x194438: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x194438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_19443c:
    // 0x19443c: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x19443cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_194440:
    // 0x194440: 0x40f809  jalr        $v0
label_194444:
    if (ctx->pc == 0x194444u) {
        ctx->pc = 0x194448u;
        goto label_194448;
    }
    ctx->pc = 0x194440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194448u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194440u, 0x194448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194448u;
label_194448:
    // 0x194448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x194448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19444c:
    // 0x19444c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19444cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_194450:
    // 0x194450: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x194450u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_194454:
    // 0x194454: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x194454u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_194458:
    // 0x194458: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x194458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19445c:
    // 0x19445c: 0x3e00008  jr          $ra
label_194460:
    if (ctx->pc == 0x194460u) {
        ctx->pc = 0x194460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19445Cu;
        // 0x194460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194464u;
        goto label_194464;
    }
    ctx->pc = 0x19445Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19445Cu;
        // 0x194460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19445Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194464u;
label_194464:
    // 0x194464: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_194468:
    if (ctx->pc == 0x194468u) {
        ctx->pc = 0x194468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194464u;
        // 0x194468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19446Cu;
        goto label_19446c;
    }
    ctx->pc = 0x194464u;
    {
        const bool branch_taken_0x194464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194464u;
        // 0x194468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194464) {
            ctx->pc = 0x19444Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19444c;
        }
    }
    ctx->pc = 0x19446Cu;
label_19446c:
    // 0x19446c: 0x0  nop
    ctx->pc = 0x19446cu;
    // NOP
    ctx->pc = 0x194470u;
}
