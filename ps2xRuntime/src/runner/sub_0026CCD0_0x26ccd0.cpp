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

// Function: sub_0026CCD0
// Address: 0x26ccd0 - 0x26cd40
void sub_0026CCD0_0x26ccd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CCD0_0x26ccd0");
#endif

    switch (ctx->pc) {
        case 0x26ccd0u: goto label_26ccd0;
        case 0x26ccd4u: goto label_26ccd4;
        case 0x26ccd8u: goto label_26ccd8;
        case 0x26ccdcu: goto label_26ccdc;
        case 0x26cce0u: goto label_26cce0;
        case 0x26cce4u: goto label_26cce4;
        case 0x26cce8u: goto label_26cce8;
        case 0x26ccecu: goto label_26ccec;
        case 0x26ccf0u: goto label_26ccf0;
        case 0x26ccf4u: goto label_26ccf4;
        case 0x26ccf8u: goto label_26ccf8;
        case 0x26ccfcu: goto label_26ccfc;
        case 0x26cd00u: goto label_26cd00;
        case 0x26cd04u: goto label_26cd04;
        case 0x26cd08u: goto label_26cd08;
        case 0x26cd0cu: goto label_26cd0c;
        case 0x26cd10u: goto label_26cd10;
        case 0x26cd14u: goto label_26cd14;
        case 0x26cd18u: goto label_26cd18;
        case 0x26cd1cu: goto label_26cd1c;
        case 0x26cd20u: goto label_26cd20;
        case 0x26cd24u: goto label_26cd24;
        case 0x26cd28u: goto label_26cd28;
        case 0x26cd2cu: goto label_26cd2c;
        case 0x26cd30u: goto label_26cd30;
        case 0x26cd34u: goto label_26cd34;
        case 0x26cd38u: goto label_26cd38;
        case 0x26cd3cu: goto label_26cd3c;
        default: break;
    }

    ctx->pc = 0x26ccd0u;

label_26ccd0:
    // 0x26ccd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26ccd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26ccd4:
    // 0x26ccd4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26ccd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26ccd8:
    // 0x26ccd8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26ccd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_26ccdc:
    // 0x26ccdc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26ccdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_26cce0:
    // 0x26cce0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26cce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26cce4:
    // 0x26cce4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26cce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_26cce8:
    // 0x26cce8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26cce8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26ccec:
    // 0x26ccec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26ccecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_26ccf0:
    // 0x26ccf0: 0x3c130035  lui         $s3, 0x35
    ctx->pc = 0x26ccf0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)53 << 16));
label_26ccf4:
    // 0x26ccf4: 0x8e70a9d8  lw          $s0, -0x5628($s3)
    ctx->pc = 0x26ccf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294945240)));
label_26ccf8:
    // 0x26ccf8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_26ccfc:
    if (ctx->pc == 0x26CCFCu) {
        ctx->pc = 0x26CD00u;
        goto label_26cd00;
    }
    ctx->pc = 0x26CCF8u;
    {
        const bool branch_taken_0x26ccf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ccf8) {
            ctx->pc = 0x26CD08u;
            goto label_26cd08;
        }
    }
    ctx->pc = 0x26CD00u;
label_26cd00:
    // 0x26cd00: 0xc07a83a  jal         func_1EA0E8
label_26cd04:
    if (ctx->pc == 0x26CD04u) {
        ctx->pc = 0x26CD08u;
        goto label_26cd08;
    }
    ctx->pc = 0x26CD00u;
    SET_GPR_U32(ctx, 31, 0x26CD08u);
    ctx->pc = 0x1EA0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA0E8u, 0x26CD00u, 0x26CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CD08u;
label_26cd08:
    // 0x26cd08: 0x200f809  jalr        $s0
label_26cd0c:
    if (ctx->pc == 0x26CD0Cu) {
        ctx->pc = 0x26CD10u;
        goto label_26cd10;
    }
    ctx->pc = 0x26CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x26CD10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CD08u, 0x26CD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26CD10u;
label_26cd10:
    // 0x26cd10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26cd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26cd14:
    // 0x26cd14: 0xc080062  jal         func_200188
label_26cd18:
    if (ctx->pc == 0x26CD18u) {
        ctx->pc = 0x26CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD14u;
        // 0x26cd18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26CD1Cu;
        goto label_26cd1c;
    }
    ctx->pc = 0x26CD14u;
    SET_GPR_U32(ctx, 31, 0x26CD1Cu);
    ctx->pc = 0x26CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD14u;
    // 0x26cd18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200188u, 0x26CD14u, 0x26CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CD1Cu;
label_26cd1c:
    // 0x26cd1c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_26cd20:
    if (ctx->pc == 0x26CD20u) {
        ctx->pc = 0x26CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD1Cu;
        // 0x26cd20: 0x8e70a9d8  lw          $s0, -0x5628($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294945240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26CD24u;
        goto label_26cd24;
    }
    ctx->pc = 0x26CD1Cu;
    {
        const bool branch_taken_0x26cd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD1Cu;
        // 0x26cd20: 0x8e70a9d8  lw          $s0, -0x5628($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294945240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cd1c) {
            ctx->pc = 0x26CCF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ccf8;
        }
    }
    ctx->pc = 0x26CD24u;
label_26cd24:
    // 0x26cd24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26cd24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26cd28:
    // 0x26cd28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26cd28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_26cd2c:
    // 0x26cd2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26cd2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26cd30:
    // 0x26cd30: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26cd30u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26cd34:
    // 0x26cd34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26cd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26cd38:
    // 0x26cd38: 0x3e00008  jr          $ra
label_26cd3c:
    if (ctx->pc == 0x26CD3Cu) {
        ctx->pc = 0x26CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD38u;
        // 0x26cd3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26CD40u;
        goto label_fallthrough_0x26cd38;
    }
    ctx->pc = 0x26CD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD38u;
        // 0x26cd3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26cd38:
    ctx->pc = 0x26CD40u;
}
