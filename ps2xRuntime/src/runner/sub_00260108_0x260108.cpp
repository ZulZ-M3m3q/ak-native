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

// Function: sub_00260108
// Address: 0x260108 - 0x260158
void sub_00260108_0x260108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260108_0x260108");
#endif

    switch (ctx->pc) {
        case 0x260108u: goto label_260108;
        case 0x26010cu: goto label_26010c;
        case 0x260110u: goto label_260110;
        case 0x260114u: goto label_260114;
        case 0x260118u: goto label_260118;
        case 0x26011cu: goto label_26011c;
        case 0x260120u: goto label_260120;
        case 0x260124u: goto label_260124;
        case 0x260128u: goto label_260128;
        case 0x26012cu: goto label_26012c;
        case 0x260130u: goto label_260130;
        case 0x260134u: goto label_260134;
        case 0x260138u: goto label_260138;
        case 0x26013cu: goto label_26013c;
        case 0x260140u: goto label_260140;
        case 0x260144u: goto label_260144;
        case 0x260148u: goto label_260148;
        case 0x26014cu: goto label_26014c;
        case 0x260150u: goto label_260150;
        case 0x260154u: goto label_260154;
        default: break;
    }

    ctx->pc = 0x260108u;

label_260108:
    // 0x260108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26010c:
    // 0x26010c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26010cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_260110:
    // 0x260110: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x260110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_260114:
    // 0x260114: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_260118:
    if (ctx->pc == 0x260118u) {
        ctx->pc = 0x260118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260114u;
        // 0x260118: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26011Cu;
        goto label_26011c;
    }
    ctx->pc = 0x260114u;
    {
        const bool branch_taken_0x260114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260114u;
        // 0x260118: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260114) {
            ctx->pc = 0x26013Cu;
            goto label_26013c;
        }
    }
    ctx->pc = 0x26011Cu;
label_26011c:
    // 0x26011c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x26011cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_260120:
    // 0x260120: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x260120u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_260124:
    // 0x260124: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
label_260128:
    if (ctx->pc == 0x260128u) {
        ctx->pc = 0x260128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260124u;
        // 0x260128: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26012Cu;
        goto label_26012c;
    }
    ctx->pc = 0x260124u;
    {
        const bool branch_taken_0x260124 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x260124) {
            ctx->pc = 0x260128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260124u;
            // 0x260128: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260140u;
            goto label_260140;
        }
    }
    ctx->pc = 0x26012Cu;
label_26012c:
    // 0x26012c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x26012cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260130:
    // 0x260130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_260134:
    // 0x260134: 0x3e00008  jr          $ra
label_260138:
    if (ctx->pc == 0x260138u) {
        ctx->pc = 0x260138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260134u;
        // 0x260138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26013Cu;
        goto label_26013c;
    }
    ctx->pc = 0x260134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260134u;
        // 0x260138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26013Cu;
label_26013c:
    // 0x26013c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x26013cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_260140:
    // 0x260140: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x260140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_260144:
    // 0x260144: 0x40f809  jalr        $v0
label_260148:
    if (ctx->pc == 0x260148u) {
        ctx->pc = 0x26014Cu;
        goto label_26014c;
    }
    ctx->pc = 0x260144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26014Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260144u, 0x26014Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26014Cu;
label_26014c:
    // 0x26014c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_260150:
    if (ctx->pc == 0x260150u) {
        ctx->pc = 0x260150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26014Cu;
        // 0x260150: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260154u;
        goto label_260154;
    }
    ctx->pc = 0x26014Cu;
    {
        const bool branch_taken_0x26014c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26014Cu;
        // 0x260150: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26014c) {
            ctx->pc = 0x260134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260134;
        }
    }
    ctx->pc = 0x260154u;
label_260154:
    // 0x260154: 0x0  nop
    ctx->pc = 0x260154u;
    // NOP
    ctx->pc = 0x260158u;
}
