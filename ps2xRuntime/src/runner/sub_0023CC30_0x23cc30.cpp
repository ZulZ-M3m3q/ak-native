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

// Function: sub_0023CC30
// Address: 0x23cc30 - 0x23cc90
void sub_0023CC30_0x23cc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CC30_0x23cc30");
#endif

    switch (ctx->pc) {
        case 0x23cc30u: goto label_23cc30;
        case 0x23cc34u: goto label_23cc34;
        case 0x23cc38u: goto label_23cc38;
        case 0x23cc3cu: goto label_23cc3c;
        case 0x23cc40u: goto label_23cc40;
        case 0x23cc44u: goto label_23cc44;
        case 0x23cc48u: goto label_23cc48;
        case 0x23cc4cu: goto label_23cc4c;
        case 0x23cc50u: goto label_23cc50;
        case 0x23cc54u: goto label_23cc54;
        case 0x23cc58u: goto label_23cc58;
        case 0x23cc5cu: goto label_23cc5c;
        case 0x23cc60u: goto label_23cc60;
        case 0x23cc64u: goto label_23cc64;
        case 0x23cc68u: goto label_23cc68;
        case 0x23cc6cu: goto label_23cc6c;
        case 0x23cc70u: goto label_23cc70;
        case 0x23cc74u: goto label_23cc74;
        case 0x23cc78u: goto label_23cc78;
        case 0x23cc7cu: goto label_23cc7c;
        case 0x23cc80u: goto label_23cc80;
        case 0x23cc84u: goto label_23cc84;
        case 0x23cc88u: goto label_23cc88;
        case 0x23cc8cu: goto label_23cc8c;
        default: break;
    }

    ctx->pc = 0x23cc30u;

label_23cc30:
    // 0x23cc30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23cc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23cc34:
    // 0x23cc34: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23cc38:
    // 0x23cc38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23cc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_23cc3c:
    // 0x23cc3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23cc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_23cc40:
    // 0x23cc40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23cc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23cc44:
    // 0x23cc44: 0xc089a4c  jal         func_226930
label_23cc48:
    if (ctx->pc == 0x23CC48u) {
        ctx->pc = 0x23CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC44u;
        // 0x23cc48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CC4Cu;
        goto label_23cc4c;
    }
    ctx->pc = 0x23CC44u;
    SET_GPR_U32(ctx, 31, 0x23CC4Cu);
    ctx->pc = 0x23CC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC44u;
    // 0x23cc48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23CC44u, 0x23CC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC4Cu;
label_23cc4c:
    // 0x23cc4c: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x23cc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_23cc50:
    // 0x23cc50: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_23cc54:
    if (ctx->pc == 0x23CC54u) {
        ctx->pc = 0x23CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC50u;
        // 0x23cc54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CC58u;
        goto label_23cc58;
    }
    ctx->pc = 0x23CC50u;
    {
        const bool branch_taken_0x23cc50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC50u;
        // 0x23cc54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc50) {
            ctx->pc = 0x23CC78u;
            goto label_23cc78;
        }
    }
    ctx->pc = 0x23CC58u;
label_23cc58:
    // 0x23cc58: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x23cc58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23cc5c:
    // 0x23cc5c: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x23cc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_23cc60:
    // 0x23cc60: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_23cc64:
    if (ctx->pc == 0x23CC64u) {
        ctx->pc = 0x23CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC60u;
        // 0x23cc64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CC68u;
        goto label_23cc68;
    }
    ctx->pc = 0x23CC60u;
    {
        const bool branch_taken_0x23cc60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC60u;
        // 0x23cc64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc60) {
            ctx->pc = 0x23CC78u;
            goto label_23cc78;
        }
    }
    ctx->pc = 0x23CC68u;
label_23cc68:
    // 0x23cc68: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x23cc68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23cc6c:
    // 0x23cc6c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23cc6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23cc70:
    // 0x23cc70: 0x1c0f809  jalr        $t6
label_23cc74:
    if (ctx->pc == 0x23CC74u) {
        ctx->pc = 0x23CC78u;
        goto label_23cc78;
    }
    ctx->pc = 0x23CC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23CC78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CC70u, 0x23CC78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CC78u;
label_23cc78:
    // 0x23cc78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23cc78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23cc7c:
    // 0x23cc7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23cc7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_23cc80:
    // 0x23cc80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23cc80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23cc84:
    // 0x23cc84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23cc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23cc88:
    // 0x23cc88: 0x3e00008  jr          $ra
label_23cc8c:
    if (ctx->pc == 0x23CC8Cu) {
        ctx->pc = 0x23CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC88u;
        // 0x23cc8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CC90u;
        goto label_fallthrough_0x23cc88;
    }
    ctx->pc = 0x23CC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC88u;
        // 0x23cc8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23cc88:
    ctx->pc = 0x23CC90u;
}
