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

// Function: sub_0026CC70
// Address: 0x26cc70 - 0x26ccd0
void sub_0026CC70_0x26cc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CC70_0x26cc70");
#endif

    switch (ctx->pc) {
        case 0x26cc70u: goto label_26cc70;
        case 0x26cc74u: goto label_26cc74;
        case 0x26cc78u: goto label_26cc78;
        case 0x26cc7cu: goto label_26cc7c;
        case 0x26cc80u: goto label_26cc80;
        case 0x26cc84u: goto label_26cc84;
        case 0x26cc88u: goto label_26cc88;
        case 0x26cc8cu: goto label_26cc8c;
        case 0x26cc90u: goto label_26cc90;
        case 0x26cc94u: goto label_26cc94;
        case 0x26cc98u: goto label_26cc98;
        case 0x26cc9cu: goto label_26cc9c;
        case 0x26cca0u: goto label_26cca0;
        case 0x26cca4u: goto label_26cca4;
        case 0x26cca8u: goto label_26cca8;
        case 0x26ccacu: goto label_26ccac;
        case 0x26ccb0u: goto label_26ccb0;
        case 0x26ccb4u: goto label_26ccb4;
        case 0x26ccb8u: goto label_26ccb8;
        case 0x26ccbcu: goto label_26ccbc;
        case 0x26ccc0u: goto label_26ccc0;
        case 0x26ccc4u: goto label_26ccc4;
        case 0x26ccc8u: goto label_26ccc8;
        case 0x26ccccu: goto label_26cccc;
        default: break;
    }

    ctx->pc = 0x26cc70u;

label_26cc70:
    // 0x26cc70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26cc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_26cc74:
    // 0x26cc74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26cc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26cc78:
    // 0x26cc78: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26cc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_26cc7c:
    // 0x26cc7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26cc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_26cc80:
    // 0x26cc80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26cc80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26cc84:
    // 0x26cc84: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26cc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_26cc88:
    // 0x26cc88: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x26cc88u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
label_26cc8c:
    // 0x26cc8c: 0x8e50a9d8  lw          $s0, -0x5628($s2)
    ctx->pc = 0x26cc8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294945240)));
label_26cc90:
    // 0x26cc90: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_26cc94:
    if (ctx->pc == 0x26CC94u) {
        ctx->pc = 0x26CC98u;
        goto label_26cc98;
    }
    ctx->pc = 0x26CC90u;
    {
        const bool branch_taken_0x26cc90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x26cc90) {
            ctx->pc = 0x26CCA0u;
            goto label_26cca0;
        }
    }
    ctx->pc = 0x26CC98u;
label_26cc98:
    // 0x26cc98: 0xc07a83a  jal         func_1EA0E8
label_26cc9c:
    if (ctx->pc == 0x26CC9Cu) {
        ctx->pc = 0x26CCA0u;
        goto label_26cca0;
    }
    ctx->pc = 0x26CC98u;
    SET_GPR_U32(ctx, 31, 0x26CCA0u);
    ctx->pc = 0x1EA0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA0E8u, 0x26CC98u, 0x26CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CCA0u;
label_26cca0:
    // 0x26cca0: 0x200f809  jalr        $s0
label_26cca4:
    if (ctx->pc == 0x26CCA4u) {
        ctx->pc = 0x26CCA8u;
        goto label_26cca8;
    }
    ctx->pc = 0x26CCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x26CCA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CCA0u, 0x26CCA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26CCA8u;
label_26cca8:
    // 0x26cca8: 0xc07fc86  jal         func_1FF218
label_26ccac:
    if (ctx->pc == 0x26CCACu) {
        ctx->pc = 0x26CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCA8u;
        // 0x26ccac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26CCB0u;
        goto label_26ccb0;
    }
    ctx->pc = 0x26CCA8u;
    SET_GPR_U32(ctx, 31, 0x26CCB0u);
    ctx->pc = 0x26CCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CCA8u;
    // 0x26ccac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x26CCA8u, 0x26CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CCB0u;
label_26ccb0:
    // 0x26ccb0: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
label_26ccb4:
    if (ctx->pc == 0x26CCB4u) {
        ctx->pc = 0x26CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCB0u;
        // 0x26ccb4: 0x8e50a9d8  lw          $s0, -0x5628($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294945240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26CCB8u;
        goto label_26ccb8;
    }
    ctx->pc = 0x26CCB0u;
    {
        const bool branch_taken_0x26ccb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCB0u;
        // 0x26ccb4: 0x8e50a9d8  lw          $s0, -0x5628($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294945240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ccb0) {
            ctx->pc = 0x26CC90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26cc90;
        }
    }
    ctx->pc = 0x26CCB8u;
label_26ccb8:
    // 0x26ccb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26ccb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26ccbc:
    // 0x26ccbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26ccbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_26ccc0:
    // 0x26ccc0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26ccc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26ccc4:
    // 0x26ccc4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26ccc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26ccc8:
    // 0x26ccc8: 0x3e00008  jr          $ra
label_26cccc:
    if (ctx->pc == 0x26CCCCu) {
        ctx->pc = 0x26CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCC8u;
        // 0x26cccc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26CCD0u;
        goto label_fallthrough_0x26ccc8;
    }
    ctx->pc = 0x26CCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCC8u;
        // 0x26cccc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26ccc8:
    ctx->pc = 0x26CCD0u;
}
