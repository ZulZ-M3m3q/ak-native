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

// Function: sub_0013C720
// Address: 0x13c720 - 0x13c7a8
void sub_0013C720_0x13c720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C720_0x13c720");
#endif

    switch (ctx->pc) {
        case 0x13c750u: goto label_13c750;
        case 0x13c764u: goto label_13c764;
        case 0x13c77cu: goto label_13c77c;
        case 0x13c798u: goto label_13c798;
        default: break;
    }

    ctx->pc = 0x13c720u;

    // 0x13c720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13c720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13c724: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c728: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c72c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13c72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13c730: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c734: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13c734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c738: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c73c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13c73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13c740: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x13C740u;
    {
        const bool branch_taken_0x13c740 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C740u;
        // 0x13c744: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c740) {
            ctx->pc = 0x13C77Cu;
            goto label_13c77c;
        }
    }
    ctx->pc = 0x13C748u;
    // 0x13c748: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13c748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c74c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13c74cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c750:
    // 0x13c750: 0x8e640040  lw          $a0, 0x40($s3)
    ctx->pc = 0x13c750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13c754: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13c754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c758: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13c758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13c75c: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13C75Cu;
    SET_GPR_U32(ctx, 31, 0x13C764u);
    ctx->pc = 0x13C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C75Cu;
    // 0x13c760: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13C75Cu, 0x13C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C764u;
label_13c764:
    // 0x13c764: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13C764u;
    {
        const bool branch_taken_0x13c764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C764u;
        // 0x13c768: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c764) {
            ctx->pc = 0x13C798u;
            goto label_13c798;
        }
    }
    ctx->pc = 0x13C76Cu;
    // 0x13c76c: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x13c76cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x13c770: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13C770u;
    {
        const bool branch_taken_0x13c770 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C770u;
        // 0x13c774: 0x26310050  addiu       $s1, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c770) {
            ctx->pc = 0x13C750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c750;
        }
    }
    ctx->pc = 0x13C778u;
    // 0x13c778: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c77c:
    // 0x13c77c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c77cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c780: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c780u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c784: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c784u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c788: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13c788u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c78c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13c78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c790: 0x3e00008  jr          $ra
    ctx->pc = 0x13C790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C790u;
        // 0x13c794: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C798u;
label_13c798:
    // 0x13c798: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x13c798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13c79c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x13C79Cu;
    {
        const bool branch_taken_0x13c79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C79Cu;
        // 0x13c7a0: 0x1f11021  addu        $v0, $t7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c79c) {
            ctx->pc = 0x13C77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c77c;
        }
    }
    ctx->pc = 0x13C7A4u;
    // 0x13c7a4: 0x0  nop
    ctx->pc = 0x13c7a4u;
    // NOP
    ctx->pc = 0x13c7a8u;
}
