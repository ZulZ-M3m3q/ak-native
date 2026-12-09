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

// Function: sub_001317D8
// Address: 0x1317d8 - 0x131868
void sub_001317D8_0x1317d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001317D8_0x1317d8");
#endif

    switch (ctx->pc) {
        case 0x131808u: goto label_131808;
        case 0x131814u: goto label_131814;
        case 0x131820u: goto label_131820;
        case 0x13183cu: goto label_13183c;
        case 0x13185cu: goto label_13185c;
        default: break;
    }

    ctx->pc = 0x1317d8u;

    // 0x1317d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1317d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1317dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1317dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1317e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1317e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1317e4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1317e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1317e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1317e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1317ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1317f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1317f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1317f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1317f8: 0x8c8f0084  lw          $t7, 0x84($a0)
    ctx->pc = 0x1317f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1317fc: 0x19e00013  blez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1317FCu;
    {
        const bool branch_taken_0x1317fc = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x131800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1317FCu;
        // 0x131800: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1317fc) {
            ctx->pc = 0x13184Cu;
            goto label_13184c;
        }
    }
    ctx->pc = 0x131804u;
    // 0x131804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_131808:
    // 0x131808: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x131808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13180c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x13180Cu;
    SET_GPR_U32(ctx, 31, 0x131814u);
    ctx->pc = 0x131810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13180Cu;
    // 0x131810: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x13180Cu, 0x131814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131814u;
label_131814:
    // 0x131814: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x131814u;
    {
        const bool branch_taken_0x131814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131814) {
            ctx->pc = 0x131818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131814u;
            // 0x131818: 0x8e4f0084  lw          $t7, 0x84($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13183Cu;
            goto label_13183c;
        }
    }
    ctx->pc = 0x13181Cu;
    // 0x13181c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x13181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_131820:
    // 0x131820: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131820u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131824: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x131824u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x131828: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x131828u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13182c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13182cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131830: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x131830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131834: 0x3e00008  jr          $ra
    ctx->pc = 0x131834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131834u;
        // 0x131838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13183Cu;
label_13183c:
    // 0x13183c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13183cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x131840: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x131840u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x131844: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x131844u;
    {
        const bool branch_taken_0x131844 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x131848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131844u;
        // 0x131848: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131844) {
            ctx->pc = 0x131808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131808;
        }
    }
    ctx->pc = 0x13184Cu;
label_13184c:
    // 0x13184c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13184cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x131850: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x131850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131854: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x131854u;
    SET_GPR_U32(ctx, 31, 0x13185Cu);
    ctx->pc = 0x131858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131854u;
    // 0x131858: 0x2484c738  addiu       $a0, $a0, -0x38C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x131854u, 0x13185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13185Cu;
label_13185c:
    // 0x13185c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x13185Cu;
    {
        const bool branch_taken_0x13185c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13185Cu;
        // 0x131860: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13185c) {
            ctx->pc = 0x131820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131820;
        }
    }
    ctx->pc = 0x131864u;
    // 0x131864: 0x0  nop
    ctx->pc = 0x131864u;
    // NOP
    ctx->pc = 0x131868u;
}
